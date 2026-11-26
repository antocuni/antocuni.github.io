#include "_list.h"
#ifdef SPY_DEBUG_C
#    define SPY_LINE(SPY, C) C "/home/antocuni/pypy/misc/antocuni.github.io/blog/talk/2026/07/spy-europython/autorun/build/src/_list.c"
#else
#    define SPY_LINE(SPY, C) SPY "/home/antocuni/anaconda/spy/stdlib/_list.spy"
#endif

// constants and globals
static spy_StrObject SPY_g_str0 = SPY_STR_LITERAL(10, "ValueError");
static spy_StrObject SPY_g_str1 = SPY_STR_LITERAL(25, "slice step cannot be zero");
static spy_StrObject SPY_g_str2 = SPY_STR_LITERAL(45, "/home/antocuni/anaconda/spy/stdlib/_slice.spy");
static spy_StrObject SPY_g_str3 = SPY_STR_LITERAL(10, "IndexError");
static spy_StrObject SPY_g_str4 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str5 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str6 = SPY_STR_LITERAL(10, "IndexError");
static spy_StrObject SPY_g_str7 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str8 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str9 = SPY_STR_LITERAL(10, "IndexError");
static spy_StrObject SPY_g_str10 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str11 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str12 = SPY_STR_LITERAL(10, "IndexError");
static spy_StrObject SPY_g_str13 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str14 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str15 = SPY_STR_LITERAL(10, "ValueError");
static spy_StrObject SPY_g_str16 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str17 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str18 = SPY_STR_LITERAL(10, "IndexError");
static spy_StrObject SPY_g_str19 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str20 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str21 = SPY_STR_LITERAL(10, "IndexError");
static spy_StrObject SPY_g_str22 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str23 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str24 = SPY_STR_LITERAL(10, "IndexError");
static spy_StrObject SPY_g_str25 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str26 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str27 = SPY_STR_LITERAL(10, "ValueError");
static spy_StrObject SPY_g_str28 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str29 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");
static spy_StrObject SPY_g_str30 = SPY_STR_LITERAL(10, "ValueError");
static spy_StrObject SPY_g_str31 = SPY_STR_LITERAL(0, "");
static spy_StrObject SPY_g_str32 = SPY_STR_LITERAL(44, "/home/antocuni/anaconda/spy/stdlib/_list.spy");

// content of the module

#line SPY_LINE(380, 14)
int32_t spy__list$_py_adjust_indexes(int32_t length, int32_t start, int32_t stop, int32_t step) {
    int32_t val;
    #line SPY_LINE(386, 17)
    if (start < 0){
        start = start + length;
        if (start < 0){
            if (step < 0){
                start = -1;
            } else {
                start = 0;
            }
        }
    } else {
        #line SPY_LINE(393, 28)
        if (start >= length){
            if (step < 0){
                start = length - 1;
            } else {
                start = length;
            }
        }
    }
    #line SPY_LINE(399, 37)
    if (stop < 0){
        stop = stop + length;
        if (stop < 0){
            if (step < 0){
                stop = -1;
            } else {
                stop = 0;
            }
        }
    } else {
        #line SPY_LINE(406, 48)
        if (stop >= length){
            if (step < 0){
                stop = length - 1;
            } else {
                stop = length;
            }
        }
    }
    #line SPY_LINE(412, 57)
    val = 0;
    if (step < 0){
        if (stop < start){
            val = spy_operator$f64_to_i32(spy_operator$i32_div(start - stop - 1, -step)) + 1;
        }
    } else {
        #line SPY_LINE(417, 64)
        if (start < stop){
            val = spy_operator$f64_to_i32(spy_operator$i32_div(stop - start - 1, step)) + 1;
        }
    }
    #line SPY_LINE(420, 69)
    return val;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(423, 73)
spy__slice$tuple3 spy__list$_py_slice_unpack(int32_t length, spy__slice$Slice s) {
    int32_t _start;
    int32_t _stop;
    int32_t _step;
    spy__slice$Slice $v0;
    int32_t $v1;
    spy__slice$Slice $v2;
    int32_t $v3;
    spy__slice$Slice $v4;
    int32_t $v5;
    #line SPY_LINE(424, 84)
    #line SPY_LINE(425, 85)
    #line SPY_LINE(426, 86)
    #line SPY_LINE(427, 87)
    $v0 = s;
    #line SPY_LINE(427, 89)
    $v1 = $v0.step_is_none;
    #line SPY_LINE(427, 91)
    if (spy_operator$i32_to_bool($v1)){
        _step = 1;
    } else {
        _step = s.step;
    }
    if (_step == 0){
        spy_operator$raise(&SPY_g_str0 /* 'ValueError' */, &SPY_g_str1 /* 'slice step ca...' */, &SPY_g_str2 /* '/home/antocun...' */, 123);
    }
    $v2 = s;
    #line SPY_LINE(435, 101)
    $v3 = $v2.start_is_none;
    #line SPY_LINE(435, 103)
    if (spy_operator$i32_to_bool($v3)){
        if (_step < 0){
            _start = 2147483647;
        } else {
            _start = 0;
        }
    } else {
        #line SPY_LINE(441, 111)
        _start = s.start;
    }
    $v4 = s;
    #line SPY_LINE(443, 115)
    $v5 = $v4.stop_is_none;
    #line SPY_LINE(443, 117)
    if (spy_operator$i32_to_bool($v5)){
        if (_step < 0){
            _stop = -2147483648;
        } else {
            _stop = 2147483647;
        }
    } else {
        #line SPY_LINE(449, 125)
        _stop = s.stop;
    }
    return (spy__slice$tuple3){ _start, _stop, _step };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 131)
bool spy__list$list__builtins$str$ListData$__eq__(spy__list$list__builtins$str$ListData a, spy__list$list__builtins$str$ListData b) {
    spy__list$list__builtins$str$ListData $v0;
    int32_t $v1;
    spy__list$list__builtins$str$ListData $v2;
    int32_t $v3;
    spy__list$list__builtins$str$ListData $v4;
    int32_t $v5;
    spy__list$list__builtins$str$ListData $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__list$list__builtins$str$ListData $v10;
    spy_unsafe$gc_ptr__builtins$str $v11;
    spy__list$list__builtins$str$ListData $v12;
    spy_unsafe$gc_ptr__builtins$str $v13;
    bool $v14;
    #line SPY_LINE(24, 148)
    $v0 = a;
    #line SPY_LINE(24, 150)
    $v1 = $v0.length;
    #line SPY_LINE(24, 152)
    $v2 = b;
    #line SPY_LINE(24, 154)
    $v3 = $v2.length;
    #line SPY_LINE(188, 156)
    $v9 = $v1 == $v3;
    #line SPY_LINE(25, 158)
    if ($v9){
        #line SPY_LINE(25, 160)
        $v4 = a;
        #line SPY_LINE(25, 162)
        $v5 = $v4.capacity;
        #line SPY_LINE(25, 164)
        $v6 = b;
        #line SPY_LINE(25, 166)
        $v7 = $v6.capacity;
        #line SPY_LINE(25, 168)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(25, 171)
        $v8 = $v9;
    }
    #line SPY_LINE(26, 174)
    if ($v8){
        #line SPY_LINE(26, 176)
        $v10 = a;
        #line SPY_LINE(26, 178)
        $v11 = $v10.items;
        #line SPY_LINE(26, 180)
        $v12 = b;
        #line SPY_LINE(26, 182)
        $v13 = $v12.items;
        #line SPY_LINE(26, 184)
        $v14 = spy_unsafe$gc_ptr__builtins$str$__eq__($v11, $v13);
    } else {
        #line SPY_LINE(26, 187)
        $v14 = $v8;
    }
    #line SPY_LINE(182, 190)
    return $v14;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 194)
bool spy__list$list__builtins$str$ListData$__ne__(spy__list$list__builtins$str$ListData a, spy__list$list__builtins$str$ListData b) {
    spy__list$list__builtins$str$ListData $v0;
    int32_t $v1;
    spy__list$list__builtins$str$ListData $v2;
    int32_t $v3;
    spy__list$list__builtins$str$ListData $v4;
    int32_t $v5;
    spy__list$list__builtins$str$ListData $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    spy__list$list__builtins$str$ListData $v10;
    spy_unsafe$gc_ptr__builtins$str $v11;
    spy__list$list__builtins$str$ListData $v12;
    spy_unsafe$gc_ptr__builtins$str $v13;
    bool $v14;
    bool $v15;
    #line SPY_LINE(24, 212)
    $v0 = a;
    #line SPY_LINE(24, 214)
    $v1 = $v0.length;
    #line SPY_LINE(24, 216)
    $v2 = b;
    #line SPY_LINE(24, 218)
    $v3 = $v2.length;
    #line SPY_LINE(188, 220)
    $v9 = $v1 == $v3;
    #line SPY_LINE(25, 222)
    if ($v9){
        #line SPY_LINE(25, 224)
        $v4 = a;
        #line SPY_LINE(25, 226)
        $v5 = $v4.capacity;
        #line SPY_LINE(25, 228)
        $v6 = b;
        #line SPY_LINE(25, 230)
        $v7 = $v6.capacity;
        #line SPY_LINE(25, 232)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(25, 235)
        $v8 = $v9;
    }
    #line SPY_LINE(26, 238)
    if ($v8){
        #line SPY_LINE(26, 240)
        $v10 = a;
        #line SPY_LINE(26, 242)
        $v11 = $v10.items;
        #line SPY_LINE(26, 244)
        $v12 = b;
        #line SPY_LINE(26, 246)
        $v13 = $v12.items;
        #line SPY_LINE(26, 248)
        $v14 = spy_unsafe$gc_ptr__builtins$str$__eq__($v11, $v13);
    } else {
        #line SPY_LINE(26, 251)
        $v14 = $v8;
    }
    #line SPY_LINE(26, 254)
    $v15 = $v14;
    #line SPY_LINE(182, 256)
    return spy_operator$bool_not($v15);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(33, 260)
spy__list$list__builtins$str$list_iterator spy__list$list__builtins$str$list_iterator$__next__(spy__list$list__builtins$str$list_iterator self) {
    spy__list$list__builtins$str$list_iterator $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    spy__list$list__builtins$str$list_iterator $v2;
    int32_t $v3;
    #line SPY_LINE(34, 266)
    $v0 = self;
    #line SPY_LINE(34, 268)
    $v1 = $v0.lst;
    #line SPY_LINE(34, 270)
    $v2 = self;
    #line SPY_LINE(34, 272)
    $v3 = $v2.i;
    #line SPY_LINE(34, 274)
    return (spy__list$list__builtins$str$list_iterator){ $v1, $v3 + 1 };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(36, 278)
spy_StrObject * spy__list$list__builtins$str$list_iterator$__item__(spy__list$list__builtins$str$list_iterator self) {
    spy__list$list__builtins$str$list_iterator $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    spy_unsafe$gc_ptr__builtins$str $v2;
    spy__list$list__builtins$str$list_iterator $v3;
    int32_t $v4;
    #line SPY_LINE(37, 285)
    $v0 = self;
    #line SPY_LINE(37, 287)
    $v1 = $v0.lst;
    #line SPY_LINE(37, 289)
    $v2 = $v1.p->items;
    #line SPY_LINE(37, 291)
    $v3 = self;
    #line SPY_LINE(37, 293)
    $v4 = $v3.i;
    #line SPY_LINE(37, 295)
    return spy_unsafe$gc_ptr__builtins$str$getitem_byval($v2, $v4);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(39, 299)
bool spy__list$list__builtins$str$list_iterator$__continue_iteration__(spy__list$list__builtins$str$list_iterator self) {
    spy__list$list__builtins$str$list_iterator $v0;
    int32_t $v1;
    spy__list$list__builtins$str$list_iterator $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    int32_t $v4;
    #line SPY_LINE(40, 306)
    $v0 = self;
    #line SPY_LINE(40, 308)
    $v1 = $v0.i;
    #line SPY_LINE(40, 310)
    $v2 = self;
    #line SPY_LINE(40, 312)
    $v3 = $v2.lst;
    #line SPY_LINE(40, 314)
    $v4 = $v3.p->length;
    #line SPY_LINE(40, 316)
    return $v1 < $v4;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 320)
bool spy__list$list__builtins$str$list_iterator$__eq__(spy__list$list__builtins$str$list_iterator a, spy__list$list__builtins$str$list_iterator b) {
    spy__list$list__builtins$str$list_iterator $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    spy__list$list__builtins$str$list_iterator $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    spy__list$list__builtins$str$list_iterator $v4;
    int32_t $v5;
    spy__list$list__builtins$str$list_iterator $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    #line SPY_LINE(30, 332)
    $v0 = a;
    #line SPY_LINE(30, 334)
    $v1 = $v0.lst;
    #line SPY_LINE(30, 336)
    $v2 = b;
    #line SPY_LINE(30, 338)
    $v3 = $v2.lst;
    #line SPY_LINE(188, 340)
    $v9 = spy_unsafe$gc_ptr___list$list__builtins$str$ListData$__eq__($v1, $v3);
    #line SPY_LINE(31, 342)
    if ($v9){
        #line SPY_LINE(31, 344)
        $v4 = a;
        #line SPY_LINE(31, 346)
        $v5 = $v4.i;
        #line SPY_LINE(31, 348)
        $v6 = b;
        #line SPY_LINE(31, 350)
        $v7 = $v6.i;
        #line SPY_LINE(31, 352)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(31, 355)
        $v8 = $v9;
    }
    #line SPY_LINE(182, 358)
    return $v8;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(182, 362)
bool spy__list$list__builtins$str$list_iterator$__ne__(spy__list$list__builtins$str$list_iterator a, spy__list$list__builtins$str$list_iterator b) {
    spy__list$list__builtins$str$list_iterator $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    spy__list$list__builtins$str$list_iterator $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    spy__list$list__builtins$str$list_iterator $v4;
    int32_t $v5;
    spy__list$list__builtins$str$list_iterator $v6;
    int32_t $v7;
    bool $v8;
    bool $v9;
    bool $v10;
    #line SPY_LINE(30, 375)
    $v0 = a;
    #line SPY_LINE(30, 377)
    $v1 = $v0.lst;
    #line SPY_LINE(30, 379)
    $v2 = b;
    #line SPY_LINE(30, 381)
    $v3 = $v2.lst;
    #line SPY_LINE(188, 383)
    $v9 = spy_unsafe$gc_ptr___list$list__builtins$str$ListData$__eq__($v1, $v3);
    #line SPY_LINE(31, 385)
    if ($v9){
        #line SPY_LINE(31, 387)
        $v4 = a;
        #line SPY_LINE(31, 389)
        $v5 = $v4.i;
        #line SPY_LINE(31, 391)
        $v6 = b;
        #line SPY_LINE(31, 393)
        $v7 = $v6.i;
        #line SPY_LINE(31, 395)
        $v8 = $v5 == $v7;
    } else {
        #line SPY_LINE(31, 398)
        $v8 = $v9;
    }
    #line SPY_LINE(31, 401)
    $v10 = $v8;
    #line SPY_LINE(182, 403)
    return spy_operator$bool_not($v10);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(42, 407)
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$new(void) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData data;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    spy_unsafe$gc_ptr__builtins$str $v1;
    #line SPY_LINE(43, 412)
    data = spy_unsafe$gc_ptr___list$list__builtins$str$ListData$alloc(1);
    data.p->length = 0;
    data.p->capacity = 4;
    $v0 = data;
    #line SPY_LINE(46, 417)
    $v1 = spy_unsafe$gc_ptr__builtins$str$alloc(4);
    #line SPY_LINE(46, 419)
    $v0.p->items = $v1;
    return (spy__list$list__builtins$str$_ListImpl){ data };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(78, 424)
void spy__list$list__builtins$str$_ListImpl$append(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * item) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t old_capacity;
    int32_t new_capacity;
    spy_unsafe$gc_ptr__builtins$str new_items;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr__builtins$str $v4;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v5;
    spy_unsafe$gc_ptr__builtins$str $v6;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v7;
    int32_t $v8;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v9;
    spy_unsafe$gc_ptr__builtins$str $v10;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v11;
    int32_t $v12;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v13;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v14;
    int32_t $v15;
    #line SPY_LINE(79, 446)
    ll = self.__ll__;
    $v0 = ll;
    #line SPY_LINE(80, 449)
    $v1 = $v0.p->length;
    #line SPY_LINE(80, 451)
    $v2 = ll;
    #line SPY_LINE(80, 453)
    $v3 = $v2.p->capacity;
    #line SPY_LINE(80, 455)
    if ($v1 >= $v3){
        old_capacity = ll.p->capacity;
        new_capacity = old_capacity * 2;
        new_items = spy_unsafe$gc_ptr__builtins$str$alloc(new_capacity);
        $v4 = new_items;
        #line SPY_LINE(84, 461)
        $v5 = ll;
        #line SPY_LINE(84, 463)
        $v6 = $v5.p->items;
        #line SPY_LINE(84, 465)
        $v7 = ll;
        #line SPY_LINE(84, 467)
        $v8 = $v7.p->length;
        #line SPY_LINE(84, 469)
        spy_ptr_copy($v4, $v6, $v8);
        ll.p->items = new_items;
        ll.p->capacity = new_capacity;
    }
    $v9 = ll;
    #line SPY_LINE(88, 475)
    $v10 = $v9.p->items;
    #line SPY_LINE(88, 477)
    $v11 = ll;
    #line SPY_LINE(88, 479)
    $v12 = $v11.p->length;
    #line SPY_LINE(88, 481)
    spy_unsafe$gc_ptr__builtins$str$store($v10, $v12, item);
    $v13 = ll;
    #line SPY_LINE(89, 484)
    $v14 = ll;
    #line SPY_LINE(89, 486)
    $v15 = $v14.p->length;
    #line SPY_LINE(89, 488)
    $v13.p->length = $v15 + 1;
}
#line SPY_LINE(91, 491)
int32_t spy__list$list__builtins$str$_ListImpl$__len__(spy__list$list__builtins$str$_ListImpl self) {
    spy__list$list__builtins$str$_ListImpl $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    #line SPY_LINE(92, 495)
    $v0 = self;
    #line SPY_LINE(92, 497)
    $v1 = $v0.__ll__;
    #line SPY_LINE(92, 499)
    return $v1.p->length;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(105, 503)
spy_StrObject * spy__list$list__builtins$str$_ListImpl$_getitem_int(spy__list$list__builtins$str$_ListImpl self, int32_t i) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v4;
    int32_t $v5;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v6;
    spy_unsafe$gc_ptr__builtins$str $v7;
    #line SPY_LINE(106, 514)
    ll = self.__ll__;
    if (i < 0){
        $v0 = i;
        #line SPY_LINE(108, 518)
        $v1 = ll;
        #line SPY_LINE(108, 520)
        $v2 = $v1.p->length;
        #line SPY_LINE(108, 522)
        i = $v0 + $v2;
    }
    #line SPY_LINE(109, 525)
    if (i < 0){
        spy_operator$raise(&SPY_g_str3 /* 'IndexError' */, &SPY_g_str4 /* '' */, &SPY_g_str5 /* '/home/antocun...' */, 110);
    }
    #line SPY_LINE(111, 529)
    $v3 = i;
    #line SPY_LINE(111, 531)
    $v4 = ll;
    #line SPY_LINE(111, 533)
    $v5 = $v4.p->length;
    #line SPY_LINE(111, 535)
    if ($v3 >= $v5){
        spy_operator$raise(&SPY_g_str6 /* 'IndexError' */, &SPY_g_str7 /* '' */, &SPY_g_str8 /* '/home/antocun...' */, 110);
    }
    #line SPY_LINE(113, 539)
    $v6 = ll;
    #line SPY_LINE(113, 541)
    $v7 = $v6.p->items;
    #line SPY_LINE(113, 543)
    return spy_unsafe$gc_ptr__builtins$str$getitem_byval($v7, i);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(115, 547)
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$_getitem_slice(spy__list$list__builtins$str$_ListImpl self, spy__slice$Slice s) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    spy__slice$tuple3 unpacked;
    int32_t new_length;
    spy__slice$tuple3 indices;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData new_data;
    int32_t cur;
    spy__range$range_iterator _$iter0;
    int32_t _i;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v2;
    int32_t $v3;
    spy__slice$tuple3 $v4;
    int32_t $v5;
    spy__slice$tuple3 $v6;
    int32_t $v7;
    spy__slice$tuple3 $v8;
    int32_t $v9;
    spy__slice$tuple3 $v10;
    int32_t $v11;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v12;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v13;
    int32_t $v14;
    spy_unsafe$gc_ptr__builtins$str $v15;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v16;
    spy_unsafe$gc_ptr__builtins$str $v17;
    int32_t $v18;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v19;
    spy_unsafe$gc_ptr__builtins$str $v20;
    spy__slice$tuple3 $v21;
    int32_t $v22;
    spy__slice$tuple3 $v23;
    int32_t $v24;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v25;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v26;
    int32_t $v27;
    spy_unsafe$gc_ptr__builtins$str $v28;
    int32_t $v29;
    spy__range$range $v30;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v31;
    spy_unsafe$gc_ptr__builtins$str $v32;
    int32_t $v33;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v34;
    spy_unsafe$gc_ptr__builtins$str $v35;
    int32_t $v36;
    spy_StrObject * $v37;
    int32_t $v38;
    spy__slice$tuple3 $v39;
    int32_t $v40;
    #line SPY_LINE(116, 598)
    ll = self.__ll__;
    $v0 = ll;
    #line SPY_LINE(117, 601)
    $v1 = $v0.p->length;
    #line SPY_LINE(117, 603)
    unpacked = spy__list$_py_slice_unpack($v1, s);
    #line SPY_LINE(119, 605)
    $v2 = ll;
    #line SPY_LINE(119, 607)
    $v3 = $v2.p->length;
    #line SPY_LINE(119, 609)
    $v4 = unpacked;
    #line SPY_LINE(119, 611)
    $v5 = $v4.start;
    #line SPY_LINE(119, 613)
    $v6 = unpacked;
    #line SPY_LINE(119, 615)
    $v7 = $v6.stop;
    #line SPY_LINE(119, 617)
    $v8 = unpacked;
    #line SPY_LINE(119, 619)
    $v9 = $v8.step;
    #line SPY_LINE(118, 621)
    new_length = spy__list$_py_adjust_indexes($v3, $v5, $v7, $v9);
    #line SPY_LINE(121, 623)
    indices = spy__slice$Slice$indices(s, new_length);
    #line SPY_LINE(123, 625)
    if (new_length <= 0){
        return spy__list$list__builtins$str$new();
    } else {
        #line SPY_LINE(125, 629)
        $v10 = indices;
        #line SPY_LINE(125, 631)
        $v11 = $v10.step;
        #line SPY_LINE(125, 633)
        if ($v11 == 1){
            new_data = spy_unsafe$gc_ptr___list$list__builtins$str$ListData$alloc(1);
            new_data.p->length = new_length;
            new_data.p->capacity = new_length + 1;
            $v12 = new_data;
            #line SPY_LINE(129, 639)
            $v13 = ll;
            #line SPY_LINE(129, 641)
            $v14 = $v13.p->capacity;
            #line SPY_LINE(129, 643)
            $v15 = spy_unsafe$gc_ptr__builtins$str$alloc($v14);
            #line SPY_LINE(129, 645)
            $v12.p->items = $v15;
            $v16 = new_data;
            #line SPY_LINE(130, 648)
            $v17 = $v16.p->items;
            #line SPY_LINE(130, 650)
            $v18 = new_length;
            $v19 = ll;
            #line SPY_LINE(131, 653)
            $v20 = $v19.p->items;
            #line SPY_LINE(131, 655)
            $v21 = indices;
            #line SPY_LINE(131, 657)
            $v22 = $v21.start;
            #line SPY_LINE(131, 659)
            $v23 = indices;
            #line SPY_LINE(131, 661)
            $v24 = $v23.start;
            #line SPY_LINE(130, 663)
            spy_ptr_copy_slice($v17, 0, $v18, $v20, $v22, $v24 + new_length);
            #line SPY_LINE(132, 665)
            return (spy__list$list__builtins$str$_ListImpl){ new_data };
        } else {
            new_data = spy_unsafe$gc_ptr___list$list__builtins$str$ListData$alloc(1);
            new_data.p->length = new_length;
            new_data.p->capacity = new_length + 1;
            $v25 = new_data;
            #line SPY_LINE(137, 672)
            $v26 = ll;
            #line SPY_LINE(137, 674)
            $v27 = $v26.p->capacity;
            #line SPY_LINE(137, 676)
            $v28 = spy_unsafe$gc_ptr__builtins$str$alloc($v27);
            #line SPY_LINE(137, 678)
            $v25.p->items = $v28;
            #line SPY_LINE(139, 680)
            cur = indices.start;
            $v29 = new_length;
            #line SPY_LINE(140, 683)
            $v30 = spy__range$range$__new__$impl1($v29);
            #line SPY_LINE(140, 685)
            _$iter0 = spy__range$range$__fastiter__($v30);
            #line SPY_LINE(140, 687)
            while (spy__range$range_iterator$__continue_iteration__(_$iter0)) {
                #line SPY_LINE(140, 689)
                _i = spy__range$range_iterator$__item__(_$iter0);
                #line SPY_LINE(140, 691)
                _$iter0 = spy__range$range_iterator$__next__(_$iter0);
                $v31 = new_data;
                #line SPY_LINE(141, 694)
                $v32 = $v31.p->items;
                #line SPY_LINE(141, 696)
                $v33 = _i;
                #line SPY_LINE(141, 698)
                $v34 = ll;
                #line SPY_LINE(141, 700)
                $v35 = $v34.p->items;
                #line SPY_LINE(141, 702)
                $v36 = cur;
                #line SPY_LINE(141, 704)
                $v37 = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v35, $v36);
                #line SPY_LINE(141, 706)
                spy_unsafe$gc_ptr__builtins$str$store($v32, $v33, $v37);
                $v38 = cur;
                #line SPY_LINE(142, 709)
                $v39 = indices;
                #line SPY_LINE(142, 711)
                $v40 = $v39.step;
                #line SPY_LINE(142, 713)
                cur = $v38 + $v40;
            }
            return (spy__list$list__builtins$str$_ListImpl){ new_data };
        }
    }
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(155, 721)
void spy__list$list__builtins$str$_ListImpl$_setitem_int(spy__list$list__builtins$str$_ListImpl self, int32_t i, spy_StrObject * _value) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    int32_t $v3;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v4;
    int32_t $v5;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v6;
    spy_unsafe$gc_ptr__builtins$str $v7;
    #line SPY_LINE(156, 732)
    ll = self.__ll__;
    if (i < 0){
        $v0 = i;
        #line SPY_LINE(158, 736)
        $v1 = ll;
        #line SPY_LINE(158, 738)
        $v2 = $v1.p->length;
        #line SPY_LINE(158, 740)
        i = $v0 + $v2;
    }
    #line SPY_LINE(159, 743)
    if (i < 0){
        spy_operator$raise(&SPY_g_str9 /* 'IndexError' */, &SPY_g_str10 /* '' */, &SPY_g_str11 /* '/home/antocun...' */, 110);
    }
    #line SPY_LINE(161, 747)
    $v3 = i;
    #line SPY_LINE(161, 749)
    $v4 = ll;
    #line SPY_LINE(161, 751)
    $v5 = $v4.p->length;
    #line SPY_LINE(161, 753)
    if ($v3 >= $v5){
        spy_operator$raise(&SPY_g_str12 /* 'IndexError' */, &SPY_g_str13 /* '' */, &SPY_g_str14 /* '/home/antocun...' */, 110);
    }
    #line SPY_LINE(163, 757)
    $v6 = ll;
    #line SPY_LINE(163, 759)
    $v7 = $v6.p->items;
    #line SPY_LINE(163, 761)
    spy_unsafe$gc_ptr__builtins$str$store($v7, i, _value);
}
#line SPY_LINE(165, 764)
void spy__list$list__builtins$str$_ListImpl$_setitem_slice(spy__list$list__builtins$str$_ListImpl self, spy__slice$Slice s, spy__list$list__builtins$str$_ListImpl _value) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData vll;
    spy__slice$tuple3 unpacked;
    int32_t slice_len;
    spy__slice$tuple3 indices;
    int32_t new_len;
    int32_t cur;
    int32_t k;
    int32_t start;
    int32_t diff;
    int32_t new_total;
    int32_t new_cap;
    spy_unsafe$gc_ptr__builtins$str new_items;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v2;
    int32_t $v3;
    spy__slice$tuple3 $v4;
    int32_t $v5;
    spy__slice$tuple3 $v6;
    int32_t $v7;
    spy__slice$tuple3 $v8;
    int32_t $v9;
    spy__slice$Slice $v10;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v11;
    int32_t $v12;
    spy__slice$tuple3 $v13;
    int32_t $v14;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v15;
    spy_unsafe$gc_ptr__builtins$str $v16;
    int32_t $v17;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v18;
    spy_unsafe$gc_ptr__builtins$str $v19;
    int32_t $v20;
    spy_StrObject * $v21;
    int32_t $v22;
    spy__slice$tuple3 $v23;
    int32_t $v24;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v25;
    int32_t $v26;
    int32_t $v27;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v28;
    int32_t $v29;
    spy_unsafe$gc_ptr__builtins$str $v30;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v31;
    spy_unsafe$gc_ptr__builtins$str $v32;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v33;
    int32_t $v34;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v35;
    spy_unsafe$gc_ptr__builtins$str $v36;
    int32_t $v37;
    int32_t $v38;
    int32_t $v39;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v40;
    spy_unsafe$gc_ptr__builtins$str $v41;
    int32_t $v42;
    int32_t $v43;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v44;
    int32_t $v45;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v46;
    spy_unsafe$gc_ptr__builtins$str $v47;
    int32_t $v48;
    int32_t $v49;
    int32_t $v50;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v51;
    spy_unsafe$gc_ptr__builtins$str $v52;
    int32_t $v53;
    int32_t $v54;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v55;
    int32_t $v56;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v57;
    spy_unsafe$gc_ptr__builtins$str $v58;
    int32_t $v59;
    int32_t $v60;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v61;
    spy_unsafe$gc_ptr__builtins$str $v62;
    int32_t $v63;
    spy_StrObject * $v64;
    #line SPY_LINE(166, 844)
    ll = self.__ll__;
    vll = _value.__ll__;
    $v0 = ll;
    #line SPY_LINE(168, 848)
    $v1 = $v0.p->length;
    #line SPY_LINE(168, 850)
    unpacked = spy__list$_py_slice_unpack($v1, s);
    #line SPY_LINE(170, 852)
    $v2 = ll;
    #line SPY_LINE(170, 854)
    $v3 = $v2.p->length;
    #line SPY_LINE(170, 856)
    $v4 = unpacked;
    #line SPY_LINE(170, 858)
    $v5 = $v4.start;
    #line SPY_LINE(170, 860)
    $v6 = unpacked;
    #line SPY_LINE(170, 862)
    $v7 = $v6.stop;
    #line SPY_LINE(170, 864)
    $v8 = unpacked;
    #line SPY_LINE(170, 866)
    $v9 = $v8.step;
    #line SPY_LINE(169, 868)
    slice_len = spy__list$_py_adjust_indexes($v3, $v5, $v7, $v9);
    #line SPY_LINE(172, 870)
    $v10 = s;
    #line SPY_LINE(172, 872)
    $v11 = ll;
    #line SPY_LINE(172, 874)
    $v12 = $v11.p->length;
    #line SPY_LINE(172, 876)
    indices = spy__slice$Slice$indices($v10, $v12);
    new_len = vll.p->length;
    #line SPY_LINE(175, 879)
    $v13 = indices;
    #line SPY_LINE(175, 881)
    $v14 = $v13.step;
    #line SPY_LINE(175, 883)
    if ($v14 != 1){
        if (new_len != slice_len){
            spy_operator$raise(&SPY_g_str15 /* 'ValueError' */, &SPY_g_str16 /* '' */, &SPY_g_str17 /* '/home/antocun...' */, 177);
        }
        #line SPY_LINE(178, 888)
        cur = indices.start;
        k = 0;
        while (k < new_len) {
            $v15 = ll;
            #line SPY_LINE(181, 893)
            $v16 = $v15.p->items;
            #line SPY_LINE(181, 895)
            $v17 = cur;
            #line SPY_LINE(181, 897)
            $v18 = vll;
            #line SPY_LINE(181, 899)
            $v19 = $v18.p->items;
            #line SPY_LINE(181, 901)
            $v20 = k;
            #line SPY_LINE(181, 903)
            $v21 = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v19, $v20);
            #line SPY_LINE(181, 905)
            spy_unsafe$gc_ptr__builtins$str$store($v16, $v17, $v21);
            $v22 = cur;
            #line SPY_LINE(182, 908)
            $v23 = indices;
            #line SPY_LINE(182, 910)
            $v24 = $v23.step;
            #line SPY_LINE(182, 912)
            cur = $v22 + $v24;
            k = k + 1;
        }
    } else {
        #line SPY_LINE(185, 917)
        start = indices.start;
        diff = new_len - slice_len;
        $v25 = ll;
        #line SPY_LINE(187, 921)
        $v26 = $v25.p->length;
        #line SPY_LINE(187, 923)
        new_total = $v26 + diff;
        #line SPY_LINE(189, 925)
        $v27 = new_total;
        #line SPY_LINE(189, 927)
        $v28 = ll;
        #line SPY_LINE(189, 929)
        $v29 = $v28.p->capacity;
        #line SPY_LINE(189, 931)
        if ($v27 > $v29){
            new_cap = new_total * 2;
            new_items = spy_unsafe$gc_ptr__builtins$str$alloc(new_cap);
            $v30 = new_items;
            #line SPY_LINE(192, 936)
            $v31 = ll;
            #line SPY_LINE(192, 938)
            $v32 = $v31.p->items;
            #line SPY_LINE(192, 940)
            $v33 = ll;
            #line SPY_LINE(192, 942)
            $v34 = $v33.p->length;
            #line SPY_LINE(192, 944)
            spy_ptr_copy($v30, $v32, $v34);
            ll.p->items = new_items;
            ll.p->capacity = new_cap;
        }
        if (diff > 0){
            #line SPY_LINE(198, 950)
            $v35 = ll;
            #line SPY_LINE(198, 952)
            $v36 = $v35.p->items;
            #line SPY_LINE(198, 954)
            $v37 = start;
            #line SPY_LINE(198, 956)
            $v38 = new_len;
            #line SPY_LINE(198, 958)
            $v39 = new_total;
            $v40 = ll;
            #line SPY_LINE(199, 961)
            $v41 = $v40.p->items;
            #line SPY_LINE(199, 963)
            $v42 = start;
            #line SPY_LINE(199, 965)
            $v43 = slice_len;
            #line SPY_LINE(199, 967)
            $v44 = ll;
            #line SPY_LINE(199, 969)
            $v45 = $v44.p->length;
            #line SPY_LINE(198, 971)
            spy_ptr_move_slice($v36, $v37 + $v38, $v39, $v41, $v42 + $v43, $v45);
        } else {
            if (diff < 0){
                #line SPY_LINE(202, 975)
                $v46 = ll;
                #line SPY_LINE(202, 977)
                $v47 = $v46.p->items;
                #line SPY_LINE(202, 979)
                $v48 = start;
                #line SPY_LINE(202, 981)
                $v49 = new_len;
                #line SPY_LINE(202, 983)
                $v50 = new_total;
                $v51 = ll;
                #line SPY_LINE(203, 986)
                $v52 = $v51.p->items;
                #line SPY_LINE(203, 988)
                $v53 = start;
                #line SPY_LINE(203, 990)
                $v54 = slice_len;
                #line SPY_LINE(203, 992)
                $v55 = ll;
                #line SPY_LINE(203, 994)
                $v56 = $v55.p->length;
                #line SPY_LINE(202, 996)
                spy_ptr_move_slice($v47, $v48 + $v49, $v50, $v52, $v53 + $v54, $v56);
            }
        }
        k = 0;
        while (k < new_len) {
            $v57 = ll;
            #line SPY_LINE(207, 1003)
            $v58 = $v57.p->items;
            #line SPY_LINE(207, 1005)
            $v59 = start;
            #line SPY_LINE(207, 1007)
            $v60 = k;
            #line SPY_LINE(207, 1009)
            $v61 = vll;
            #line SPY_LINE(207, 1011)
            $v62 = $v61.p->items;
            #line SPY_LINE(207, 1013)
            $v63 = k;
            #line SPY_LINE(207, 1015)
            $v64 = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v62, $v63);
            #line SPY_LINE(207, 1017)
            spy_unsafe$gc_ptr__builtins$str$store($v58, $v59 + $v60, $v64);
            k = k + 1;
        }
        #line SPY_LINE(209, 1021)
        ll.p->length = new_total;
    }
}
#line SPY_LINE(211, 1025)
spy_StrObject * spy__list$list__builtins$str$_ListImpl$pop(spy__list$list__builtins$str$_ListImpl self, int32_t i) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    spy_StrObject * value;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    int32_t $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    int32_t $v4;
    int32_t $v5;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v6;
    int32_t $v7;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v8;
    spy_unsafe$gc_ptr__builtins$str $v9;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v10;
    spy_unsafe$gc_ptr__builtins$str $v11;
    int32_t $v12;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v13;
    int32_t $v14;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v15;
    spy_unsafe$gc_ptr__builtins$str $v16;
    int32_t $v17;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v18;
    int32_t $v19;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v20;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v21;
    int32_t $v22;
    #line SPY_LINE(212, 1052)
    ll = self.__ll__;
    $v0 = ll;
    #line SPY_LINE(213, 1055)
    $v1 = $v0.p->length;
    #line SPY_LINE(213, 1057)
    if ($v1 == 0){
        spy_operator$raise(&SPY_g_str18 /* 'IndexError' */, &SPY_g_str19 /* '' */, &SPY_g_str20 /* '/home/antocun...' */, 110);
    }
    #line SPY_LINE(215, 1061)
    if (i < 0){
        $v2 = i;
        #line SPY_LINE(216, 1064)
        $v3 = ll;
        #line SPY_LINE(216, 1066)
        $v4 = $v3.p->length;
        #line SPY_LINE(216, 1068)
        i = $v2 + $v4;
    }
    #line SPY_LINE(217, 1071)
    if (i < 0){
        spy_operator$raise(&SPY_g_str21 /* 'IndexError' */, &SPY_g_str22 /* '' */, &SPY_g_str23 /* '/home/antocun...' */, 110);
    }
    #line SPY_LINE(219, 1075)
    $v5 = i;
    #line SPY_LINE(219, 1077)
    $v6 = ll;
    #line SPY_LINE(219, 1079)
    $v7 = $v6.p->length;
    #line SPY_LINE(219, 1081)
    if ($v5 >= $v7){
        spy_operator$raise(&SPY_g_str24 /* 'IndexError' */, &SPY_g_str25 /* '' */, &SPY_g_str26 /* '/home/antocun...' */, 110);
    }
    #line SPY_LINE(221, 1085)
    $v8 = ll;
    #line SPY_LINE(221, 1087)
    $v9 = $v8.p->items;
    #line SPY_LINE(221, 1089)
    value = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v9, i);
    $v10 = ll;
    #line SPY_LINE(222, 1092)
    $v11 = $v10.p->items;
    #line SPY_LINE(222, 1094)
    $v12 = i;
    #line SPY_LINE(222, 1096)
    $v13 = ll;
    #line SPY_LINE(222, 1098)
    $v14 = $v13.p->length;
    #line SPY_LINE(222, 1100)
    $v15 = ll;
    #line SPY_LINE(222, 1102)
    $v16 = $v15.p->items;
    #line SPY_LINE(222, 1104)
    $v17 = i;
    #line SPY_LINE(222, 1106)
    $v18 = ll;
    #line SPY_LINE(222, 1108)
    $v19 = $v18.p->length;
    #line SPY_LINE(222, 1110)
    spy_ptr_move_slice($v11, $v12, $v14 - 1, $v16, $v17 + 1, $v19);
    $v20 = ll;
    #line SPY_LINE(223, 1113)
    $v21 = ll;
    #line SPY_LINE(223, 1115)
    $v22 = $v21.p->length;
    #line SPY_LINE(223, 1117)
    $v20.p->length = $v22 - 1;
    return value;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(226, 1122)
void spy__list$list__builtins$str$_ListImpl$insert(spy__list$list__builtins$str$_ListImpl self, int32_t i, spy_StrObject * item) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t old_capacity;
    int32_t new_capacity;
    spy_unsafe$gc_ptr__builtins$str new_items;
    int32_t $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    int32_t $v4;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v5;
    int32_t $v6;
    spy_unsafe$gc_ptr__builtins$str $v7;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v8;
    spy_unsafe$gc_ptr__builtins$str $v9;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v10;
    int32_t $v11;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v12;
    spy_unsafe$gc_ptr__builtins$str $v13;
    int32_t $v14;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v15;
    int32_t $v16;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v17;
    spy_unsafe$gc_ptr__builtins$str $v18;
    int32_t $v19;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v20;
    int32_t $v21;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v22;
    spy_unsafe$gc_ptr__builtins$str $v23;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v24;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v25;
    int32_t $v26;
    #line SPY_LINE(227, 1155)
    ll = self.__ll__;
    $v0 = i;
    #line SPY_LINE(228, 1158)
    $v1 = ll;
    #line SPY_LINE(228, 1160)
    $v2 = $v1.p->length;
    #line SPY_LINE(228, 1162)
    if ($v0 > $v2){
        i = ll.p->length;
    }
    #line SPY_LINE(230, 1166)
    if (i < 0){
        i = 0;
    }
    $v3 = ll;
    #line SPY_LINE(233, 1171)
    $v4 = $v3.p->length;
    #line SPY_LINE(233, 1173)
    $v5 = ll;
    #line SPY_LINE(233, 1175)
    $v6 = $v5.p->capacity;
    #line SPY_LINE(233, 1177)
    if ($v4 >= $v6){
        old_capacity = ll.p->capacity;
        new_capacity = old_capacity * 2;
        new_items = spy_unsafe$gc_ptr__builtins$str$alloc(new_capacity);
        $v7 = new_items;
        #line SPY_LINE(237, 1183)
        $v8 = ll;
        #line SPY_LINE(237, 1185)
        $v9 = $v8.p->items;
        #line SPY_LINE(237, 1187)
        $v10 = ll;
        #line SPY_LINE(237, 1189)
        $v11 = $v10.p->length;
        #line SPY_LINE(237, 1191)
        spy_ptr_copy($v7, $v9, $v11);
        ll.p->items = new_items;
        ll.p->capacity = new_capacity;
    }
    $v12 = ll;
    #line SPY_LINE(241, 1197)
    $v13 = $v12.p->items;
    #line SPY_LINE(241, 1199)
    $v14 = i;
    #line SPY_LINE(241, 1201)
    $v15 = ll;
    #line SPY_LINE(241, 1203)
    $v16 = $v15.p->length;
    #line SPY_LINE(241, 1205)
    $v17 = ll;
    #line SPY_LINE(241, 1207)
    $v18 = $v17.p->items;
    #line SPY_LINE(241, 1209)
    $v19 = i;
    #line SPY_LINE(241, 1211)
    $v20 = ll;
    #line SPY_LINE(241, 1213)
    $v21 = $v20.p->length;
    #line SPY_LINE(241, 1215)
    spy_ptr_move_slice($v13, $v14 + 1, $v16 + 1, $v18, $v19, $v21);
    $v22 = ll;
    #line SPY_LINE(242, 1218)
    $v23 = $v22.p->items;
    #line SPY_LINE(242, 1220)
    spy_unsafe$gc_ptr__builtins$str$store($v23, i, item);
    $v24 = ll;
    #line SPY_LINE(243, 1223)
    $v25 = ll;
    #line SPY_LINE(243, 1225)
    $v26 = $v25.p->length;
    #line SPY_LINE(243, 1227)
    $v24.p->length = $v26 + 1;
}
#line SPY_LINE(245, 1230)
void spy__list$list__builtins$str$_ListImpl$clear(spy__list$list__builtins$str$_ListImpl self) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    #line SPY_LINE(246, 1233)
    ll = self.__ll__;
    ll.p->length = 0;
}
#line SPY_LINE(249, 1237)
void spy__list$list__builtins$str$_ListImpl$extend(spy__list$list__builtins$str$_ListImpl self, spy__list$list__builtins$str$_ListImpl other) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData other_ll;
    int32_t new_length;
    int32_t new_capacity;
    spy_unsafe$gc_ptr__builtins$str new_items;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v2;
    int32_t $v3;
    int32_t $v4;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v5;
    int32_t $v6;
    spy_unsafe$gc_ptr__builtins$str $v7;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v8;
    spy_unsafe$gc_ptr__builtins$str $v9;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v10;
    int32_t $v11;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v12;
    spy_unsafe$gc_ptr__builtins$str $v13;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v14;
    int32_t $v15;
    int32_t $v16;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v17;
    spy_unsafe$gc_ptr__builtins$str $v18;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v19;
    int32_t $v20;
    #line SPY_LINE(250, 1265)
    ll = self.__ll__;
    other_ll = other.__ll__;
    $v0 = ll;
    #line SPY_LINE(252, 1269)
    $v1 = $v0.p->length;
    #line SPY_LINE(252, 1271)
    $v2 = other_ll;
    #line SPY_LINE(252, 1273)
    $v3 = $v2.p->length;
    #line SPY_LINE(252, 1275)
    new_length = $v1 + $v3;
    $v4 = new_length;
    #line SPY_LINE(253, 1278)
    $v5 = ll;
    #line SPY_LINE(253, 1280)
    $v6 = $v5.p->capacity;
    #line SPY_LINE(253, 1282)
    if ($v4 > $v6){
        new_capacity = new_length * 2;
        new_items = spy_unsafe$gc_ptr__builtins$str$alloc(new_capacity);
        $v7 = new_items;
        #line SPY_LINE(256, 1287)
        $v8 = ll;
        #line SPY_LINE(256, 1289)
        $v9 = $v8.p->items;
        #line SPY_LINE(256, 1291)
        $v10 = ll;
        #line SPY_LINE(256, 1293)
        $v11 = $v10.p->length;
        #line SPY_LINE(256, 1295)
        spy_ptr_copy($v7, $v9, $v11);
        ll.p->items = new_items;
        ll.p->capacity = new_capacity;
    }
    #line SPY_LINE(259, 1300)
    $v12 = ll;
    #line SPY_LINE(259, 1302)
    $v13 = $v12.p->items;
    #line SPY_LINE(259, 1304)
    $v14 = ll;
    #line SPY_LINE(259, 1306)
    $v15 = $v14.p->length;
    #line SPY_LINE(259, 1308)
    $v16 = new_length;
    $v17 = other_ll;
    #line SPY_LINE(260, 1311)
    $v18 = $v17.p->items;
    #line SPY_LINE(260, 1313)
    $v19 = other_ll;
    #line SPY_LINE(260, 1315)
    $v20 = $v19.p->length;
    #line SPY_LINE(259, 1317)
    spy_ptr_copy_slice($v13, $v15, $v16, $v18, 0, $v20);
    #line SPY_LINE(261, 1319)
    ll.p->length = new_length;
}
#line SPY_LINE(263, 1322)
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$copy(spy__list$list__builtins$str$_ListImpl self) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData new_data;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v4;
    int32_t $v5;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v6;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v7;
    int32_t $v8;
    spy_unsafe$gc_ptr__builtins$str $v9;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v10;
    spy_unsafe$gc_ptr__builtins$str $v11;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v12;
    spy_unsafe$gc_ptr__builtins$str $v13;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v14;
    int32_t $v15;
    #line SPY_LINE(264, 1342)
    ll = self.__ll__;
    new_data = spy_unsafe$gc_ptr___list$list__builtins$str$ListData$alloc(1);
    $v0 = new_data;
    #line SPY_LINE(266, 1346)
    $v1 = ll;
    #line SPY_LINE(266, 1348)
    $v2 = $v1.p->length;
    #line SPY_LINE(266, 1350)
    $v0.p->length = $v2;
    $v3 = new_data;
    #line SPY_LINE(267, 1353)
    $v4 = ll;
    #line SPY_LINE(267, 1355)
    $v5 = $v4.p->capacity;
    #line SPY_LINE(267, 1357)
    $v3.p->capacity = $v5;
    $v6 = new_data;
    #line SPY_LINE(268, 1360)
    $v7 = ll;
    #line SPY_LINE(268, 1362)
    $v8 = $v7.p->capacity;
    #line SPY_LINE(268, 1364)
    $v9 = spy_unsafe$gc_ptr__builtins$str$alloc($v8);
    #line SPY_LINE(268, 1366)
    $v6.p->items = $v9;
    $v10 = new_data;
    #line SPY_LINE(269, 1369)
    $v11 = $v10.p->items;
    #line SPY_LINE(269, 1371)
    $v12 = ll;
    #line SPY_LINE(269, 1373)
    $v13 = $v12.p->items;
    #line SPY_LINE(269, 1375)
    $v14 = ll;
    #line SPY_LINE(269, 1377)
    $v15 = $v14.p->length;
    #line SPY_LINE(269, 1379)
    spy_ptr_copy($v11, $v13, $v15);
    return (spy__list$list__builtins$str$_ListImpl){ new_data };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(272, 1384)
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$__add__(spy__list$list__builtins$str$_ListImpl self, spy__list$list__builtins$str$_ListImpl other) {
    spy__list$list__builtins$str$_ListImpl result;
    #line SPY_LINE(273, 1387)
    result = spy__list$list__builtins$str$_ListImpl$copy(self);
    spy__list$list__builtins$str$_ListImpl$extend(result, other);
    return result;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(277, 1393)
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$__mul__(spy__list$list__builtins$str$_ListImpl self, int32_t n) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData new_data;
    int32_t new_length;
    int32_t i;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v0;
    int32_t $v1;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v2;
    spy_unsafe$gc_ptr__builtins$str $v3;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v4;
    int32_t $v5;
    spy_unsafe$gc_ptr__builtins$str $v6;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v7;
    spy_unsafe$gc_ptr__builtins$str $v8;
    int32_t $v9;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v10;
    int32_t $v11;
    int32_t $v12;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v13;
    int32_t $v14;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v15;
    spy_unsafe$gc_ptr__builtins$str $v16;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v17;
    int32_t $v18;
    #line SPY_LINE(278, 1418)
    ll = self.__ll__;
    new_data = spy_unsafe$gc_ptr___list$list__builtins$str$ListData$alloc(1);
    $v0 = ll;
    #line SPY_LINE(280, 1422)
    $v1 = $v0.p->length;
    #line SPY_LINE(280, 1424)
    new_length = $v1 * n;
    #line SPY_LINE(282, 1426)
    if (new_length == 0){
        new_data.p->length = 0;
        new_data.p->capacity = 4;
        $v2 = new_data;
        #line SPY_LINE(285, 1431)
        $v3 = spy_unsafe$gc_ptr__builtins$str$alloc(4);
        #line SPY_LINE(285, 1433)
        $v2.p->items = $v3;
    } else {
        new_data.p->length = new_length;
        new_data.p->capacity = new_length;
        $v4 = new_data;
        #line SPY_LINE(289, 1439)
        $v5 = new_length;
        #line SPY_LINE(289, 1441)
        $v6 = spy_unsafe$gc_ptr__builtins$str$alloc($v5);
        #line SPY_LINE(289, 1443)
        $v4.p->items = $v6;
        #line SPY_LINE(291, 1445)
        i = 0;
        while (i < n) {
            $v7 = new_data;
            #line SPY_LINE(293, 1449)
            $v8 = $v7.p->items;
            #line SPY_LINE(293, 1451)
            $v9 = i;
            #line SPY_LINE(293, 1453)
            $v10 = ll;
            #line SPY_LINE(293, 1455)
            $v11 = $v10.p->length;
            #line SPY_LINE(293, 1457)
            $v12 = i;
            #line SPY_LINE(293, 1459)
            $v13 = ll;
            #line SPY_LINE(293, 1461)
            $v14 = $v13.p->length;
            $v15 = ll;
            #line SPY_LINE(294, 1464)
            $v16 = $v15.p->items;
            #line SPY_LINE(294, 1466)
            $v17 = ll;
            #line SPY_LINE(294, 1468)
            $v18 = $v17.p->length;
            #line SPY_LINE(293, 1470)
            spy_ptr_copy_slice($v8, $v9 * $v11, ($v12 + 1) * $v14, $v16, 0, $v18);
            #line SPY_LINE(295, 1472)
            i = i + 1;
        }
    }
    #line SPY_LINE(297, 1476)
    return (spy__list$list__builtins$str$_ListImpl){ new_data };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(299, 1480)
int32_t spy__list$list__builtins$str$_ListImpl$index(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t i;
    int32_t $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    spy_unsafe$gc_ptr__builtins$str $v4;
    int32_t $v5;
    spy_StrObject * $v6;
    #line SPY_LINE(300, 1491)
    ll = self.__ll__;
    i = 0;
    while (true) {
        #line SPY_LINE(302, 1495)
        $v0 = i;
        #line SPY_LINE(302, 1497)
        $v1 = ll;
        #line SPY_LINE(302, 1499)
        $v2 = $v1.p->length;
        #line SPY_LINE(302, 1501)
        if (spy_operator$bool_not($v0 < $v2)){
            #line SPY_LINE(302, 1503)
            break;
        }
        #line SPY_LINE(303, 1506)
        $v3 = ll;
        #line SPY_LINE(303, 1508)
        $v4 = $v3.p->items;
        #line SPY_LINE(303, 1510)
        $v5 = i;
        #line SPY_LINE(303, 1512)
        $v6 = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v4, $v5);
        #line SPY_LINE(303, 1514)
        if (spy_operator$str_eq($v6, value)){
            return i;
        }
        #line SPY_LINE(305, 1518)
        i = i + 1;
    }
    #line SPY_LINE(306, 1521)
    spy_operator$raise(&SPY_g_str27 /* 'ValueError' */, &SPY_g_str28 /* '' */, &SPY_g_str29 /* '/home/antocun...' */, 177);
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(308, 1525)
int32_t spy__list$list__builtins$str$_ListImpl$count(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t result;
    int32_t i;
    int32_t $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    spy_unsafe$gc_ptr__builtins$str $v4;
    int32_t $v5;
    spy_StrObject * $v6;
    #line SPY_LINE(309, 1537)
    ll = self.__ll__;
    result = 0;
    i = 0;
    while (true) {
        #line SPY_LINE(312, 1542)
        $v0 = i;
        #line SPY_LINE(312, 1544)
        $v1 = ll;
        #line SPY_LINE(312, 1546)
        $v2 = $v1.p->length;
        #line SPY_LINE(312, 1548)
        if (spy_operator$bool_not($v0 < $v2)){
            #line SPY_LINE(312, 1550)
            break;
        }
        #line SPY_LINE(313, 1553)
        $v3 = ll;
        #line SPY_LINE(313, 1555)
        $v4 = $v3.p->items;
        #line SPY_LINE(313, 1557)
        $v5 = i;
        #line SPY_LINE(313, 1559)
        $v6 = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v4, $v5);
        #line SPY_LINE(313, 1561)
        if (spy_operator$str_eq($v6, value)){
            result = result + 1;
        }
        #line SPY_LINE(315, 1565)
        i = i + 1;
    }
    #line SPY_LINE(316, 1568)
    return result;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(318, 1572)
void spy__list$list__builtins$str$_ListImpl$remove(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t idx;
    int32_t i;
    int32_t $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    spy_unsafe$gc_ptr__builtins$str $v4;
    int32_t $v5;
    spy_StrObject * $v6;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v7;
    spy_unsafe$gc_ptr__builtins$str $v8;
    int32_t $v9;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v10;
    int32_t $v11;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v12;
    spy_unsafe$gc_ptr__builtins$str $v13;
    int32_t $v14;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v15;
    int32_t $v16;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v17;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v18;
    int32_t $v19;
    #line SPY_LINE(319, 1597)
    ll = self.__ll__;
    idx = -1;
    i = 0;
    while (true) {
        #line SPY_LINE(322, 1602)
        $v0 = i;
        #line SPY_LINE(322, 1604)
        $v1 = ll;
        #line SPY_LINE(322, 1606)
        $v2 = $v1.p->length;
        #line SPY_LINE(322, 1608)
        if (spy_operator$bool_not($v0 < $v2)){
            #line SPY_LINE(322, 1610)
            break;
        }
        #line SPY_LINE(323, 1613)
        $v3 = ll;
        #line SPY_LINE(323, 1615)
        $v4 = $v3.p->items;
        #line SPY_LINE(323, 1617)
        $v5 = i;
        #line SPY_LINE(323, 1619)
        $v6 = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v4, $v5);
        #line SPY_LINE(323, 1621)
        if (spy_operator$str_eq($v6, value)){
            idx = i;
            i = ll.p->length;
        }
        #line SPY_LINE(326, 1626)
        i = i + 1;
    }
    if (idx == -1){
        spy_operator$raise(&SPY_g_str30 /* 'ValueError' */, &SPY_g_str31 /* '' */, &SPY_g_str32 /* '/home/antocun...' */, 177);
    }
    $v7 = ll;
    #line SPY_LINE(331, 1633)
    $v8 = $v7.p->items;
    #line SPY_LINE(331, 1635)
    $v9 = idx;
    #line SPY_LINE(331, 1637)
    $v10 = ll;
    #line SPY_LINE(331, 1639)
    $v11 = $v10.p->length;
    #line SPY_LINE(331, 1641)
    $v12 = ll;
    #line SPY_LINE(331, 1643)
    $v13 = $v12.p->items;
    #line SPY_LINE(331, 1645)
    $v14 = idx;
    #line SPY_LINE(331, 1647)
    $v15 = ll;
    #line SPY_LINE(331, 1649)
    $v16 = $v15.p->length;
    #line SPY_LINE(331, 1651)
    spy_ptr_move_slice($v8, $v9, $v11 - 1, $v13, $v14 + 1, $v16);
    $v17 = ll;
    #line SPY_LINE(332, 1654)
    $v18 = ll;
    #line SPY_LINE(332, 1656)
    $v19 = $v18.p->length;
    #line SPY_LINE(332, 1658)
    $v17.p->length = $v19 - 1;
}
#line SPY_LINE(334, 1661)
bool spy__list$list__builtins$str$_ListImpl$__contains__(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * value) {
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData ll;
    int32_t i;
    int32_t $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    int32_t $v2;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v3;
    spy_unsafe$gc_ptr__builtins$str $v4;
    int32_t $v5;
    spy_StrObject * $v6;
    #line SPY_LINE(335, 1672)
    ll = self.__ll__;
    i = 0;
    while (true) {
        #line SPY_LINE(337, 1676)
        $v0 = i;
        #line SPY_LINE(337, 1678)
        $v1 = ll;
        #line SPY_LINE(337, 1680)
        $v2 = $v1.p->length;
        #line SPY_LINE(337, 1682)
        if (spy_operator$bool_not($v0 < $v2)){
            #line SPY_LINE(337, 1684)
            break;
        }
        #line SPY_LINE(338, 1687)
        $v3 = ll;
        #line SPY_LINE(338, 1689)
        $v4 = $v3.p->items;
        #line SPY_LINE(338, 1691)
        $v5 = i;
        #line SPY_LINE(338, 1693)
        $v6 = spy_unsafe$gc_ptr__builtins$str$getitem_byval($v4, $v5);
        #line SPY_LINE(338, 1695)
        if (spy_operator$str_eq($v6, value)){
            return true;
        }
        #line SPY_LINE(340, 1699)
        i = i + 1;
    }
    return false;
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(368, 1705)
spy__list$list__builtins$str$list_iterator spy__list$list__builtins$str$_ListImpl$__fastiter__(spy__list$list__builtins$str$_ListImpl self) {
    spy__list$list__builtins$str$_ListImpl $v0;
    spy_unsafe$gc_ptr___list$list__builtins$str$ListData $v1;
    #line SPY_LINE(369, 1709)
    $v0 = self;
    #line SPY_LINE(369, 1711)
    $v1 = $v0.__ll__;
    #line SPY_LINE(369, 1713)
    return (spy__list$list__builtins$str$list_iterator){ $v1, 0 };
    abort(); /* reached the end of the function without a `return` */
}
#line SPY_LINE(373, 1717)
spy__list$list__builtins$str$_ListImpl spy__list$list__builtins$str$_ListImpl$_push(spy__list$list__builtins$str$_ListImpl self, spy_StrObject * item) {
    spy__list$list__builtins$str$_ListImpl$append(self, item);
    return self;
    abort(); /* reached the end of the function without a `return` */
}
