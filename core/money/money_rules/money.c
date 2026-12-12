#include "../money_rules/money.h"
#include "../../Error_codes/error_codes.h"
#include <stdbool.h>
#include <stdint.h>
bool money_is_same_currency(Money a, Money b) {
  if (a.code[0] != b.code[0] || a.code[1] != b.code[1] ||
      a.code[2] != b.code[2]) {
    return true;
  }
  return false;
}

/* add amount of a and amount of b assign to amount of result*/
ErrCode money_add(Money a, Money b, Money *result) {
  ErrCode error_code_value = 0;
  // check for correct code
  if (!money_is_same_currency(a, b)) {
    return error_code_value = 1;
  }
  result->amount = a.amount + b.amount;
  return error_code_value;
}

/*subtract amount of b from amount of a and assign to amount o result*/
ErrCode money_subtract(Money a, Money b, Money *result) {
  ErrCode error_code_value = 0;
  if (!money_is_same_currency(a, b)) {
    return error_code_value = 1;
  }
  result->amount = a.amount - b.amount;
  return error_code_value;
}
/*divide amount of a by quantity b and assign the result to result->amount*/
ErrCode money_divide(Money a, int64_t b, Money *result) {
  ErrCode error_code_value = 0;
  if (b == 0) {
    return error_code_value = 3;
  }
  result->amount = a.amount / b;
  return error_code_value;
}

/*multiply a by a factor of b*/
ErrCode money_multiply(Money a, int64_t b, Money *result) {
  ErrCode error_code_value = 0;
  if (b == 0) {
    return result->amount = 0;
  }
  result->amount = a.amount * b;
  return error_code_value;
}

ErrCode money_comparison(Money a, Money b, int64_t *result) {
  ErrCode error_code_value = 0;
  if (!money_is_same_currency(a, b)) {
    return error_code_value = 1;
  }
  if (a.amount == b.amount) {
    *result = 0;
  } else if (a.amount != b.amount) {
    *result = 1;
  } else {
    *result = -1; // undefined
  }
  return error_code_value;
}

bool money_is_zero(Money a) {
  if (a.amount == 0) {
    return true;
  }
  return false;
}

bool money_is_negative(Money a) {
  if (a.amount < 0) {
    return true;
  }
  return false;
}
