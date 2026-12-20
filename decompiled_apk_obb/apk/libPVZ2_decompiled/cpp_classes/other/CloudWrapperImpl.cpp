// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CloudWrapperImpl | VTable: 0x24e5960 (8 virtual slots) | type_info 0x24e59a0
// C++ name: CloudWrapperImpl
// Inheritance (RTTI primary bases): CloudWrapperImpl -> Sexy::CloudWrapper
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CloudWrapperImpl : public Sexy_CloudWrapper {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x169f62c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x169f62c..0x169f630: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x169f630 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x169f630..0x169f634: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x169f634 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = arg1;
        return;
        // 0x169f634..0x169f63c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x169f63c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_2();
        // 0x169f63c..0x169f64c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x169f64c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_3((((int32_t)(arg1)) & 1));
        // 0x169f64c..0x169f660: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x169f660 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d0f8(arg1);
        // 0x169f660..0x169f668: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x169f668 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d1a0(this);
        // 0x169f668..0x169f66c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x169f66c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x169f66c..0x169f670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x166529c (160 bytes, 40 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x16684dc (160 bytes, 40 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16684dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_62(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x16684dc..0x166857c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166d0f8 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d0f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x28), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            }
            return sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x240), x20);
        }
        return x0;
        // 0x166d0f8..0x166d1a0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166d1a0 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166d1a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x28), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) goto loc_166d21c;
            x1 = 0;
            goto loc_166d220;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_166d2b4:
        return x0;
        loc_166d21c:
        x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        loc_166d220:
        auto call_5_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x248));
        x0 = (int64_t)(call_5_1);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            auto vcall_6_1 = x20->vfunc_169(x21, 0);
            x22 = (int64_t)(vcall_6_1);
            if (x22 != 0) {
                auto call_7_1 = strlen@plt(x22);
                sub_5afa28(sp, x22, call_7_1);
            }
            x20->vfunc_170(x21, x22);
            auto vcall_8_2 = x20->vfunc_23(x21);
            x0 = (int64_t)(vcall_8_2);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        goto loc_166d2b4;
        // 0x166d1a0..0x166d300: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24e5960) ---
    //   [0] 0x169f62c  own implementation (rendered above); introduced by CloudWrapperImpl
    //   [1] 0x169f630  own implementation (rendered above); introduced by CloudWrapperImpl; deleting destructor (calls operator delete)
    //   [2] 0x169f634  own implementation (rendered above); introduced by CloudWrapperImpl
    //   [3] 0x169f63c  own implementation (rendered above); introduced by CloudWrapperImpl
    //   [4] 0x169f64c  own implementation (rendered above); introduced by CloudWrapperImpl
    //   [5] 0x169f660  own implementation (rendered above); introduced by CloudWrapperImpl
    //   [6] 0x169f668  own implementation (rendered above); introduced by CloudWrapperImpl
    //   [7] 0x169f66c  own implementation (rendered above); introduced by CloudWrapperImpl
};
