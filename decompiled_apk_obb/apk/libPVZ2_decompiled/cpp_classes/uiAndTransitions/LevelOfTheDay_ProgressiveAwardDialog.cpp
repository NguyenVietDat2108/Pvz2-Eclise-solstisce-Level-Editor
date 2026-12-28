// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDay_ProgressiveAwardDialog | VTable: 0x23a7150 (93 virtual slots) | type_info 0x23a7d60 | sizeof: 0x110 (272 bytes)
// C++ name: LevelOfTheDay_ProgressiveAwardDialog
// Inheritance (RTTI primary bases): LevelOfTheDay_ProgressiveAwardDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x23a7448 (offset_to_top -184, 9 slots): 0x880ff0, 0x88101c, 0x5daf20, 0x5afa04, 0x881e0c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDay_ProgressiveAwardDialog : public Sexy_Widget {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_f8; // +0xf8
    float f32_104; // +0x104
    float f32_108; // +0x108

    // vtable[0] @ 0x880c48 (100 bytes, 25 instructions)
    // strings: ["LevelOfTheDay_ProgressiveAwardDialog"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25723b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25723b8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("LevelOfTheDay_ProgressiveAwardDialog", call_1_2, &LevelOfTheDay_ProgressiveAwardDialog_construct_0x880cac);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25723b8));
        }
        return x0;
        // 0x880c48..0x880cac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x880cec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x880cec..0x880cf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x880eb4 (316 bytes, 79 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_LevelOfTheDay","GameUpgrades"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        this->vtable = &vtable_LevelOfTheDay_ProgressiveAwardDialog;
        this->ptr_b8 = (&vtable_LevelOfTheDay_ProgressiveAwardDialog + 776);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        std::string sso_0 = "UI_LevelOfTheDay";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        x21 = 0x2593760;
        sso_0 = "GameUpgrades";
        sub_94d55c(*(int64_t*)(x21), sp);
        auto call_4_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x880eb4..0x880ff0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x880ff8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelOfTheDay_ProgressiveAwardDialog_vfunc_2_0x880eb4(this);
        return operator_delete@plt(this);
        // 0x880ff8..0x88101c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x881044 (144 bytes, 36 instructions)
    // floats: [1.4044470919183048e+306]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_108 + this->f32_104)); // 0x8810a0
        if (((TimeMgr*)(x20))->m_curTime > (this->f32_108 + this->f32_104)) {
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_f8))((this + 208));
            *(double*)((this + 260)) = 1.4044470919183048e+306;
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0x881044..0x8810d4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x8810d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8810d4..0x8810d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x881dec (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0xc8)) + 0xb4))) == 0) {
                return ((RtObject*)((x0 + 208)))->vfunc_31(*(int64_t*)((char*)(x0) + 0xf8));
            }
        }
        return x0;
        // 0x881dec..0x881e0c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5eba60 (260 bytes, 65 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eba60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(arg0) = &vtable_PinataRewardDrawer;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((arg0 + 0x20)) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        sub_153bb8c((arg0 + 64));
        auto call_0_2 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 64)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x5eba60..0x5ebb64: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6d0ea4 (40 bytes, 10 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0eac
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0eb0
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x988)), (simd_lane_f32(d0, 1) * *(float*)((char*)(arg0) + 0x988)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) * *(float*)((char*)(arg0) + 0x988)), (simd_lane_f32(d1, 1) * *(float*)((char*)(arg0) + 0x988)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0ebc
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0ec0
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0ea4..0x6d0ecc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x880be4 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto LevelOfTheDay_ProgressiveAwardDialog_getRtClass_0x880be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25723b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25723b8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("LevelOfTheDay_ProgressiveAwardDialog", call_1_2, &LevelOfTheDay_ProgressiveAwardDialog_construct_0x880cac);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25723b8));
        }
        return x0;
        // 0x880be4..0x880c48: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x880cac (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto LevelOfTheDay_ProgressiveAwardDialog_construct_0x880cac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(272);
        sub_880cf4();
        return call_0_1;
        // 0x880cac..0x880cec: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x880cf4 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_880cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_ProgressiveAwardDialog;
        *(int32_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_LevelOfTheDay_ProgressiveAwardDialog + 776);
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = &vtable_Sexy_Delegate0;
        Sexy_Widget_vfunc_53_0x14cc404(arg0, (*(int64_t*)(0x2593760) + 1812));
        *(double*)((arg0 + 260)) = 1.4044470919183048e+306;
        *(uint8_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + 0xd8)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x10) = 0;
        std::string sso_0 = "UI_LevelOfTheDay";
        sub_949798(*(int64_t*)(0x2593760), sp);
        x21 = 0x2593760;
        sso_0 = "GameUpgrades";
        sub_949798(*(int64_t*)(x21), sp);
        sub_8810d8(arg0);
        sub_8816d4(arg0);
        auto call_4_3 = sub_881b0c(arg0);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x880cf4..0x880e88: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x880ff0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto LevelOfTheDay_ProgressiveAwardDialog_0xb8_vfunc_0_0x880ff0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelOfTheDay_ProgressiveAwardDialog_vfunc_2_0x880eb4((this - 184));
        // 0x880ff0..0x880ff8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x88101c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto LevelOfTheDay_ProgressiveAwardDialog_0xb8_vfunc_1_0x88101c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelOfTheDay_ProgressiveAwardDialog_vfunc_2_0x880eb4((this - 184));
        return operator_delete@plt((this - 184));
        // 0x88101c..0x881044: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8810d8 (1532 bytes, 383 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8810d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        sub_dd79bc(arg0);
        auto call_0_2 = sub_dd9fe8();
        sub_dd79bc();
        auto call_0_4 = sub_dd9dac();
        sub_1330f5c();
        auto call_0_6 = sub_1330ff8();
        local_b0 = 0;
        local_c0 = 0;
        local_98 = 0;
        local_a8 = 0;
        local_80 = 0;
        local_90 = 0;
        sub_11c4548(call_0_6, (((int32_t)(((int32_t)(call_0_2)))) & 1), &local_b0, &local_98, &local_80);
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(call_0_6);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            sub_11c51b0(x22, /* sret_x8= */ &local_70);
        } else {
            sub_11c5230(x22, /* sret_x8= */ &local_70);
        }
        sub_5b5dd8(&local_b0, *(int32_t*)(0x2574508), /* sret_x8= */ &local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14cfd1c(&local_98, /* sret_x8= */ &local_30);
        sub_14a2e4c(&local_30, /* sret_x8= */ &local_50);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14cfd1c(&local_80, /* sret_x8= */ &local_18);
        sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
        }
        sub_5b5f6c(&local_30, 0);
        local_18 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_12_1 = operator_new@plt(240);
        sub_11f5300(call_12_1);
        auto call_12_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 761);
        auto v12_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_12_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_12_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_12_3))))) + 1));
        auto call_12_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 761);
        auto call_12_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_6, &local_68, /* sret_x8= */ &local_18);
        auto call_12_8 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x20 = (int64_t)(call_12_1);
        x21 = (int64_t)(((int32_t)(call_12_5)));
        x22 = (int64_t)(call_12_6);
        x24 = 0x25a4618;
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_12_1)) + 0x1a0));
        x26 = (int64_t)(v12_4);
        if (((call_12_8) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x22 = (int64_t)(call_14_1);
                goto loc_881320;
            }
        }
        x22 = 0;
        loc_881320:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_16_2 = sub_152362c(x22);
        ((auto(*)(...))(x25))(x20, ((int32_t)(((int32_t)x26)) >> 1), 0, ((int32_t)x21), ((int32_t)(call_16_2)));
        sub_11f5474(x20, &local_b0, &local_50, &local_30, &local_70);
        arg0->vfunc_11(x20);
        auto call_16_6 = operator_new@plt(312);
        sub_14cbe14(call_16_6);
        *(int64_t*)(call_16_6) = &vtable_LevelOfTheDay_ProgressWidget;
        *(int64_t*)((char*)(call_16_6) + 0xc4) = 0;
        *(int64_t*)((char*)(call_16_6) + 0xbc) = 0;
        *(int64_t*)((char*)(call_16_6) + 0xe8) = 0;
        *(int64_t*)((char*)(call_16_6) + 0xf0) = 0;
        *(int64_t*)((char*)(call_16_6) + 0xd8) = 0;
        *(int64_t*)((char*)(call_16_6) + 0xe0) = 0;
        *(int64_t*)((call_16_6 + 0xd0)) = 0;
        *(int64_t*)((char*)(call_16_6) + 0x110) = 0;
        *(int64_t*)((char*)(call_16_6) + 0x118) = 0;
        *(int32_t*)((char*)(call_16_6) + 0x120) = 0;
        *(int64_t*)((char*)(call_16_6) + 0x100) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_16_6) + 0x108) = 0;
        *(int64_t*)((char*)(call_16_6) + 0x130) = arg0;
        *(int32_t*)((char*)(call_16_6) + 0xb8) = 0;
        sub_8834c4(call_16_6);
        *(int32_t*)((char*)((call_16_6 + 264)) + 0x18) = 0;
        *(int64_t*)((char*)((call_16_6 + 264)) + 0x8) = 0;
        *(int64_t*)((char*)((call_16_6 + 264)) + 0x10) = 0;
        *(int64_t*)((call_16_6 + 264)) = 0;
        *(int32_t*)((char*)(call_16_6) + 0x44) = ((int32_t)((-((int32_t)(*(int32_t*)((char*)(call_16_6) + 0x4c))))));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_16_6;
        arg0->vfunc_11(call_16_6);
        auto v16_10 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        sub_6d0e74(*(int64_t*)(x24), 27);
        x21 = (int64_t)(call_16_12);
        x22 = (int64_t)(v16_10);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
        auto call_20_2 = sub_152362c(x21);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x48) = ((int32_t)((((int32_t)(call_20_2)) + ((int32_t)x20))));
        auto v20_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x4c))) + 1));
        auto v20_4 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)x22)) >> 1))) - ((int32_t)(((int32_t)(v20_3))) >> 1)))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(call_20_2)) + ((int32_t)x20)))))) << 32));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0xe8) = v20_4;
        sub_883804(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
        x0 = (int64_t)(call_24_1);
        if (((local_80) & 1) == 0) {
            if (((local_98) & 1) != 0) goto loc_881544;
            loc_8814f4: // loop header
            if (((local_b0) & 1) != 0) {
                loc_8814fc: // loop header
                auto call_27_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_27_1);
            }
            loc_881504: // loop header
            return x0;
        }
        auto call_30_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_30_1);
        if (((local_98) & 1) == 0) goto loc_8814f4;
        loc_881544:
        auto call_31_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_31_1);
        if (((local_b0) & 1) != 0) goto loc_8814fc;
        goto loc_881504;
        // 0x8810d8..0x8816d4: 383 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 80 basic blocks (18 unwind)
    }

    // helper @ 0x8816d4 (1080 bytes, 270 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8816d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        sub_dd79bc(arg0);
        auto call_0_2 = sub_dd9fe8();
        sub_1330f5c();
        auto call_0_4 = sub_1330ff8();
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_98 = 0;
        local_70 = 0;
        local_80 = 0;
        auto call_0_5 = sub_11c46f0(call_0_4, (((int32_t)(((int32_t)(call_0_2)))) & 1), &local_a0, &local_88, &local_70);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_4);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_11c51f0(x20, /* sret_x8= */ &local_60);
            } else {
                sub_11c5270(x20, /* sret_x8= */ &local_60);
            }
            sub_5b5dd8(&local_a0, *(int32_t*)(0x2574508), /* sret_x8= */ &local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_4_5 = operator_new@plt(248);
            sub_11f5c30(call_4_5);
            auto v4_7 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))));
            auto call_4_8 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_8, &local_58, /* sret_x8= */ &local_40);
            auto call_4_10 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x21 = (int64_t)(call_4_5);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
            x23 = (int64_t)(call_4_8);
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_4_5)) + 0x1a0));
            x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
            x28 = (int64_t)(((((int32_t)(v4_7)) >= 0) ? ((int32_t)(v4_7)) : (((int32_t)(v4_7)) + 1)));
            if (((call_4_10) & 1) == 0) {
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 != 0) {
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x23 = (int64_t)(call_6_1);
                    goto loc_881840;
                }
            }
            x23 = 0;
            loc_881840:
            RtWeakPtr_Reset_0x14d9154(&local_40);
            sub_152362c(x23);
            x24 = (int64_t)(call_8_3);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_58);
            auto call_12_2 = sub_152362c(x24);
            ((auto(*)(...))(x26))(x21, ((int32_t)(((int32_t)x28)) >> 1), (((int32_t)x27) - ((int32_t)x23)), ((int32_t)x22), ((int32_t)(call_12_2)));
            sub_11c5660(x20, /* sret_x8= */ &local_40);
            sub_14cfd1c(&local_88, /* sret_x8= */ &local_28);
            sub_14cfd1c(&local_70, /* sret_x8= */ &local_10);
            sub_11f5dc8(x21, &local_40, &local_a0, &local_28, &local_10, &local_60);
            if (((local_10) & 1) != 0) goto loc_8819bc;
            if (((local_28) & 1) != 0) goto loc_8819cc;
            loc_88191c: // loop header
            if (((local_40) & 1) != 0) {
                loc_881924: // loop header
                operator_delete@plt(local_50);
            }
            loc_88192c: // loop header
            arg0->vfunc_11(x21);
            auto call_16_2 = RtWeakPtr_Reset_0x14d9154(&local_58);
            x0 = (int64_t)(call_16_2);
        }
        if (((local_70) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_8819a8;
            loc_881958: // loop header
            if (((local_a0) & 1) != 0) {
                loc_881960: // loop header
                auto call_20_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_20_1);
            }
            loc_881968: // loop header
            return x0;
        }
        auto call_23_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_23_1);
        if (((local_88) & 1) == 0) goto loc_881958;
        loc_8819a8:
        auto call_24_1 = operator_delete@plt(local_98);
        x0 = (int64_t)(call_24_1);
        if (((local_a0) & 1) != 0) goto loc_881960;
        goto loc_881968;
        loc_8819bc:
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_88191c;
        loc_8819cc:
        operator_delete@plt(local_38);
        if (((local_40) & 1) != 0) goto loc_881924;
        goto loc_88192c;
        // 0x8816d4..0x881b0c: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (14 unwind)
    }

    // helper @ 0x881b0c (728 bytes, 182 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_881b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x25 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_68 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        auto call_0_2 = operator_new@plt(712);
        sub_153bc90(&local_68, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_2, 0, (arg0 + 184), &local_90, &local_68, call_0_4);
        *(int64_t*)((char*)(arg0) + 0xc8) = call_0_2;
        sub_637758(&local_68, g_data_0x2572438, 3);
        sub_637758(&local_40, g_data_0x2572460, 3);
        sub_12ba628(call_0_2, &local_68, &local_40);
        sub_12ba800(*(int64_t*)((char*)(arg0) + 0xc8), "Play_UI_LOD_ReturnToMap_Press", "Play_UI_LOD_ReturnToMap_Release");
        local_20 = 0;
        local_30 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x128));
        if (((local_90) & 1) == 0) {
            local_30 = (int64_t)(local_a0);
            *(__int128*)(&local_20) = *(__int128*)(&local_90);
        } else {
            sub_5b5b84(&local_20, local_a0, local_98);
        }
        auto call_3_1 = sub_16b526c(x20, &local_20);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 16);
        local_18 = (int64_t)(((int32_t)(call_3_2)));
        local_1c = (int64_t)(((int32_t)(((int32_t)(call_3_1)))));
        x25 = 0x25a4618;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_5_2 = sub_6d0e74(*(int64_t*)(x25), 10);
        auto call_5_3 = sub_5d7904(g_data_0x2572438);
        auto call_5_4 = sub_6d0e74(*(int64_t*)(x25), 10);
        auto call_5_5 = sub_5d7904(g_data_0x2572438);
        auto v5_6 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(local_18)) + ((int32_t)(local_1c))))));
        auto v5_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_5_3) + 0x4c)))))) - ((int32_t)(((int32_t)(call_5_4)))));
        auto v5_8 = (((int32_t)((((int32_t)(v5_6)) - ((int32_t)(((int32_t)(call_5_2))))))) - ((int32_t)(*(int32_t*)((char*)(vcall_5_1) + 0x4))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_52(v5_8, (((int32_t)(v5_7)) - ((int32_t)(*(int32_t*)((char*)(vcall_5_1) + 0xc)))), (((int32_t)(local_18)) + ((int32_t)(local_1c))), *(int32_t*)((char*)(call_5_5) + 0x4c));
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_50(1);
        auto vcall_5_12 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_44(0);
        x0 = (int64_t)(vcall_5_12);
        if (((local_90) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x881b0c..0x881de4: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0x881e0c (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto LevelOfTheDay_ProgressiveAwardDialog_0xb8_vfunc_4_0x881e0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0xb4))) == 0) {
                return ((RtObject*)(((x0 - 184) + 208)))->vfunc_31(*(int64_t*)((char*)((x0 - 184)) + 0xf8));
            }
        }
        return x0;
        // 0x881e0c..0x881e30: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x881e30 (408 bytes, 102 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_881e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0xb8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) == 3) {
                ((RtObject*)((x20 + 256)))->vfunc_37();
            }
            auto v3_1 = (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x44))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48))))) << 32));
            *(int32_t*)((char*)(x20) + 0xb8) = 2;
            *(int64_t*)((char*)(x20) + 0xf0) = v3_1;
            auto v3_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x714))));
            auto v3_3 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(v3_2)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c)))))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48))))) << 32));
            *(int64_t*)((char*)(x20) + 0xe8) = v3_3;
            x19 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x20) + 0xf8) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
            *(__int128*)((x20 + 264)) = simd_insert_u64(0.0, 0, g_data_0x883cd4);
            *(int64_t*)((char*)(x20) + 0x118) = x20;
            *(int32_t*)((char*)(x20) + 0x120) = 1;
            *(int64_t*)((char*)(x20) + 0x128) = g_data_0x8848ec;
            *(int32_t*)((char*)(x20) + 0xb8) = 3;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_LOD_Progress_Away", 0);
        // 0x881e30..0x881fc8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x882160 (168 bytes, 42 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_882160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_dd79bc(arg0);
        auto call_0_2 = sub_dd9fe8();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(296);
            sub_882208(call_1_1, arg0);
            auto v1_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
            auto v1_4 = ((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x4c))) + 1));
            auto v1_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) + ((int32_t)(((int32_t)(v1_3))) >> 1)))) - ((int32_t)(((int32_t)(v1_4))) >> 1));
            *(int32_t*)((char*)(call_1_1) + 0x44) = ((int32_t)(v1_5));
            arg0->vfunc_11(call_1_1);
            return arg0->vfunc_23(call_1_1);
        }
        return x0;
        // 0x882160..0x882208: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x882208 (864 bytes, 216 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_882208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_LargePinataWidget;
        sub_5eba60((arg0 + 0xd0));
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        sub_1330f5c();
        auto call_0_4 = sub_1330ff8();
        sub_1330f5c();
        sub_1330ff8();
        auto call_0_7 = sub_11c344c();
        sub_11c4ed4(call_0_4, arg0, *(int64_t*)((char*)(arg0) + 0xc8), call_0_7, /* sret_x8= */ &local_20);
        arg0->vfunc_53(&local_20);
        sub_1330f5c();
        sub_1330ff8();
        auto call_0_12 = sub_11c344c();
        auto call_0_13 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_0_14 = sub_9da30c(call_0_12, call_0_13);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        local_10 = 0;
        local_8 = 0;
        call_0_14->vfunc_13(&local_20, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        x21 = (int64_t)(call_0_14);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = operator_new@plt(32);
        sub_5abc60(call_4_1, x21);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_4_1;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x65746e65;
        local_25 = 114;
        local_30 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x88261c);
        sub_9dbce4(*(int64_t*)((char*)(call_4_1) + 0x18), &local_20, 0, &local_38);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_9db8d0(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x18), g_data_0x2572488, 0);
        sub_9db8d0(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x18), (g_data_0x2572488 + 24), 0);
        sub_1330f5c();
        auto call_6_4 = sub_1330ff8();
        sub_11c4a7c(call_6_4, *(int64_t*)((char*)(arg0) + 0xc8), 30, 70);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x22 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x24) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        }
        sub_1330f5c();
        auto call_8_2 = sub_1330ff8();
        auto call_8_3 = sub_11c3b4c(call_8_2, 1);
        auto call_8_4 = sub_a38b88(x22, call_8_3, 0);
        x0 = (int64_t)(call_8_4);
        return x0;
        // 0x882208..0x882568: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // helper @ 0x88261c (584 bytes, 146 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88261c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 8;
        local_30 = 0;
        local_10 = 0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x18)))->vfunc_13(&local_20, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = sub_75c2b8();
        std::string sso_20 = "LoDNarratives";
        auto call_4_2 = sub_75c7c0(call_4_1, &sso_20);
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(call_4_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_7_1 = sub_8bf6fc();
            auto call_7_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_7_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_7_2) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
            *(__int128*)(call_7_2) = *(__int128*)("nar_lod_big_reward_intro");
            *(uint8_t*)((char*)(call_7_2) + 0x18) = 0;
            auto call_7_3 = sub_1246048(call_7_1, &local_20);
            x0 = (int64_t)(call_7_3);
            x20 = (int64_t)(((int32_t)(call_7_3)));
            if (((local_20) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_8_1);
            }
            if ((((int32_t)x20) & 1) == 0) {
                sso_20 = "LOD_BIG_REWARD_INTRO";
                local_20 = 40;
                local_38 = (int64_t)(&vtable_Sexy_Delegate0);
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x883310);
                auto call_10_1 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_20, &local_38);
                x0 = (int64_t)(call_10_1);
                if (((local_20) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x88261c..0x882864: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x883310 (244 bytes, 61 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_883310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
        *(__int128*)(call_2_2) = *(__int128*)("nar_lod_big_reward_intro");
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        auto call_2_3 = sub_1245e5c(vcall_2_1, sp);
        x0 = (int64_t)(call_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x883310..0x883404: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8834c4 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8834c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_dd79bc(arg0);
        auto call_0_2 = sub_dd9dac();
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(((int32_t)(call_0_2)))) * 116))) + 10));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 135);
        auto vcall_0_5 = arg0->vfunc_52(0, 0, ((int32_t)(((int32_t)(call_0_3)))), ((int32_t)(((int32_t)(call_0_4)))));
        x0 = (int64_t)(vcall_0_5);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x27 = 0x25a4618;
        if (((int32_t)(x20)) >= 1) {
            x23 = 0;
            x24 = (int64_t)((arg0 + 208));
            x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) + 5));
            x28 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) + 5));
            do {
                local_30 = (int64_t)(((int32_t)x26));
                sub_6d0ea4(*(int64_t*)(x27), &local_30, /* sret_x8= */ &local_40);
                auto call_2_2 = operator_new@plt(272);
                *(__int128*)(&local_10) = *(__int128*)(&local_40);
                sub_883d50(call_2_2, &local_10, ((int32_t)((((int32_t)x23) + 1))), *(int64_t*)((char*)(arg0) + 0x130));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                x23 = (int64_t)((((int32_t)x23) + 1));
                x25 = (int64_t)(call_2_2);
                if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
                    *(int64_t*)(x8) = x25;
                    *(int64_t*)((char*)(arg0) + 0xd8) = (*(int64_t*)((char*)(arg0) + 0xd8) + 8);
                } else {
                    sub_884908(x24, &local_28);
                }
                auto vcall_5_1 = arg0->vfunc_11(local_28);
                x0 = (int64_t)(vcall_5_1);
                x26 = (int64_t)((((int32_t)x26) + 116));
            } while (((int32_t)x23) < ((int32_t)x20));
        }
        *(int32_t*)((char*)(arg0) + 0xbc) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)x22);
        return x0;
        // 0x8834c4..0x883668: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x883804 (568 bytes, 142 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_883804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xb8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != ((int32_t)(x20))) {
            if (((int32_t)x8) == 3) {
                auto vcall_2_1 = ((RtObject*)((arg0 + 256)))->vfunc_37();
                x0 = (int64_t)(vcall_2_1);
            }
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)x20);
            if (((int32_t)x20) != 2) {
                if (((int32_t)x20) != 1) {
                    loc_883a10:
                    return x0;
                }
                *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg0) + 0x44);
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int32_t*)((char*)(arg0) + 0xb8) = 3;
                *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                *(__int128*)((arg0 + 264)) = simd_insert_u64(0.0, 0, g_data_0x883b94);
                *(int64_t*)((char*)(arg0) + 0x118) = arg0;
                *(int32_t*)((char*)(arg0) + 0x120) = 1;
                *(int64_t*)((char*)(arg0) + 0x128) = g_data_0x8848ec;
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_8_1 = operator_new@plt(72);
                    memset@plt(call_8_1, 0, 72);
                    *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_8_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
                    *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                    auto call_8_3 = operator_new@plt(16);
                    *(int32_t*)(call_8_3) = 0;
                    *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                    *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
                }
                return sub_a38d18(x8, "Play_UI_LOD_Progress", 0);
            }
            auto v10_1 = (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))))) << 32));
            *(int64_t*)((char*)(arg0) + 0xf0) = v10_1;
            auto v10_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x714))));
            auto v10_3 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(v10_2)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))))) << 32));
            *(int64_t*)((char*)(arg0) + 0xe8) = v10_3;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            *(__int128*)((arg0 + 264)) = simd_insert_u64(0.0, 0, g_data_0x883cd4);
            *(int64_t*)((char*)(arg0) + 0x118) = arg0;
            *(int32_t*)((char*)(arg0) + 0x120) = 1;
            *(int64_t*)((char*)(arg0) + 0x128) = g_data_0x8848ec;
            *(int32_t*)((char*)(arg0) + 0xb8) = 3;
        }
        goto loc_883a10;
        // 0x883804..0x883a3c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x883b94 (320 bytes, 80 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_883b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_dd79bc(arg0);
        auto call_0_2 = sub_dd9f90();
        auto v0_3 = (((int32_t)((((int32_t)(call_0_2)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(call_0_2)) - 1)))) >> 31)));
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + (((uint64_t)(uint32_t)(((int32_t)(v0_3)))) << 3));
        *(int32_t*)((char*)(v0_4) + 0xb8) = 3;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(v0_4);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(x20) + 0xbc) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
        sub_dd79bc();
        auto call_2_2 = sub_dd9fe8();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 != 0) {
            if ((((int32_t)x19) & 1) == 0) goto loc_883c9c;
            loc_883c24: // loop header
            x1 = (int64_t)("Play_LOD_Music_SeniorPinata_Checkbox_Win");
            goto loc_883ca4;
        }
        auto call_5_1 = operator_new@plt(72);
        memset@plt(call_5_1, 0, 72);
        *(int64_t*)(call_5_1) = &vtable_AudioMgr;
        *(int64_t*)((call_5_1 + 0x18)) = 0;
        *(int64_t*)((char*)(x21) + 0x180) = call_5_1;
        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
        auto call_5_3 = operator_new@plt(16);
        *(int32_t*)(call_5_3) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
        *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        if ((((int32_t)x19) & 1) != 0) goto loc_883c24;
        loc_883c9c:
        x1 = (int64_t)("Play_LOD_Music_PinataParty_Win");
        loc_883ca4:
        return sub_a38d18(x8, x1, 0);
        // 0x883b94..0x883cd4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x883cd4 (16 bytes, 4 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_883cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x70) = 0;
        return sub_882160(*(int64_t*)((char*)(arg0) + 0x130));
        // 0x883cd4..0x883ce4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x883d50 (852 bytes, 213 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_883d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_ProgressBoxWidget;
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        Sexy_Widget_vfunc_53_0x14cc404(arg0, arg1);
        *(int64_t*)((char*)(arg0) + 0x108) = arg3;
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(((int32_t)(arg2))));
        x20 = (int64_t)((arg0 + 0xe8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) {
            x8 = (int64_t)((arg0 + 4));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        }
        *(int32_t*)(x8) = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        }
        sub_1330f5c();
        auto call_6_2 = sub_1330ff8();
        sub_dd79bc();
        auto call_6_4 = sub_dd9dac();
        auto call_6_5 = sub_11c4210(call_6_2, (((int32_t)(call_6_4)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x100)))));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_6_5;
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        sub_dd79bc();
        auto call_6_7 = sub_dd9f90();
        if (((int32_t)(call_6_7)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x100)))) {
            *(int32_t*)((char*)(arg0) + 0xb8) = 2;
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_883f3c;
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
            goto loc_883f48;
        }
        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
            sub_8840e4(arg0, 1);
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x100), /* sret_x8= */ sp);
            sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_883f68;
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
            goto loc_883f74;
        }
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        sub_1330f5c();
        auto call_12_2 = sub_1330ff8();
        sub_dd79bc();
        auto call_12_4 = sub_dd9dac();
        auto call_12_5 = sub_11c4210(call_12_2, (((int32_t)(call_12_4)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x100)))));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_12_5;
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x100), /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        loc_883f9c:
        *(int64_t*)((char*)(arg0) + 0x10) = local_28;
        *(__int128*)(arg0) = *(__int128*)(&local_18);
        local_18 = 0;
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        loc_883fd4:
        auto call_24_1 = sub_88430c(arg0);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_883f3c:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        loc_883f48:
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_40;
        *(__int128*)(arg0) = *(__int128*)(&local_30);
        goto loc_883fd4;
        loc_883f68:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xf8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        loc_883f74:
        sub_5b5f6c(arg0, 0);
        goto loc_883f9c;
        // 0x883d50..0x8840a4: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0x8840e4 (552 bytes, 138 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8840e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xb8));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bb1270
                case 0: goto loc_884120;
                case 1: goto loc_884150;
                case 2: case 4: goto loc_88424c;
                case 3: goto loc_88420c;
                case 5: goto loc_88425c;
                default: goto loc_88424c;
            }
            loc_884120:
            sub_1330f5c();
            auto call_2_2 = sub_1330ff8();
            sub_dd79bc();
            auto call_2_4 = sub_dd9dac();
            auto call_2_5 = sub_11c4210(call_2_2, (((int32_t)(call_2_4)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x100)))));
            *(int64_t*)((char*)(arg0) + 0xc0) = call_2_5;
            x0 = (int64_t)(call_2_5);
        }
        loc_88424c: // loop header
        return x0;
        loc_884150:
        auto call_3_1 = sub_5e7aa4(g_data_0x2572410);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_3_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_4_1 = operator_new@plt(72);
            memset@plt(call_4_1, 0, 72);
            *(int64_t*)(call_4_1) = &vtable_AudioMgr;
            *(int64_t*)((call_4_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
            *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
            auto call_4_3 = operator_new@plt(16);
            *(int32_t*)(call_4_3) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
            *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_5_1 = sub_a38d18(x8, "Play_UI_LOD_Checkbox", 0);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)x21) == 3) {
            sub_dd79bc();
            auto call_6_2 = sub_dd9dac();
            x0 = (int64_t)(call_6_2);
            if (((int32_t)(x0)) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x100)))) goto loc_884270;
            *(int32_t*)((char*)(arg0) + 0xb8) = 4;
            loc_88420c:
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        goto loc_88424c;
        loc_88425c:
        return sub_881e30(*(int64_t*)((char*)(arg0) + 0x108));
        loc_884270:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x100))) != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x20) + 0x108) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x19))->m_curTime)));
            goto loc_88424c;
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0xc8)))->vfunc_50(0);
        return ((RtObject*)(*(int64_t*)((char*)(x20) + 0xc8)))->vfunc_44(1);
        // 0x8840e4..0x88430c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x88430c (332 bytes, 83 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88430c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
            *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(((int32_t)(call_1_1))));
            *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(call_1_2));
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x48);
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a18));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg0 + 0xe8));
        x20 = (int64_t)(call_2_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0xf8), *(int64_t*)((char*)(arg0) + 0xf0));
        }
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x8843bc
        sub_16b5010(x20, sp, &local_24, &local_20, s0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto v7_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_7_1))))) - ((int32_t)(local_20)));
        *(int32_t*)((char*)(arg0) + 0xe0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)));
        *(int32_t*)((char*)(arg0) + 0xe4) = ((int32_t)(local_20));
        *(int32_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xdc) = ((int32_t)(v7_2));
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x88430c..0x884458: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x8848b4 (28 bytes, 7 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8848b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8848b4..0x8848d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8848d0 (28 bytes, 7 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8848d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8848d0..0x8848ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8848ec (28 bytes, 7 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8848ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8848ec..0x884908: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x884908 (324 bytes, 81 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_884908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_884a28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_8849b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_8849b4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_8849c0: // loop header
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
        loc_884a28:
        x23 = 0;
        goto loc_8849c0;
        // 0x884908..0x884a4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa28a0c (180 bytes, 45 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = (int64_t)(arg1);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
        } else {
            sub_7be1f4((arg0 + 184), &local_10);
        }
        local_0 = 0;
        auto vcall_3_1 = local_10->vfunc_16(sp);
        x0 = (int64_t)(vcall_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
        } else {
            auto call_5_1 = sub_5aca5c((arg0 + 208), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa28a0c..0xa28ac0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xdd9dac (52 bytes, 13 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_dd9de0(arg0, call_0_1);
        auto call_0_3 = sub_dd7a64();
        return *(int32_t*)((char*)(call_0_3) + 0x58);
        // 0xdd9dac..0xdd9de0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd9f90 (88 bytes, 22 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_8bf6fc();
        sub_dd9de0(arg0, call_0_2);
        auto call_0_4 = sub_dd7a64();
        auto call_0_5 = sub_12450c8(call_0_1);
        auto v0_6 = ((int32_t)(((int32_t)((((int32_t)(call_0_5)) - 1)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x58)))));
        auto v0_7 = (((int32_t)((((int32_t)(call_0_5)) - 1))) - (((int32_t)(v0_6)) * ((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x58)))));
        return (((int32_t)((((int32_t)(v0_7)) + 1))) & (~((int32_t)(((int32_t)((((int32_t)(v0_7)) + 1)))) >> 31)));
        // 0xdd9f90..0xdd9fe8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11c344c (408 bytes, 102 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c344c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_11c26fc();
        auto call_0_2 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_2);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x1a) = *(__int128*)((char*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA") + 0x1a);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x2a) = 0;
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 0x50));
            x9 = (int64_t)(*(uint8_t*)((x19 + 0x50)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
            }
            if (&local_10 != x8) {
                if (x10 != 0) {
                    sub_5afa28(&local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x60) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x19) + 0x58)));
                }
            }
        }
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        return x19;
        // 0x11c344c..0x11c35e4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x11c3b4c (684 bytes, 171 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d1c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_11c3b80: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d1e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11c3c90;
            loc_11c3b90: // loop header
            auto call_2_1 = sub_11c26fc();
            x0 = (int64_t)(call_2_1);
            if ((((int32_t)x19) & 1) == 0) goto loc_11c3d10;
            loc_11c3b98: // loop header
            if (x0 != 0) {
                auto call_4_1 = sub_5d8abc((x0 + 120));
                x20 = (int64_t)((x0 + 120));
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x20, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x19 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_11c3c00;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_11c3c00;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x19 = (int64_t)(call_7_1);
                    goto loc_11c3c04;
                }
            }
            x0 = (int64_t)(g_data_0x258d1b0);
            goto loc_11c3d88;
        }
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x258d1c8);
        if (((int32_t)(call_11_1)) == 0) goto loc_11c3b80;
        *(int64_t*)(g_data_0x258d1b0) = 0;
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x10) = call_12_1;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Drop") + 0xe);
        *(__int128*)(call_12_1) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Drop");
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        *(__int128*)(g_data_0x258d1b0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d1b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d1c8);
        goto loc_11c3b80;
        loc_11c3c00:
        x19 = 0;
        loc_11c3c04:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((x19 + 104));
        loc_11c3d88:
        return x0;
        loc_11c3c90:
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x258d1e8);
        if (((int32_t)(call_13_1)) == 0) goto loc_11c3b90;
        *(int64_t*)(g_data_0x258d1d0) = 0;
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x10) = 0;
        auto call_14_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x10) = call_14_1;
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("Play_UI_LOD_Pinata_Drop") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("Play_UI_LOD_Pinata_Drop");
        *(__int128*)(g_data_0x258d1d0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d1d0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d1e8);
        auto call_14_4 = sub_11c26fc();
        x0 = (int64_t)(call_14_4);
        if ((((int32_t)x19) & 1) != 0) goto loc_11c3b98;
        loc_11c3d10:
        if (x0 != 0) {
            auto call_16_1 = sub_5d8abc((x0 + 120));
            x20 = (int64_t)((x0 + 120));
            if (((call_16_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)((x19 + 32));
        goto loc_11c3d88;
        // 0x11c3b4c..0x11c3df8: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x11c4210 (824 bytes, 206 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x19) & 1) == 0) goto loc_11c4344;
            sub_9579c0(*(int64_t*)(0x2593760), (x0 + 792), /* sret_x8= */ &local_20);
            auto call_2_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_2, &local_20, /* sret_x8= */ sp);
            auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_2_2);
            if (((call_2_4) & 1) != 0) goto loc_11c43ac;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_11c43ac;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_4_1);
            goto loc_11c43b0;
        }
        if ((((int32_t)x19) & 1) != 0) {
            auto call_6_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_6_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
            *(__int128*)((char*)(call_6_1) + 0x1a) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA") + 0x1a);
            *(__int128*)(call_6_1) = *(__int128*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA");
            *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA") + 0x10);
            *(uint8_t*)((char*)(call_6_1) + 0x2a) = 0;
            sub_9579c0(*(int64_t*)(0x2593760), sp, /* sret_x8= */ &local_18);
            auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_18, /* sret_x8= */ &local_20);
            auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x19 = (int64_t)(call_6_3);
            if (((call_6_5) & 1) != 0) goto loc_11c4460;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_11c4460;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x19 = (int64_t)(call_8_1);
            goto loc_11c4464;
        }
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA") + 0x1e);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x26) = 0;
        sub_9579c0(*(int64_t*)(0x2593760), sp, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_11c4484:
        return x19;
        loc_11c4344:
        sub_9579c0(*(int64_t*)(0x2593760), (x0 + 816), /* sret_x8= */ &local_20);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_11c4484;
        // 0x11c4210..0x11c4548: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // helper @ 0x11c4548 (424 bytes, 106 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x23) & 1) == 0) goto loc_11c4628;
            x8 = (int64_t)((x21 + 408));
            if (x8 != arg2) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x1a8) : (x8 + 1));
                auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x198)) >> 1) : *(int64_t*)((char*)(x21) + 0x1a0));
                auto call_3_3 = sub_5afa28(arg2, v3_1, v3_2);
                x0 = (int64_t)(call_3_3);
            }
            x8 = (int64_t)((x21 + 432));
            if (x8 != arg3) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b0))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x1c0) : (x8 + 1));
                auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x1b0)) >> 1) : *(int64_t*)((char*)(x21) + 0x1b8));
                auto call_5_3 = sub_5afa28(arg3, v5_1, v5_2);
                x0 = (int64_t)(call_5_3);
            }
            x8 = (int64_t)((x21 + 456));
            if (x8 == arg4) {
                loc_11c46dc:
                return x0;
            }
            x9 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x1c8));
            x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1d8));
            x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1d0));
            goto loc_11c46a0;
        }
        sub_5afa28(arg2, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        if ((((int32_t)x23) & 1) != 0) {
            sub_5afa28(arg3, "[LOD_OPEN_BIG_REWARD_HEADER]", 28);
        } else {
            sub_5afa28(arg3, "[LOD_NEXT_TIME_HEADER]", 22);
        }
        loc_11c46d4:
        auto call_18_1 = sub_5afa28(arg4);
        x0 = (int64_t)(call_18_1);
        goto loc_11c46dc;
        loc_11c4628:
        x8 = (int64_t)((x21 + 504));
        if (x8 != arg2) {
            auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x208) : (x8 + 1));
            auto v11_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x1f8)) >> 1) : *(int64_t*)((char*)(x21) + 0x200));
            auto call_11_3 = sub_5afa28(arg2, v11_1, v11_2);
            x0 = (int64_t)(call_11_3);
        }
        x8 = (int64_t)((x21 + 528));
        if (x8 != arg3) {
            auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x210))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x220) : (x8 + 1));
            auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x210)) >> 1) : *(int64_t*)((char*)(x21) + 0x218));
            auto call_13_3 = sub_5afa28(arg3, v13_1, v13_2);
            x0 = (int64_t)(call_13_3);
        }
        x8 = (int64_t)((x21 + 552));
        if (x8 != arg4) {
            x9 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x228));
            x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x238));
            x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x230));
            loc_11c46a0:
            goto loc_11c46d4;
        }
        goto loc_11c46dc;
        // 0x11c4548..0x11c46f0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x11c46f0 (396 bytes, 99 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c46f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x23 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x23) & 1) == 0) goto loc_11c47d8;
            x8 = (int64_t)((x20 + 600));
            if (x8 != arg2) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x258))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x268) : (x8 + 1));
                auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x258))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x258)) >> 1) : *(int64_t*)((char*)(x20) + 0x260));
                auto call_3_3 = sub_5afa28(arg2, v3_1, v3_2);
                x0 = (int64_t)(call_3_3);
            }
            x8 = (int64_t)((x20 + 624));
            if (x8 != arg3) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x270))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x280) : (x8 + 1));
                auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x270))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x270)) >> 1) : *(int64_t*)((char*)(x20) + 0x278));
                auto call_5_3 = sub_5afa28(arg3, v5_1, v5_2);
                x0 = (int64_t)(call_5_3);
            }
            x8 = (int64_t)((x20 + 648));
            if (x8 == arg4) {
                loc_11c4868:
                return x0;
            }
            x9 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x288));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x298));
            x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x290));
            goto loc_11c4850;
        }
        sub_5afa28(arg2, g_data_0x1c7dc30, 0);
        sub_5afa28(arg3, g_data_0x1c7dc30, 0);
        loc_11c4864:
        auto call_16_1 = sub_5afa28();
        x0 = (int64_t)(call_16_1);
        goto loc_11c4868;
        loc_11c47d8:
        x8 = (int64_t)((x20 + 696));
        if (x8 != arg2) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x2c8) : (x8 + 1));
            auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x2b8)) >> 1) : *(int64_t*)((char*)(x20) + 0x2c0));
            auto call_10_3 = sub_5afa28(arg2, v10_1, v10_2);
            x0 = (int64_t)(call_10_3);
        }
        x8 = (int64_t)((x20 + 720));
        if (x8 != arg3) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2d0))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x2e0) : (x8 + 1));
            auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x2d0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x2d0)) >> 1) : *(int64_t*)((char*)(x20) + 0x2d8));
            auto call_12_3 = sub_5afa28(arg3, v12_1, v12_2);
            x0 = (int64_t)(call_12_3);
        }
        x8 = (int64_t)((x20 + 744));
        if (x8 != arg4) {
            x9 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x2e8));
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2f8));
            x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2f0));
            loc_11c4850:
            goto loc_11c4864;
        }
        goto loc_11c4868;
        // 0x11c46f0..0x11c487c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x11c4a7c (1112 bytes, 278 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_78 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(arg3)));
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xa8)));
            x21 = (int64_t)((x0 + 0xa8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c4ae0;
                goto loc_11c4e00;
            }
            if (*(int64_t*)((char*)(x0) + 0xb0) != 0) {
                loc_11c4ae0:
                auto call_5_1 = operator_new@plt(240);
                local_50 = 0;
                local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4c));
                sub_a288b0(call_5_1, &local_50, 0);
                arg1->vfunc_11(call_5_1);
                auto call_5_4 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
                x22 = (int64_t)(call_5_1);
                x23 = (int64_t)(((int32_t)(call_5_4)));
                if (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))) {
                    local_20 = (int64_t)(((char*)(&local_78) + 8));
                    *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b98fe0) /* rodata 0x1b98fe0: i32x4={0, 0, 2, 0} */;
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    local_14 = (int64_t)(((int32_t)x28));
                    x19 = -1;
                    s8 = (float)(0.0f);
                    loc_11c4b7c: // loop header
                    *(__int128*)(&local_50) = *(__int128*)(&local_30);
                    auto call_7_1 = sub_14ceebc();
                    auto call_7_2 = sub_5ccfd0(&local_50, call_7_1, &local_50);
                    x24 = (int64_t)(call_7_2);
                    if (((int32_t)x19) == ((int32_t)(x24))) goto loc_11c4b7c;
                    sub_5ecacc(x21, *(int32_t*)(0x2574508), /* sret_x8= */ &local_50);
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    auto call_12_2 = PopAnimRig_getRtClass_0x9d8dac();
                    auto call_12_3 = sub_9da30c(x25, call_12_2);
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    auto call_12_4 = strlen@plt(*(int64_t*)((char*)(0x1c1f693) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)));
                    x25 = (int64_t)(call_12_3);
                    x26 = (int64_t)(*(int64_t*)((char*)(0x1c1f693) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)));
                    x27 = (int64_t)(call_12_4);
                    if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_11c4e38;
                    if ((uint64_t)(x27) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x27 << 1))));
                        if (x27 != 0) goto loc_11c4cac;
                        goto loc_11c4cbc;
                    }
                    auto call_16_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
                    x28 = (int64_t)(call_16_1);
                    loc_11c4cac:
                    memcpy@plt(x28, x26, x27);
                    loc_11c4cbc:
                    *(uint8_t*)((char*)(x28) + x27) = 0;
                    *(int64_t*)(local_20) = 0;
                    *(int64_t*)((char*)(local_20) + 0x8) = 0;
                    *(int32_t*)((char*)(local_20) + 0x18) = 0;
                    *(int64_t*)((char*)(local_20) + 0x10) = 0;
                    local_78 = (int64_t)(local_18);
                    sub_9dbce4(x25, &local_50, 0, &local_78);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    sub_14cd32c(&local_50);
                    sub_14cd340(&local_50);
                    *(float*)(&local_58) = (*(float*)(&local_58) + ((float)((int32_t)x23)));
                    *(float*)(&local_64) = (*(float*)(&local_64) + s8);
                    sub_9dcc44(x25, &local_50, (*(float*)(&local_64) + s8), ((float)((int32_t)x23)));
                    sub_a28a0c(x22, x25);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    auto call_20_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(local_14)));
                    x19 = (int64_t)(((int32_t)x24));
                    x23 = (int64_t)((((int32_t)(call_20_6)) + ((int32_t)x23)));
                    x28 = (int64_t)(local_14);
                    if (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))) goto loc_11c4b7c;
                }
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_22_1 = operator_new@plt(72);
                    memset@plt(call_22_1, 0, 72);
                    *(int64_t*)(call_22_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_22_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_22_1;
                    *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x10) = (call_22_1 + 0x18);
                    auto call_22_3 = operator_new@plt(16);
                    *(int32_t*)(call_22_3) = 0;
                    *(int64_t*)((char*)(call_22_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_22_1 + 56)), call_22_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_22_1 + 48)), call_22_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_22_1) + 0x28) = call_22_3;
                    *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_23_1 = sub_a38d18(x8, "Play_UI_LOD_Confetti", 0);
                x0 = (int64_t)(call_23_1);
            }
        }
        loc_11c4e00:
        return x0;
        loc_11c4e38:
        throw_length_error_0x5ac64c(&local_50);
        // 0x11c4a7c..0x11c4ed4: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x11c4ed4 (132 bytes, 33 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x70), 0.0f); // 0x11c4f00
            if (*(float*)((char*)(x0) + 0x70) != 0.0f) {
                auto call_2_1 = sub_11c26fc();
                d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg3) + 0x3c))); // 0x11c4f20
                float vl2_2_x = (simd_lane_f32(d1, 0) * (*(float*)((char*)(call_2_1) + 0x70) * *(float*)((char*)(arg3) + 0x28)));
                float vl2_3_y = (simd_lane_f32(d1, 1) * (*(float*)((char*)(call_2_1) + 0x70) * *(float*)((char*)(arg3) + 0x28)));
                d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl2_2_x, vl2_3_y))); // 0x11c4f28
                d1 = (double)(simd_sub_2s(*(double*)((char*)(arg2) + 0x4c), d0)); // 0x11c4f2c
                x0 = (int64_t)(call_2_1);
                d1 = (double)(simd_splat_imm(1));
                goto loc_11c4f44;
            }
        }
        d0 = (double)(*(double*)((char*)(arg2) + 0x4c));
        d1 = (double)(*(double*)((char*)(arg1) + 0x44));
        loc_11c4f44:
        *(double*)(sret_x8) = d1;
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        return x0;
        // 0x11c4ed4..0x11c4f58: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11c51b0 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c51b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_d25ed8((x0 + 480));
        } else {
        }
        return sub_153bb9c(sret_x8);
        // 0x11c51b0..0x11c51f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c51f0 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c51f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_d25ed8((x0 + 672));
        } else {
        }
        return sub_153bb9c(sret_x8);
        // 0x11c51f0..0x11c5230: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c5230 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_d25ed8((x0 + 576));
        } else {
        }
        return sub_153bb9c(sret_x8);
        // 0x11c5230..0x11c5270: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c5270 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_d25ed8((x0 + 768));
        } else {
        }
        return sub_153bb9c(sret_x8);
        // 0x11c5270..0x11c52b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c5660 (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_11c56b0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_11c570c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_11c570c:
        return x0;
        loc_11c56b0:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11c56f8;
                goto loc_11c5708;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_11c56f8:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_11c5708:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_11c570c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11c5660..0x11c5724: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11f5300 (216 bytes, 54 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayRewardBanner;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258dbc0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 184));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184), sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x11f5300..0x11f53d8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x11f5474 (660 bytes, 165 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x71) = 0;
        sub_5b5dd8(arg1, ((int32_t)(*(int32_t*)(0x2574508))), /* sret_x8= */ &local_60);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_14d91c8((arg0 + 184), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        auto call_0_7 = operator_new@plt(208);
        auto call_0_8 = sub_78dc64(*(int64_t*)(0x25759b8));
        sub_14a2e4c(arg2, /* sret_x8= */ &local_40);
        sub_153bb9c(&local_30, arg4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44))); // 0x11f5548
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x11f554c
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x11f5550
        auto call_0_11 = sub_16b8ba8(call_0_8, &local_40, 1, &local_30, s0, s1, s2);
        sub_1650ea0(call_0_7, call_0_11);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_7;
        x22 = (int64_t)(call_0_7);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        }
        arg0->vfunc_11(x22);
        auto call_2_2 = operator_new@plt(208);
        auto call_2_3 = sub_78dc64(*(int64_t*)(0x2575a28));
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        sub_14a2e4c(arg3, /* sret_x8= */ &local_18);
        sub_153bb9c(&local_8, arg4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44))); // 0x11f55f8
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x11f55fc
        auto call_2_7 = sub_16b8ba8(call_2_3, &local_18, 1, &local_8, s0, s1, ((float)((int32_t)(((int32_t)(((int32_t)(call_2_4))))))));
        sub_1650ea0(call_2_2, call_2_7);
        *(int64_t*)((char*)(arg0) + 0xc8) = call_2_2;
        x22 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        auto vcall_4_1 = arg0->vfunc_11(x22);
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x11f5474..0x11f5708: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0x11f5c30 (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayRewardFooter;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258dbc0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 184));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_6 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 192));
        *(uint8_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(__int128*)((char*)(arg0) + 0xd8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc8) = 0.0;
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x11f5c30..0x11f5d1c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0x11f5dc8 (936 bytes, 234 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f5dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(uint8_t*)((char*)(arg0) + 0x71) = 0;
        sub_5b5dd8(arg2, ((int32_t)(*(int32_t*)(0x2574508))), /* sret_x8= */ &local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14d91c8((arg0 + 184), &local_70);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_70);
        *(uint8_t*)((char*)(arg0) + 0xf1) = 1;
        auto call_0_7 = sub_11f6170(call_0_6, arg1);
        x0 = (int64_t)(call_0_7);
        x22 = (int64_t)(arg3);
        x23 = 1;
        x25 = 0x2574508;
        x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(48);
            local_60 = (int64_t)(call_1_1);
            *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_1_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESSIVE_FLO") + 0x1e);
            *(__int128*)(call_1_1) = *(__int128*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESSIVE_FLO");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESSIVE_FLO") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x26) = 0;
            sub_5b5dd8(&local_50, *(int32_t*)(x25), /* sret_x8= */ &local_70);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            sub_14d91c8((arg0 + 192), &local_68);
            auto call_1_7 = RtWeakPtr_Reset_0x14d9154(&local_68);
            x0 = (int64_t)(call_1_7);
            if (((local_50) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_2_1);
            }
            *(uint8_t*)((char*)(arg0) + 0xf1) = 0;
            auto v3_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
            x23 = 2;
            x27 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 1));
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        if (v4_1 != 0) {
            auto call_5_1 = operator_new@plt(208);
            auto call_5_2 = sub_78dc64(*(int64_t*)(0x25759b8));
            sub_14a2e4c(arg3, /* sret_x8= */ &local_38);
            sub_153bb9c(&local_28, arg5);
            auto call_5_5 = sub_16b8ba8(call_5_2, &local_38, 1, &local_28, 0.0f, 0.0f, ((float)((int32_t)x27)));
            sub_1650ea0(call_5_1, call_5_5);
            *(int64_t*)((char*)(arg0) + 0xc8) = call_5_1;
            x24 = (int64_t)(call_5_1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            }
            auto vcall_7_1 = arg0->vfunc_11(x24);
            x0 = (int64_t)(vcall_7_1);
        }
        auto v8_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
        if (v8_1 != 0) {
            auto call_9_1 = operator_new@plt(208);
            auto call_9_2 = sub_78dc64(*(int64_t*)(0x2575a28));
            sub_14a2e4c(arg4, /* sret_x8= */ &local_10);
            sub_153bb9c(sp, arg5);
            auto call_9_5 = sub_16b8ba8(call_9_2, &local_10, ((int32_t)x23), sp, 0.0f, 0.0f, ((float)((int32_t)x27)));
            sub_1650ea0(call_9_1, call_9_5);
            *(int64_t*)((char*)(arg0) + 0xd0) = call_9_1;
            x22 = (int64_t)(call_9_1);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            }
            auto vcall_11_1 = arg0->vfunc_11(x22);
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        // 0x11f5dc8..0x11f6170: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x11f6170 (428 bytes, 107 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f6170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "progressive";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(11)) ? v0_1 : 11));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_8 | 1));
                if (x19 != 0) goto loc_11f622c;
                goto loc_11f623c;
            }
            auto call_4_1 = operator_new@plt(16);
            local_8 = 17;
            x21 = (int64_t)(call_4_1);
            loc_11f622c:
            memcpy@plt(x21, x20, x19);
            loc_11f623c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            auto v6_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            x20 = (int64_t)(local_20);
            x21 = (int64_t)(local_8);
            x23 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x24 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            if (v6_1 != 0) {
                auto call_7_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_8 | 1) : local_18), (((((int32_t)x20) & 1) == 0) ? (&sso_20 | 1) : local_30));
                x19 = (int64_t)(((int32_t)(call_7_1)));
                if (((int32_t)(x19)) != 0) {
                    if ((((int32_t)x21) & 1) != 0) goto loc_11f62fc;
                    loc_11f62ac: // loop header
                    if ((((int32_t)x20) & 1) != 0) {
                        loc_11f62b0: // loop header
                        operator_delete@plt(local_30);
                    }
                    loc_11f62b8: // loop header
                    x0 = (int64_t)((((int32_t)x19) == 0));
                    return x0;
                }
            }
            x19 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x23)) ? ((int32_t)(((uint64_t)(x23) < (uint64_t)(x24)))) : (~0)));
            if ((((int32_t)x21) & 1) == 0) goto loc_11f62ac;
            loc_11f62fc:
            operator_delete@plt(local_18);
            if ((((int32_t)x20) & 1) != 0) goto loc_11f62b0;
            goto loc_11f62b8;
        }
        throw_length_error_0x5ac64c(&local_8);
        // 0x11f6170..0x11f631c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x23a7150) ---
    //   [0] 0x880c48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x880cec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x880eb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x880ff8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x881044  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8810d4  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x881dec  own implementation (rendered above); introduced by LevelOfTheDay_ProgressiveAwardDialog
};
