#ifndef SPY__BYTES_H
#define SPY__BYTES_H

#include <spy.h>

#ifdef __cplusplus
extern "C" {
#endif


// includes
#include "spy_structdefs.h"
#include "_bytes.h"
#include "_range.h"
#include "_str.h"

// function declarations
spy_unsafe$gc_ptr___bytes$BytesObject spy__bytes$BytesObject$alloc$__bare__(int32_t n);
spy_unsafe$gc_ptr___bytes$BytesObject spy__bytes$BytesObject$from_bytes$__bare__(spy_BytesObject * b);
spy_BytesObject * spy__bytes$BytesObject$to_bytes$__bare__(spy_unsafe$gc_ptr___bytes$BytesObject ll);
bool spy__bytes$BytesObject$__eq__(spy__bytes$BytesObject a, spy__bytes$BytesObject b);
bool spy__bytes$BytesObject$__ne__(spy__bytes$BytesObject a, spy__bytes$BytesObject b);
int32_t spy__bytes$methods$__len__(spy_BytesObject * self);
uint8_t spy__bytes$methods$__getitem__(spy_BytesObject * self, int32_t i);
bool spy__bytes$methods$__eq__(spy_BytesObject * self, spy_BytesObject * other);
bool spy__bytes$methods$__ne__(spy_BytesObject * self, spy_BytesObject * other);
spy_BytesObject * spy__bytes$methods$__add__(spy_BytesObject * self, spy_BytesObject * other);
spy_BytesObject * spy__bytes$methods$__mul__(spy_BytesObject * self, int32_t n);
spy_StrObject * spy__bytes$methods$decode(spy_BytesObject * self, spy_StrObject * encoding);
spy_StrObject * spy__bytes$methods$__repr__(spy_BytesObject * self);

// global variable declarations


#ifdef __cplusplus
}  // extern "C"
#endif

#endif  // Header guard
