// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatUITearAwayLine | VTable: 0x24cf9e8 (15 virtual slots) | type_info 0x24cfa60 | sizeof: 0xa8 (168 bytes)
// C++ name: CheatUITearAwayLine
// Inheritance (RTTI primary bases): CheatUITearAwayLine -> CheatUILine -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatUITearAwayLine : public CheatUILine {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    double f64_8c; // +0x8c
    float f32_90; // +0x90
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x13c7c74 (168 bytes, 42 instructions)
    // strings: ["CheatUILine","CheatUITearAwayLine"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ad8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ad8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "CheatUITearAwayLine", x2, &CheatUITearAwayLine_construct_0x13c7d1c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ad8));
        }
        return x0;
        // 0x13c7c74..0x13c7d1c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c7dd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c7dd0..0x13c7dd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13c7dd8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUILine;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13c7e38;
            loc_13c7e08: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_13c7e10: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_13c7e18: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_13c7e08;
        loc_13c7e38:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_13c7e10;
        goto loc_13c7e18;
        // 0x13c7dd8..0x13c7e4c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13c7e4c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUILine;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13c7eb4;
            loc_13c7e7c: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_13c7e84: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_13c7e8c: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_13c7e7c;
        loc_13c7eb4:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_13c7e84;
        goto loc_13c7e8c;
        // 0x13c7e4c..0x13c7ec8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13c7ec8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_98))->vfunc_7();
        // 0x13c7ec8..0x13c7ed8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x13c836c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_98))->vfunc_13();
        // 0x13c836c..0x13c837c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13c81cc (416 bytes, 104 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        *(int32_t*)((char*)(arg1) + 0x50) = 0;
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        d0 = (double)(simd_scvtf_2s(this->f64_8c)); // 0x13c8214
        *(double*)((char*)(arg1) + 0x10) = d0;
        sub_153bc20(&local_8, 70, 70, 70, 70);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a7c));
        auto vcall_0_4 = this->vfunc_7() /* CheatUITearAwayLine::vfunc_7 */;
        sub_154ee28(arg1, 0, 0, ((int32_t)((call_0_3 + 1.0f))), ((int32_t)(vcall_0_4)), vcall_0_4, (call_0_3 + 1.0f));
        auto call_0_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a7c));
        auto vcall_0_7 = this->vfunc_7() /* CheatUITearAwayLine::vfunc_7 */;
        sub_1551b30(arg1, 0, 0, ((int32_t)(call_0_6)), ((int32_t)(vcall_0_7)));
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x13c82d4
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x14), s0); // 0x13c82d8
        x20 = (int64_t)(this);
        s8 = (float)(*(float*)((char*)(arg1) + 0x14));
        if (s8 <= s0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_98))->vfunc_7();
            nzcv = arm64_fcmp_nzcv((s8 + vcall_1_1), 0.0f); // 0x13c82f8
            x20 = (int64_t)(this->ptr_98);
            if ((s8 + vcall_1_1) >= 0.0f) {
                x20->vfunc_14(arg1);
            }
        }
        auto call_3_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x13c81cc..0x13c836c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13c7bcc (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto CheatUITearAwayLine_getRtClass_0x13c7bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ad8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ad8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "CheatUITearAwayLine", x2, &CheatUITearAwayLine_construct_0x13c7d1c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ad8));
        }
        return x0;
        // 0x13c7bcc..0x13c7c74: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13c7d1c (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto CheatUITearAwayLine_construct_0x13c7d1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(__int128*)((char*)(call_0_1) + 0x8) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x10) = 18;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 35;
        *(int64_t*)(call_0_1) = &vtable_CheatUITearAwayLine;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x90) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        *(double*)((char*)(call_0_1) + 0x88) = simd_splat_imm(0xff);
        *(int64_t*)((char*)(call_0_1) + 0x58) = &vtable_Sexy_Delegate1_std_string;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x11) = *(int64_t*)("#INVALID#");
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        return call_0_1;
        // 0x13c7d1c..0x13c7dd0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24cf9e8) ---
    //   [0] 0x13c7c74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13c7dd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13c7dd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13c7e4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x13c7ec8  own implementation (rendered above); introduced by CheatUILine
    //   [8] 0x13c533c  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [9] 0x13c5344  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [10] 0x13c559c  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [11] 0x13c5490  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [12] 0x13c5578  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [13] 0x13c836c  own implementation (rendered above); introduced by CheatUILine
    //   [14] 0x13c81cc  own implementation (rendered above); introduced by CheatUILine
};
