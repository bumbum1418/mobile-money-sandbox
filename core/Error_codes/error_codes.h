#pragma once

// return types for Money functions
// 0-6
typedef enum {
  ERR_OK = 0,
  ERR_CURRENCY_MISMATCH,
  ERR_OVERFLOW,
  ERR_INVALID_AMOUNT,
  ERR_INSUFFICIENT_FUNDS,
  ERR_DUPLICATE_REFERENCE
} ErrCode;
