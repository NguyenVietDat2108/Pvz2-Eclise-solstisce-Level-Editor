// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatUILineSeparator | VTable: 0x24cf808 (15 virtual slots) | type_info 0x24cf880 | sizeof: 0x90 (144 bytes)
// C++ name: CheatUILineSeparator
// Inheritance (RTTI primary bases): CheatUILineSeparator -> CheatUILine -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatUILineSeparator : public CheatUILine {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x13c638c (168 bytes, 42 instructions)
    // strings: ["CheatUILine","CheatUILineSeparator"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ac0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa90) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("CheatUILine", call_2_2, &CheatUILine_construct_0x13c4c60);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa90));
            }
            ((auto(*)(...))(x22))(x19, "CheatUILineSeparator", x2, &CheatUILineSeparator_construct_0x13c6434);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac0));
        }
        return x0;
        // 0x13c638c..0x13c6434: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c64e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c64e0..0x13c64e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13cc4d4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUILine;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13cc53c;
            loc_13cc504: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_13cc50c: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_13cc514: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_13cc504;
        loc_13cc53c:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_13cc50c;
        goto loc_13cc514;
        // 0x13cc4d4..0x13cc550: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13c64e8 (192 bytes, 48 instructions)
    // floats: [0.2]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x2574898) == 0) {
            auto call_1_1 = operator_new@plt(216);
            *(int64_t*)(&g_data_0x2574898) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xc8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x44) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatUIPanel;
            *(uint16_t*)((char*)(call_1_1) + 0x4c) = 0;
            memset@plt((call_1_1 + 88), 0, 72);
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x4e) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xc0) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0xd2) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb0) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x48) = 0x7f7fffff;
            *(int64_t*)((char*)(call_1_1) + 0x90) = 0;
        }
        auto call_2_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a78));
        return call_2_1;
        // 0x13c64e8..0x13c65a8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x13c66e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c66e4..0x13c66ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13c65a8 (316 bytes, 79 instructions)
    // floats: [0.1,0.01,0.5,0.98]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a7c));
        auto vcall_0_3 = this->vfunc_7() /* CheatUILineSeparator::vfunc_7 */;
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((call_0_2 * 0.01f), ((vcall_0_3 * 0.5f) - ((vcall_0_3 * 0.1f) * 0.5f))))); // 0x13c6638
        d0 = (double)(simd_scvtf_2s(d0)); // 0x13c663c
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        sub_153bc20(&local_8, 200, 200, 200, 255, fv0_4, simd_pack_f32x2((call_0_2 * 0.01f), ((vcall_0_3 * 0.5f) - ((vcall_0_3 * 0.1f) * 0.5f))), *(double*)((char*)(arg1) + 0x10), 0.5f);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ee28(arg1, 0, 0, ((int32_t)((call_0_2 * 0.98f))), ((int32_t)((vcall_0_3 * 0.1f))), (call_0_2 * 0.98f), 0.98f);
        auto call_0_7 = sub_154eb48(arg1);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x13c65a8..0x13c66e4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13c62e4 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto CheatUILineSeparator_getRtClass_0x13c62e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ac0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa90) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("CheatUILine", call_2_2, &CheatUILine_construct_0x13c4c60);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa90));
            }
            ((auto(*)(...))(x22))(x19, "CheatUILineSeparator", x2, &CheatUILineSeparator_construct_0x13c6434);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ac0));
        }
        return x0;
        // 0x13c62e4..0x13c638c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13c6434 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto CheatUILineSeparator_construct_0x13c6434(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(__int128*)((char*)(call_0_1) + 0x8) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x10) = 18;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 35;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x11) = *(int64_t*)("#INVALID#");
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = &vtable_Sexy_Delegate1_std_string;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatUILineSeparator;
        return call_0_1;
        // 0x13c6434..0x13c64e0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24cf808) ---
    //   [0] 0x13c638c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13c64e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13cc460  inherited, implemented by CheatUILine; introduced by Sexy::RtObject
    //   [3] 0x13cc4d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x13c64e8  own implementation (rendered above); introduced by CheatUILine
    //   [8] 0x13c533c  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [9] 0x13c5344  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [10] 0x13c66e4  own implementation (rendered above); introduced by CheatUILine
    //   [11] 0x13c5490  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [12] 0x13c5578  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [13] 0x13cc45c  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [14] 0x13c65a8  own implementation (rendered above); introduced by CheatUILine
};
