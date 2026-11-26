#include "_bytes.h"
#ifdef SPY_DEBUG_C
#    define SPY_LINE(SPY, C) C "/home/antocuni/pypy/misc/antocuni.github.io/blog/talk/2026/07/spy-europython/autorun/build/src/_bytes.c"
#else
#    define SPY_LINE(SPY, C) SPY "/home/antocuni/anaconda/spy/stdlib/_bytes.spy"
#endif

// constants and globals
static spy_StrObject SPY_g_str0 = SPY_STR_LITERAL(5, "utf-8");
static spy_StrObject SPY_g_str1 = SPY_STR_LITERAL(10, "ValueError");
static spy_StrObject SPY_g_str2 = SPY_STR_LITERAL(34, "only 'utf-8' encoding is supported");
static spy_StrObject SPY_g_str3 = SPY_STR_LITERAL(43, "/home/antocuni/anaconda/spy/stdlib/_str.spy");

// content of the module

#line SPY_LINE(35, 14)
spy_unsafe$gc_ptr___bytes$BytesObject spy__bytes$BytesObject$alloc$__bare__(int32_t n) {
    return spy_unsafe$_alloc_BytesObject$impl(n);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(39, 19)
spy_unsafe$gc_ptr___bytes$BytesObject spy__bytes$BytesObject$from_bytes$__bare__(spy_BytesObject * b) {
    return spy_unsafe$_bytes_to_BytesObject$impl(b);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(43, 24)
spy_BytesObject * spy__bytes$BytesObject$to_bytes$__bare__(spy_unsafe$gc_ptr___bytes$BytesObject ll) {
    return spy_unsafe$_BytesObject_to_bytes$impl(ll);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 29)
bool spy__bytes$BytesObject$__eq__(spy__bytes$BytesObject a, spy__bytes$BytesObject b) {
    spy__bytes$BytesObject $v0;
    int32_t $v1;
    spy__bytes$BytesObject $v2;
    int32_t $v3;
    spy__bytes$BytesObject $v4;
    int32_t $v5;
    spy__bytes$BytesObject $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__bytes$BytesObject $v10;
    spy_unsafe$gc_ptr__builtins$u8 $v11;
    spy__bytes$BytesObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    bool $v14;
    #line SPY_LINE(30, 46)
    $v0 = a;
    #line SPY_LINE(30, 48)
    $v1 = $v0.length;
    #line SPY_LINE(30, 50)
    $v2 = b;
    #line SPY_LINE(30, 52)
    $v3 = $v2.length;
    #line SPY_LINE(188, 54)
    $v9 = $v1 == $v3;
    #line SPY_LINE(31, 56)
    if ($v9){
        #line SPY_LINE(31, 58)
        $v4 = a;
        #line SPY_LINE(31, 60)
        $v5 = $v4.hash;
        #line SPY_LINE(31, 62)
        $v6 = b;
        #line SPY_LINE(31, 64)
        $v7 = $v6.hash;
        #line SPY_LINE(31, 66)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(31, 69)
        $v8 = $v9;
    }
    #line SPY_LINE(32, 72)
    if ($v8){
        #line SPY_LINE(32, 74)
        $v10 = a;
        #line SPY_LINE(32, 76)
        $v11 = $v10.data;
        #line SPY_LINE(32, 78)
        $v12 = b;
        #line SPY_LINE(32, 80)
        $v13 = $v12.data;
        #line SPY_LINE(32, 82)
        $v14 = spy_unsafe$gc_ptr__builtins$u8$__eq__($v11, $v13);
    } else {
        #line SPY_LINE(32, 85)
        $v14 = $v8;
    }
    #line SPY_LINE(182, 88)
    return $v14;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 92)
bool spy__bytes$BytesObject$__ne__(spy__bytes$BytesObject a, spy__bytes$BytesObject b) {
    spy__bytes$BytesObject $v0;
    int32_t $v1;
    spy__bytes$BytesObject $v2;
    int32_t $v3;
    spy__bytes$BytesObject $v4;
    int32_t $v5;
    spy__bytes$BytesObject $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__bytes$BytesObject $v10;
    spy_unsafe$gc_ptr__builtins$u8 $v11;
    spy__bytes$BytesObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    bool $v14;
    bool $v15;
    #line SPY_LINE(30, 110)
    $v0 = a;
    #line SPY_LINE(30, 112)
    $v1 = $v0.length;
    #line SPY_LINE(30, 114)
    $v2 = b;
    #line SPY_LINE(30, 116)
    $v3 = $v2.length;
    #line SPY_LINE(188, 118)
    $v9 = $v1 == $v3;
    #line SPY_LINE(31, 120)
    if ($v9){
        #line SPY_LINE(31, 122)
        $v4 = a;
        #line SPY_LINE(31, 124)
        $v5 = $v4.hash;
        #line SPY_LINE(31, 126)
        $v6 = b;
        #line SPY_LINE(31, 128)
        $v7 = $v6.hash;
        #line SPY_LINE(31, 130)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(31, 133)
        $v8 = $v9;
    }
    #line SPY_LINE(32, 136)
    if ($v8){
        #line SPY_LINE(32, 138)
        $v10 = a;
        #line SPY_LINE(32, 140)
        $v11 = $v10.data;
        #line SPY_LINE(32, 142)
        $v12 = b;
        #line SPY_LINE(32, 144)
        $v13 = $v12.data;
        #line SPY_LINE(32, 146)
        $v14 = spy_unsafe$gc_ptr__builtins$u8$__eq__($v11, $v13);
    } else {
        #line SPY_LINE(32, 149)
        $v14 = $v8;
    }
    #line SPY_LINE(32, 152)
    $v15 = $v14;
    #line SPY_LINE(182, 154)
    return spy_operator$bool_not($v15);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(52, 158)
int32_t spy__bytes$methods$__len__(spy_BytesObject * self) {
    spy_unsafe$gc_ptr___bytes$BytesObject ll;
    #line SPY_LINE(53, 161)
    ll = spy__bytes$BytesObject$from_bytes$__bare__(self);
    return ll.p->length;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(56, 166)
uint8_t spy__bytes$methods$__getitem__(spy_BytesObject * self, int32_t i) {
    spy_unsafe$gc_ptr___bytes$BytesObject ll;
    int32_t n;
    spy_unsafe$gc_ptr___bytes$BytesObject $v0;
    spy_unsafe$gc_ptr__builtins$u8 $v1;
    #line SPY_LINE(57, 172)
    ll = spy__bytes$BytesObject$from_bytes$__bare__(self);
    n = ll.p->length;
    if (i < 0){
        i = i + n;
    }
    $v0 = ll;
    #line SPY_LINE(62, 179)
    $v1 = $v0.p->data;
    #line SPY_LINE(62, 181)
    return spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v1, i);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(64, 185)
bool spy__bytes$methods$__eq__(spy_BytesObject * self, spy_BytesObject * other) {
    spy_unsafe$gc_ptr___bytes$BytesObject a;
    spy_unsafe$gc_ptr___bytes$BytesObject b;
    spy_unsafe$gc_ptr___bytes$BytesObject $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___bytes$BytesObject $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___bytes$BytesObject $v4;
    spy_unsafe$gc_ptr__builtins$u8 $v5;
    spy_unsafe$gc_ptr___bytes$BytesObject $v6;
    spy_unsafe$gc_ptr__builtins$u8 $v7;
    spy_unsafe$gc_ptr___bytes$BytesObject $v8;
    int32_t $v9;
    int32_t $v10;
    #line SPY_LINE(65, 200)
    a = spy__bytes$BytesObject$from_bytes$__bare__(self);
    b = spy__bytes$BytesObject$from_bytes$__bare__(other);
    $v0 = a;
    #line SPY_LINE(67, 204)
    $v1 = $v0.p->length;
    #line SPY_LINE(67, 206)
    $v2 = b;
    #line SPY_LINE(67, 208)
    $v3 = $v2.p->length;
    #line SPY_LINE(67, 210)
    if ($v1 != $v3){
        return false;
    }
    #line SPY_LINE(69, 214)
    $v4 = a;
    #line SPY_LINE(69, 216)
    $v5 = $v4.p->data;
    #line SPY_LINE(69, 218)
    $v6 = b;
    #line SPY_LINE(69, 220)
    $v7 = $v6.p->data;
    #line SPY_LINE(69, 222)
    $v8 = a;
    #line SPY_LINE(69, 224)
    $v9 = $v8.p->length;
    #line SPY_LINE(69, 226)
    $v10 = spy_ptr_cmp($v5, $v7, $v9);
    #line SPY_LINE(69, 228)
    return $v10 == 0;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(71, 232)
bool spy__bytes$methods$__ne__(spy_BytesObject * self, spy_BytesObject * other) {
    spy_BytesObject * $v0;
    spy_BytesObject * $v1;
    bool $v2;
    #line SPY_LINE(72, 237)
    $v0 = self;
    #line SPY_LINE(72, 239)
    $v1 = other;
    #line SPY_LINE(72, 241)
    $v2 = spy__bytes$methods$__eq__($v0, $v1);
    #line SPY_LINE(72, 243)
    return spy_operator$bool_not($v2);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(74, 247)
spy_BytesObject * spy__bytes$methods$__add__(spy_BytesObject * self, spy_BytesObject * other) {
    spy_unsafe$gc_ptr___bytes$BytesObject a;
    spy_unsafe$gc_ptr___bytes$BytesObject b;
    spy_unsafe$gc_ptr___bytes$BytesObject out;
    spy_unsafe$gc_ptr___bytes$BytesObject $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___bytes$BytesObject $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___bytes$BytesObject $v4;
    spy_unsafe$gc_ptr__builtins$u8 $v5;
    spy_unsafe$gc_ptr___bytes$BytesObject $v6;
    int32_t $v7;
    spy_unsafe$gc_ptr___bytes$BytesObject $v8;
    spy_unsafe$gc_ptr__builtins$u8 $v9;
    spy_unsafe$gc_ptr___bytes$BytesObject $v10;
    int32_t $v11;
    spy_unsafe$gc_ptr___bytes$BytesObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    spy_unsafe$gc_ptr___bytes$BytesObject $v14;
    int32_t $v15;
    spy_unsafe$gc_ptr___bytes$BytesObject $v16;
    int32_t $v17;
    spy_unsafe$gc_ptr___bytes$BytesObject $v18;
    int32_t $v19;
    spy_unsafe$gc_ptr___bytes$BytesObject $v20;
    spy_unsafe$gc_ptr__builtins$u8 $v21;
    spy_unsafe$gc_ptr___bytes$BytesObject $v22;
    int32_t $v23;
    #line SPY_LINE(75, 276)
    a = spy__bytes$BytesObject$from_bytes$__bare__(self);
    b = spy__bytes$BytesObject$from_bytes$__bare__(other);
    $v0 = a;
    #line SPY_LINE(77, 280)
    $v1 = $v0.p->length;
    #line SPY_LINE(77, 282)
    $v2 = b;
    #line SPY_LINE(77, 284)
    $v3 = $v2.p->length;
    #line SPY_LINE(77, 286)
    out = spy__bytes$BytesObject$alloc$__bare__($v1 + $v3);
    out.p->hash = 0;
    $v4 = out;
    #line SPY_LINE(79, 290)
    $v5 = $v4.p->data;
    #line SPY_LINE(79, 292)
    $v6 = a;
    #line SPY_LINE(79, 294)
    $v7 = $v6.p->length;
    #line SPY_LINE(79, 296)
    $v8 = a;
    #line SPY_LINE(79, 298)
    $v9 = $v8.p->data;
    #line SPY_LINE(79, 300)
    $v10 = a;
    #line SPY_LINE(79, 302)
    $v11 = $v10.p->length;
    #line SPY_LINE(79, 304)
    spy_ptr_copy_slice($v5, 0, $v7, $v9, 0, $v11);
    $v12 = out;
    #line SPY_LINE(80, 307)
    $v13 = $v12.p->data;
    #line SPY_LINE(80, 309)
    $v14 = a;
    #line SPY_LINE(80, 311)
    $v15 = $v14.p->length;
    #line SPY_LINE(80, 313)
    $v16 = a;
    #line SPY_LINE(80, 315)
    $v17 = $v16.p->length;
    #line SPY_LINE(80, 317)
    $v18 = b;
    #line SPY_LINE(80, 319)
    $v19 = $v18.p->length;
    #line SPY_LINE(80, 321)
    $v20 = b;
    #line SPY_LINE(80, 323)
    $v21 = $v20.p->data;
    #line SPY_LINE(80, 325)
    $v22 = b;
    #line SPY_LINE(80, 327)
    $v23 = $v22.p->length;
    #line SPY_LINE(80, 329)
    spy_ptr_copy_slice($v13, $v15, $v17 + $v19, $v21, 0, $v23);
    return spy__bytes$BytesObject$to_bytes$__bare__(out);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(83, 334)
spy_BytesObject * spy__bytes$methods$__mul__(spy_BytesObject * self, int32_t n) {
    spy_unsafe$gc_ptr___bytes$BytesObject ll;
    spy_unsafe$gc_ptr___bytes$BytesObject out;
    int32_t l;
    spy__range$range_iterator _$iter0;
    int32_t i;
    spy_unsafe$gc_ptr___bytes$BytesObject $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___bytes$BytesObject $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___bytes$BytesObject $v4;
    spy_unsafe$gc_ptr__builtins$u8 $v5;
    spy_unsafe$gc_ptr___bytes$BytesObject $v6;
    spy_unsafe$gc_ptr__builtins$u8 $v7;
    uint8_t $v8;
    int32_t $v9;
    spy__range$range $v10;
    spy_unsafe$gc_ptr___bytes$BytesObject $v11;
    spy_unsafe$gc_ptr__builtins$u8 $v12;
    int32_t $v13;
    int32_t $v14;
    int32_t $v15;
    int32_t $v16;
    spy_unsafe$gc_ptr___bytes$BytesObject $v17;
    spy_unsafe$gc_ptr__builtins$u8 $v18;
    #line SPY_LINE(84, 360)
    ll = spy__bytes$BytesObject$from_bytes$__bare__(self);
    $v0 = ll;
    #line SPY_LINE(85, 363)
    $v1 = $v0.p->length;
    #line SPY_LINE(85, 365)
    out = spy__bytes$BytesObject$alloc$__bare__($v1 * n);
    out.p->hash = 0;
    $v2 = ll;
    #line SPY_LINE(87, 369)
    $v3 = $v2.p->length;
    #line SPY_LINE(87, 371)
    if ($v3 == 1){
        $v4 = out;
        #line SPY_LINE(88, 374)
        $v5 = $v4.p->data;
        #line SPY_LINE(88, 376)
        $v6 = ll;
        #line SPY_LINE(88, 378)
        $v7 = $v6.p->data;
        #line SPY_LINE(88, 380)
        $v8 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v7, 0);
        #line SPY_LINE(88, 382)
        spy_ptr_setbytes($v5, $v8, n);
    } else {
        l = ll.p->length;
        $v9 = n;
        #line SPY_LINE(91, 387)
        $v10 = spy__range$range$__new__$impl1($v9);
        #line SPY_LINE(91, 389)
        _$iter0 = spy__range$range$__fastiter__($v10);
        #line SPY_LINE(91, 391)
        while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
            #line SPY_LINE(91, 393)
            i = spy__range$range_iterator$__item__(_$iter0);
            #line SPY_LINE(91, 395)
            _$iter0 = spy__range$range_iterator$__next__(_$iter0);
            $v11 = out;
            #line SPY_LINE(92, 398)
            $v12 = $v11.p->data;
            #line SPY_LINE(92, 400)
            $v13 = i;
            #line SPY_LINE(92, 402)
            $v14 = l;
            #line SPY_LINE(92, 404)
            $v15 = i;
            #line SPY_LINE(92, 406)
            $v16 = l;
            #line SPY_LINE(92, 408)
            $v17 = ll;
            #line SPY_LINE(92, 410)
            $v18 = $v17.p->data;
            #line SPY_LINE(92, 412)
            spy_ptr_copy_slice($v12, $v13 * $v14, ($v15 + 1) * $v16, $v18, 0, l);
        }
    }
    #line SPY_LINE(93, 416)
    return spy__bytes$BytesObject$to_bytes$__bare__(out);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(99, 420)
spy_StrObject * spy__bytes$methods$decode(spy_BytesObject * self, spy_StrObject * encoding) {
    spy_unsafe$gc_ptr___bytes$BytesObject ll;
    spy_unsafe$gc_ptr___str$StrObject out;
    spy_unsafe$gc_ptr___bytes$BytesObject $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___bytes$BytesObject $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___str$StrObject $v4;
    spy_unsafe$gc_ptr__builtins$u8 $v5;
    spy_unsafe$gc_ptr___bytes$BytesObject $v6;
    spy_unsafe$gc_ptr__builtins$u8 $v7;
    spy_unsafe$gc_ptr___bytes$BytesObject $v8;
    int32_t $v9;
    #line SPY_LINE(100, 434)
    if (spy_operator$str_ne(encoding, &SPY_g_str0 /* 'utf-8' */)){
        spy_operator$raise(&SPY_g_str1 /* 'ValueError' */, &SPY_g_str2 /* "only 'utf-8' ..." */, &SPY_g_str3 /* '/home/antocun...' */, 181);
    }
    #line SPY_LINE(102, 438)
    ll = spy__bytes$BytesObject$from_bytes$__bare__(self);
    $v0 = ll;
    #line SPY_LINE(103, 441)
    $v1 = $v0.p->length;
    #line SPY_LINE(103, 443)
    out = spy__str$StrObject$alloc$__bare__($v1);
    out.p->hash = 0;
    $v2 = ll;
    #line SPY_LINE(105, 447)
    $v3 = $v2.p->length;
    #line SPY_LINE(105, 449)
    if ($v3 > 0){
        $v4 = out;
        #line SPY_LINE(106, 452)
        $v5 = $v4.p->utf8;
        #line SPY_LINE(106, 454)
        $v6 = ll;
        #line SPY_LINE(106, 456)
        $v7 = $v6.p->data;
        #line SPY_LINE(106, 458)
        $v8 = ll;
        #line SPY_LINE(106, 460)
        $v9 = $v8.p->length;
        #line SPY_LINE(106, 462)
        spy_ptr_copy($v5, $v7, $v9);
    }
    #line SPY_LINE(107, 465)
    return spy__str$StrObject$to_str$__bare__(out);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(109, 469)
spy_StrObject * spy__bytes$methods$__repr__(spy_BytesObject * self) {
    spy_unsafe$gc_ptr___bytes$BytesObject ll;
    int32_t out_len;
    spy__range$range_iterator _$iter0;
    int32_t i;
    uint8_t c;
    spy_unsafe$gc_ptr___str$StrObject out;
    int32_t j;
    spy__range$range_iterator _$iter1;
    int32_t k;
    uint8_t c2;
    int32_t hi;
    int32_t lo;
    spy_unsafe$gc_ptr___bytes$BytesObject $v0;
    int32_t $v1;
    spy__range$range $v2;
    spy_unsafe$gc_ptr___bytes$BytesObject $v3;
    spy_unsafe$gc_ptr__builtins$u8 $v4;
    spy_unsafe$gc_ptr___str$StrObject $v5;
    spy_unsafe$gc_ptr__builtins$u8 $v6;
    spy_unsafe$gc_ptr___str$StrObject $v7;
    spy_unsafe$gc_ptr__builtins$u8 $v8;
    spy_unsafe$gc_ptr___bytes$BytesObject $v9;
    int32_t $v10;
    spy__range$range $v11;
    spy_unsafe$gc_ptr___bytes$BytesObject $v12;
    spy_unsafe$gc_ptr__builtins$u8 $v13;
    spy_unsafe$gc_ptr___str$StrObject $v14;
    spy_unsafe$gc_ptr__builtins$u8 $v15;
    spy_unsafe$gc_ptr___str$StrObject $v16;
    spy_unsafe$gc_ptr__builtins$u8 $v17;
    spy_unsafe$gc_ptr___str$StrObject $v18;
    spy_unsafe$gc_ptr__builtins$u8 $v19;
    spy_unsafe$gc_ptr___str$StrObject $v20;
    spy_unsafe$gc_ptr__builtins$u8 $v21;
    spy_unsafe$gc_ptr___str$StrObject $v22;
    spy_unsafe$gc_ptr__builtins$u8 $v23;
    spy_unsafe$gc_ptr___str$StrObject $v24;
    spy_unsafe$gc_ptr__builtins$u8 $v25;
    spy_unsafe$gc_ptr___str$StrObject $v26;
    spy_unsafe$gc_ptr__builtins$u8 $v27;
    spy_unsafe$gc_ptr___str$StrObject $v28;
    spy_unsafe$gc_ptr__builtins$u8 $v29;
    spy_unsafe$gc_ptr___str$StrObject $v30;
    spy_unsafe$gc_ptr__builtins$u8 $v31;
    spy_unsafe$gc_ptr___str$StrObject $v32;
    spy_unsafe$gc_ptr__builtins$u8 $v33;
    spy_unsafe$gc_ptr___str$StrObject $v34;
    spy_unsafe$gc_ptr__builtins$u8 $v35;
    spy_unsafe$gc_ptr___str$StrObject $v36;
    spy_unsafe$gc_ptr__builtins$u8 $v37;
    spy_unsafe$gc_ptr___str$StrObject $v38;
    spy_unsafe$gc_ptr__builtins$u8 $v39;
    spy_unsafe$gc_ptr___str$StrObject $v40;
    spy_unsafe$gc_ptr__builtins$u8 $v41;
    spy_unsafe$gc_ptr___str$StrObject $v42;
    spy_unsafe$gc_ptr__builtins$u8 $v43;
    spy_unsafe$gc_ptr___str$StrObject $v44;
    spy_unsafe$gc_ptr__builtins$u8 $v45;
    spy_unsafe$gc_ptr___str$StrObject $v46;
    spy_unsafe$gc_ptr__builtins$u8 $v47;
    spy_unsafe$gc_ptr___str$StrObject $v48;
    spy_unsafe$gc_ptr__builtins$u8 $v49;
    #line SPY_LINE(110, 533)
    ll = spy__bytes$BytesObject$from_bytes$__bare__(self);
    #line SPY_LINE(112, 535)
    out_len = 3;
    $v0 = ll;
    #line SPY_LINE(113, 538)
    $v1 = $v0.p->length;
    #line SPY_LINE(113, 540)
    $v2 = spy__range$range$__new__$impl1($v1);
    #line SPY_LINE(113, 542)
    _$iter0 = spy__range$range$__fastiter__($v2);
    #line SPY_LINE(113, 544)
    while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
        #line SPY_LINE(113, 546)
        i = spy__range$range_iterator$__item__(_$iter0);
        #line SPY_LINE(113, 548)
        _$iter0 = spy__range$range_iterator$__next__(_$iter0);
        $v3 = ll;
        #line SPY_LINE(114, 551)
        $v4 = $v3.p->data;
        #line SPY_LINE(114, 553)
        c = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v4, i);
        if (c == 92 || c == 39){
            out_len = out_len + 2;
        } else {
            #line SPY_LINE(117, 558)
            if (c == 10 || c == 13 || c == 9){
                out_len = out_len + 2;
            } else {
                #line SPY_LINE(119, 562)
                if (c < 32 || c > 126){
                    out_len = out_len + 4;
                } else {
                    out_len = out_len + 1;
                }
            }
        }
    }
    #line SPY_LINE(124, 571)
    out = spy__str$StrObject$alloc$__bare__(out_len);
    out.p->hash = 0;
    j = 0;
    $v5 = out;
    #line SPY_LINE(127, 576)
    $v6 = $v5.p->utf8;
    #line SPY_LINE(127, 578)
    spy_unsafe$gc_ptr__builtins$u8$store($v6, j, 98);
    j = j + 1;
    $v7 = out;
    #line SPY_LINE(129, 582)
    $v8 = $v7.p->utf8;
    #line SPY_LINE(129, 584)
    spy_unsafe$gc_ptr__builtins$u8$store($v8, j, 39);
    j = j + 1;
    $v9 = ll;
    #line SPY_LINE(131, 588)
    $v10 = $v9.p->length;
    #line SPY_LINE(131, 590)
    $v11 = spy__range$range$__new__$impl1($v10);
    #line SPY_LINE(131, 592)
    _$iter1 = spy__range$range$__fastiter__($v11);
    #line SPY_LINE(131, 594)
    while (spy__range$range_iterator$__continue_iteration__(_$iter1)) {
        #line SPY_LINE(131, 596)
        k = spy__range$range_iterator$__item__(_$iter1);
        #line SPY_LINE(131, 598)
        _$iter1 = spy__range$range_iterator$__next__(_$iter1);
        $v12 = ll;
        #line SPY_LINE(132, 601)
        $v13 = $v12.p->data;
        #line SPY_LINE(132, 603)
        c2 = spy_unsafe$gc_ptr__builtins$u8$getitem_byval($v13, k);
        if (c2 == 92){
            $v14 = out;
            #line SPY_LINE(134, 607)
            $v15 = $v14.p->utf8;
            #line SPY_LINE(134, 609)
            spy_unsafe$gc_ptr__builtins$u8$store($v15, j, 92);
            j = j + 1;
            $v16 = out;
            #line SPY_LINE(136, 613)
            $v17 = $v16.p->utf8;
            #line SPY_LINE(136, 615)
            spy_unsafe$gc_ptr__builtins$u8$store($v17, j, 92);
            j = j + 1;
        } else {
            #line SPY_LINE(138, 619)
            if (c2 == 39){
                $v18 = out;
                #line SPY_LINE(139, 622)
                $v19 = $v18.p->utf8;
                #line SPY_LINE(139, 624)
                spy_unsafe$gc_ptr__builtins$u8$store($v19, j, 92);
                j = j + 1;
                $v20 = out;
                #line SPY_LINE(141, 628)
                $v21 = $v20.p->utf8;
                #line SPY_LINE(141, 630)
                spy_unsafe$gc_ptr__builtins$u8$store($v21, j, 39);
                j = j + 1;
            } else {
                #line SPY_LINE(143, 634)
                if (c2 == 10){
                    $v22 = out;
                    #line SPY_LINE(144, 637)
                    $v23 = $v22.p->utf8;
                    #line SPY_LINE(144, 639)
                    spy_unsafe$gc_ptr__builtins$u8$store($v23, j, 92);
                    j = j + 1;
                    $v24 = out;
                    #line SPY_LINE(146, 643)
                    $v25 = $v24.p->utf8;
                    #line SPY_LINE(146, 645)
                    spy_unsafe$gc_ptr__builtins$u8$store($v25, j, 110);
                    j = j + 1;
                } else {
                    #line SPY_LINE(148, 649)
                    if (c2 == 13){
                        $v26 = out;
                        #line SPY_LINE(149, 652)
                        $v27 = $v26.p->utf8;
                        #line SPY_LINE(149, 654)
                        spy_unsafe$gc_ptr__builtins$u8$store($v27, j, 92);
                        j = j + 1;
                        $v28 = out;
                        #line SPY_LINE(151, 658)
                        $v29 = $v28.p->utf8;
                        #line SPY_LINE(151, 660)
                        spy_unsafe$gc_ptr__builtins$u8$store($v29, j, 114);
                        j = j + 1;
                    } else {
                        #line SPY_LINE(153, 664)
                        if (c2 == 9){
                            $v30 = out;
                            #line SPY_LINE(154, 667)
                            $v31 = $v30.p->utf8;
                            #line SPY_LINE(154, 669)
                            spy_unsafe$gc_ptr__builtins$u8$store($v31, j, 92);
                            j = j + 1;
                            $v32 = out;
                            #line SPY_LINE(156, 673)
                            $v33 = $v32.p->utf8;
                            #line SPY_LINE(156, 675)
                            spy_unsafe$gc_ptr__builtins$u8$store($v33, j, 116);
                            j = j + 1;
                        } else {
                            #line SPY_LINE(158, 679)
                            if (c2 < 32 || c2 > 126){
                                #line SPY_LINE(160, 681)
                                $v34 = out;
                                #line SPY_LINE(160, 683)
                                $v35 = $v34.p->utf8;
                                #line SPY_LINE(160, 685)
                                spy_unsafe$gc_ptr__builtins$u8$store($v35, j, 92);
                                j = j + 1;
                                $v36 = out;
                                #line SPY_LINE(162, 689)
                                $v37 = $v36.p->utf8;
                                #line SPY_LINE(162, 691)
                                spy_unsafe$gc_ptr__builtins$u8$store($v37, j, 120);
                                j = j + 1;
                                hi = spy_operator$u8_to_i32(c2) >> 4;
                                lo = spy_operator$u8_to_i32(c2) & 15;
                                if (hi < 10){
                                    $v38 = out;
                                    #line SPY_LINE(167, 698)
                                    $v39 = $v38.p->utf8;
                                    #line SPY_LINE(167, 700)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v39, j, spy_operator$i32_to_u8(hi) + 48);
                                } else {
                                    $v40 = out;
                                    #line SPY_LINE(169, 704)
                                    $v41 = $v40.p->utf8;
                                    #line SPY_LINE(169, 706)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v41, j, spy_operator$i32_to_u8(hi - 10) + 97);
                                }
                                #line SPY_LINE(170, 709)
                                j = j + 1;
                                if (lo < 10){
                                    $v42 = out;
                                    #line SPY_LINE(172, 713)
                                    $v43 = $v42.p->utf8;
                                    #line SPY_LINE(172, 715)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v43, j, spy_operator$i32_to_u8(lo) + 48);
                                } else {
                                    $v44 = out;
                                    #line SPY_LINE(174, 719)
                                    $v45 = $v44.p->utf8;
                                    #line SPY_LINE(174, 721)
                                    spy_unsafe$gc_ptr__builtins$u8$store($v45, j, spy_operator$i32_to_u8(lo - 10) + 97);
                                }
                                #line SPY_LINE(175, 724)
                                j = j + 1;
                            } else {
                                $v46 = out;
                                #line SPY_LINE(177, 728)
                                $v47 = $v46.p->utf8;
                                #line SPY_LINE(177, 730)
                                spy_unsafe$gc_ptr__builtins$u8$store($v47, j, c2);
                                j = j + 1;
                            }
                        }
                    }
                }
            }
        }
    }
    #line SPY_LINE(179, 740)
    $v48 = out;
    #line SPY_LINE(179, 742)
    $v49 = $v48.p->utf8;
    #line SPY_LINE(179, 744)
    spy_unsafe$gc_ptr__builtins$u8$store($v49, j, 39);
    return spy__str$StrObject$to_str$__bare__(out);
    abort(); /* reached the end of the function without a `return` */
}
