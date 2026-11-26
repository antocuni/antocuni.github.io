#ifndef SPY_ADD2_H
#define SPY_ADD2_H

#include <spy.h>

#ifdef __cplusplus
extern "C" {
#endif


// includes
#include "spy_structdefs.h"
#include "add2.h"
#include "_print.h"
#include "_str.h"

// function declarations
void spy_add2$main(void);
spy_StrObject * spy_add2$add__builtins$str$impl(spy_StrObject * x, spy_StrObject * y);
int32_t spy_add2$add__builtins$i32$impl(int32_t x, int32_t y);
int32_t spy_add2$sub__builtins$i32$__impl(int32_t x, int32_t y);

// global variable declarations


#ifdef __cplusplus
}  // extern "C"
#endif

#endif  // Header guard
