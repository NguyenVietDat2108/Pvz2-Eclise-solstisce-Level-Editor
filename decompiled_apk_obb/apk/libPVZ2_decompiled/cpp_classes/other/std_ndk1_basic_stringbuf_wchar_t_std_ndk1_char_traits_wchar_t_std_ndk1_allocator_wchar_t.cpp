// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk115basic_stringbufIwNS_11char_traitsIwEENS_9allocatorIwEEEE | VTable: 0x23b9eb8 (14 virtual slots) | type_info 0x23b9f40
// C++ name: std::__ndk1::basic_stringbuf<wchar_t, std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> >
// Inheritance (RTTI primary bases): NSt6__ndk115basic_stringbufIwNS_11char_traitsIwEENS_9allocatorIwEEEE -> NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_stringbuf_wchar_t_std_ndk1_char_traits_wchar_t_std_ndk1_allocator_wchar_t : public std_basic_streambuf_wchar_t {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x9a7b74 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        this->vtable = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        x19 = (int64_t)(this);
        if (((x19->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        this->vtable = (vtable_for_std_basic_streambuf_wchar_t + 16);
        return std_locale_locale_dtor@plt((this + 0x8));
        // 0x9a7b74..0x9a7bc4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9a7bc4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_stringbuf_wchar_t + 16);
        if (((this->u8_40) & 1) != 0) {
            operator_delete@plt(this->ptr_50);
        }
        this->vtable = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((this + 0x8));
        return operator_delete@plt(this);
        // 0x9a7bc4..0x9a7c1c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x9a7c24 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0;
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
            if (((int32_t)x2) != 1) goto loc_9a7c6c;
            if (((int32_t)x10) != 24) goto loc_9a7c6c;
            return 0;
        }
        return 0;
        loc_9a7c6c:
        if (((int32_t)x2) != 0) {
            if (((int32_t)x2) == 2) goto loc_9a7ca8;
            if (((int32_t)x2) != 1) {
                return 0;
            }
            if ((((int32_t)x3) & (1ULL << 3)) != 0) goto loc_9a7cc8;
            x10 = (int64_t)((x9 - *(int64_t*)((char*)(x0) + 0x28)));
            goto loc_9a7cdc;
        }
        x1 = (int64_t)((0 + x1));
        if (x1 < 0) {
            loc_9a7c9c: // loop header
            return 0;
        }
        loc_9a7ce8:
        x10 = (int64_t)((x0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) {
            x10 = (int64_t)((x10 + 4));
        } else {
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
        }
        if (((int64_t)((x8 - x10)) >> 2) < x1) {
            return 0;
        }
        if (x1 != 0) {
            if ((((int32_t)x3) & (1ULL << 3)) != 0) {
                if (*(int64_t*)((char*)(x0) + 0x18) == 0) {
                    return 0;
                }
            }
            if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                if (x9 == 0) {
                    return 0;
                }
            }
        }
        if ((((int32_t)x3) & (1ULL << 3)) == 0) {
            if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                loc_9a7d60:
                *(int64_t*)((char*)(x0) + 0x30) = (*(int64_t*)((char*)(x0) + 0x28) + ((int64_t)((x1 << 32)) >> 30));
                return 0;
            }
            loc_9a7d48: // loop header
            return 0;
        }
        *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x10) + (x1 << 2));
        *(int64_t*)((char*)(x0) + 0x20) = x8;
        if ((((int32_t)x3) & (1ULL << 4)) == 0) goto loc_9a7d48;
        goto loc_9a7d60;
        loc_9a7ca8:
        x10 = (int64_t)((x0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) {
            x10 = (int64_t)((x10 + 4));
        } else {
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
        }
        x10 = (int64_t)((x8 - x10));
        loc_9a7cdc:
        x1 = (int64_t)((((int64_t)(x10) >> 2) + x1));
        if (x1 < 0) goto loc_9a7c9c;
        goto loc_9a7ce8;
        loc_9a7cc8:
        x10 = (int64_t)((*(int64_t*)((char*)(x0) + 0x18) - *(int64_t*)((char*)(x0) + 0x10)));
        goto loc_9a7cdc;
        // 0x9a7c24..0x9a7d84: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x9a7d84 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4(arg2, 0) /* std::basic_stringbuf<wchar_t>::vfunc_4 */;
        // 0x9a7d84..0x9a7d98: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x9a7e64 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x0->ptr_58) < (uint64_t)(x0->ptr_30)) {
            *(int64_t*)((char*)(x0) + 0x58) = x9;
            x8 = (int64_t)(x9);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & (1ULL << 3)) == 0) {
            return -1;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(int64_t*)((char*)(x0) + 0x20) = x8;
            x9 = (int64_t)(x8);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            return *(int32_t*)(x8);
        }
        return -1;
        // 0x9a7e64..0x9a7ebc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x9a7efc (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_58);
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x0->ptr_58) < (uint64_t)(x0->ptr_30)) {
            *(int64_t*)((char*)(x0) + 0x58) = x9;
            x8 = (int64_t)(x9);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x10)) < (uint64_t)(x9)) {
            if (((int32_t)x1) == -1) {
                *(int64_t*)((char*)(x0) + 0x18) = (x9 - 4);
                *(int64_t*)((char*)(x0) + 0x20) = x8;
                return 0;
            }
            x9 = (int64_t)((x9 - 4));
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & (1ULL << 4)) == 0) {
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                    return -1;
                }
            }
            *(int64_t*)((char*)(x0) + 0x18) = x9;
            *(int64_t*)((char*)(x0) + 0x20) = x8;
            *(int32_t*)(x9) = ((int32_t)x1);
            return ((int32_t)x1);
        }
        return -1;
        // 0x9a7efc..0x9a7f7c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x9a8034 (636 bytes, 159 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != -1) {
            x8 = (int64_t)(this->ptr_38);
            x23 = (int64_t)(this->ptr_10);
            x24 = (int64_t)(this->ptr_18);
            x25 = (int64_t)(this->ptr_30);
            if (x25 == x8) goto loc_9a8098;
            x10 = (int64_t)(*(int64_t*)((this + 0x58)));
            x26 = (int64_t)(((this + 0x58) + 8));
            x27 = (int64_t)((this + 0x58));
            goto loc_9a81e4;
        }
        x19 = 0;
        loc_9a8244:
            loc_9a829c:
        x0 = (int64_t)(((int32_t)x19));
        loc_9a8258: // loop header
        return x0;
        loc_9a8098:
        x26 = (int64_t)((this + 0x60));
        if ((((int32_t)(*(uint8_t*)(x26))) & (1ULL << 4)) == 0) {
            x19 = -1;
        } else {
            local_8 = (int64_t)(*(int64_t*)((this + 0x58)));
            local_0 = (int64_t)(*(int64_t*)((char*)((this + 0x58)) - 0x30));
            x8 = (int64_t)(*(uint8_t*)(((this + 0x58) - 0x18)));
            x21 = (int64_t)(((this + 0x58) - 0x18));
            x27 = (int64_t)((this + 0x58));
            if (((x8) & 1) != 0) {
                x1 = (int64_t)(((this->ptr_40 & 0xfffffffffffffffe) - 1));
                x28 = (int64_t)(this->ptr_48);
                if (x28 == x1) goto loc_9a8104;
                loc_9a80e0: // loop header
                if ((((int32_t)x8) & 1) == 0) goto loc_9a8128;
                loc_9a80e4: // loop header
                this->ptr_48 = (x28 + 1);
                x8 = (int64_t)(this->ptr_50);
                goto loc_9a8138;
            }
            x1 = 4;
            x28 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x28 != 4) goto loc_9a80e0;
            loc_9a8104:
            sub_9a8328(x21, x1, 1, x1, x1, 0, 0);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_9a80e4;
            loc_9a8128:
            *(uint8_t*)(x21) = ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + 2)));
            x8 = (int64_t)((x21 + 0x4));
            loc_9a8138:
            *(int64_t*)((x8 + (x28 << 2))) = 0;
            x8 = (int64_t)(*(uint8_t*)(x21));
            if (((x8) & 1) == 0) {
                x1 = (int64_t)((4 - ((uint64_t)(x8) >> 1)));
                x9 = 4;
                if ((uint64_t)(x1) > (uint64_t)(0)) goto loc_9a8184;
                loc_9a8158: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_9a8194;
                *(int32_t*)((char*)((x21 + (x9 << 2))) + 0x4) = 0;
                *(uint8_t*)(x21) = ((int32_t)((x9 << 1)));
                goto loc_9a81a0;
            }
            x1 = (int64_t)((((this->ptr_40 & 0xfffffffffffffffe) - 1) - this->ptr_48));
            x9 = (int64_t)(((this->ptr_40 & 0xfffffffffffffffe) - 1));
            if ((uint64_t)(x1) <= (uint64_t)(0)) goto loc_9a8158;
            loc_9a8184:
            sub_9a84a4(x21, x1, 0);
            loc_9a81a0:
            x8 = (int64_t)(*(uint8_t*)(x21));
            x9 = (int64_t)(((int64_t)((local_8 - local_0)) >> 2));
            x10 = (int64_t)((x25 - local_0));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x11 = (int64_t)((x21 + 4));
            } else {
                x8 = (int64_t)(this->ptr_48);
                x11 = (int64_t)(this->ptr_50);
            }
            this->ptr_28 = x11;
            this->ptr_30 = (x11 + (((int64_t)(int32_t)(((int32_t)(((uint64_t)(x10) >> 2))))) << 2));
            this->ptr_38 = (x11 + (x8 << 2));
            this->ptr_58 = (x11 + (x9 << 2));
            x8 = (int64_t)((x11 + (x8 << 2)));
            int64_t prev_x10_23 = x10;
            x10 = (int64_t)((x11 + (x9 << 2)));
            x25 = (int64_t)((x11 + (((int64_t)(int32_t)(((int32_t)(((uint64_t)(prev_x10_23) >> 2))))) << 2)));
            loc_9a81e4:
            local_10 = (int64_t)((x25 + 4));
            *(int64_t*)(x27) = *(int64_t*)((((uint64_t)((x25 + 4)) < (uint64_t)(x10)) ? x27 : &local_10));
            x9 = (int64_t)((x25 + 4));
            x10 = (int64_t)(*(int64_t*)((((uint64_t)((x25 + 4)) < (uint64_t)(x10)) ? x27 : &local_10)));
            if ((((int32_t)(*(uint8_t*)(x26))) & (1ULL << 3)) != 0) {
                x11 = (int64_t)(((int64_t)((x24 - x23)) >> 2));
                x12 = (int64_t)((this + 0x40));
                if ((((int32_t)(*(uint8_t*)(x12))) & 1) == 0) {
                    x12 = (int64_t)((x12 + 4));
                } else {
                    x12 = (int64_t)(this->ptr_50);
                }
                this->ptr_10 = x12;
                this->ptr_18 = (x12 + (x11 << 2));
                this->ptr_20 = x10;
            }
            if (x25 == x8) goto loc_9a8278;
            this->ptr_30 = x9;
            *(int32_t*)(x25) = ((int32_t)x19);
        }
        goto loc_9a8244;
        loc_9a8194:
        ((int32_t*)(this->ptr_50))[x9 ] = 0;
        this->ptr_48 = x9;
        goto loc_9a81a0;
        loc_9a8278:
        auto vcall_34_1 = this->vfunc_13(((int32_t)x19)) /* std::basic_stringbuf<wchar_t>::vfunc_13 */;
        x0 = (int64_t)(vcall_34_1);
        goto loc_9a829c;
        // 0x9a8034..0x9a82b0: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a84a4 (208 bytes, 52 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a84a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        if (arg1 != 0) {
            x8 = (int64_t)(*(uint8_t*)(arg0));
            if (((x8) & 1) == 0) {
                x1 = 4;
                x22 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x1 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            if ((uint64_t)((x1 - x22)) < (uint64_t)(arg1)) {
                sub_9a8328(arg0, x1, ((arg1 - x1) + x22), x22, x22, 0, 0);
                x8 = (int64_t)(*(uint8_t*)(arg0));
            }
            if ((((int32_t)x8) & 1) == 0) {
                x23 = (int64_t)((arg0 + 4));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            wmemset@plt((x23 + (x22 << 2)), ((int32_t)x21), arg1);
            x8 = (int64_t)((x22 + arg1));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(uint8_t*)(arg0) = ((int32_t)((x8 << 1)));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8) = x8;
            }
            *(int32_t*)((char*)(x23) + (x8 << 2)) = 0;
        }
        return arg0;
        // 0x9a84a4..0x9a8574: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23b9eb8) ---
    //   [0] 0x9a7b74  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; deleting destructor (calls operator delete)
    //   [1] 0x9a7bc4  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; deleting destructor (calls operator delete)
    //   [2] 0x9a7c1c  inherited, implemented by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [3] 0x9a7c20  inherited, implemented by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [4] 0x9a7c24  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [5] 0x9a7d84  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [6] 0x9a7d98  inherited, implemented by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [7] 0x9a7da0  inherited, implemented by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [8] 0x9a7da8  inherited, implemented by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [9] 0x9a7e64  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [10] 0x9a7ebc  inherited, implemented by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [11] 0x9a7efc  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [12] 0x9a7f7c  inherited, implemented by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [13] 0x9a8034  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
};
