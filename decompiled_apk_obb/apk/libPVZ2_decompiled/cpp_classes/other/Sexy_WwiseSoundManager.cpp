// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::WwiseSoundManager | VTable: 0x24e3110 (3 virtual slots) | type_info 0x24e3130
// C++ name: Sexy::WwiseSoundManager
// Inheritance (RTTI primary bases): Sexy::WwiseSoundManager -> Sexy::InteractiveSoundManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_WwiseSoundManager : public Sexy_InteractiveSoundManager {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[1] @ 0x1679ac8 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_InteractiveSoundManager;
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        sub_16402c8((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x1679ac8..0x1679b24: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1679a6c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        auto call_0_1 = Sexy_InteractiveSoundManager_vfunc_2_0x163fbe4(this);
        x8 = (int64_t)(*(uint8_t*)((arg1 + 0x48)));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1679aac;
            goto loc_1679ab4;
        }
        if (*(int64_t*)((char*)(arg1) + 0x50) != 0) {
            loc_1679aac:
            sub_1678a20(this->ptr_20);
        }
        loc_1679ab4:
        return (((int32_t)x20) & 1);
        // 0x1679a6c..0x1679ac8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16402c8 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16402c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_16402c8(arg0, *(int64_t*)(arg1));
            sub_16402c8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x16402c8..0x1640314: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166529c (160 bytes, 40 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166529c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_35(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166529c..0x166533c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166b910 (436 bytes, 109 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_180(2);
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(vcall_1_2);
            x26 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x628)) + 0x138), x21, x23);
            x25 = (int64_t)(call_3_1);
            if (x25 != 0) {
                auto vcall_4_1 = x19->vfunc_169(x25, 0);
                x26 = (int64_t)(vcall_4_1);
                if (x26 != 0) {
                    auto call_5_1 = strlen@plt(x26);
                    sub_5afa28(arg1, x26, call_5_1);
                }
                x19->vfunc_170(x25, x26);
                x19->vfunc_23(x25);
                auto vcall_6_3 = x19->vfunc_222(x23, 0);
                *(int64_t*)(arg2) = *(int64_t*)(vcall_6_3);
                *(int64_t*)(arg3) = *(int64_t*)((char*)(vcall_6_3) + 0x8);
                x19->vfunc_223(x23, vcall_6_3, 2);
            }
            x19->vfunc_23(x23);
            x19->vfunc_23(x21);
            x0 = 1;
        }
        return x0;
        // 0x166b910..0x166bac4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1678a20 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1678a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_8 = 0;
        auto call_0_1 = sub_166b910(arg1, &local_10, &local_8, sp);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 816));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x9 = (int64_t)(&local_10);
            if (x0 != x9) {
                auto call_2_1 = sub_5afa28(x0, ((((local_10) & 1) == 0) ? (x9 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            }
            *(int32_t*)((char*)(x8) + 0x32c) = ((int32_t)(local_8));
            *(uint8_t*)((char*)(x8) + 0x348) = ((int32_t)((((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18) != 0)));
            if (((int32_t)((((int32_t)(local_10)) & 1))) != 0) goto loc_1678ae0;
            goto loc_1678ae8;
        }
        if (((int32_t)((((int32_t)(local_10)) & 1))) != 0) {
            loc_1678ae0:
            auto call_6_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_6_1);
        }
        loc_1678ae8:
        return x0;
        // 0x1678a20..0x1678b28: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24e3110) ---
    //   [0] 0x1640218  inherited, implemented by Sexy::InteractiveSoundManager; introduced by Sexy::InteractiveSoundManager
    //   [1] 0x1679ac8  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager; deleting destructor (calls operator delete)
    //   [2] 0x1679a6c  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager
};
