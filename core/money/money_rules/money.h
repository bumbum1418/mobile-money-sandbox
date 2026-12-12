#pragma once

#include "../../Error_codes/error_codes.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#define ZMW_SCALE                                                              \
  100LL // an ngwee is 1/100 of a kwacha we work in the smallest denomination

typedef struct {
  int64_t amount; // does not allow for floating point or double values and is 8
                  // bytes
  char code[4];   // money code in this case it will be zmw
} Money;

ErrCode money_add(Money a, Money b, Money *result); // add two values together;
ErrCode money_subtract(Money a, Money b, Money *result); // subtract two values
ErrCode money_divide(Money a, int64_t b,
                     Money *result); // divide value a from value b
ErrCode money_comparison(Money a, Money b,
                         int64_t *result); // return 1, 0 for the same value, -1
ErrCode money_multiply(Money a, int64_t b,
                       Money *result); // multiply a by factor
bool money_is_negative(Money a);       // check if money is negative
bool money_is_zero(Money a);
bool money_is_same_currency(Money a, Money b);
