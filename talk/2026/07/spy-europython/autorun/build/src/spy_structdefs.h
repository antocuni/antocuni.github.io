#ifndef SPY_SPY_STRUCTDEFS_H
#define SPY_SPY_STRUCTDEFS_H

#include <spy.h>

#ifdef __cplusplus
extern "C" {
#endif

// includes

// forward type declarations
typedef struct spy__slice$tuple3 spy__slice$tuple3; /* _slice::tuple3 */
typedef struct spy__slice$Slice spy__slice$Slice; /* slice */
typedef struct spy__range$range spy__range$range; /* range */
typedef struct spy__range$range_iterator spy__range$range_iterator; /* _range::range_iterator */
typedef spy_StrObject spy__str$StrObject; /* alias of spy_StrObject */
typedef struct spy__str$methods spy__str$methods; /* _str::methods */
// spy_unsafe$gc_ptr__builtins$u8: skip as it's already pre-declared by libspy
typedef struct spy__list$list__builtins$str$ListData spy__list$list__builtins$str$ListData; /* list[str]::ListData */
typedef struct spy__list$list__builtins$str$list_iterator spy__list$list__builtins$str$list_iterator; /* list[str]::list_iterator */
typedef struct spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl; /* list[str] */
typedef struct spy_unsafe$gc_ptr__builtins$str {
    spy_StrObject * *p;
#ifdef SPY_DEBUG
    ptrdiff_t length;
#endif
} spy_unsafe$gc_ptr__builtins$str;

typedef spy_BytesObject spy__bytes$BytesObject; /* alias of spy_BytesObject */
typedef struct spy__bytes$methods spy__bytes$methods; /* _bytes::methods */
// spy_unsafe$gc_ptr___str$StrObject: skip as it's already pre-declared by libspy
typedef struct spy_unsafe$gc_ptr___list$list__builtins$str$ListData {
    spy__list$list__builtins$str$ListData *p;
#ifdef SPY_DEBUG
    ptrdiff_t length;
#endif
} spy_unsafe$gc_ptr___list$list__builtins$str$ListData;

// spy_unsafe$gc_ptr___bytes$BytesObject: skip as it's already pre-declared by libspy

// struct definitions
// struct spy_posix$TerminalSize: skipping because it's tagged as builtin
struct spy__slice$tuple3 {
    int32_t start;
    int32_t stop;
    int32_t step;
};

struct spy__slice$Slice {
    int32_t start;
    int32_t start_is_none;
    int32_t stop;
    int32_t stop_is_none;
    int32_t step;
    int32_t step_is_none;
};

struct spy__range$range {
    int32_t start;
    int32_t stop;
    int32_t step;
};

struct spy__range$range_iterator {
    int32_t i;
    int32_t stop;
    int32_t step;
};

struct spy__str$methods {
};

struct spy__list$list__builtins$str$ListData {
    int32_t length;
    int32_t capacity;
    spy_unsafe$gc_ptr__builtins$str items;
};

struct spy__list$list__builtins$str$list_iterator {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData lst;
    int32_t i;
};

struct spy__list$list__builtins$str$_ListImpl {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData __ll__;
};

struct spy__bytes$methods {
};


// ptr accessors
SPY_PTR_FUNCTIONS(gc, spy_unsafe$gc_ptr__builtins$str, spy_StrObject *);
#define spy_unsafe$gc_ptr__builtins$str$NULL ((spy_unsafe$gc_ptr__builtins$str){0})

SPY_PTR_FUNCTIONS(gc, spy_unsafe$gc_ptr___list$list__builtins$str$ListData, spy__list$list__builtins$str$ListData);
#define spy_unsafe$gc_ptr___list$list__builtins$str$ListData$NULL ((spy_unsafe$gc_ptr___list$list__builtins$str$ListData){0})



#ifdef __cplusplus
}  // extern "C"
#endif

#endif  // Header guard
