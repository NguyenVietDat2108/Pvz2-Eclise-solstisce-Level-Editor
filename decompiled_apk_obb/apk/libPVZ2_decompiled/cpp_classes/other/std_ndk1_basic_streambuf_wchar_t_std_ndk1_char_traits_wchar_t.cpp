// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE | VTable: 0x23b9f68 (14 virtual slots) | type_info 0x23b9f28
// C++ name: std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >
// Inheritance (RTTI primary bases): NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_streambuf_wchar_t_std_ndk1_char_traits_wchar_t {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x9a82b0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_streambuf_wchar_t + 16);
        return std_locale_locale_dtor@plt((this + 0x8));
        // 0x9a82b0..0x9a82c4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9a82c4 (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_streambuf_wchar_t + 16);
        std_locale_locale_dtor@plt((this + 0x8));
        return operator_delete@plt(this);
        // 0x9a82c4..0x9a82f8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9a7c1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9a7c1c..0x9a7c20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9a7c20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9a7c20..0x9a7c24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x9a82f8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a82f8..0x9a8304: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x9a8304 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a8304..0x9a8310: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x9a7d98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a7d98..0x9a7da0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x9a7da0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a7da0..0x9a7da8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x9a7da8 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(arg1);
        x21 = 0;
        if (arg2 >= 1) {
            loc_9a7dd4: // loop header
            x1 = (int64_t)(this->ptr_18);
            x8 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x1) < (uint64_t)(x8)) {
                x23 = (int64_t)((((arg2 - x21) < ((int64_t)((x8 - x1)) >> 2)) ? (arg2 - x21) : ((int64_t)((x8 - x1)) >> 2)));
                if (x23 != 0) {
                    wmemcpy@plt(x20, x1, x23);
                    x1 = (int64_t)(this->ptr_18);
                }
                this->ptr_18 = (x1 + ((int64_t)((x23 << 32)) >> 30));
                x20 = (int64_t)((x20 + (x23 << 2)));
                goto loc_9a7e3c;
            }
            auto vcall_5_1 = this->vfunc_10() /* std::basic_streambuf<wchar_t>::vfunc_10 */;
            x0 = (int64_t)(vcall_5_1);
            if (((int32_t)(x0)) != -1) {
                *(int32_t*)(x20) = ((int32_t)x0);
                x20 = (int64_t)((x20 + 0x4));
                x23 = 1;
                loc_9a7e3c:
                x21 = (int64_t)((x23 + x21));
                if (x21 < arg2) goto loc_9a7dd4;
            }
        }
        return x21;
        // 0x9a7da8..0x9a7e64: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x9a8310 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return -1;
        // 0x9a8310..0x9a8318: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x9a7ebc (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_9() /* std::basic_streambuf<wchar_t>::vfunc_9 */;
        x0 = (int64_t)(vcall_0_1);
        if (((int32_t)(x0)) != -1) {
            this->ptr_18 = (this->ptr_18 + 4);
            x0 = (int64_t)(*(int32_t*)(this->ptr_18));
        }
        return x0;
        // 0x9a7ebc..0x9a7efc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x9a8318 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return -1;
        // 0x9a8318..0x9a8320: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x9a7f7c (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(arg1);
        x21 = 0;
        if (arg2 >= 1) {
            loc_9a7fa8: // loop header
            x0 = (int64_t)(this->ptr_30);
            x8 = (int64_t)(this->ptr_38);
            if ((uint64_t)(x0) < (uint64_t)(x8)) {
                x23 = (int64_t)((((arg2 - x21) < ((int64_t)((x8 - x0)) >> 2)) ? (arg2 - x21) : ((int64_t)((x8 - x0)) >> 2)));
                if (x23 != 0) {
                    wmemcpy@plt(x0, x20, x23);
                    x0 = (int64_t)(this->ptr_30);
                }
                this->ptr_30 = (x0 + (x23 << 2));
                goto loc_9a8008;
            }
            auto vcall_5_1 = this->vfunc_13(*(int32_t*)(x20)) /* std::basic_streambuf<wchar_t>::vfunc_13 */;
            if (((int32_t)(vcall_5_1)) != -1) {
                x23 = 1;
                loc_9a8008:
                x20 = (int64_t)((x20 + (x23 << 2)));
                x21 = (int64_t)((x23 + x21));
                if (x21 < arg2) goto loc_9a7fa8;
            }
        }
        return x21;
        // 0x9a7f7c..0x9a8034: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x9a8320 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return -1;
        // 0x9a8320..0x9a8328: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23b9f68) ---
    //   [0] 0x9a82b0  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [1] 0x9a82c4  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE; deleting destructor (calls operator delete)
    //   [2] 0x9a7c1c  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [3] 0x9a7c20  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [4] 0x9a82f8  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [5] 0x9a8304  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [6] 0x9a7d98  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [7] 0x9a7da0  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [8] 0x9a7da8  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [9] 0x9a8310  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [10] 0x9a7ebc  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [11] 0x9a8318  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [12] 0x9a7f7c  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
    //   [13] 0x9a8320  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIwNS_11char_traitsIwEEEE
};
