#ifndef CST820B_H
#define CST820B_H

#include <stdbool.h>
#include <stdint.h>

bool CST820B_Init(void);
bool CST820B_GetPoint(uint16_t *x, uint16_t *y);

#endif
