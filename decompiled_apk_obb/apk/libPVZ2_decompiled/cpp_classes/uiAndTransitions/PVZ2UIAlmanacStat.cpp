// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIAlmanacStat | VTable: 0x2389660 (94 virtual slots) | type_info 0x2389f50
// C++ name: PVZ2UIAlmanacStat
// Inheritance (RTTI primary bases): PVZ2UIAlmanacStat -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIAlmanacStat : public Sexy_Widget {
public:
    // Member Fields (15 RtClass / accessed offsets):
    float f32_4c; // +0x4c
    uint8_t u8_b6; // +0xb6
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    uint8_t u8_101; // +0x101
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130

    // vtable[2] @ 0x6b3474 (520 bytes, 130 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_Almanac","UI_Almanac_Gradients","UI_Almanac_StatIcons"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_PVZ2UIAlmanacStat;
        x20 = (int64_t)(this->ptr_128);
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            operator_delete@plt(x20);
            this->ptr_128 = 0;
        }
        std::string sso_0 = "UI_Almanac";
        sub_ce41dc(sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_ce41dc(sp);
        sso_0 = "UI_Almanac_StatIcons";
        sub_ce41dc(sp);
        this->vfunc_16(1, 0) /* Sexy::WidgetContainer::vfunc_16 */;
        if (((this->u8_e8) & 1) == 0) {
            if (((this->u8_d0) & 1) != 0) goto loc_6b3618;
            loc_6b35cc: // loop header
            if (((this->u8_b8) & 1) != 0) {
                loc_6b35d4: // loop header
                operator_delete@plt(this->ptr_c8);
            }
            loc_6b35dc: // loop header
            auto call_14_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
            x0 = (int64_t)(call_14_1);
            return x0;
        }
        operator_delete@plt(this->ptr_f8);
        if (((this->u8_d0) & 1) == 0) goto loc_6b35cc;
        loc_6b3618:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) != 0) goto loc_6b35d4;
        goto loc_6b35dc;
        // 0x6b3474..0x6b367c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x6b367c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIAlmanacStat_vfunc_2_0x6b3474(this);
        return operator_delete@plt(this);
        // 0x6b367c..0x6b36a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x6b36f4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_128);
        if (x0->ptr_128 != 0) {
            return ((RtObject*)(*(int64_t*)(x8)))->vfunc_33();
        }
        return x0;
        // 0x6b36f4..0x6b3710: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x6b3710 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_14 = 0, local_8 = 0;
        sub_153bc90(&local_8, 1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_6b3864(this, arg1);
        auto vcall_0_3 = ((RtObject*)(this->ptr_108))->vfunc_48(0);
        sub_153bb9c(&local_8, vcall_0_3);
        local_14 = (int64_t)(((int32_t)(((((int32_t)(this->u8_130)) == 0) ? 255 : 63))));
        ((RtObject*)(this->ptr_108))->vfunc_47(0, &local_8);
        sub_16515d0(this->ptr_108, (this + 208));
        x1 = (int64_t)(g_data_0x256d3e8);
        if (((int32_t)(this->u8_100)) == 0) {
        }
        sub_153bb9c(&local_8);
        sub_16515d0(this->ptr_110, (this + 232));
        if (((int32_t)(this->u8_130)) != 0) {
            local_14 = 63;
        }
        auto vcall_4_1 = ((RtObject*)(this->ptr_110))->vfunc_47(0, &local_8);
        x0 = (int64_t)(vcall_4_1);
        x8 = (int64_t)(this->ptr_128);
        if (x8 != 0) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x8)))->vfunc_37(arg1);
            x0 = (int64_t)(vcall_5_1);
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        return x0;
        // 0x6b3710..0x6b3864: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x6b36a0 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x19 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        this->vfunc_92() /* PVZ2UIAlmanacStat::vfunc_92 */;
        x0 = (int64_t)(this->ptr_128);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x0 != 0) {
            return sub_6b29f4(x0, x1, x2, ((int32_t)x19), x4, this->u8_b6);
        }
        return x0;
        // 0x6b36a0..0x6b36f4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x6b39c0 (408 bytes, 102 instructions)
    // floats: [5]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_8 = 0;
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_0_2 = sub_16b5470();
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1, ((float)((int32_t)(((int32_t)(call_0_3))))));
        s10 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_118) + 0x48))); // 0x6b3a50
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        s1 = (float)(simd_scvtf(this->f32_4c)); // 0x6b3a74
        auto vcall_0_6 = this->vfunc_93((call_0_5 + s10), s1) /* PVZ2UIAlmanacStat::vfunc_93 */;
        sub_78dc64(*(int64_t*)(0x2575ab8), ((s1 - (call_0_5 + s10)) - vcall_0_6));
        auto call_0_8 = sub_16b5404();
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(0x2575a08), ((float)((int32_t)(((int32_t)(call_0_9))))));
        auto call_0_11 = sub_16b5470();
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        float fv0_13 = ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(call_0_4)))))))))))))));
        local_18 = (int64_t)(((int32_t)(((int32_t)((call_0_5 + s10))))));
        sub_1651700(this->ptr_108, &local_18, (call_0_11 + ((float)((int32_t)(((int32_t)(call_0_12)))))), ((call_0_8 - ((float)((int32_t)(((int32_t)(call_0_9)))))) + fv0_13));
        local_8 = (int64_t)(((int32_t)(((int32_t)((call_0_5 + s10))))));
        auto call_0_15 = sub_1651700(this->ptr_110, &local_8);
        x0 = (int64_t)(call_0_15);
        return x0;
        // 0x6b39c0..0x6b3b58: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x6b50b0 (8 bytes, 2 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6b50b0..0x6b50b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b29f4 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b29f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_153bb9c(&local_8, ((((arg5) & 1) != 0) ? g_data_0x256d350 : g_data_0x256d340));
        sub_78dc64(*(int64_t*)(0x2575ab8));
        sub_16b5470();
        sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_0_7 = sub_16b5404();
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_0_11 = sub_16b5470();
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        float fv0_13 = ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(call_0_5)))))))))))))));
        auto call_0_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 6, (call_0_11 + ((float)((int32_t)(((int32_t)(call_0_12)))))), ((call_0_7 - ((float)((int32_t)(((int32_t)(call_0_8)))))) + fv0_13));
        auto v0_15 = (((int32_t)(((int32_t)((call_0_11 + ((float)((int32_t)(((int32_t)(call_0_12)))))))))) + ((int32_t)(((int32_t)(((call_0_7 - ((float)((int32_t)(((int32_t)(call_0_8)))))) + fv0_13))))));
        auto call_0_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)((((int32_t)(call_0_14)) + ((int32_t)(*(int32_t*)((char*)(arg6) + 0x4c)))));
        x21 = (int64_t)(arg0);
        x22 = 0x25a4618;
        x24 = (int64_t)((((int32_t)(v0_15)) + ((int32_t)(call_0_16))));
        if (((int32_t)(x24)) > ((int32_t)(x20))) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(x22), 4);
            x20 = (int64_t)((((int32_t)(call_1_1)) + ((int32_t)x24)));
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256d360, /* sret_x8= */ &local_18);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_18, /* sret_x8= */ &local_20);
        auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(call_2_1);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(arg0))) + 0x1a0));
        if (((call_2_4) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_4_1);
                goto loc_6b2bb4;
            }
        }
        x22 = 0;
        loc_6b2bb4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x22 != 0) {
            auto call_7_1 = sub_152282c();
            auto vcall_7_2 = x22->vfunc_4(call_7_1);
            x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto vcall_8_2 = ((auto(*)(...))(x24))(x21, 0, ((int32_t)x20), ((int32_t)x19), *(int32_t*)((char*)(x22) + 0x4c));
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x6b29f4..0x6b2c60: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x6b3864 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) != 0) {
            sub_153bb9c(&local_8, (arg1 + 56));
            *(__int128*)((arg1 + 56)) = *(__int128*)(&local_8);
        }
        sub_154fec4(arg1, *(int64_t*)((char*)(arg0) + 0x118), 0, 0);
        auto call_2_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x6b3864..0x6b3920: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x2389660) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x6b3474  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6b367c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x6b36f4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x6b3710  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x6b36a0  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x6b39c0  own implementation (rendered above); introduced by PVZ2UIAlmanacStat
    //   [93] 0x6b50b0  own implementation (rendered above); introduced by PVZ2UIAlmanacStat
};
