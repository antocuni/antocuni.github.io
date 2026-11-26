#include "_range.h"
#ifdef SPY_DEBUG_C
#    define SPY_LINE(SPY, C) C "/home/antocuni/pypy/misc/antocuni.github.io/blog/talk/2026/07/spy-europython/autorun/build/src/_range.c"
#else
#    define SPY_LINE(SPY, C) SPY "/home/antocuni/anaconda/spy/stdlib/_range.spy"
#endif

// constants and globals

// content of the module

#line SPY_LINE(37, 14)
bool spy__range$range$__contains__(spy__range$range self, int32_t value) {
    spy__range$range $v0;
    int32_t $v1;
    int32_t $v2;
    spy__range$range $v3;
    int32_t $v4;
    int32_t $v5;
    spy__range$range $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    int32_t $v10;
    spy__range$range $v11;
    int32_t $v12;
    int32_t $v13;
    spy__range$range $v14;
    int32_t $v15;
    bool $v16;
    bool $v17;
    int32_t $v18;
    spy__range$range $v19;
    int32_t $v20;
    spy__range$range $v21;
    int32_t $v22;
    #line SPY_LINE(38, 39)
    $v0 = self;
    #line SPY_LINE(38, 41)
    $v1 = $v0.step;
    #line SPY_LINE(38, 43)
    if ($v1 > 0){
        $v2 = value;
        #line SPY_LINE(39, 46)
        $v3 = self;
        #line SPY_LINE(39, 48)
        $v4 = $v3.start;
        #line SPY_LINE(39, 50)
        $v9 = $v2 < $v4;
        #line SPY_LINE(39, 52)
        if ($v9){
            #line SPY_LINE(39, 54)
            $v8 = $v9;
        } else {
            #line SPY_LINE(39, 57)
            $v5 = value;
            #line SPY_LINE(39, 59)
            $v6 = self;
            #line SPY_LINE(39, 61)
            $v7 = $v6.stop;
            #line SPY_LINE(39, 63)
            $v8 = $v5 >= $v7;
        }
        #line SPY_LINE(39, 66)
        if ($v8){
            return false;
        }
    } else {
        #line SPY_LINE(42, 71)
        $v10 = value;
        #line SPY_LINE(42, 73)
        $v11 = self;
        #line SPY_LINE(42, 75)
        $v12 = $v11.start;
        #line SPY_LINE(42, 77)
        $v17 = $v10 > $v12;
        #line SPY_LINE(42, 79)
        if ($v17){
            #line SPY_LINE(42, 81)
            $v16 = $v17;
        } else {
            #line SPY_LINE(42, 84)
            $v13 = value;
            #line SPY_LINE(42, 86)
            $v14 = self;
            #line SPY_LINE(42, 88)
            $v15 = $v14.stop;
            #line SPY_LINE(42, 90)
            $v16 = $v13 <= $v15;
        }
        #line SPY_LINE(42, 93)
        if ($v16){
            return false;
        }
    }
    #line SPY_LINE(45, 98)
    $v18 = value;
    #line SPY_LINE(45, 100)
    $v19 = self;
    #line SPY_LINE(45, 102)
    $v20 = $v19.start;
    #line SPY_LINE(45, 104)
    $v21 = self;
    #line SPY_LINE(45, 106)
    $v22 = $v21.step;
    #line SPY_LINE(45, 108)
    return spy_operator$i32_mod($v18 - $v20, $v22) == 0;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(47, 112)
spy__range$range_iterator spy__range$range$__fastiter__(spy__range$range self) {
    spy__range$range $v0;
    int32_t $v1;
    spy__range$range $v2;
    int32_t $v3;
    spy__range$range $v4;
    int32_t $v5;
    #line SPY_LINE(48, 120)
    $v0 = self;
    #line SPY_LINE(48, 122)
    $v1 = $v0.start;
    #line SPY_LINE(48, 124)
    $v2 = self;
    #line SPY_LINE(48, 126)
    $v3 = $v2.stop;
    #line SPY_LINE(48, 128)
    $v4 = self;
    #line SPY_LINE(48, 130)
    $v5 = $v4.step;
    #line SPY_LINE(48, 132)
    return (spy__range$range_iterator){ $v1, $v3, $v5 };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 136)
bool spy__range$range$__eq__(spy__range$range a, spy__range$range b) {
    spy__range$range $v0;
    int32_t $v1;
    spy__range$range $v2;
    int32_t $v3;
    spy__range$range $v4;
    int32_t $v5;
    spy__range$range $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__range$range $v10;
    int32_t $v11;
    spy__range$range $v12;
    int32_t $v13;
    bool $v14;
    #line SPY_LINE(6, 153)
    $v0 = a;
    #line SPY_LINE(6, 155)
    $v1 = $v0.start;
    #line SPY_LINE(6, 157)
    $v2 = b;
    #line SPY_LINE(6, 159)
    $v3 = $v2.start;
    #line SPY_LINE(188, 161)
    $v9 = $v1 == $v3;
    #line SPY_LINE(7, 163)
    if ($v9){
        #line SPY_LINE(7, 165)
        $v4 = a;
        #line SPY_LINE(7, 167)
        $v5 = $v4.stop;
        #line SPY_LINE(7, 169)
        $v6 = b;
        #line SPY_LINE(7, 171)
        $v7 = $v6.stop;
        #line SPY_LINE(7, 173)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(7, 176)
        $v8 = $v9;
    }
    #line SPY_LINE(8, 179)
    if ($v8){
        #line SPY_LINE(8, 181)
        $v10 = a;
        #line SPY_LINE(8, 183)
        $v11 = $v10.step;
        #line SPY_LINE(8, 185)
        $v12 = b;
        #line SPY_LINE(8, 187)
        $v13 = $v12.step;
        #line SPY_LINE(8, 189)
        $v14 = $v11 == $v13;
    } else {
        #line SPY_LINE(8, 192)
        $v14 = $v8;
    }
    #line SPY_LINE(182, 195)
    return $v14;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 199)
bool spy__range$range$__ne__(spy__range$range a, spy__range$range b) {
    spy__range$range $v0;
    int32_t $v1;
    spy__range$range $v2;
    int32_t $v3;
    spy__range$range $v4;
    int32_t $v5;
    spy__range$range $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__range$range $v10;
    int32_t $v11;
    spy__range$range $v12;
    int32_t $v13;
    bool $v14;
    bool $v15;
    #line SPY_LINE(6, 217)
    $v0 = a;
    #line SPY_LINE(6, 219)
    $v1 = $v0.start;
    #line SPY_LINE(6, 221)
    $v2 = b;
    #line SPY_LINE(6, 223)
    $v3 = $v2.start;
    #line SPY_LINE(188, 225)
    $v9 = $v1 == $v3;
    #line SPY_LINE(7, 227)
    if ($v9){
        #line SPY_LINE(7, 229)
        $v4 = a;
        #line SPY_LINE(7, 231)
        $v5 = $v4.stop;
        #line SPY_LINE(7, 233)
        $v6 = b;
        #line SPY_LINE(7, 235)
        $v7 = $v6.stop;
        #line SPY_LINE(7, 237)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(7, 240)
        $v8 = $v9;
    }
    #line SPY_LINE(8, 243)
    if ($v8){
        #line SPY_LINE(8, 245)
        $v10 = a;
        #line SPY_LINE(8, 247)
        $v11 = $v10.step;
        #line SPY_LINE(8, 249)
        $v12 = b;
        #line SPY_LINE(8, 251)
        $v13 = $v12.step;
        #line SPY_LINE(8, 253)
        $v14 = $v11 == $v13;
    } else {
        #line SPY_LINE(8, 256)
        $v14 = $v8;
    }
    #line SPY_LINE(8, 259)
    $v15 = $v14;
    #line SPY_LINE(182, 261)
    return spy_operator$bool_not($v15);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(57, 265)
spy__range$range_iterator spy__range$range_iterator$__next__(spy__range$range_iterator self) {
    spy__range$range_iterator $v0;
    int32_t $v1;
    spy__range$range_iterator $v2;
    int32_t $v3;
    spy__range$range_iterator $v4;
    int32_t $v5;
    spy__range$range_iterator $v6;
    int32_t $v7;
    #line SPY_LINE(58, 275)
    $v0 = self;
    #line SPY_LINE(58, 277)
    $v1 = $v0.i;
    #line SPY_LINE(58, 279)
    $v2 = self;
    #line SPY_LINE(58, 281)
    $v3 = $v2.step;
    #line SPY_LINE(58, 283)
    $v4 = self;
    #line SPY_LINE(58, 285)
    $v5 = $v4.stop;
    #line SPY_LINE(58, 287)
    $v6 = self;
    #line SPY_LINE(58, 289)
    $v7 = $v6.step;
    #line SPY_LINE(58, 291)
    return (spy__range$range_iterator){ $v1 + $v3, $v5, $v7 };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(60, 295)
int32_t spy__range$range_iterator$__item__(spy__range$range_iterator self) {
    return self.i;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(64, 300)
bool spy__range$range_iterator$__continue_iteration__(spy__range$range_iterator self) {
    spy__range$range_iterator $v0;
    int32_t $v1;
    spy__range$range_iterator $v2;
    int32_t $v3;
    spy__range$range_iterator $v4;
    int32_t $v5;
    spy__range$range_iterator $v6;
    int32_t $v7;
    spy__range$range_iterator $v8;
    int32_t $v9;
    #line SPY_LINE(65, 312)
    $v0 = self;
    #line SPY_LINE(65, 314)
    $v1 = $v0.step;
    #line SPY_LINE(65, 316)
    if ($v1 > 0){
        $v2 = self;
        #line SPY_LINE(66, 319)
        $v3 = $v2.i;
        #line SPY_LINE(66, 321)
        $v4 = self;
        #line SPY_LINE(66, 323)
        $v5 = $v4.stop;
        #line SPY_LINE(66, 325)
        return $v3 < $v5;
    } else {
        $v6 = self;
        #line SPY_LINE(68, 329)
        $v7 = $v6.i;
        #line SPY_LINE(68, 331)
        $v8 = self;
        #line SPY_LINE(68, 333)
        $v9 = $v8.stop;
        #line SPY_LINE(68, 335)
        return $v7 > $v9;
    }
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 340)
bool spy__range$range_iterator$__eq__(spy__range$range_iterator a, spy__range$range_iterator b) {
    spy__range$range_iterator $v0;
    int32_t $v1;
    spy__range$range_iterator $v2;
    int32_t $v3;
    spy__range$range_iterator $v4;
    int32_t $v5;
    spy__range$range_iterator $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__range$range_iterator $v10;
    int32_t $v11;
    spy__range$range_iterator $v12;
    int32_t $v13;
    bool $v14;
    #line SPY_LINE(53, 357)
    $v0 = a;
    #line SPY_LINE(53, 359)
    $v1 = $v0.i;
    #line SPY_LINE(53, 361)
    $v2 = b;
    #line SPY_LINE(53, 363)
    $v3 = $v2.i;
    #line SPY_LINE(188, 365)
    $v9 = $v1 == $v3;
    #line SPY_LINE(54, 367)
    if ($v9){
        #line SPY_LINE(54, 369)
        $v4 = a;
        #line SPY_LINE(54, 371)
        $v5 = $v4.stop;
        #line SPY_LINE(54, 373)
        $v6 = b;
        #line SPY_LINE(54, 375)
        $v7 = $v6.stop;
        #line SPY_LINE(54, 377)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(54, 380)
        $v8 = $v9;
    }
    #line SPY_LINE(55, 383)
    if ($v8){
        #line SPY_LINE(55, 385)
        $v10 = a;
        #line SPY_LINE(55, 387)
        $v11 = $v10.step;
        #line SPY_LINE(55, 389)
        $v12 = b;
        #line SPY_LINE(55, 391)
        $v13 = $v12.step;
        #line SPY_LINE(55, 393)
        $v14 = $v11 == $v13;
    } else {
        #line SPY_LINE(55, 396)
        $v14 = $v8;
    }
    #line SPY_LINE(182, 399)
    return $v14;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 403)
bool spy__range$range_iterator$__ne__(spy__range$range_iterator a, spy__range$range_iterator b) {
    spy__range$range_iterator $v0;
    int32_t $v1;
    spy__range$range_iterator $v2;
    int32_t $v3;
    spy__range$range_iterator $v4;
    int32_t $v5;
    spy__range$range_iterator $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__range$range_iterator $v10;
    int32_t $v11;
    spy__range$range_iterator $v12;
    int32_t $v13;
    bool $v14;
    bool $v15;
    #line SPY_LINE(53, 421)
    $v0 = a;
    #line SPY_LINE(53, 423)
    $v1 = $v0.i;
    #line SPY_LINE(53, 425)
    $v2 = b;
    #line SPY_LINE(53, 427)
    $v3 = $v2.i;
    #line SPY_LINE(188, 429)
    $v9 = $v1 == $v3;
    #line SPY_LINE(54, 431)
    if ($v9){
        #line SPY_LINE(54, 433)
        $v4 = a;
        #line SPY_LINE(54, 435)
        $v5 = $v4.stop;
        #line SPY_LINE(54, 437)
        $v6 = b;
        #line SPY_LINE(54, 439)
        $v7 = $v6.stop;
        #line SPY_LINE(54, 441)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(54, 444)
        $v8 = $v9;
    }
    #line SPY_LINE(55, 447)
    if ($v8){
        #line SPY_LINE(55, 449)
        $v10 = a;
        #line SPY_LINE(55, 451)
        $v11 = $v10.step;
        #line SPY_LINE(55, 453)
        $v12 = b;
        #line SPY_LINE(55, 455)
        $v13 = $v12.step;
        #line SPY_LINE(55, 457)
        $v14 = $v11 == $v13;
    } else {
        #line SPY_LINE(55, 460)
        $v14 = $v8;
    }
    #line SPY_LINE(55, 463)
    $v15 = $v14;
    #line SPY_LINE(182, 465)
    return spy_operator$bool_not($v15);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(12, 469)
spy__range$range spy__range$range$__new__$impl1(int32_t n) {
    return (spy__range$range){ 0, n, 1 };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(15, 474)
spy__range$range spy__range$range$__new__$impl2(int32_t a, int32_t b) {
    return (spy__range$range){ a, b, 1 };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(18, 479)
spy__range$range spy__range$range$__new__$impl3(int32_t a, int32_t b, int32_t c) {
    return (spy__range$range){ a, b, c };
    abort(); /* reached the end of the function without a `return` */
}
