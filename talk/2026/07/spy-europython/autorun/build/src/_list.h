#ifndef SPY__LIST_H
#define SPY__LIST_H

#include <spy.h>

#ifdef __cplusplus
extern "C" {
#endif


// includes
#include "spy_structdefs.h"
#include "_list.h"
#include "_slice.h"
#include "_range.h"

// function declarations
int32_t spy__list$_py_adjust_indexes(int32_t length, int32_t start, int32_t stop, int32_t step);
spy__slice$tuple3 spy__list$_py_slice_unpack(int32_t length, spy__slice$Slice s);
bool spy__list$list__builtins$str$ListData$__eq__(spy__list$list__builtins$str$ListData a, spy__list$list__builtins$str$ListData b);
bool spy__list$list__builtins$str$ListData$__ne__(spy__list$list__builtins$str$ListData a, spy__list$list__builtins$str$ListData b);
spy__list$list__builtins$str$list_iterator spy__list$list__builtins$str$list_iterator$__next__(spy__list$list__builtins$str$list_iterator self);
spy_StrObject * spy__list$list__builtins$str$list_iterator$__item__(spy__list$list__builtins$str$list_iterator self);
bool spy__list$list__builtins$str$list_iterator$__continue_iteration__(spy__list$list__builtins$str$list_iterator self);
bool spy__list$list__builtins$str$list_iterator$__eq__(spy__list$list__builtins$str$list_iterator a, spy__list$list__builtins$str$list_iterator b);
bool spy__list$list__builtins$str$list_iterator$__ne__(spy__list$list__builtins$str$list_iterator a, spy__list$list__builtins$str$list_iterator b);
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$new(void);
void spy__list$list__builtins$str$_ListImpl$append(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * item);
int32_t spy__list$list__builtins$str$_ListImpl$__len__(spy__list$list__builtins$str$_ListImpl self);
spy_StrObject * spy__list$list__builtins$str$_ListImpl$_getitem_int(spy__list$list__builtins$str$_ListImpl self, int32_t i);
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$_getitem_slice(spy__list$list__builtins$str$_ListImpl self, spy__slice$Slice s);
void spy__list$list__builtins$str$_ListImpl$_setitem_int(spy__list$list__builtins$str$_ListImpl self, int32_t i, spy_StrObject * _value);
void spy__list$list__builtins$str$_ListImpl$_setitem_slice(spy__list$list__builtins$str$_ListImpl self, spy__slice$Slice s, spy__list$list__builtins$str$_ListImpl _value);
spy_StrObject * spy__list$list__builtins$str$_ListImpl$pop(spy__list$list__builtins$str$_ListImpl self, int32_t i);
void spy__list$list__builtins$str$_ListImpl$insert(spy__list$list__builtins$str$_ListImpl self, int32_t i, spy_StrObject * item);
void spy__list$list__builtins$str$_ListImpl$clear(spy__list$list__builtins$str$_ListImpl self);
void spy__list$list__builtins$str$_ListImpl$extend(spy__list$list__builtins$str$_ListImpl self, spy__list$list__builtins$str$_ListImpl other);
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$copy(spy__list$list__builtins$str$_ListImpl self);
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$__add__(spy__list$list__builtins$str$_ListImpl self, spy__list$list__builtins$str$_ListImpl other);
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$__mul__(spy__list$list__builtins$str$_ListImpl self, int32_t n);
int32_t spy__list$list__builtins$str$_ListImpl$index(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value);
int32_t spy__list$list__builtins$str$_ListImpl$count(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value);
void spy__list$list__builtins$str$_ListImpl$remove(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value);
bool spy__list$list__builtins$str$_ListImpl$__contains__(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value);
spy__list$list__builtins$str$list_iterator spy__list$list__builtins$str$_ListImpl$__fastiter__(spy__list$list__builtins$str$_ListImpl self);
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$_push(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * item);

// global variable declarations


#ifdef __cplusplus
}  // extern "C"
#endif

#endif  // Header guard
