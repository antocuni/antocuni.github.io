#include "_str.h"
#ifdef SPY_DEBUG_C
#    define SPY_LINE(SPY, C) C "/home/antocuni/pypy/misc/antocuni.github.io/blog/talk/2026/07/spy-europython/autorun/build/src/_str.c"
#else
#    define SPY_LINE(SPY, C) SPY "/home/antocuni/anaconda/spy/stdlib/_str.spy"
#endif

// constants and globals
static spy_StrObject SPY_g_str0 = SPY_STR_LITERAL(5, "utf-8");
static spy_StrObject SPY_g_str1 = SPY_STR_LITERAL(10, "ValueError");
static spy_StrObject SPY_g_str2 = SPY_STR_LITERAL(34, "only 'utf-8' encoding is supported");
static spy_StrObject SPY_g_str3 = SPY_STR_LITERAL(43, "/home/antocuni/anaconda/spy/stdlib/_str.spy");
static spy_StrObject SPY_g_str4 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str5 = SPY_STR_LITERAL(10, "ValueError");
static spy_StrObject SPY_g_str6 = SPY_STR_LITERAL(15, "empty separator");
static spy_StrObject SPY_g_str7 = SPY_STR_LITERAL(43, "/home/antocuni/anaconda/spy/stdlib/_str.spy");
static spy_StrObject SPY_g_str8 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str9 = SPY_STR_LITERAL(0, "");

// content of the module

#line SPY_LINE(38, 14)
spy_unsafe$gc_ptr___str$StrObject spy__str$StrObject$alloc$__bare__(int32_t n) {
    #line SPY_LINE(43, 16)
    return spy_unsafe$_alloc_StrObject$impl(n);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(46, 20)
spy_unsafe$gc_ptr___str$StrObject spy__str$StrObject$from_str$__bare__(spy_StrObject * s) {
    #line SPY_LINE(54, 22)
    return spy_unsafe$_str_to_StrObject$impl(s);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(57, 26)
spy_StrObject * spy__str$StrObject$to_str$__bare__(spy_unsafe$gc_ptr___str$StrObject ll) {
    #line SPY_LINE(64, 28)
    return spy_unsafe$_StrObject_to_str$impl(ll);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 32)
bool spy__str$StrObject$__eq__(spy__str$StrObject a, spy__str$StrObject b) {
    spy__str$StrObject $v0;
    int32_t $v1;
    spy__str$StrObject $v2;
    int32_t $v3;
    spy__str$StrObject $v4;
    int32_t $v5;
    spy__str$StrObject $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__str$StrObject $v10;
    spy_unsafe$gc_ptr__builtins$u8 $v11;
    spy__str$StrObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    bool $v14;
    #line SPY_LINE(33, 49)
    $v0 = a;
    #line SPY_LINE(33, 51)
    $v1 = $v0.length;
    #line SPY_LINE(33, 53)
    $v2 = b;
    #line SPY_LINE(33, 55)
    $v3 = $v2.length;
    #line SPY_LINE(188, 57)
    $v9 = $v1 == $v3;
    #line SPY_LINE(34, 59)
    if ($v9){
        #line SPY_LINE(34, 61)
        $v4 = a;
        #line SPY_LINE(34, 63)
        $v5 = $v4.hash;
        #line SPY_LINE(34, 65)
        $v6 = b;
        #line SPY_LINE(34, 67)
        $v7 = $v6.hash;
        #line SPY_LINE(34, 69)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(34, 72)
        $v8 = $v9;
    }
    #line SPY_LINE(35, 75)
    if ($v8){
        #line SPY_LINE(35, 77)
        $v10 = a;
        #line SPY_LINE(35, 79)
        $v11 = $v10.utf8;
        #line SPY_LINE(35, 81)
        $v12 = b;
        #line SPY_LINE(35, 83)
        $v13 = $v12.utf8;
        #line SPY_LINE(35, 85)
        $v14 = spy_unsafe$gc_ptr__builtins$u8$__eq__($v11, $v13);
    } else {
        #line SPY_LINE(35, 88)
        $v14 = $v8;
    }
    #line SPY_LINE(182, 91)
    return $v14;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 95)
bool spy__str$StrObject$__ne__(spy__str$StrObject a, spy__str$StrObject b) {
    spy__str$StrObject $v0;
    int32_t $v1;
    spy__str$StrObject $v2;
    int32_t $v3;
    spy__str$StrObject $v4;
    int32_t $v5;
    spy__str$StrObject $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__str$StrObject $v10;
    spy_unsafe$gc_ptr__builtins$u8 $v11;
    spy__str$StrObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    bool $v14;
    bool $v15;
    #line SPY_LINE(33, 113)
    $v0 = a;
    #line SPY_LINE(33, 115)
    $v1 = $v0.length;
    #line SPY_LINE(33, 117)
    $v2 = b;
    #line SPY_LINE(33, 119)
    $v3 = $v2.length;
    #line SPY_LINE(188, 121)
    $v9 = $v1 == $v3;
    #line SPY_LINE(34, 123)
    if ($v9){
        #line SPY_LINE(34, 125)
        $v4 = a;
        #line SPY_LINE(34, 127)
        $v5 = $v4.hash;
        #line SPY_LINE(34, 129)
        $v6 = b;
        #line SPY_LINE(34, 131)
        $v7 = $v6.hash;
        #line SPY_LINE(34, 133)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(34, 136)
        $v8 = $v9;
    }
    #line SPY_LINE(35, 139)
    if ($v8){
        #line SPY_LINE(35, 141)
        $v10 = a;
        #line SPY_LINE(35, 143)
        $v11 = $v10.utf8;
        #line SPY_LINE(35, 145)
        $v12 = b;
        #line SPY_LINE(35, 147)
        $v13 = $v12.utf8;
        #line SPY_LINE(35, 149)
        $v14 = spy_unsafe$gc_ptr__builtins$u8$__eq__($v11, $v13);
    } else {
        #line SPY_LINE(35, 152)
        $v14 = $v8;
    }
    #line SPY_LINE(35, 155)
    $v15 = $v14;
    #line SPY_LINE(182, 157)
    return spy_operator$bool_not($v15);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(81, 161)
int32_t spy__str$methods$__len__(spy_StrObject * self) {
    spy_unsafe$gc_ptr___str$StrObject ll;
    #line SPY_LINE(82, 164)
    ll = spy__str$StrObject$from_str$__bare__(self);
    return ll.p->length;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(158, 169)
spy_StrObject * spy__str$methods$__add__(spy_StrObject * self, spy_StrObject * other) {
    spy_unsafe$gc_ptr___str$StrObject a;
    spy_unsafe$gc_ptr___str$StrObject b;
    spy_unsafe$gc_ptr___str$StrObject out;
    spy_unsafe$gc_ptr___str$StrObject $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___str$StrObject $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___str$StrObject $v4;
    spy_unsafe$gc_ptr__builtins$u8 $v5;
    spy_unsafe$gc_ptr___str$StrObject $v6;
    int32_t $v7;
    spy_unsafe$gc_ptr___str$StrObject $v8;
    spy_unsafe$gc_ptr__builtins$u8 $v9;
    spy_unsafe$gc_ptr___str$StrObject $v10;
    int32_t $v11;
    spy_unsafe$gc_ptr___str$StrObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    spy_unsafe$gc_ptr___str$StrObject $v14;
    int32_t $v15;
    spy_unsafe$gc_ptr___str$StrObject $v16;
    int32_t $v17;
    spy_unsafe$gc_ptr___str$StrObject $v18;
    int32_t $v19;
    spy_unsafe$gc_ptr___str$StrObject $v20;
    spy_unsafe$gc_ptr__builtins$u8 $v21;
    spy_unsafe$gc_ptr___str$StrObject $v22;
    int32_t $v23;
    #line SPY_LINE(159, 198)
    a = spy__str$StrObject$from_str$__bare__(self);
    b = spy__str$StrObject$from_str$__bare__(other);
    $v0 = a;
    #line SPY_LINE(161, 202)
    $v1 = $v0.p->length;
    #line SPY_LINE(161, 204)
    $v2 = b;
    #line SPY_LINE(161, 206)
    $v3 = $v2.p->length;
    #line SPY_LINE(161, 208)
    out = spy__str$StrObject$alloc$__bare__($v1 + $v3);
    out.p->hash = 0;
    $v4 = out;
    #line SPY_LINE(163, 212)
    $v5 = $v4.p->utf8;
    #line SPY_LINE(163, 214)
    $v6 = a;
    #line SPY_LINE(163, 216)
    $v7 = $v6.p->length;
    #line SPY_LINE(163, 218)
    $v8 = a;
    #line SPY_LINE(163, 220)
    $v9 = $v8.p->utf8;
    #line SPY_LINE(163, 222)
    $v10 = a;
    #line SPY_LINE(163, 224)
    $v11 = $v10.p->length;
    #line SPY_LINE(163, 226)
    spy_ptr_copy_slice($v5, 0, $v7, $v9, 0, $v11);
    $v12 = out;
    #line SPY_LINE(164, 229)
    $v13 = $v12.p->utf8;
    #line SPY_LINE(164, 231)
    $v14 = a;
    #line SPY_LINE(164, 233)
    $v15 = $v14.p->length;
    #line SPY_LINE(164, 235)
    $v16 = a;
    #line SPY_LINE(164, 237)
    $v17 = $v16.p->length;
    #line SPY_LINE(164, 239)
    $v18 = b;
    #line SPY_LINE(164, 241)
    $v19 = $v18.p->length;
    #line SPY_LINE(164, 243)
    $v20 = b;
    #line SPY_LINE(164, 245)
    $v21 = $v20.p->utf8;
    #line SPY_LINE(164, 247)
    $v22 = b;
    #line SPY_LINE(164, 249)
    $v23 = $v22.p->length;
    #line SPY_LINE(164, 251)
    spy_ptr_copy_slice($v13, $v15, $v17 + $v19, $v21, 0, $v23);
    return spy__str$StrObject$to_str$__bare__(out);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(167, 256)
spy_StrObject * spy__str$methods$__mul__(spy_StrObject * self, int32_t n) {
    spy_unsafe$gc_ptr___str$StrObject ll;
    spy_unsafe$gc_ptr___str$StrObject out;
    int32_t l;
    spy__range$range_iterator _$iter0;
    int32_t i;
    spy_unsafe$gc_ptr___str$StrObject $v0;
    int32_t $v1;
    int32_t $v2;
    spy__range$range $v3;
    spy_unsafe$gc_ptr___str$StrObject $v4;
    spy_unsafe$gc_ptr__builtins$u8 $v5;
    int32_t $v6;
    int32_t $v7;
    int32_t $v8;
    int32_t $v9;
    spy_unsafe$gc_ptr___str$StrObject $v10;
    spy_unsafe$gc_ptr__builtins$u8 $v11;
    #line SPY_LINE(168, 275)
    ll = spy__str$StrObject$from_str$__bare__(self);
    $v0 = ll;
    #line SPY_LINE(169, 278)
    $v1 = $v0.p->length;
    #line SPY_LINE(169, 280)
    out = spy__str$StrObject$alloc$__bare__($v1 * n);
    out.p->hash = 0;
    l = ll.p->length;
    $v2 = n;
    #line SPY_LINE(172, 285)
    $v3 = spy__range$range$__new__$impl1($v2);
    #line SPY_LINE(172, 287)
    _$iter0 = spy__range$range$__fastiter__($v3);
    #line SPY_LINE(172, 289)
    while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
        #line SPY_LINE(172, 291)
        i = spy__range$range_iterator$__item__(_$iter0);
        #line SPY_LINE(172, 293)
        _$iter0 = spy__range$range_iterator$__next__(_$iter0);
        $v4 = out;
        #line SPY_LINE(173, 296)
        $v5 = $v4.p->utf8;
        #line SPY_LINE(173, 298)
        $v6 = i;
        #line SPY_LINE(173, 300)
        $v7 = l;
        #line SPY_LINE(173, 302)
        $v8 = i;
        #line SPY_LINE(173, 304)
        $v9 = l;
        #line SPY_LINE(173, 306)
        $v10 = ll;
        #line SPY_LINE(173, 308)
        $v11 = $v10.p->utf8;
        #line SPY_LINE(173, 310)
        spy_ptr_copy_slice($v5, $v6 * $v7, ($v8 + 1) * $v9, $v11, 0, l);
    }
    #line SPY_LINE(174, 313)
    return spy__str$StrObject$to_str$__bare__(out);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(176, 317)
spy_BytesObject * spy__str$methods$encode(spy_StrObject * self, spy_StrObject * encoding) {
    spy_unsafe$gc_ptr___str$StrObject ll;
    spy_unsafe$gc_ptr___bytes$BytesObject out;
    spy_unsafe$gc_ptr___str$StrObject $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___str$StrObject $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___bytes$BytesObject $v4;
    spy_unsafe$gc_ptr__builtins$u8 $v5;
    spy_unsafe$gc_ptr___str$StrObject $v6;
    spy_unsafe$gc_ptr__builtins$u8 $v7;
    spy_unsafe$gc_ptr___str$StrObject $v8;
    int32_t $v9;
    #line SPY_LINE(180, 331)
    if (spy_operator$str_ne(encoding, &SPY_g_str0 /* 'utf-8' */)){
        spy_operator$raise(&SPY_g_str1 /* 'ValueError' */, &SPY_g_str2 /* "only 'utf-8' ..." */, &SPY_g_str3 /* '/home/antocun...' */, 181);
    }
    #line SPY_LINE(182, 335)
    ll = spy__str$StrObject$from_str$__bare__(self);
    $v0 = ll;
    #line SPY_LINE(183, 338)
    $v1 = $v0.p->length;
    #line SPY_LINE(183, 340)
    out = spy_unsafe$_alloc_BytesObject$impl($v1);
    out.p->hash = 0;
    $v2 = ll;
    #line SPY_LINE(185, 344)
    $v3 = $v2.p->length;
    #line SPY_LINE(185, 346)
    if ($v3 > 0){
        $v4 = out;
        #line SPY_LINE(186, 349)
        $v5 = $v4.p->data;
        #line SPY_LINE(186, 351)
        $v6 = ll;
        #line SPY_LINE(186, 353)
        $v7 = $v6.p->utf8;
        #line SPY_LINE(186, 355)
        $v8 = ll;
        #line SPY_LINE(186, 357)
        $v9 = $v8.p->length;
        #line SPY_LINE(186, 359)
        spy_ptr_copy($v5, $v7, $v9);
    }
    #line SPY_LINE(187, 362)
    return spy_unsafe$_BytesObject_to_bytes$impl(out);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(189, 366)
bool spy__str$methods$isascii(spy_StrObject * self) {
    spy_unsafe$gc_ptr___str$StrObject ll;
    int32_t i;
    int32_t $v0;
    spy_unsafe$gc_ptr___str$StrObject $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___str$StrObject $v3;
    spy_unsafe$gc_ptr__builtins$u8 $v4;
    int32_t $v5;
    uint8_t $v6;
    #line SPY_LINE(190, 377)
    ll = spy__str$StrObject$from_str$__bare__(self);
    i = 0;
    #line SPY_LINE(193, 380)
    while (true) {
        #line SPY_LINE(193, 382)
        $v0 = i;
        #line SPY_LINE(193, 384)
        $v1 = ll;
        #line SPY_LINE(193, 386)
        $v2 = $v1.p->length;
        #line SPY_LINE(193, 388)
        if (spy_operator$bool_not($v0 < $v2)){
            #line SPY_LINE(193, 390)
            break;
        }
        #line SPY_LINE(194, 393)
        $v3 = ll;
        #line SPY_LINE(194, 395)
        $v4 = $v3.p->utf8;
        #line SPY_LINE(194, 397)
        $v5 = i;
        #line SPY_LINE(194, 399)
        $v6 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v4, $v5);
        #line SPY_LINE(194, 401)
        if ($v6 > 127){
            return false;
        }
        #line SPY_LINE(196, 405)
        i = i + 1;
    }
    #line SPY_LINE(197, 408)
    return true;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(199, 412)
spy_StrObject * spy__str$methods$__repr__(spy_StrObject * self) {
    spy_unsafe$gc_ptr___str$StrObject ll;
    uint8_t quote;
    spy__range$range_iterator _$iter0;
    int32_t i;
    uint8_t ci;
    int32_t out_len;
    spy__range$range_iterator _$iter1;
    int32_t m;
    uint8_t c;
    spy_unsafe$gc_ptr___str$StrObject out;
    int32_t j;
    spy__range$range_iterator _$iter2;
    int32_t k;
    uint8_t c2;
    int32_t hi;
    int32_t lo;
    spy_unsafe$gc_ptr___str$StrObject $v0;
    int32_t $v1;
    spy__range$range $v2;
    spy_unsafe$gc_ptr___str$StrObject $v3;
    spy_unsafe$gc_ptr__builtins$u8 $v4;
    spy_unsafe$gc_ptr___str$StrObject $v5;
    int32_t $v6;
    spy__range$range $v7;
    spy_unsafe$gc_ptr___str$StrObject $v8;
    spy_unsafe$gc_ptr__builtins$u8 $v9;
    spy_unsafe$gc_ptr___str$StrObject $v10;
    spy_unsafe$gc_ptr__builtins$u8 $v11;
    spy_unsafe$gc_ptr___str$StrObject $v12;
    int32_t $v13;
    spy__range$range $v14;
    spy_unsafe$gc_ptr___str$StrObject $v15;
    spy_unsafe$gc_ptr__builtins$u8 $v16;
    spy_unsafe$gc_ptr___str$StrObject $v17;
    spy_unsafe$gc_ptr__builtins$u8 $v18;
    spy_unsafe$gc_ptr___str$StrObject $v19;
    spy_unsafe$gc_ptr__builtins$u8 $v20;
    spy_unsafe$gc_ptr___str$StrObject $v21;
    spy_unsafe$gc_ptr__builtins$u8 $v22;
    spy_unsafe$gc_ptr___str$StrObject $v23;
    spy_unsafe$gc_ptr__builtins$u8 $v24;
    spy_unsafe$gc_ptr___str$StrObject $v25;
    spy_unsafe$gc_ptr__builtins$u8 $v26;
    spy_unsafe$gc_ptr___str$StrObject $v27;
    spy_unsafe$gc_ptr__builtins$u8 $v28;
    spy_unsafe$gc_ptr___str$StrObject $v29;
    spy_unsafe$gc_ptr__builtins$u8 $v30;
    spy_unsafe$gc_ptr___str$StrObject $v31;
    spy_unsafe$gc_ptr__builtins$u8 $v32;
    spy_unsafe$gc_ptr___str$StrObject $v33;
    spy_unsafe$gc_ptr__builtins$u8 $v34;
    spy_unsafe$gc_ptr___str$StrObject $v35;
    spy_unsafe$gc_ptr__builtins$u8 $v36;
    spy_unsafe$gc_ptr___str$StrObject $v37;
    spy_unsafe$gc_ptr__builtins$u8 $v38;
    spy_unsafe$gc_ptr___str$StrObject $v39;
    spy_unsafe$gc_ptr__builtins$u8 $v40;
    spy_unsafe$gc_ptr___str$StrObject $v41;
    spy_unsafe$gc_ptr__builtins$u8 $v42;
    spy_unsafe$gc_ptr___str$StrObject $v43;
    spy_unsafe$gc_ptr__builtins$u8 $v44;
    spy_unsafe$gc_ptr___str$StrObject $v45;
    spy_unsafe$gc_ptr__builtins$u8 $v46;
    spy_unsafe$gc_ptr___str$StrObject $v47;
    spy_unsafe$gc_ptr__builtins$u8 $v48;
    spy_unsafe$gc_ptr___str$StrObject $v49;
    spy_unsafe$gc_ptr__builtins$u8 $v50;
    spy_unsafe$gc_ptr___str$StrObject $v51;
    spy_unsafe$gc_ptr__builtins$u8 $v52;
    #line SPY_LINE(200, 483)
    ll = spy__str$StrObject$from_str$__bare__(self);
    #line SPY_LINE(204, 485)
    quote = 39;
    $v0 = ll;
    #line SPY_LINE(205, 488)
    $v1 = $v0.p->length;
    #line SPY_LINE(205, 490)
    $v2 = spy__range$range$__new__$impl1($v1);
    #line SPY_LINE(205, 492)
    _$iter0 = spy__range$range$__fastiter__($v2);
    #line SPY_LINE(205, 494)
    while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
        #line SPY_LINE(205, 496)
        i = spy__range$range_iterator$__item__(_$iter0);
        #line SPY_LINE(205, 498)
        _$iter0 = spy__range$range_iterator$__next__(_$iter0);
        $v3 = ll;
        #line SPY_LINE(206, 501)
        $v4 = $v3.p->utf8;
        #line SPY_LINE(206, 503)
        ci = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v4, i);
        if (ci == 39){
            quote = 34;
        }
        #line SPY_LINE(209, 508)
        if (ci == 34){
            quote = 39;
            #line SPY_LINE(213, 511)
            break;
        }
    }
    out_len = 2;
    $v5 = ll;
    #line SPY_LINE(217, 517)
    $v6 = $v5.p->length;
    #line SPY_LINE(217, 519)
    $v7 = spy__range$range$__new__$impl1($v6);
    #line SPY_LINE(217, 521)
    _$iter1 = spy__range$range$__fastiter__($v7);
    #line SPY_LINE(217, 523)
    while (spy__range$range_iterator$__continue_iteration__(_$iter1)) {
        #line SPY_LINE(217, 525)
        m = spy__range$range_iterator$__item__(_$iter1);
        #line SPY_LINE(217, 527)
        _$iter1 = spy__range$range_iterator$__next__(_$iter1);
        $v8 = ll;
        #line SPY_LINE(218, 530)
        $v9 = $v8.p->utf8;
        #line SPY_LINE(218, 532)
        c = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v9, m);
        if (c == 92 || c == quote){
            out_len = out_len + 2;
        } else {
            #line SPY_LINE(221, 537)
            if (c == 10 || c == 13 || c == 9){
                out_len = out_len + 2;
            } else {
                #line SPY_LINE(223, 541)
                if (c < 32){
                    out_len = out_len + 4;
                } else {
                    out_len = out_len + 1;
                }
            }
        }
    }
    #line SPY_LINE(229, 550)
    out = spy__str$StrObject$alloc$__bare__(out_len);
    out.p->hash = 0;
    j = 0;
    $v10 = out;
    #line SPY_LINE(232, 555)
    $v11 = $v10.p->utf8;
    #line SPY_LINE(232, 557)
    spy_unsafe$gc_ptr__builtins$u8$store($v11, j, quote);
    j = j + 1;
    $v12 = ll;
    #line SPY_LINE(234, 561)
    $v13 = $v12.p->length;
    #line SPY_LINE(234, 563)
    $v14 = spy__range$range$__new__$impl1($v13);
    #line SPY_LINE(234, 565)
    _$iter2 = spy__range$range$__fastiter__($v14);
    #line SPY_LINE(234, 567)
    while (spy__range$range_iterator$__continue_iteration__(_$iter2)) {
        #line SPY_LINE(234, 569)
        k = spy__range$range_iterator$__item__(_$iter2);
        #line SPY_LINE(234, 571)
        _$iter2 = spy__range$range_iterator$__next__(_$iter2);
        $v15 = ll;
        #line SPY_LINE(235, 574)
        $v16 = $v15.p->utf8;
        #line SPY_LINE(235, 576)
        c2 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v16, k);
        if (c2 == 92){
            $v17 = out;
            #line SPY_LINE(237, 580)
            $v18 = $v17.p->utf8;
            #line SPY_LINE(237, 582)
            spy_unsafe$gc_ptr__builtins$u8$store($v18, j, 92);
            j = j + 1;
            $v19 = out;
            #line SPY_LINE(239, 586)
            $v20 = $v19.p->utf8;
            #line SPY_LINE(239, 588)
            spy_unsafe$gc_ptr__builtins$u8$store($v20, j, 92);
            j = j + 1;
        } else {
            #line SPY_LINE(241, 592)
            if (c2 == quote){
                $v21 = out;
                #line SPY_LINE(242, 595)
                $v22 = $v21.p->utf8;
                #line SPY_LINE(242, 597)
                spy_unsafe$gc_ptr__builtins$u8$store($v22, j, 92);
                j = j + 1;
                $v23 = out;
                #line SPY_LINE(244, 601)
                $v24 = $v23.p->utf8;
                #line SPY_LINE(244, 603)
                spy_unsafe$gc_ptr__builtins$u8$store($v24, j, quote);
                j = j + 1;
            } else {
                #line SPY_LINE(246, 607)
                if (c2 == 10){
                    $v25 = out;
                    #line SPY_LINE(247, 610)
                    $v26 = $v25.p->utf8;
                    #line SPY_LINE(247, 612)
                    spy_unsafe$gc_ptr__builtins$u8$store($v26, j, 92);
                    j = j + 1;
                    $v27 = out;
                    #line SPY_LINE(249, 616)
                    $v28 = $v27.p->utf8;
                    #line SPY_LINE(249, 618)
                    spy_unsafe$gc_ptr__builtins$u8$store($v28, j, 110);
                    j = j + 1;
                } else {
                    #line SPY_LINE(251, 622)
                    if (c2 == 13){
                        $v29 = out;
                        #line SPY_LINE(252, 625)
                        $v30 = $v29.p->utf8;
                        #line SPY_LINE(252, 627)
                        spy_unsafe$gc_ptr__builtins$u8$store($v30, j, 92);
                        j = j + 1;
                        $v31 = out;
                        #line SPY_LINE(254, 631)
                        $v32 = $v31.p->utf8;
                        #line SPY_LINE(254, 633)
                        spy_unsafe$gc_ptr__builtins$u8$store($v32, j, 114);
                        j = j + 1;
                    } else {
                        #line SPY_LINE(256, 637)
                        if (c2 == 9){
                            $v33 = out;
                            #line SPY_LINE(257, 640)
                            $v34 = $v33.p->utf8;
                            #line SPY_LINE(257, 642)
                            spy_unsafe$gc_ptr__builtins$u8$store($v34, j, 92);
                            j = j + 1;
                            $v35 = out;
                            #line SPY_LINE(259, 646)
                            $v36 = $v35.p->utf8;
                            #line SPY_LINE(259, 648)
                            spy_unsafe$gc_ptr__builtins$u8$store($v36, j, 116);
                            j = j + 1;
                        } else {
                            #line SPY_LINE(261, 652)
                            if (c2 < 32){
                                #line SPY_LINE(263, 654)
                                $v37 = out;
                                #line SPY_LINE(263, 656)
                                $v38 = $v37.p->utf8;
                                #line SPY_LINE(263, 658)
                                spy_unsafe$gc_ptr__builtins$u8$store($v38, j, 92);
                                j = j + 1;
                                $v39 = out;
                                #line SPY_LINE(265, 662)
                                $v40 = $v39.p->utf8;
                                #line SPY_LINE(265, 664)
                                spy_unsafe$gc_ptr__builtins$u8$store($v40, j, 120);
                                j = j + 1;
                                hi = spy_operator$u8_to_i32(c2) >> 4;
                                lo = spy_operator$u8_to_i32(c2) & 15;
                                if (hi < 10){
                                    $v41 = out;
                                    #line SPY_LINE(270, 671)
                                    $v42 = $v41.p->utf8;
                                    #line SPY_LINE(270, 673)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v42, j, spy_operator$i32_to_u8(hi) + 48);
                                } else {
                                    $v43 = out;
                                    #line SPY_LINE(272, 677)
                                    $v44 = $v43.p->utf8;
                                    #line SPY_LINE(272, 679)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v44, j, spy_operator$i32_to_u8(hi - 10) + 97);
                                }
                                #line SPY_LINE(273, 682)
                                j = j + 1;
                                if (lo < 10){
                                    $v45 = out;
                                    #line SPY_LINE(275, 686)
                                    $v46 = $v45.p->utf8;
                                    #line SPY_LINE(275, 688)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v46, j, spy_operator$i32_to_u8(lo) + 48);
                                } else {
                                    $v47 = out;
                                    #line SPY_LINE(277, 692)
                                    $v48 = $v47.p->utf8;
                                    #line SPY_LINE(277, 694)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v48, j, spy_operator$i32_to_u8(lo - 10) + 97);
                                }
                                #line SPY_LINE(278, 697)
                                j = j + 1;
                            } else {
                                $v49 = out;
                                #line SPY_LINE(280, 701)
                                $v50 = $v49.p->utf8;
                                #line SPY_LINE(280, 703)
                                spy_unsafe$gc_ptr__builtins$u8$store($v50, j, c2);
                                j = j + 1;
                            }
                        }
                    }
                }
            }
        }
    }
    #line SPY_LINE(282, 713)
    $v51 = out;
    #line SPY_LINE(282, 715)
    $v52 = $v51.p->utf8;
    #line SPY_LINE(282, 717)
    spy_unsafe$gc_ptr__builtins$u8$store($v52, j, quote);
    return spy__str$StrObject$to_str$__bare__(out);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(285, 722)
bool spy__str$methods$__contains__(spy_StrObject * self, spy_StrObject * target) {
    spy_unsafe$gc_ptr___str$StrObject ll_orig;
    spy_unsafe$gc_ptr___str$StrObject ll_target;
    int32_t orig_len;
    int32_t target_len;
    int32_t end_of_loop;
    spy__range$range_iterator _$iter0;
    int32_t i;
    int32_t $v0;
    spy__range$range $v1;
    spy_unsafe$gc_ptr___str$StrObject $v2;
    spy_unsafe$gc_ptr__builtins$u8 $v3;
    int32_t $v4;
    int32_t $v5;
    int32_t $v6;
    spy_unsafe$gc_ptr___str$StrObject $v7;
    spy_unsafe$gc_ptr__builtins$u8 $v8;
    int32_t $v9;
    int32_t $v10;
    #line SPY_LINE(286, 742)
    ll_orig = spy__str$StrObject$from_str$__bare__(self);
    ll_target = spy__str$StrObject$from_str$__bare__(target);
    orig_len = ll_orig.p->length;
    target_len = ll_target.p->length;
    #line SPY_LINE(291, 747)
    if (target_len == 0){
        return true;
    }
    #line SPY_LINE(293, 751)
    if (target_len > orig_len){
        return false;
    }
    end_of_loop = orig_len - target_len;
    $v0 = end_of_loop;
    #line SPY_LINE(297, 757)
    $v1 = spy__range$range$__new__$impl1($v0 + 1);
    #line SPY_LINE(297, 759)
    _$iter0 = spy__range$range$__fastiter__($v1);
    #line SPY_LINE(297, 761)
    while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
        #line SPY_LINE(297, 763)
        i = spy__range$range_iterator$__item__(_$iter0);
        #line SPY_LINE(297, 765)
        _$iter0 = spy__range$range_iterator$__next__(_$iter0);
        #line SPY_LINE(299, 767)
        $v2 = ll_orig;
        #line SPY_LINE(299, 769)
        $v3 = $v2.p->utf8;
        #line SPY_LINE(299, 771)
        $v4 = i;
        #line SPY_LINE(299, 773)
        $v5 = i;
        #line SPY_LINE(299, 775)
        $v6 = target_len;
        #line SPY_LINE(299, 777)
        $v7 = ll_target;
        #line SPY_LINE(299, 779)
        $v8 = $v7.p->utf8;
        #line SPY_LINE(299, 781)
        $v9 = target_len;
        #line SPY_LINE(299, 783)
        $v10 = spy_ptr_cmp_slice($v3, $v4, $v5 + $v6, $v8, 0, $v9);
        #line SPY_LINE(298, 785)
        if ($v10 == 0){
            #line SPY_LINE(302, 787)
            return true;
        }
    }
    #line SPY_LINE(304, 791)
    return false;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(306, 795)
spy_StrObject * spy__str$methods$replace(spy_StrObject * self, spy_StrObject * old, spy_StrObject * new) {
    spy_unsafe$gc_ptr___str$StrObject ll_orig;
    spy_unsafe$gc_ptr___str$StrObject ll_old;
    spy_unsafe$gc_ptr___str$StrObject ll_new;
    int32_t orig_len;
    int32_t old_len;
    int32_t new_len;
    int32_t result_len;
    spy_unsafe$gc_ptr___str$StrObject res;
    int32_t pos;
    spy__range$range_iterator _$iter0;
    int32_t i;
    int32_t count;
    int32_t c;
    int32_t remaining;
    int32_t $v0;
    spy__range$range $v1;
    spy_unsafe$gc_ptr___str$StrObject $v2;
    spy_unsafe$gc_ptr__builtins$u8 $v3;
    int32_t $v4;
    int32_t $v5;
    int32_t $v6;
    spy_unsafe$gc_ptr___str$StrObject $v7;
    spy_unsafe$gc_ptr__builtins$u8 $v8;
    spy_unsafe$gc_ptr___str$StrObject $v9;
    spy_unsafe$gc_ptr__builtins$u8 $v10;
    int32_t $v11;
    spy_unsafe$gc_ptr___str$StrObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    int32_t $v14;
    uint8_t $v15;
    spy_unsafe$gc_ptr___str$StrObject $v16;
    spy_unsafe$gc_ptr__builtins$u8 $v17;
    int32_t $v18;
    int32_t $v19;
    int32_t $v20;
    spy_unsafe$gc_ptr___str$StrObject $v21;
    spy_unsafe$gc_ptr__builtins$u8 $v22;
    spy_unsafe$gc_ptr___str$StrObject $v23;
    spy_unsafe$gc_ptr__builtins$u8 $v24;
    int32_t $v25;
    int32_t $v26;
    int32_t $v27;
    spy_unsafe$gc_ptr___str$StrObject $v28;
    spy_unsafe$gc_ptr__builtins$u8 $v29;
    int32_t $v30;
    int32_t $v31;
    spy_unsafe$gc_ptr___str$StrObject $v32;
    spy_unsafe$gc_ptr__builtins$u8 $v33;
    spy_unsafe$gc_ptr___str$StrObject $v34;
    spy_unsafe$gc_ptr__builtins$u8 $v35;
    spy_unsafe$gc_ptr___str$StrObject $v36;
    spy_unsafe$gc_ptr__builtins$u8 $v37;
    int32_t $v38;
    int32_t $v39;
    int32_t $v40;
    spy_unsafe$gc_ptr___str$StrObject $v41;
    spy_unsafe$gc_ptr__builtins$u8 $v42;
    spy_unsafe$gc_ptr___str$StrObject $v43;
    spy_unsafe$gc_ptr__builtins$u8 $v44;
    int32_t $v45;
    int32_t $v46;
    int32_t $v47;
    spy_unsafe$gc_ptr___str$StrObject $v48;
    spy_unsafe$gc_ptr__builtins$u8 $v49;
    spy_unsafe$gc_ptr___str$StrObject $v50;
    spy_unsafe$gc_ptr__builtins$u8 $v51;
    int32_t $v52;
    spy_unsafe$gc_ptr___str$StrObject $v53;
    spy_unsafe$gc_ptr__builtins$u8 $v54;
    int32_t $v55;
    uint8_t $v56;
    spy_unsafe$gc_ptr___str$StrObject $v57;
    spy_unsafe$gc_ptr__builtins$u8 $v58;
    int32_t $v59;
    int32_t $v60;
    int32_t $v61;
    spy_unsafe$gc_ptr___str$StrObject $v62;
    spy_unsafe$gc_ptr__builtins$u8 $v63;
    #line SPY_LINE(307, 875)
    ll_orig = spy__str$StrObject$from_str$__bare__(self);
    ll_old = spy__str$StrObject$from_str$__bare__(old);
    ll_new = spy__str$StrObject$from_str$__bare__(new);
    orig_len = ll_orig.p->length;
    old_len = ll_old.p->length;
    new_len = ll_new.p->length;
    #line SPY_LINE(314, 882)
    if (old_len == 0){
        #line SPY_LINE(316, 884)
        result_len = orig_len + (orig_len + 1) * new_len;
        res = spy__str$StrObject$alloc$__bare__(result_len);
        res.p->hash = 0;
        pos = 0;
        $v0 = orig_len;
        #line SPY_LINE(320, 890)
        $v1 = spy__range$range$__new__$impl1($v0);
        #line SPY_LINE(320, 892)
        _$iter0 = spy__range$range$__fastiter__($v1);
        #line SPY_LINE(320, 894)
        while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
            #line SPY_LINE(320, 896)
            i = spy__range$range_iterator$__item__(_$iter0);
            #line SPY_LINE(320, 898)
            _$iter0 = spy__range$range_iterator$__next__(_$iter0);
            if (new_len > 0){
                #line SPY_LINE(323, 901)
                $v2 = res;
                #line SPY_LINE(323, 903)
                $v3 = $v2.p->utf8;
                #line SPY_LINE(323, 905)
                $v4 = pos;
                #line SPY_LINE(323, 907)
                $v5 = pos;
                #line SPY_LINE(323, 909)
                $v6 = new_len;
                #line SPY_LINE(323, 911)
                $v7 = ll_new;
                #line SPY_LINE(323, 913)
                $v8 = $v7.p->utf8;
                #line SPY_LINE(322, 915)
                spy_ptr_copy_slice($v3, $v4, $v5 + $v6, $v8, 0, new_len);
                #line SPY_LINE(325, 917)
                pos = pos + new_len;
            }
            #line SPY_LINE(326, 920)
            $v9 = res;
            #line SPY_LINE(326, 922)
            $v10 = $v9.p->utf8;
            #line SPY_LINE(326, 924)
            $v11 = pos;
            #line SPY_LINE(326, 926)
            $v12 = ll_orig;
            #line SPY_LINE(326, 928)
            $v13 = $v12.p->utf8;
            #line SPY_LINE(326, 930)
            $v14 = i;
            #line SPY_LINE(326, 932)
            $v15 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v13, $v14);
            #line SPY_LINE(326, 934)
            spy_unsafe$gc_ptr__builtins$u8$store($v10, $v11, $v15);
            pos = pos + 1;
        }
        #line SPY_LINE(328, 938)
        if (new_len > 0){
            $v16 = res;
            #line SPY_LINE(329, 941)
            $v17 = $v16.p->utf8;
            #line SPY_LINE(329, 943)
            $v18 = pos;
            #line SPY_LINE(329, 945)
            $v19 = pos;
            #line SPY_LINE(329, 947)
            $v20 = new_len;
            #line SPY_LINE(329, 949)
            $v21 = ll_new;
            #line SPY_LINE(329, 951)
            $v22 = $v21.p->utf8;
            #line SPY_LINE(329, 953)
            spy_ptr_copy_slice($v17, $v18, $v19 + $v20, $v22, 0, new_len);
        }
        #line SPY_LINE(330, 956)
        return spy__str$StrObject$to_str$__bare__(res);
    }
    #line SPY_LINE(333, 959)
    count = 0;
    i = 0;
    while (i <= orig_len - old_len) {
        #line SPY_LINE(337, 963)
        $v23 = ll_orig;
        #line SPY_LINE(337, 965)
        $v24 = $v23.p->utf8;
        #line SPY_LINE(337, 967)
        $v25 = i;
        #line SPY_LINE(337, 969)
        $v26 = i;
        #line SPY_LINE(337, 971)
        $v27 = old_len;
        #line SPY_LINE(337, 973)
        $v28 = ll_old;
        #line SPY_LINE(337, 975)
        $v29 = $v28.p->utf8;
        #line SPY_LINE(337, 977)
        $v30 = old_len;
        #line SPY_LINE(337, 979)
        $v31 = spy_ptr_cmp_slice($v24, $v25, $v26 + $v27, $v29, 0, $v30);
        #line SPY_LINE(336, 981)
        if ($v31 == 0){
            #line SPY_LINE(340, 983)
            count = count + 1;
            i = i + old_len;
        } else {
            i = i + 1;
        }
    }
    #line SPY_LINE(345, 990)
    if (count == 0){
        #line SPY_LINE(347, 992)
        res = spy__str$StrObject$alloc$__bare__(orig_len);
        res.p->hash = 0;
        if (orig_len > 0){
            $v32 = res;
            #line SPY_LINE(350, 997)
            $v33 = $v32.p->utf8;
            #line SPY_LINE(350, 999)
            $v34 = ll_orig;
            #line SPY_LINE(350, 1001)
            $v35 = $v34.p->utf8;
            #line SPY_LINE(350, 1003)
            spy_ptr_copy($v33, $v35, orig_len);
        }
        #line SPY_LINE(351, 1006)
        return spy__str$StrObject$to_str$__bare__(res);
    }
    #line SPY_LINE(354, 1009)
    result_len = orig_len + count * (new_len - old_len);
    res = spy__str$StrObject$alloc$__bare__(result_len);
    res.p->hash = 0;
    pos = 0;
    i = 0;
    while (i <= orig_len - old_len) {
        $v36 = ll_orig;
        #line SPY_LINE(360, 1017)
        $v37 = $v36.p->utf8;
        #line SPY_LINE(360, 1019)
        $v38 = i;
        #line SPY_LINE(360, 1021)
        $v39 = i;
        #line SPY_LINE(360, 1023)
        $v40 = old_len;
        #line SPY_LINE(360, 1025)
        $v41 = ll_old;
        #line SPY_LINE(360, 1027)
        $v42 = $v41.p->utf8;
        #line SPY_LINE(360, 1029)
        c = spy_ptr_cmp_slice($v37, $v38, $v39 + $v40, $v42, 0, old_len);
        if (c == 0){
            if (new_len > 0){
                #line SPY_LINE(364, 1033)
                $v43 = res;
                #line SPY_LINE(364, 1035)
                $v44 = $v43.p->utf8;
                #line SPY_LINE(364, 1037)
                $v45 = pos;
                #line SPY_LINE(364, 1039)
                $v46 = pos;
                #line SPY_LINE(364, 1041)
                $v47 = new_len;
                #line SPY_LINE(364, 1043)
                $v48 = ll_new;
                #line SPY_LINE(364, 1045)
                $v49 = $v48.p->utf8;
                #line SPY_LINE(363, 1047)
                spy_ptr_copy_slice($v44, $v45, $v46 + $v47, $v49, 0, new_len);
                #line SPY_LINE(366, 1049)
                pos = pos + new_len;
            }
            #line SPY_LINE(367, 1052)
            i = i + old_len;
        } else {
            $v50 = res;
            #line SPY_LINE(369, 1056)
            $v51 = $v50.p->utf8;
            #line SPY_LINE(369, 1058)
            $v52 = pos;
            #line SPY_LINE(369, 1060)
            $v53 = ll_orig;
            #line SPY_LINE(369, 1062)
            $v54 = $v53.p->utf8;
            #line SPY_LINE(369, 1064)
            $v55 = i;
            #line SPY_LINE(369, 1066)
            $v56 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v54, $v55);
            #line SPY_LINE(369, 1068)
            spy_unsafe$gc_ptr__builtins$u8$store($v51, $v52, $v56);
            pos = pos + 1;
            i = i + 1;
        }
    }
    #line SPY_LINE(373, 1074)
    remaining = orig_len - i;
    if (remaining > 0){
        #line SPY_LINE(376, 1077)
        $v57 = res;
        #line SPY_LINE(376, 1079)
        $v58 = $v57.p->utf8;
        #line SPY_LINE(376, 1081)
        $v59 = pos;
        #line SPY_LINE(376, 1083)
        $v60 = pos;
        #line SPY_LINE(376, 1085)
        $v61 = remaining;
        #line SPY_LINE(376, 1087)
        $v62 = ll_orig;
        #line SPY_LINE(376, 1089)
        $v63 = $v62.p->utf8;
        #line SPY_LINE(375, 1091)
        spy_ptr_copy_slice($v58, $v59, $v60 + $v61, $v63, i, i + remaining);
    }
    #line SPY_LINE(378, 1094)
    return spy__str$StrObject$to_str$__bare__(res);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(380, 1098)
spy_StrObject * spy__str$methods$upper(spy_StrObject * self) {
    spy_unsafe$gc_ptr___str$StrObject ll;
    spy_unsafe$gc_ptr___str$StrObject llnew;
    spy__range$range_iterator _$iter0;
    int32_t i;
    uint8_t ch;
    spy_unsafe$gc_ptr___str$StrObject $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___str$StrObject $v2;
    int32_t $v3;
    spy__range$range $v4;
    spy_unsafe$gc_ptr___str$StrObject $v5;
    spy_unsafe$gc_ptr__builtins$u8 $v6;
    spy_unsafe$gc_ptr___str$StrObject $v7;
    spy_unsafe$gc_ptr__builtins$u8 $v8;
    spy_unsafe$gc_ptr___str$StrObject $v9;
    spy_unsafe$gc_ptr__builtins$u8 $v10;
    #line SPY_LINE(382, 1116)
    ll = spy__str$StrObject$from_str$__bare__(self);
    $v0 = ll;
    #line SPY_LINE(383, 1119)
    $v1 = $v0.p->length;
    #line SPY_LINE(383, 1121)
    llnew = spy__str$StrObject$alloc$__bare__($v1);
    llnew.p->hash = 0;
    $v2 = ll;
    #line SPY_LINE(385, 1125)
    $v3 = $v2.p->length;
    #line SPY_LINE(385, 1127)
    $v4 = spy__range$range$__new__$impl1($v3);
    #line SPY_LINE(385, 1129)
    _$iter0 = spy__range$range$__fastiter__($v4);
    #line SPY_LINE(385, 1131)
    while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
        #line SPY_LINE(385, 1133)
        i = spy__range$range_iterator$__item__(_$iter0);
        #line SPY_LINE(385, 1135)
        _$iter0 = spy__range$range_iterator$__next__(_$iter0);
        $v5 = ll;
        #line SPY_LINE(386, 1138)
        $v6 = $v5.p->utf8;
        #line SPY_LINE(386, 1140)
        ch = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v6, i);
        if (97 <= ch && ch <= 122){
            $v7 = llnew;
            #line SPY_LINE(388, 1144)
            $v8 = $v7.p->utf8;
            #line SPY_LINE(388, 1146)
            spy_unsafe$gc_ptr__builtins$u8$store($v8, i, ch - 32);
        } else {
            $v9 = llnew;
            #line SPY_LINE(390, 1150)
            $v10 = $v9.p->utf8;
            #line SPY_LINE(390, 1152)
            spy_unsafe$gc_ptr__builtins$u8$store($v10, i, ch);
        }
    }
    #line SPY_LINE(391, 1156)
    return spy__str$StrObject$to_str$__bare__(llnew);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(404, 1160)
bool spy__str$methods$isspace(spy_StrObject * self) {
    spy_unsafe$gc_ptr___str$StrObject llself;
    spy__range$range_iterator _$iter0;
    int32_t i;
    uint8_t ch;
    spy_unsafe$gc_ptr___str$StrObject $v0;
    int32_t $v1;
    spy__range$range $v2;
    spy_unsafe$gc_ptr___str$StrObject $v3;
    spy_unsafe$gc_ptr__builtins$u8 $v4;
    bool $v5;
    #line SPY_LINE(409, 1172)
    if (spy__str$methods$__len__(self) == 0){
        #line SPY_LINE(409, 1174)
        return false;
    }
    #line SPY_LINE(410, 1177)
    llself = spy__str$StrObject$from_str$__bare__(self);
    $v0 = llself;
    #line SPY_LINE(411, 1180)
    $v1 = $v0.p->length;
    #line SPY_LINE(411, 1182)
    $v2 = spy__range$range$__new__$impl1($v1);
    #line SPY_LINE(411, 1184)
    _$iter0 = spy__range$range$__fastiter__($v2);
    #line SPY_LINE(411, 1186)
    while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
        #line SPY_LINE(411, 1188)
        i = spy__range$range_iterator$__item__(_$iter0);
        #line SPY_LINE(411, 1190)
        _$iter0 = spy__range$range_iterator$__next__(_$iter0);
        $v3 = llself;
        #line SPY_LINE(412, 1193)
        $v4 = $v3.p->utf8;
        #line SPY_LINE(412, 1195)
        ch = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v4, i);
        #line SPY_LINE(415, 1197)
        $v5 = 9 <= ch && ch <= 32;
        #line SPY_LINE(415, 1199)
        if (spy_operator$bool_not($v5) || ch == 133 || ch == 160){
            return false;
        }
    }
    #line SPY_LINE(418, 1204)
    return true;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 1208)
bool spy__str$methods$__eq__(spy__str$methods a, spy__str$methods b) {
    #line SPY_LINE(182, 1210)
    return true;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 1214)
bool spy__str$methods$__ne__(spy__str$methods a, spy__str$methods b) {
    #line SPY_LINE(182, 1216)
    return false;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(444, 1220)
bool spy__str$_ll_isspace(uint8_t ch) {
    #line SPY_LINE(452, 1222)
    return 9 <= ch && ch <= 32 || ch == 133 || ch == 160;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(454, 1226)
int32_t spy__str$_str_find(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end) {
    int32_t len_self;
    int32_t len_sub;
    spy_unsafe$gc_ptr___str$StrObject ll_self;
    spy_unsafe$gc_ptr___str$StrObject ll_sub;
    int32_t upper_bound;
    int32_t pos;
    int32_t i;
    bool matched;
    spy_unsafe$gc_ptr___str$StrObject $v0;
    spy_unsafe$gc_ptr__builtins$u8 $v1;
    int32_t $v2;
    int32_t $v3;
    uint8_t $v4;
    spy_unsafe$gc_ptr___str$StrObject $v5;
    spy_unsafe$gc_ptr__builtins$u8 $v6;
    int32_t $v7;
    uint8_t $v8;
    #line SPY_LINE(457, 1245)
    len_self = spy__str$methods$__len__(self);
    len_sub = spy__str$methods$__len__(sub);
    #line SPY_LINE(461, 1248)
    if (start < 0){
        start = start + len_self;
        if (start < 0){
            start = 0;
        }
    }
    #line SPY_LINE(466, 1255)
    if (end < 0){
        end = end + len_self;
        if (end < 0){
            end = 0;
        }
    }
    #line SPY_LINE(471, 1262)
    if (end > len_self){
        end = len_self;
    }
    if (start > end){
        return -1;
    }
    if (len_sub == 0){
        return start;
    }
    if (len_self == 0){
        return -1;
    }
    ll_self = spy__str$StrObject$from_str$__bare__(self);
    ll_sub = spy__str$StrObject$from_str$__bare__(sub);
    #line SPY_LINE(487, 1277)
    upper_bound = end - len_sub;
    pos = start;
    while (pos <= upper_bound) {
        #line SPY_LINE(491, 1281)
        i = 0;
        matched = true;
        while (i < len_sub) {
            $v0 = ll_self;
            #line SPY_LINE(494, 1286)
            $v1 = $v0.p->utf8;
            #line SPY_LINE(494, 1288)
            $v2 = pos;
            #line SPY_LINE(494, 1290)
            $v3 = i;
            #line SPY_LINE(494, 1292)
            $v4 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v1, $v2 + $v3);
            #line SPY_LINE(494, 1294)
            $v5 = ll_sub;
            #line SPY_LINE(494, 1296)
            $v6 = $v5.p->utf8;
            #line SPY_LINE(494, 1298)
            $v7 = i;
            #line SPY_LINE(494, 1300)
            $v8 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v6, $v7);
            #line SPY_LINE(494, 1302)
            if (spy_operator$bool_not($v4 == $v8)){
                matched = false;
                break;
            }
            #line SPY_LINE(497, 1307)
            i = i + 1;
        }
        #line SPY_LINE(498, 1310)
        if (matched){
            return pos;
        }
        #line SPY_LINE(500, 1314)
        pos = pos + 1;
    }
    #line SPY_LINE(501, 1317)
    return -1;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(503, 1321)
int32_t spy__str$_find_1(spy_StrObject * self, spy_StrObject * sub) {
    return spy__str$_str_find(self, sub, 0, spy__str$methods$__len__(self));
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(507, 1326)
int32_t spy__str$_find_2(spy_StrObject * self, spy_StrObject * sub, int32_t start) {
    return spy__str$_str_find(self, sub, start, spy__str$methods$__len__(self));
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(511, 1331)
int32_t spy__str$_find_3(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end) {
    return spy__str$_str_find(self, sub, start, end);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(515, 1336)
int32_t spy__str$_str_count(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end) {
    int32_t step;
    int32_t count;
    int32_t idx;
    #line SPY_LINE(523, 1341)
    step = spy__str$methods$__len__(sub);
    if (step == 0){
        step = 1;
    }
    #line SPY_LINE(526, 1346)
    count = 0;
    idx = spy__str$_str_find(self, sub, start, end);
    while (idx != -1) {
        count = count + 1;
        idx = spy__str$_str_find(self, sub, idx + step, end);
    }
    #line SPY_LINE(531, 1353)
    return count;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(534, 1357)
int32_t spy__str$_count_1(spy_StrObject * self, spy_StrObject * sub) {
    return spy__str$_str_count(self, sub, 0, spy__str$methods$__len__(self));
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(538, 1362)
int32_t spy__str$_count_2(spy_StrObject * self, spy_StrObject * sub, int32_t start) {
    return spy__str$_str_count(self, sub, start, spy__str$methods$__len__(self));
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(542, 1367)
int32_t spy__str$_count_3(spy_StrObject * self, spy_StrObject * sub, int32_t start, int32_t end) {
    return spy__str$_str_count(self, sub, start, end);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(546, 1372)
spy__list$list__builtins$str$_ListImpl spy__str$_split_sep(spy_StrObject * self, spy_StrObject * sep) {
    int32_t len_self;
    int32_t sep_len_check;
    spy_unsafe$gc_ptr___str$StrObject llself;
    spy_unsafe$gc_ptr___str$StrObject llsep;
    int32_t sep_len;
    spy__list$list__builtins$str$_ListImpl result;
    int32_t search_position;
    int32_t start_of_chunk;
    bool end_of_string;
    bool matched;
    spy__range$range_iterator _$iter0;
    int32_t i;
    int32_t new_len;
    spy_unsafe$gc_ptr___str$StrObject llnew;
    int32_t final_len;
    spy_unsafe$gc_ptr___str$StrObject final;
    spy__list$list__builtins$str$_ListImpl $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___str$StrObject $v2;
    int32_t $v3;
    int32_t $v4;
    spy__range$range $v5;
    int32_t $v6;
    int32_t $v7;
    spy_unsafe$gc_ptr___str$StrObject $v8;
    int32_t $v9;
    spy_unsafe$gc_ptr___str$StrObject $v10;
    spy_unsafe$gc_ptr__builtins$u8 $v11;
    int32_t $v12;
    int32_t $v13;
    uint8_t $v14;
    spy_unsafe$gc_ptr___str$StrObject $v15;
    spy_unsafe$gc_ptr__builtins$u8 $v16;
    int32_t $v17;
    uint8_t $v18;
    spy_unsafe$gc_ptr___str$StrObject $v19;
    spy_unsafe$gc_ptr__builtins$u8 $v20;
    int32_t $v21;
    spy_unsafe$gc_ptr___str$StrObject $v22;
    spy_unsafe$gc_ptr__builtins$u8 $v23;
    spy__list$list__builtins$str$_ListImpl $v24;
    spy_unsafe$gc_ptr___str$StrObject $v25;
    spy_StrObject * $v26;
    spy_unsafe$gc_ptr___str$StrObject $v27;
    spy_unsafe$gc_ptr__builtins$u8 $v28;
    int32_t $v29;
    spy_unsafe$gc_ptr___str$StrObject $v30;
    spy_unsafe$gc_ptr__builtins$u8 $v31;
    spy__list$list__builtins$str$_ListImpl $v32;
    spy_unsafe$gc_ptr___str$StrObject $v33;
    spy_StrObject * $v34;
    #line SPY_LINE(549, 1425)
    len_self = spy__str$methods$__len__(self);
    if (len_self == 0){
        $v0 = spy__list$list__builtins$str$new();
        #line SPY_LINE(551, 1429)
        return spy__list$list__builtins$str$_ListImpl$_push($v0, &SPY_g_str4 /* '' */);
        #line SPY_LINE(554, 1431)
        sep_len_check = spy__str$methods$__len__(sep);
        if (sep_len_check == 0){
            spy_operator$raise(&SPY_g_str5 /* 'ValueError' */, &SPY_g_str6 /* 'empty separator' */, &SPY_g_str7 /* '/home/antocun...' */, 556);
        }
    }
    #line SPY_LINE(561, 1437)
    llself = spy__str$StrObject$from_str$__bare__(self);
    llsep = spy__str$StrObject$from_str$__bare__(sep);
    sep_len = llsep.p->length;
    #line SPY_LINE(573, 1441)
    result = spy__list$list__builtins$str$new();
    #line SPY_LINE(576, 1443)
    search_position = 0;
    #line SPY_LINE(579, 1445)
    start_of_chunk = 0;
    #line SPY_LINE(581, 1447)
    while (true) {
        #line SPY_LINE(581, 1449)
        $v1 = search_position;
        #line SPY_LINE(581, 1451)
        $v2 = llself;
        #line SPY_LINE(581, 1453)
        $v3 = $v2.p->length;
        #line SPY_LINE(581, 1455)
        if (spy_operator$bool_not($v1 < $v3)){
            #line SPY_LINE(581, 1457)
            break;
        }
        #line SPY_LINE(582, 1460)
        end_of_string = false;
        matched = true;
        $v4 = sep_len;
        #line SPY_LINE(584, 1464)
        $v5 = spy__range$range$__new__$impl1($v4);
        #line SPY_LINE(584, 1466)
        _$iter0 = spy__range$range$__fastiter__($v5);
        #line SPY_LINE(584, 1468)
        while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
            #line SPY_LINE(584, 1470)
            i = spy__range$range_iterator$__item__(_$iter0);
            #line SPY_LINE(584, 1472)
            _$iter0 = spy__range$range_iterator$__next__(_$iter0);
            $v6 = search_position;
            #line SPY_LINE(585, 1475)
            $v7 = i;
            #line SPY_LINE(585, 1477)
            $v8 = llself;
            #line SPY_LINE(585, 1479)
            $v9 = $v8.p->length;
            #line SPY_LINE(585, 1481)
            if ($v6 + $v7 >= $v9){
                #line SPY_LINE(587, 1483)
                matched = false;
                end_of_string = true;
                break;
            }
            #line SPY_LINE(590, 1488)
            $v10 = llself;
            #line SPY_LINE(590, 1490)
            $v11 = $v10.p->utf8;
            #line SPY_LINE(590, 1492)
            $v12 = search_position;
            #line SPY_LINE(590, 1494)
            $v13 = i;
            #line SPY_LINE(590, 1496)
            $v14 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v11, $v12 + $v13);
            #line SPY_LINE(590, 1498)
            $v15 = llsep;
            #line SPY_LINE(590, 1500)
            $v16 = $v15.p->utf8;
            #line SPY_LINE(590, 1502)
            $v17 = i;
            #line SPY_LINE(590, 1504)
            $v18 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v16, $v17);
            #line SPY_LINE(590, 1506)
            if (spy_operator$bool_not($v14 == $v18)){
                matched = false;
                break;
            }
        }
        #line SPY_LINE(594, 1512)
        if (end_of_string){
            break;
        } else {
            #line SPY_LINE(596, 1516)
            if (matched){
                #line SPY_LINE(599, 1518)
                new_len = search_position - start_of_chunk;
                #line SPY_LINE(601, 1520)
                llnew = spy__str$StrObject$alloc$__bare__(new_len);
                $v19 = llnew;
                #line SPY_LINE(602, 1523)
                $v20 = $v19.p->utf8;
                #line SPY_LINE(602, 1525)
                $v21 = new_len;
                #line SPY_LINE(602, 1527)
                $v22 = llself;
                #line SPY_LINE(602, 1529)
                $v23 = $v22.p->utf8;
                #line SPY_LINE(602, 1531)
                spy_ptr_copy_slice($v20, 0, $v21, $v23, start_of_chunk, start_of_chunk + new_len);
                #line SPY_LINE(604, 1533)
                $v24 = result;
                #line SPY_LINE(604, 1535)
                $v25 = llnew;
                #line SPY_LINE(604, 1537)
                $v26 = spy__str$StrObject$to_str$__bare__($v25);
                #line SPY_LINE(604, 1539)
                spy__list$list__builtins$str$_ListImpl$append($v24, $v26);
                start_of_chunk = search_position + sep_len;
                search_position = search_position + sep_len;
            } else {
                search_position = search_position + 1;
            }
        }
    }
    #line SPY_LINE(611, 1548)
    if (start_of_chunk < len_self){
        #line SPY_LINE(614, 1550)
        final_len = len_self - start_of_chunk;
        final = spy__str$StrObject$alloc$__bare__(final_len);
        $v27 = final;
        #line SPY_LINE(616, 1554)
        $v28 = $v27.p->utf8;
        #line SPY_LINE(616, 1556)
        $v29 = final_len;
        #line SPY_LINE(616, 1558)
        $v30 = llself;
        #line SPY_LINE(616, 1560)
        $v31 = $v30.p->utf8;
        #line SPY_LINE(616, 1562)
        spy_ptr_copy_slice($v28, 0, $v29, $v31, start_of_chunk, len_self);
        $v32 = result;
        #line SPY_LINE(617, 1565)
        $v33 = final;
        #line SPY_LINE(617, 1567)
        $v34 = spy__str$StrObject$to_str$__bare__($v33);
        #line SPY_LINE(617, 1569)
        spy__list$list__builtins$str$_ListImpl$append($v32, $v34);
    } else {
        #line SPY_LINE(620, 1572)
        spy__list$list__builtins$str$_ListImpl$append(result, &SPY_g_str8 /* '' */);
    }
    return result;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(624, 1578)
spy__list$list__builtins$str$_ListImpl spy__str$_split_whitespace(spy_StrObject * self) {
    int32_t len_self;
    spy_unsafe$gc_ptr___str$StrObject llself;
    spy__list$list__builtins$str$_ListImpl result;
    int32_t lead_pointer;
    int32_t rear_pointer;
    int32_t llnew_len;
    spy_unsafe$gc_ptr___str$StrObject llnew;
    spy__list$list__builtins$str$_ListImpl $v0;
    spy_unsafe$gc_ptr___str$StrObject $v1;
    spy_unsafe$gc_ptr__builtins$u8 $v2;
    int32_t $v3;
    uint8_t $v4;
    bool $v5;
    bool $v6;
    spy_unsafe$gc_ptr___str$StrObject $v7;
    spy_unsafe$gc_ptr__builtins$u8 $v8;
    int32_t $v9;
    uint8_t $v10;
    bool $v11;
    bool $v12;
    bool $v13;
    spy_unsafe$gc_ptr___str$StrObject $v14;
    spy_unsafe$gc_ptr__builtins$u8 $v15;
    int32_t $v16;
    spy_unsafe$gc_ptr___str$StrObject $v17;
    spy_unsafe$gc_ptr__builtins$u8 $v18;
    spy__list$list__builtins$str$_ListImpl $v19;
    spy_unsafe$gc_ptr___str$StrObject $v20;
    spy_StrObject * $v21;
    #line SPY_LINE(627, 1609)
    len_self = spy__str$methods$__len__(self);
    if (len_self == 0){
        $v0 = spy__list$list__builtins$str$new();
        #line SPY_LINE(629, 1613)
        return spy__list$list__builtins$str$_ListImpl$_push($v0, &SPY_g_str9 /* '' */);
    }
    llself = spy__str$StrObject$from_str$__bare__(self);
    #line SPY_LINE(635, 1617)
    result = spy__list$list__builtins$str$new();
    #line SPY_LINE(638, 1619)
    lead_pointer = 0;
    rear_pointer = 0;
    #line SPY_LINE(641, 1622)
    while (true) {
        #line SPY_LINE(643, 1624)
        while (true) {
            #line SPY_LINE(643, 1626)
            $v6 = lead_pointer < len_self;
            #line SPY_LINE(643, 1628)
            if ($v6){
                #line SPY_LINE(643, 1630)
                $v1 = llself;
                #line SPY_LINE(643, 1632)
                $v2 = $v1.p->utf8;
                #line SPY_LINE(643, 1634)
                $v3 = lead_pointer;
                #line SPY_LINE(643, 1636)
                $v4 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v2, $v3);
                #line SPY_LINE(643, 1638)
                $v5 = spy__str$_ll_isspace($v4);
            } else {
                #line SPY_LINE(643, 1641)
                $v5 = $v6;
            }
            #line SPY_LINE(643, 1644)
            if (spy_operator$bool_not($v5)){
                #line SPY_LINE(643, 1646)
                break;
            }
            #line SPY_LINE(644, 1649)
            lead_pointer = lead_pointer + 1;
        }
        #line SPY_LINE(645, 1652)
        if (lead_pointer == len_self){
            #line SPY_LINE(645, 1654)
            break;
        }
        #line SPY_LINE(648, 1657)
        rear_pointer = lead_pointer;
        while (true) {
            #line SPY_LINE(649, 1660)
            $v13 = lead_pointer < len_self;
            #line SPY_LINE(649, 1662)
            if ($v13){
                #line SPY_LINE(649, 1664)
                $v7 = llself;
                #line SPY_LINE(649, 1666)
                $v8 = $v7.p->utf8;
                #line SPY_LINE(649, 1668)
                $v9 = lead_pointer;
                #line SPY_LINE(649, 1670)
                $v10 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v8, $v9);
                #line SPY_LINE(649, 1672)
                $v11 = spy__str$_ll_isspace($v10);
                #line SPY_LINE(649, 1674)
                $v12 = spy_operator$bool_not($v11);
            } else {
                #line SPY_LINE(649, 1677)
                $v12 = $v13;
            }
            #line SPY_LINE(649, 1680)
            if (spy_operator$bool_not($v12)){
                #line SPY_LINE(649, 1682)
                break;
            }
            #line SPY_LINE(650, 1685)
            lead_pointer = lead_pointer + 1;
        }
        #line SPY_LINE(653, 1688)
        llnew_len = lead_pointer - rear_pointer;
        llnew = spy__str$StrObject$alloc$__bare__(llnew_len);
        $v14 = llnew;
        #line SPY_LINE(655, 1692)
        $v15 = $v14.p->utf8;
        #line SPY_LINE(655, 1694)
        $v16 = llnew_len;
        #line SPY_LINE(655, 1696)
        $v17 = llself;
        #line SPY_LINE(655, 1698)
        $v18 = $v17.p->utf8;
        #line SPY_LINE(655, 1700)
        spy_ptr_copy_slice($v15, 0, $v16, $v18, rear_pointer, lead_pointer);
        $v19 = result;
        #line SPY_LINE(656, 1703)
        $v20 = llnew;
        #line SPY_LINE(656, 1705)
        $v21 = spy__str$StrObject$to_str$__bare__($v20);
        #line SPY_LINE(656, 1707)
        spy__list$list__builtins$str$_ListImpl$append($v19, $v21);
    }
    return result;
    abort(); /* reached the end of the function without a `return` */
}
