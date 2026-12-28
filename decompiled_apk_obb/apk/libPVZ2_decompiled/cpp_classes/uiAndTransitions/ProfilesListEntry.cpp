// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProfilesListEntry | VTable: 0x237b240 (104 virtual slots) | type_info 0x237bcf0
// C++ name: ProfilesListEntry
// Inheritance (RTTI primary bases): ProfilesListEntry -> PVZ2UIButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: PVZ2UIButton@+0x0, Sexy::ButtonListener@+0x2c8
// Secondary vtable 0x237b590 (offset_to_top -384, 3 slots): 0x5f6700, 0x5f6864, 0x12ba8f8
// Secondary vtable 0x237b5b8 (offset_to_top -712, 9 slots): 0x5f6774, 0x5f686c, 0x5daf20, 0x5afa04, 0x5f6cfc, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class ProfilesListEntry : public PVZ2UIButton {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_148; // +0x148
    int64_t ptr_180; // +0x180
    int64_t ptr_2c8; // +0x2c8

    // vtable[2] @ 0x5f6690 (112 bytes, 28 instructions)
    // strings: ["tg_"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ProfilesListEntry;
        this->ptr_180 = (&vtable_ProfilesListEntry + 864);
        this->ptr_2c8 = (&vtable_ProfilesListEntry + 904);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        RtWeakPtr_Reset_0x14d9154((this + 720));
        return PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        // 0x5f6690..0x5f6700: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5f67ec (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["tg_"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ProfilesListEntry;
        this->ptr_180 = (&vtable_ProfilesListEntry + 864);
        this->ptr_2c8 = (&vtable_ProfilesListEntry + 904);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        RtWeakPtr_Reset_0x14d9154((this + 720));
        PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        return operator_delete@plt(this);
        // 0x5f67ec..0x5f6864: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x5f6874 (844 bytes, 211 instructions)
    // strings: ["["]
    // floats: [0]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s3 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 720), /* sret_x8= */ &local_40);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        x21 = (int64_t)((this + 720));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x22 = (int64_t)(call_2_1);
                goto loc_5f68fc;
            }
        }
        x22 = 0;
        loc_5f68fc:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_4_2 = sub_145517c(x22);
        x22 = (int64_t)(call_4_2);
        if (x22 != 0) {
            auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            auto call_5_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            auto call_5_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            sub_15506a8(arg1, x22, ((int32_t)(((int32_t)(call_5_1)))), ((int32_t)(((int32_t)(call_5_2)))), ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(call_5_3))))), (((int32_t)(this->i32_50)) - ((int32_t)(call_5_4))));
        }
        auto call_6_1 = sub_5d8abc(x21);
        if (((call_6_1) & 1) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x21, /* sret_x8= */ &local_30);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_5f69f0;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_5f69f0;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x22 = (int64_t)(call_9_1);
            goto loc_5f69f4;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        loc_5f6a08:
        auto call_13_1 = sub_5d8abc(x21);
        sub_153bb9c(&local_30, ((((call_13_1) & 1) != 0) ? 0x25758c8 : 0x2575908));
        auto call_13_3 = sub_5d8abc(x21);
        if (((call_13_3) & 1) != 0) {
            auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 45);
            x22 = (int64_t)(((int32_t)(call_14_1)));
        } else {
            x22 = 0;
        }
        auto call_16_1 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_10 = 0;
        local_20 = 0;
        x21 = (int64_t)(call_16_1);
        x23 = (int64_t)(this->i32_4c);
        s8 = (float)(this->f32_50);
        if (((local_40) & 1) == 0) {
            local_20 = (int64_t)(local_50);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_10, local_50, local_48);
        }
        sub_153bb9c(sp, &local_30);
        s3 = (float)(simd_scvtf(s8)); // 0x5f6ac0
        auto call_19_2 = sub_16b3df4(x21, arg1, &local_10, 1, 1, sp, 0, ((float)((int32_t)x22)), 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)x23) - (((int32_t)x22) << 1))))))), s3);
        x0 = (int64_t)(call_19_2);
        if (((local_10) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_20_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_5f69f0:
        x22 = 0;
        loc_5f69f4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_123e544(x22, /* sret_x8= */ &local_40);
        goto loc_5f6a08;
        // 0x5f6874..0x5f6bc0: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // vtable[103] @ 0x5f6bc0 (316 bytes, 79 instructions)
    // strings: ["Play_UI_Button_Settings_Tab_Release"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38d18(x8, "Play_UI_Button_Settings_Tab_Release", 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 720));
        sub_6a7550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00), sp);
        auto call_2_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_5);
        return x0;
        // 0x5f6bc0..0x5f6cfc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f6700 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ProfilesListEntry_0x180_vfunc_0_0x5f6700(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 384)) = &vtable_ProfilesListEntry;
        this->vtable = (&vtable_ProfilesListEntry + 864);
        this->ptr_148 = (&vtable_ProfilesListEntry + 904);
        Sexy_WidgetContainer_vfunc_16_0x163e40c((this - 384), 1, 1);
        RtWeakPtr_Reset_0x14d9154(((this - 384) + 720));
        return PVZ2UIButton_vfunc_2_0x12ba2a4((this - 384));
        // 0x5f6700..0x5f6774: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5f6774 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ProfilesListEntry_0x2c8_vfunc_0_0x5f6774(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 712)) = &vtable_ProfilesListEntry;
        *(int64_t*)((this - 328)) = (&vtable_ProfilesListEntry + 864);
        this->vtable = (&vtable_ProfilesListEntry + 904);
        Sexy_WidgetContainer_vfunc_16_0x163e40c((this - 712), 1, 1);
        RtWeakPtr_Reset_0x14d9154(((this - 712) + 720));
        return PVZ2UIButton_vfunc_2_0x12ba2a4((this - 712));
        // 0x5f6774..0x5f67ec: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5f6864 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ProfilesListEntry_0x180_vfunc_1_0x5f6864(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ProfilesListEntry_vfunc_3_0x5f67ec((this - 384));
        // 0x5f6864..0x5f686c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5f686c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ProfilesListEntry_0x2c8_vfunc_1_0x5f686c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ProfilesListEntry_vfunc_3_0x5f67ec((this - 712));
        // 0x5f686c..0x5f6874: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5f6cfc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ProfilesListEntry_0x2c8_vfunc_4_0x5f6cfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ProfilesListEntry_vfunc_103_0x5f6bc0((this - 712));
        // 0x5f6cfc..0x5f6d04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69921c (2232 bytes, 558 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69921c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        local_10 = (int64_t)(((int32_t)(arg4)));
        local_14 = (int64_t)(((int32_t)(arg3)));
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(((((arg2) & 1) != 0) ? 305 : 351)));
        auto call_0_1 = operator_new@plt(0x1c0);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 26);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 91);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 373);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        sub_5d7904(g_data_0x256cd08);
        auto call_0_8 = sub_152362c();
        local_50 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_3)))) + ((int32_t)(((int32_t)(call_0_2))))))));
        local_58 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_5)))) - ((int32_t)(((int32_t)(call_0_6))))))));
        auto call_0_9 = sub_5d8abc((arg0 + 224));
        sub_12bd1fc(call_0_1, &local_50, 0, (arg0 + 192), arg1, (((int32_t)((~((int32_t)(call_0_9))))) & 1));
        *(int64_t*)((char*)(arg0) + 0xd0) = call_0_1;
        call_0_1->vfunc_47(2, 0x25758c8);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd0));
        auto call_0_13 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_13, (arg0 + 224), /* sret_x8= */ &local_50);
        auto call_0_15 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_13);
        x28 = 0x25a4618;
        if (((call_0_15) & 1) != 0) {
            x21 = (int64_t)(local_14);
        } else {
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            x21 = (int64_t)(local_14);
            if (x0 != 0) {
                auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x20 = (int64_t)(call_3_1);
                goto loc_6993b8;
            }
        }
        x20 = 0;
        loc_6993b8:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_145517c(x20);
        if ((((int32_t)x22) & 1) != 0) {
            auto call_6_1 = operator_new@plt(208);
            sub_1650e44();
            sub_14a2f54("[", /* sret_x8= */ &local_50);
            auto call_6_4 = sub_78dc64(*(int64_t*)(0x2575a28));
            auto call_6_5 = sub_6d0e74(*(int64_t*)(x28), 350);
            auto v6_6 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_6_5))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_6_5))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_6_5))))) + 1));
            auto call_6_7 = sub_6d0e74(*(int64_t*)(x28), 320);
            auto call_6_8 = sub_6d0e74(*(int64_t*)(x28), 350);
            auto call_6_9 = sub_6d0e74(*(int64_t*)(x28), 30);
            local_d0 = 0;
            local_e0 = 0;
            x20 = (int64_t)(v6_6);
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)(call_6_4);
            x25 = (int64_t)(((int32_t)(call_6_7)));
            x26 = (int64_t)(((int32_t)(call_6_8)));
            x27 = (int64_t)(((int32_t)(call_6_9)));
            if (((local_50) & 1) == 0) {
                local_e0 = (int64_t)(local_60);
                *(__int128*)(&local_d0) = *(__int128*)(&local_50);
            } else {
                sub_5b5b84(&local_d0, local_60, local_58);
            }
            sub_153bc90(&local_c0, 1);
            auto call_9_2 = sub_16b8ef0(x24, &local_d0, 1, 1, &local_c0, ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x20)) >> 1)))))), ((float)((int32_t)x25)), ((float)((int32_t)x26)), ((float)((int32_t)x27)));
            sub_1650f00(x23, call_9_2);
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            arg0->vfunc_11(x23);
            local_a8 = 0;
            local_b8 = 0;
            sub_5b5b84(&local_a8, "[", 24);
            auto call_11_3 = sub_6d0e74(*(int64_t*)(x28), 115);
            auto call_11_4 = sub_699ad8(arg0, 2, &local_a8, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_11_3))));
            arg0->vfunc_11(call_11_4);
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            local_90 = 0;
            local_a0 = 0;
            sub_5b5b84(&local_90, "[", 22);
            auto call_13_2 = sub_6d0e74(*(int64_t*)(x28), 87);
            auto call_13_3 = sub_699ad8(arg0, 3, &local_90, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_13_2))));
            arg0->vfunc_11(call_13_3);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_78 = 0;
        local_88 = 0;
        sub_5b5b84(&local_78, (((((int32_t)x22) & 1) != 0) ? "[" : "["), (((((int32_t)x22) & 1) != 0) ? 17 : 15));
        auto call_17_2 = operator_new@plt(712);
        sub_153bc90(&local_50, 1);
        auto call_17_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_17_2, 4, (arg0 + 184), &local_78, &local_50, call_17_4);
        *(int64_t*)((char*)(arg0) + 0xc8) = call_17_2;
        sub_637758(&local_50, g_data_0x256cce0, 3);
        sub_637758(&local_28, g_data_0x256cd08, 3);
        sub_12ba628(call_17_2, &local_50, &local_28);
        auto call_17_9 = sub_6d0e74(*(int64_t*)(x28), 43);
        x0 = (int64_t)(*(int64_t*)(x28));
        x23 = (int64_t)((arg0 + 184));
        x24 = (int64_t)(((int32_t)(call_17_9)));
        x27 = 0x2575a10;
        if ((((int32_t)x21) & 1) != 0) {
            auto call_18_1 = sub_6d0e74(x0, 108);
            x25 = (int64_t)(((int32_t)(call_18_1)));
            loc_69969c: // loop header
            x0 = (int64_t)(*(int64_t*)(x28));
            if ((((int32_t)x22) & 1) == 0) goto loc_6996e4;
            auto call_20_1 = sub_6d0e74(x0, 48);
            x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
            x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_20_1))));
            if ((((int32_t)x21) & 1) != 0) goto loc_6996f8;
            loc_6996bc: // loop header
            auto v21_1 = ((((int32_t)((((int32_t)x20) - ((int32_t)x25)))) >= 0) ? ((int32_t)((((int32_t)x20) - ((int32_t)x25)))) : (((int32_t)((((int32_t)x20) - ((int32_t)x25)))) + 1));
            x1 = (int64_t)(((int32_t)(((int32_t)(v21_1))) >> 1));
            x26 = 0;
            goto loc_699730;
        }
        auto call_22_1 = sub_6d0e74(x0, 144);
        x25 = (int64_t)(((int32_t)(call_22_1)));
        goto loc_69969c;
        loc_6996e4:
        auto call_23_1 = sub_6d0e74(x0, 400);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        x22 = (int64_t)(((int32_t)(call_23_1)));
        if ((((int32_t)x21) & 1) == 0) goto loc_6996bc;
        loc_6996f8:
        auto call_24_1 = sub_6d0e74(*(int64_t*)(x28), 39);
        auto v24_2 = ((((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)x25) << 1)))) - ((int32_t)(call_24_1))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)x25) << 1)))) - ((int32_t)(call_24_1))))) : (((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)x25) << 1)))) - ((int32_t)(call_24_1))))) + 1));
        auto call_24_3 = sub_6d0e74(*(int64_t*)(x28), 39);
        auto v24_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v24_2))) >> 1))) + ((int32_t)x25)))) + ((int32_t)(call_24_3)));
        x1 = (int64_t)(v24_4);
        x26 = (int64_t)(((int32_t)(((int32_t)(v24_2))) >> 1));
        loc_699730:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_52(x1, ((int32_t)x22), ((int32_t)x25), ((int32_t)x24));
        auto vcall_25_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        x0 = (int64_t)(vcall_25_2);
        if ((((int32_t)x21) & 1) != 0) {
            auto call_26_1 = operator_new@plt(712);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, "[", 25);
            sub_153bc90(&local_28, 1);
            auto call_26_4 = sub_78dc64(*(int64_t*)(x27));
            sub_12b9e5c(call_26_1, 6, x23, &local_50, &local_28, call_26_4);
            x21 = (int64_t)(call_26_1);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sub_637758(&local_50, g_data_0x256cdf8, 3);
            sub_637758(&local_28, g_data_0x256ce20, 3);
            sub_12ba628(x21, &local_50, &local_28);
            x21->vfunc_52(((int32_t)x26), ((int32_t)x22), ((int32_t)x25), ((int32_t)x24));
            auto vcall_28_5 = arg0->vfunc_11(x21);
            x0 = (int64_t)(vcall_28_5);
        }
        if (((local_10) & 1) != 0) {
            auto call_30_1 = operator_new@plt(712);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, g_data_0x1c48058, 0);
            sub_153bc90(&local_28, 1);
            auto call_30_4 = sub_78dc64(*(int64_t*)(x27));
            sub_12b9e5c(call_30_1, 5, x23, &local_50, &local_28, call_30_4);
            x20 = (int64_t)(call_30_1);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto call_32_1 = sub_6d0e74(*(int64_t*)(x28), 373);
            auto v32_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_32_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_32_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_32_1))))) + 1));
            auto call_32_3 = sub_6d0e74(*(int64_t*)(x28), 27);
            auto call_32_4 = sub_5d7904(g_data_0x256cd30);
            auto call_32_5 = sub_5d7904(g_data_0x256cd30);
            local_18 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v32_2))) >> 1))));
            x20->vfunc_53(&local_18);
            sub_637758(&local_50, g_data_0x256cd30, 1);
            sub_637758(&local_28, g_data_0x256cdd0, 1);
            sub_12ba628(x20, &local_50, &local_28);
            auto vcall_32_10 = arg0->vfunc_11(x20);
            x0 = (int64_t)(vcall_32_10);
        }
        if (((local_78) & 1) != 0) {
            auto call_34_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        // 0x69921c..0x699ad4: 558 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 76 basic blocks (19 unwind)
    }

    // helper @ 0x699ad8 (640 bytes, 160 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_699ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        sub_153bc90(&local_48, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), (arg0 + 184), sp, &local_48, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_153bc10(&local_38, 239, 231, 198);
        sub_12bae74(x19, &local_38);
        auto call_2_3 = sub_78dc64(*(int64_t*)(0x2575a28));
        x19->vfunc_95(call_2_3);
        sub_14a2e4c(arg2, /* sret_x8= */ sp);
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 320);
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        local_28 = 0;
        sub_12bb13c(x19, sp, &local_28, -1);
        x25 = 0x25a4618;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_637758(sp, g_data_0x256cd58, 1);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(x25), 320);
        auto call_4_3 = sub_6d0e74(*(int64_t*)(x25), 300);
        auto call_4_4 = sub_6d0e74(*(int64_t*)(x25), 30);
        local_48 = (int64_t)(((int32_t)(((int32_t)(call_4_2)))));
        sub_12ba664(x19, sp, &local_48);
        auto v4_6 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        auto call_4_7 = sub_6d0e74(*(int64_t*)(x25), 175);
        auto call_4_8 = sub_6d0e74(*(int64_t*)(x25), 350);
        auto call_4_9 = sub_6d0e74(*(int64_t*)(x25), 30);
        x19->vfunc_52(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_6))) >> 1))) - ((int32_t)(call_4_7))))), ((int32_t)x20), ((int32_t)(((int32_t)(call_4_8)))), ((int32_t)(call_4_9)));
        return x19;
        // 0x699ad8..0x699d58: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x699da8 (1308 bytes, 327 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_699da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_EditProfileWidget + 816)), 1, (&vtable_EditProfileWidget + 904));
        *(int64_t*)(arg0) = &vtable_EditProfileWidget;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 224));
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x30) = 0;
        *(int64_t*)(((arg0 + 0xe8) + 0x20)) = 0;
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 425);
        auto v0_7 = (((int32_t)(*(int32_t*)((char*)(vcall_0_4) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(vcall_0_4) + 0x8))));
        arg0->vfunc_52(0, 0, ((int32_t)(call_0_6)), (((int32_t)(((int32_t)(call_0_5)))) - ((int32_t)(v0_7))));
        *(uint8_t*)((char*)(arg0) + 0x100) = 1;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 224), arg1);
        auto call_0_10 = sub_5d8abc((arg0 + 224));
        x20 = (int64_t)((arg0 + 224));
        x21 = (int64_t)((arg0 + 0xe8));
        x22 = (int64_t)(((arg0 + 0xe8) + 0x20));
        if (((call_0_10) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x20, /* sret_x8= */ &local_20);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x23 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_69a178;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_69a178;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x23 = (int64_t)(call_3_1);
            goto loc_69a17c;
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        loc_699f18: // loop header
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_48;
        *(__int128*)(arg0) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        auto call_8_2 = sub_5d8abc(x20);
        if (((call_8_2) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x124) = 1;
            sub_5ba964(arg0, "[", 23);
            x23 = 1;
            x27 = 0;
        } else {
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                auto call_11_1 = operator_new@plt(232);
                sub_9ea554(call_11_1);
            }
            auto call_12_1 = sub_9ef548();
            if (((int32_t)(call_12_1)) == 0) goto loc_69a1b0;
            *(int32_t*)((char*)(arg0) + 0x124) = 2;
            sub_5ba964(arg0, "[", 22);
            x23 = 0;
            x27 = 0;
        }
        x24 = 1;
        loc_699fdc: // loop header
        auto call_15_1 = sub_5d8abc(x20);
        if (((call_15_1) & 1) != 0) {
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, x20, /* sret_x8= */ &local_38);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x25 = (int64_t)(call_16_1);
            if (((call_16_3) & 1) != 0) goto loc_69a194;
            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
            x0 = (int64_t)(call_17_2);
            if (x0 == 0) goto loc_69a194;
            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x25 = (int64_t)(call_18_1);
            goto loc_69a198;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        loc_69a044: // loop header
        if (((int32_t)x27) != 0) {
            auto call_21_1 = sub_75c2b8();
            local_8 = 0;
            local_18 = 0;
            local_8 = 14;
            auto call_21_2 = sub_75c7c0(call_21_1, &local_8);
            x8 = (int64_t)((((int32_t)(call_21_2)) ^ 1));
            x25 = 1;
        } else {
            x8 = 0;
            x25 = 0;
        }
        sub_69921c(arg0, &local_20, (((int32_t)x8) & 1), ((int32_t)x23), ((int32_t)x24));
        if (((int32_t)x25) != 0) {
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) | 2))) == 2) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_50(1);
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate2_PlayerInfo_const_Sexy_MemoryImage);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x69a2c4);
        auto call_28_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x927bc8, &local_38);
        x0 = (int64_t)(call_28_1);
        if (((local_20) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_69a178:
        x23 = 0;
        loc_69a17c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123e544(x23, /* sret_x8= */ &local_38);
        goto loc_699f18;
        loc_69a194:
        x25 = 0;
        loc_69a198:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_123e544(x25, /* sret_x8= */ &local_20);
        goto loc_69a044;
        loc_69a1b0:
        *(int32_t*)((char*)(arg0) + 0x124) = 0;
        sub_5ba964(arg0, "[", 18);
        x23 = 0;
        x24 = 0;
        x27 = 1;
        goto loc_699fdc;
        // 0x699da8..0x69a2c4: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 68 basic blocks (10 unwind)
    }

    // helper @ 0x69a2c4 (172 bytes, 43 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69a2c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 224), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            }
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x69a2c4..0x69a370: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x69ba48 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69ba48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x69ba48..0x69ba64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6a7550 (240 bytes, 60 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = operator_new@plt(296);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_699da8(call_0_1, sp);
        sub_12bdcd0(*(int64_t*)((char*)(arg0) + 0xd0), call_0_1);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_7 = arg0->vfunc_22(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(vcall_0_7);
        return x0;
        // 0x6a7550..0x6a7640: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b27dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_6b28fc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6b2888;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6b2888:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6b2894: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6b28fc:
        x23 = 0;
        goto loc_6b2894;
        // 0x6b27dc..0x6b2920: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x927bc8 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_927bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x927bc8..0x927bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ef548 (168 bytes, 42 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x19, 84);
        return *(int32_t*)((char*)(call_2_1) + 0x80);
        // 0x9ef548..0x9ef5f0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ba8f8 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto ProfilesListEntry_0x180_vfunc_2_0x12ba8f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)((x0 - 352)) != 0) {
            auto call_1_1 = sub_1482b60(((x0 - 384) + 384));
            x8 = (int64_t)(*(int64_t*)((char*)((x0 - 384)) + 0x20));
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)((x0 - 384)) + 0x20)));
            x19 = (int64_t)((x0 - 384));
            if (((call_1_1) & 1) == 0) goto loc_12ba93c;
            x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
            goto loc_12ba940;
        }
        return x0;
        loc_12ba93c:
        x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x78));
        loc_12ba940:
        return ((auto(*)(...))(x2))(x8, x19);
        // 0x12ba8f8..0x12ba954: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12bae74 (16 bytes, 4 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bae74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 424)) = *(__int128*)(arg1);
        return;
        // 0x12bae74..0x12bae84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd1fc (312 bytes, 78 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_165e784(arg0, ((int32_t)(arg2)), arg3);
        *(int64_t*)(arg0) = &vtable_PVZ2UIEditWidget;
        sub_63772c((arg0 + 408));
        Sexy_Widget_vfunc_53_0x14cc404(arg0, arg1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x25759b8));
        arg0->vfunc_94(call_0_4, 0);
        arg0->vfunc_46(g_data_0x2513108, 5);
        *(int32_t*)((char*)(arg0) + 0x138) = 14;
        *(int32_t*)((char*)(arg0) + 0x140) = 12;
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        sub_165ed64(arg0, *(int64_t*)((char*)(arg0) + 0x100), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_7))));
        x0 = (int64_t)((arg0 + 192));
        x20 = (int64_t)(((int32_t)(arg5)));
        if (x0 != arg4) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)x20) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x190) = 0;
        return x0;
        // 0x12bd1fc..0x12bd334: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12bdcd0 (636 bytes, 159 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bdcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        x21 = (int64_t)((arg0 + 0xb8));
        if (x9 != x8) {
            if (x8 != x9) goto loc_12bdd64;
            goto loc_12bdeb0;
        }
        arg0->vfunc_44(1);
        sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xb8)) {
            loc_12bdd64:
            ((RtObject*)(*(int64_t*)((char*)(x8) - 0x8)))->vfunc_18(1);
            arg1->vfunc_18(1);
            *(int32_t*)((char*)((arg0 + 0xd8)) - 0x8) = 0;
            *(int64_t*)((char*)((arg0 + 0xd8)) + 0x8) = *(int64_t*)((arg0 + 0xd8));
            x22 = (int64_t)((arg0 + 0xd8));
            x23 = (int64_t)TimeMgr::GetInstance();
            sub_a171bc(x22, 1);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0xc) = 0;
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x18)));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x4) = 4;
            x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(arg0) + 0xd8)));
            if (x23 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_7_1);
            }
            s8 = (float)((*(float*)((char*)(x23) + 0x18) + 0.2f));
            if (x27 == -12) {
                *(int64_t*)((char*)(arg0) + 0xe0) = x26;
                x8 = (int64_t)(x26);
            } else {
                sub_a171bc(x22, 1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            }
            *(int32_t*)((char*)((x26 + (x8 - x26))) - 0xc) = 0xbf800000;
            *(float*)((char*)((x26 + (x8 - x26))) - 0x8) = s8;
            *(int32_t*)((char*)((x26 + (x8 - x26))) - 0x4) = 4;
            *(int32_t*)((char*)(arg0) + 0xf4) = 1;
            auto v11_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) - 0x8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) - 0x8)) + 0x44))));
            arg1->vfunc_54(v11_1, 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        }
        loc_12bdeb0:
        if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
        } else {
            sub_6b27dc(arg0, sp);
        }
        auto vcall_15_1 = arg0->vfunc_11(local_0);
        x0 = (int64_t)(vcall_15_1);
        if ((*(int64_t*)((char*)(arg0) + 0xc0) - *(int64_t*)((char*)(arg0) + 0xb8)) == 8) {
            auto vcall_16_1 = local_0->vfunc_18(0);
            x0 = (int64_t)(vcall_16_1);
        }
        return x0;
        // 0x12bdcd0..0x12bdf4c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1455060 (284 bytes, 71 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1455060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_20);
        sub_14d5764("profile_icon_%d", *(int32_t*)((char*)(arg0) + 0xec), /* sret_x8= */ &local_8);
        auto call_0_3 = sub_60fb50(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1455060..0x145517c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x145517c (468 bytes, 117 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145517c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_3c = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = sub_1453a98(arg0);
            x19 = (int64_t)(call_1_1);
            if (*(int64_t*)((char*)(x19) + 0x8) == 0) {
                sub_1455060(arg0, /* sret_x8= */ &local_18);
                auto call_2_2 = sub_ce4eb4(&local_18);
                x21 = (int64_t)(((int32_t)(call_2_2)));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if ((((int32_t)x21) & 1) != 0) {
                    sub_153c19c(&local_18);
                    sub_1455060(arg0, /* sret_x8= */ sp);
                    sub_14e4538(*(int64_t*)(0x2599998), sp, &local_18, 1);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    auto call_7_1 = sub_153e7d0(&local_18);
                    auto call_7_2 = sub_153e7d0(&local_18);
                    auto call_7_3 = operator_new@plt(248);
                    sub_1523a48(call_7_3);
                    call_7_3->vfunc_34(1, 1);
                    *(int32_t*)((char*)(call_7_3) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_7_3) + 0x18))) | 8)));
                    auto v7_6 = ((int32_t)(((int32_t)(((((int32_t)(local_3c)) < 0) ? ((int32_t)((((int32_t)(local_3c)) + 7))) : ((int32_t)(local_3c)))))) >> 3);
                    call_7_3->vfunc_22((local_20 + ((int64_t)(int32_t)(((int32_t)(v7_6))))), ((int32_t)(((int32_t)(call_7_1)))), ((int32_t)(((int32_t)(call_7_2)))), 1);
                    *(int64_t*)((char*)(x19) + 0x8) = call_7_3;
                    Sexy_Buffer_vfunc_0_0x153c1bc(&local_18);
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        }
        return x0;
        // 0x145517c..0x1455350: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x1523a48 (428 bytes, 107 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1523288(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_MemoryImage;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = (&vtable_Sexy_MemoryImage + 440);
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x97) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)(0x2599998);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        auto call_0_2 = sub_14e828c(*(int64_t*)(0x2599998), arg0);
        return call_0_2;
        // 0x1523a48..0x1523bf4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x153e7d0 (464 bytes, 116 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153e7d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153e85c;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153e85c:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e8c8;
        }
        x13 = 0;
        loc_153e8c8:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e938;
        }
        x13 = 0;
        loc_153e938:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            return (((int32_t)x10) | (((int32_t)x9) << 24));
        }
        return (((int32_t)x10) | (0 << 24));
        // 0x153e7d0..0x153e9a0: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x165e784 (408 bytes, 102 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165e784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_EditWidget;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = arg2;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = (arg0 + 264);
        *(int64_t*)((char*)(arg0) + 0x110) = (arg0 + 264);
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(uint16_t*)((char*)(arg0) + 0x12a) = 0;
        *(int32_t*)((char*)(arg0) + 0x13c) = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = 0;
        *(uint16_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((arg0 + 366)) = 0;
        *(double*)((char*)(arg0) + 0x140) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 40;
        *(int32_t*)((char*)(arg0) + 0x130) = -1;
        *(__int128*)((char*)(arg0) + 0xf0) = *(__int128*)(&g_data_0x1c56850) /* rodata 0x1c56850: i32x4={4, 4, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x190) = 0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x25555d0, 5);
        return call_0_2;
        // 0x165e784..0x165e91c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x165ed64 (96 bytes, 24 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165ed64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = *(int64_t*)((char*)(arg0) + 0x108);
        *(int64_t*)((char*)(call_0_1) + 0x8) = (arg0 + 264);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x108)) + 0x8) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x108) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 1);
        *(int32_t*)((char*)(call_0_1) + 0x18) = ((int32_t)(((int32_t)(arg2))));
        *(int64_t*)((char*)(call_0_1) + 0x10) = arg1;
        return call_0_1;
        // 0x165ed64..0x165edc4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (104 slots of 0x237b240) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x5f6690  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x5f67ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x12bc0e0  inherited, implemented by PVZ2UIButton; introduced by Sexy::WidgetContainer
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
    //   [33] 0x12bb7e4  inherited, implemented by PVZ2UIButton; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x5f6874  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x5f8980  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x5f898c  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x12bcb48  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [77] 0x12bcd94  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [78] 0x12bcdd8  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [79] 0x12bd048  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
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
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [94] 0x12bab80  inherited, implemented by PVZ2UIButton; introduced by Sexy::ButtonWidget
    //   [95] 0x12bae84  inherited, implemented by PVZ2UIButton; introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [98] 0x12bc134  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [99] 0x12bc1d4  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [100] 0x12ba8a0  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [101] 0x12bcd50  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [102] 0x12bcd74  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [103] 0x5f6bc0  own implementation (rendered above); introduced by ProfilesListEntry
};
