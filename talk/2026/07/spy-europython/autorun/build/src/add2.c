#include "add2.h"
#ifdef SPY_DEBUG_C
#    define SPY_LINE(SPY, C) C "/home/antocuni/pypy/misc/antocuni.github.io/blog/talk/2026/07/spy-europython/autorun/build/src/add2.c"
#else
#    define SPY_LINE(SPY, C) SPY "/home/antocuni/pypy/misc/antocuni.github.io/blog/talk/2026/07/spy-europython/autorun/add2.spy"
#endif

// constants and globals
static spy_StrObject SPY_g_str0 = SPY_STR_LITERAL(6, "Hello ");
static spy_StrObject SPY_g_str1 = SPY_STR_LITERAL(10, "EuroPython");

// content of the module

int main(void) {
    spy_add2$main();
    return 0;
}
#line SPY_LINE(10, 18)
void spy_add2$main(void) {
    spy_StrObject * $v0;
    int32_t $v1;
    int32_t $v2;
    #line SPY_LINE(11, 23)
    $v0 = spy_add2$add__builtins$str$impl(&SPY_g_str0 /* 'Hello ' */, &SPY_g_str1 /* 'EuroPython' */);
    #line SPY_LINE(11, 25)
    spy__print$println__builtins$str$p($v0);
    $v1 = spy_add2$add__builtins$i32$impl(1, 2);
    #line SPY_LINE(12, 28)
    spy__print$println__builtins$i32$p($v1);
    $v2 = spy_add2$sub__builtins$i32$__impl(3, 2);
    #line SPY_LINE(13, 31)
    spy__print$println__builtins$i32$p($v2);
}
#line SPY_LINE(3, 34)
spy_StrObject * spy_add2$add__builtins$str$impl(spy_StrObject * x, spy_StrObject * y) {
    return spy__str$methods$__add__(x, y);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(3, 39)
int32_t spy_add2$add__builtins$i32$impl(int32_t x, int32_t y) {
    return x + y;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(7, 44)
int32_t spy_add2$sub__builtins$i32$__impl(int32_t x, int32_t y) {
    return x - y;
    abort(); /* reached the end of the function without a `return` */
}
