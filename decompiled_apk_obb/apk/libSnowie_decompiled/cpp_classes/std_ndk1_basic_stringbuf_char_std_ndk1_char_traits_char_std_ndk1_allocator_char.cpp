// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE | VTable: 0x0cf298 (14 virtual slots) | type_info 0x0cf308
// C++ name: std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
// Inheritance (RTTI primary bases): NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE -> NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class std_ndk1_basic_stringbuf_char_std_ndk1_char_traits_char_std_ndk1_allocator_char : public std_basic_streambuf_char {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x043608 (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        return std_streambuf_basic_streambuf_dtor@plt(this);
        // 0x43608..0x4363c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x04363c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringbuf_char + 16);
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        std_streambuf_basic_streambuf_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x4363c..0x43678: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE5imbueERKNS_6localeE (imported function, no body in this module)

    // vtable[3] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6setbufEPcl (imported function, no body in this module)

    // vtable[4] @ 0x043678 (292 bytes, 73 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x0->ptr_58) < (uint64_t)(x0->ptr_30)) {
            *(int64_t*)((char*)(x0) + 0x58) = x9;
            x8 = (int64_t)(x9);
        }
        x10 = (int64_t)((((int32_t)x3) & 24));
        if (x10 != 0) {
            if (((int32_t)x2) != 1) goto loc_436b4;
            if (((int32_t)x10) != 24) goto loc_436b4;
        }
        loc_436a8: // loop header
        return 0;
        loc_436b4:
        if (x8 != 0) {
            x10 = (int64_t)((x0 + 0x40));
            if ((((int32_t)(*(uint8_t*)(x10))) & 1) != 0) goto loc_43708;
            x10 = (int64_t)((x8 - (x10 + 1)));
            if (((int32_t)x2) != 0) goto loc_436dc;
            goto loc_43714;
        }
        x10 = 0;
        if (((int32_t)x2) != 0) {
            loc_436dc: // loop header
            if (((int32_t)x2) == 2) goto loc_43728;
            if (((int32_t)x2) != 1) goto loc_436a8;
            if ((((int32_t)x3) & (1ULL << 3)) != 0) goto loc_4373c;
            x11 = (int64_t)(((x9 - *(int64_t*)((char*)(x0) + 0x28)) + x1));
            if (x11 >= 0) goto loc_43750;
            goto loc_43794;
        }
        loc_43714:
        x11 = (int64_t)((0 + x1));
        if (x11 < 0) {
        } else {
            loc_43750:
            if (x10 >= x11) {
                if (x11 != 0) {
                    if ((((int32_t)x3) & (1ULL << 3)) != 0) {
                        if (*(int64_t*)((char*)(x0) + 0x18) == 0) goto loc_436a8;
                    }
                    if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                        if (x9 == 0) goto loc_436a8;
                    }
                }
                if ((((int32_t)x3) & (1ULL << 3)) != 0) {
                    *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x10) + x11);
                    *(int64_t*)((char*)(x0) + 0x20) = x8;
                }
                if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                    *(int64_t*)((char*)(x0) + 0x30) = (*(int64_t*)((char*)(x0) + 0x28) + ((int64_t)(int32_t)(((int32_t)x11))));
                }
            }
        }
        loc_43794:
        return 0;
        loc_43708:
        x10 = (int64_t)((x8 - *(int64_t*)((char*)(x0) + 0x50)));
        if (((int32_t)x2) != 0) goto loc_436dc;
        goto loc_43714;
        loc_43728:
        x11 = (int64_t)((x10 + x1));
        if (x11 < 0) {
            goto loc_43794;
        }
        goto loc_43750;
        loc_4373c:
        x11 = (int64_t)(((*(int64_t*)((char*)(x0) + 0x18) - *(int64_t*)((char*)(x0) + 0x10)) + x1));
        if (x11 < 0) goto loc_43794;
        goto loc_43750;
        // 0x43678..0x4379c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x04379c (20 bytes, 5 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4(arg2, 0) /* std::basic_stringbuf<char>::vfunc_4 */;
        // 0x4379c..0x437b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE4syncEv (imported function, no body in this module)

    // vtable[7] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE9showmanycEv (imported function, no body in this module)

    // vtable[8] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsgetnEPcl (imported function, no body in this module)

    // vtable[9] @ 0x0437b0 (80 bytes, 20 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x0->ptr_58) < (uint64_t)(x0->ptr_30)) {
            *(int64_t*)((char*)(x0) + 0x58) = x9;
            x8 = (int64_t)(x9);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & (1ULL << 3)) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int64_t*)((char*)(x0) + 0x20) = x8;
                x9 = (int64_t)(x8);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                return *(uint8_t*)(x8);
            }
        }
        return -1;
        // 0x437b0..0x43800: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[10] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE5uflowEv (imported function, no body in this module)

    // vtable[11] @ 0x043800 (112 bytes, 28 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(((int32_t)(arg1)));
        x8 = (int64_t)(this);
        x9 = (int64_t)(this->ptr_58);
        x10 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x8->ptr_58) < (uint64_t)(x8->ptr_30)) {
            *(int64_t*)((char*)(x8) + 0x58) = x10;
            x9 = (int64_t)(x10);
        }
        x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x10)) < (uint64_t)(x10)) {
            if (((int32_t)x0) == -1) {
                *(int64_t*)((char*)(x8) + 0x18) = (x10 - 1);
                *(int64_t*)((char*)(x8) + 0x20) = x9;
                return 0;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x60))) & (1ULL << 4)) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x10) - 0x1))) != ((uint8_t)(((int32_t)x0)))) {
                    loc_43858:
                    return -1;
                }
            }
            *(int64_t*)((char*)(x8) + 0x18) = (x10 - 1);
            *(int64_t*)((char*)(x8) + 0x20) = x9;
            *(uint8_t*)((char*)(x10) - 0x1) = ((int32_t)x0);
            return x0;
        }
        goto loc_43858;
        // 0x43800..0x43870: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[12] -> _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsputnEPKcl (imported function, no body in this module)

    // vtable[13] @ 0x043870 (364 bytes, 91 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != -1) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            x19 = (int64_t)(((int32_t)x1));
            x20 = (int64_t)(x0);
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (*(int64_t*)((char*)(x20) + 0x30) == x8) goto loc_438b4;
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
            goto loc_43938;
        }
        x0 = 0;
        loc_4398c: // loop header
        return x0;
        loc_438b4:
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x60))) & (1ULL << 4)) == 0) {
            x0 = -1;
        } else {
            std_string_push_back@plt((x20 + 64), 0);
            x21 = (int64_t)((x20 + 64));
            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                x1 = 22;
            } else {
                x1 = (int64_t)(((*(int64_t*)(x21) & 0xfffffffffffffffe) - 1));
            }
            std_string_resize@plt(x21, x1, 0);
            x8 = (int64_t)(*(uint8_t*)(x21));
            x9 = (int64_t)((x26 - x25));
            x10 = (int64_t)((x24 - x25));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x11 = (int64_t)((x21 + 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
                x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
            }
            *(int64_t*)((char*)(x20) + 0x30) = (x11 + x10);
            *(int64_t*)((char*)(x20) + 0x38) = (x11 + x8);
            *(int64_t*)((char*)(x20) + 0x28) = x11;
            x8 = (int64_t)((x11 + x8));
            int64_t prev_x10_12 = x10;
            x10 = (int64_t)((x11 + x9));
            x24 = (int64_t)((x11 + prev_x10_12));
            loc_43938:
            *(int64_t*)((char*)(x20) + 0x58) = (((uint64_t)((x24 + 1)) < (uint64_t)(x10)) ? x10 : (x24 + 1));
            x9 = (int64_t)((x24 + 1));
            x10 = (int64_t)((((uint64_t)((x24 + 1)) < (uint64_t)(x10)) ? x10 : (x24 + 1)));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x60))) & (1ULL << 3)) != 0) {
                x11 = (int64_t)((x22 - x23));
                x12 = (int64_t)((x20 + 0x40));
                if ((((int32_t)(*(uint8_t*)(x12))) & 1) == 0) {
                    x12 = (int64_t)((x12 + 1));
                } else {
                    x12 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
                }
                *(int64_t*)((char*)(x20) + 0x10) = x12;
                *(int64_t*)((char*)(x20) + 0x18) = (x12 + x11);
                *(int64_t*)((char*)(x20) + 0x20) = x10;
            }
            if (x24 == x8) goto loc_439a4;
            *(int64_t*)((char*)(x20) + 0x30) = x9;
            *(uint8_t*)(x24) = ((int32_t)x19);
            x0 = (int64_t)((((int32_t)x19) & 255));
        }
        goto loc_4398c;
        loc_439a4:
        return x20->vfunc_13((((int32_t)x19) & 255));
        // 0x43870..0x439dc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x0cf298) ---
    //   [0] 0x043608  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE; deleting destructor (calls operator delete)
    //   [1] 0x04363c  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE; deleting destructor (calls operator delete)
    //   [2] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE5imbueERKNS_6localeE (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [3] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6setbufEPcl (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [4] 0x043678  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [5] 0x04379c  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [6] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE4syncEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [7] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE9showmanycEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [8] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsgetnEPcl (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [9] 0x0437b0  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [10] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE5uflowEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [11] 0x043800  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [12] _ZNSt6__ndk115basic_streambufIcNS_11char_traitsIcEEE6xsputnEPKcl (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
    //   [13] 0x043870  own or inherited (primary base outside this module); introduced by NSt6__ndk115basic_stringbufIcNS_11char_traitsIcEENS_9allocatorIcEEEE
};
