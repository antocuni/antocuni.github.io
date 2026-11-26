#include "_builtins.h"
#ifdef SPY_DEBUG_C
#    define SPY_LINE(SPY, C) C "/home/antocuni/pypy/misc/antocuni.github.io/blog/talk/2026/07/spy-europython/autorun/build/src/_builtins.c"
#else
#    define SPY_LINE(SPY, C) SPY "/home/antocuni/anaconda/spy/stdlib/_builtins.spy"
#endif

// constants and globals

// content of the module

#line SPY_LINE(54, 14)
int32_t spy__builtins$_max__builtins$i32$__impl(int32_t x, int32_t y) {
    if (x > y){
        return x;
    }
    #line SPY_LINE(57, 19)
    return y;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(40, 23)
int32_t spy__builtins$_min__builtins$i32$__impl(int32_t x, int32_t y) {
    if (x < y){
        return x;
    }
    #line SPY_LINE(43, 28)
    return y;
    abort(); /* reached the end of the function without a `return` */
}
