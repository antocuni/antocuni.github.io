#ifndef SPY__STR_H
#define SPY__STR_H

#include <spy.h>

#ifdef __cplusplus
extern "C" {
#endif


// includes
#include "spy_structdefs.h"
#include "_str.h"
#include "_range.h"
#include "_list.h"

// function declarations
spy_unsafe$gc_ptr___str$StrObject spy__str$StrObject$alloc$__bare__(int32_t n);
spy_unsafe$gc_ptr___str$StrObject spy__str$StrObject$from_str$__bare__(spy_StrObject * s);
spy_StrObject * spy__str$StrObject$to_str$__bare__(spy_unsafe$gc_ptr___str$StrObject ll);
bool spy__str$StrObject$__eq__(spy__str$StrObject a, spy__str$StrObject b);
bool spy__str$StrObject$__ne__(spy__str$StrObject a, spy__str$StrObject b);
int32_t spy__str$methods$__len__(spy_StrObject * self);
spy_StrObject * spy__str$methods$__add__(spy_StrObject * self, spy_StrObject * other);
spy_StrObject * spy__str$methods$__mul__(spy_StrObject * self, int32_t n);
spy_BytesObject * spy__str$methods$encode(spy_StrObject * self, spy_StrObject * encoding);
bool spy__str$methods$isascii(spy_StrObject * self);
spy_StrObject * spy__str$methods$__repr__(spy_StrObject * self);
bool spy__str$methods$__contains__(spy_StrObject * self, spy_StrObject * target);
spy_StrObject * spy__str$methods$replace(spy_StrObject * self, spy_StrObject * old, spy_StrObject * new);
spy_StrObject * spy__str$methods$upper(spy_StrObject * self);
bool spy__str$methods$isspace(spy_StrObject * self);
bool spy__str$methods$__eq__(spy__str$methods a, spy__str$methods b);
bool spy__str$methods$__ne__(spy__str$methods a, spy__str$methods b);
bool spy__str$_ll_isspace(uint8_t ch);
int32_t spy__str$_str_find(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end);
int32_t spy__str$_find_1(spy_StrObject * self, spy_StrObject * sub);
int32_t spy__str$_find_2(spy_StrObject * self, spy_StrObject * sub, int32_t start);
int32_t spy__str$_find_3(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end);
int32_t spy__str$_str_count(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end);
int32_t spy__str$_count_1(spy_StrObject * self, spy_StrObject * sub);
int32_t spy__str$_count_2(spy_StrObject * self, spy_StrObject * sub, int32_t start);
int32_t spy__str$_count_3(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end);
spy__list$list__builtins$str$_ListImpl spy__str$_split_sep(spy_StrObject * self, spy_StrObject * sep);
spy__list$list__builtins$str$_ListImpl spy__str$_split_whitespace(spy_StrObject * self);

// global variable declarations


#ifdef __cplusplus
}  // extern "C"
#endif

#endif  // Header guard
