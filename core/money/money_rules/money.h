#pragma once

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/*#include<> include error code status struct(to be made)*/
#define ZMW_SCALE                                                              \
  100LL // an ngwee is 1/100 of a kwacha we work in the smallest denomination

typedef struct {
  int64_t amount; // does not allow for floating point or double values and is 8
                  // bytes
  char code[4];   // money code in this case it will be zmw
} Money;

bool money_add(Money a, Money b, Money *result); // add two values together;
bool money_is_zero(Money a);                     // check if amount is zero
bool money_subtract(Money a, Money b, Money *result); // subtract two values
bool money_divide(Money a, Money b,
                  Money *result); // divide value a from value b
bool money_multiply(Money a, int64_t b, Money *result); // multiply a by factor
bool money_is_negative(Money a); // check if money is negative
