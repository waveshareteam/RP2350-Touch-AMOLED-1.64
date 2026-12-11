#include "CST820B.h"
#include "DEV_Config.h"

#define CST820B_ADDRESS        0x15
#define CST820B_POINT_REGISTER 0x02
#define CST820B_READ_MODE      0xFA
#define CST820B_AUTO_SLEEP     0xFE
#define CST820B_POINT_MODE     0x60
#define TOUCH_WIDTH            280
#define TOUCH_HEIGHT           456

static bool ready;

static bool write_register(uint8_t reg, uint8_t value)
{
    Wire1.beginTransmission(CST820B_ADDRESS);
    Wire1.write(reg);
    Wire1.write(value);
    return Wire1.endTransmission() == 0;
}

static bool read_report(uint8_t *report, size_t length)
{
    Wire1.beginTransmission(CST820B_ADDRESS);
    Wire1.write(CST820B_POINT_REGISTER);
    if (Wire1.endTransmission(false) != 0 ||
        Wire1.requestFrom(CST820B_ADDRESS, length) != length)
        return false;

    for (size_t i = 0; i < length; ++i)
        report[i] = Wire1.read();

    return true;
}

bool CST820B_Init(void)
{
#if Touch_RST_PIN >= 0
    DEV_Digital_Write(Touch_RST_PIN, 0);
    DEV_Delay_ms(20);
    DEV_Digital_Write(Touch_RST_PIN, 1);
    DEV_Delay_ms(210);
#endif
    DEV_Delay_ms(50);
    ready = write_register(CST820B_AUTO_SLEEP, 0x01) &&
            write_register(CST820B_READ_MODE, CST820B_POINT_MODE);
    return ready;
}

bool CST820B_GetPoint(uint16_t *x, uint16_t *y)
{
    uint8_t report[5];
    if (!ready || !read_report(report, sizeof(report)) || report[0] != 1)
        return false;

    // The top two X bits encode down, up, contact or an invalid event.
    const uint8_t event = report[1] >> 6;
    if (event != 0 && event != 2)
        return false;

    const uint16_t point_x = ((uint16_t)(report[1] & 0x0F) << 8) | report[2];
    const uint16_t point_y = ((uint16_t)(report[3] & 0x0F) << 8) | report[4];
    if (point_x > TOUCH_WIDTH || point_y > TOUCH_HEIGHT)
        return false;

    *x = point_x == TOUCH_WIDTH ? TOUCH_WIDTH - 1 : point_x;
    *y = point_y == TOUCH_HEIGHT ? TOUCH_HEIGHT - 1 : point_y;
    return true;
}
