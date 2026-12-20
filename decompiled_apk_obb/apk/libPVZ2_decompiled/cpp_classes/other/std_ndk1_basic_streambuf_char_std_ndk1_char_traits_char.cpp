// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE | VTable: 0x237f8b8 (14 virtual slots) | type_info 0x237f878
// C++ name: std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >
// Inheritance (RTTI primary bases): NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_basic_streambuf_char_std_ndk1_char_traits_char {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x636360 (20 bytes, 5 instructions)
    // strings: ["`cc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_streambuf_char + 16);
        return std_locale_locale_dtor@plt((this + 0x8));
        // 0x636360..0x636374: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x636374 (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // strings: ["`cc"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = (vtable_for_std_basic_streambuf_char + 16);
        std_locale_locale_dtor@plt((this + 0x8));
        return operator_delete@plt(this);
        // 0x636374..0x6363a8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x635d74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x635d74..0x635d78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x635d78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x635d78..0x635d7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x6363a8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6363a8..0x6363b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x6363b4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6363b4..0x6363c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x635ef4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x635ef4..0x635efc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x635efc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x635efc..0x635f04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x635f04 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(arg1);
        x21 = 0;
        if (arg2 >= 1) {
            loc_635f30: // loop header
            x1 = (int64_t)(this->ptr_18);
            x8 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x1) < (uint64_t)(x8)) {
                x23 = (int64_t)((((arg2 - x21) < (x8 - x1)) ? (arg2 - x21) : (x8 - x1)));
                if (x23 != 0) {
                    memcpy@plt(x20, x1, x23);
                    x1 = (int64_t)(this->ptr_18);
                }
                this->ptr_18 = (x1 + ((int64_t)(int32_t)(((int32_t)x23))));
                x20 = (int64_t)((x20 + x23));
                goto loc_635f90;
            }
            auto vcall_5_1 = this->vfunc_10() /* std::basic_streambuf<char>::vfunc_10 */;
            x0 = (int64_t)(vcall_5_1);
            if (((int32_t)(x0)) != -1) {
                *(uint8_t*)(x20) = ((int32_t)x0);
                x20 = (int64_t)((x20 + 0x1));
                x23 = 1;
                loc_635f90:
                x21 = (int64_t)((x23 + x21));
                if (x21 < arg2) goto loc_635f30;
            }
        }
        return x21;
        // 0x635f04..0x635fb4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x6363c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return -1;
        // 0x6363c0..0x6363c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x63600c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_9() /* std::basic_streambuf<char>::vfunc_9 */;
        x0 = (int64_t)(vcall_0_1);
        if (((int32_t)(x0)) != -1) {
            this->ptr_18 = (this->ptr_18 + 1);
            x0 = (int64_t)(*(uint8_t*)(this->ptr_18));
        }
        return x0;
        // 0x63600c..0x63604c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x6363c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return -1;
        // 0x6363c8..0x6363d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x6360c0 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(arg1);
        x21 = 0;
        if (arg2 >= 1) {
            loc_6360ec: // loop header
            x0 = (int64_t)(this->ptr_30);
            x8 = (int64_t)(this->ptr_38);
            if ((uint64_t)(x0) < (uint64_t)(x8)) {
                x23 = (int64_t)((((arg2 - x21) < (x8 - x0)) ? (arg2 - x21) : (x8 - x0)));
                if (x23 != 0) {
                    memcpy@plt(x0, x20, x23);
                    x0 = (int64_t)(this->ptr_30);
                }
                this->ptr_30 = (x0 + x23);
                goto loc_636148;
            }
            auto vcall_5_1 = this->vfunc_13(*(uint8_t*)(x20)) /* std::basic_streambuf<char>::vfunc_13 */;
            if (((int32_t)(vcall_5_1)) != -1) {
                x23 = 1;
                loc_636148:
                x20 = (int64_t)((x20 + x23));
                x21 = (int64_t)((x23 + x21));
                if (x21 < arg2) goto loc_6360ec;
            }
        }
        return x21;
        // 0x6360c0..0x636170: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6363d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return -1;
        // 0x6363d0..0x6363d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237f8b8) ---
    //   [0] 0x636360  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [1] 0x636374  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE; deleting destructor (calls operator delete)
    //   [2] 0x635d74  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [3] 0x635d78  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [4] 0x6363a8  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [5] 0x6363b4  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [6] 0x635ef4  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [7] 0x635efc  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [8] 0x635f04  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [9] 0x6363c0  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [10] 0x63600c  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [11] 0x6363c8  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [12] 0x6360c0  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
    //   [13] 0x6363d0  own implementation (rendered above); introduced by NSt6__ndk115basic_streambufIcNS_11char_traitsIcEEEE
};
