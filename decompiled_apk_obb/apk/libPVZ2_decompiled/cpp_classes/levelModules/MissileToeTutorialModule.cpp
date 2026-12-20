// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MissileToeTutorialModule | VTable: 0x246c8a8 (30 virtual slots) | type_info 0x246c9a0
// C++ name: MissileToeTutorialModule
// Inheritance (RTTI primary bases): MissileToeTutorialModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class MissileToeTutorialModule : public StandardLevelIntro {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_5a; // +0x5a

    // vtable[0] @ 0xf38dd8 (104 bytes, 26 instructions)
    // strings: ["MissileToeTutorialModule"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25874b0) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("MissileToeTutorialModule", call_1_2, g_data_0xf38e40);
            sub_f38e80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b0));
        }
        return x0;
        // 0xf38dd8..0xf38e40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf39044 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf39044..0xf3904c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101ec40 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MissileToeTutorialModule;
        RtWeakPtr_Reset_0x14d9154((this + 112));
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 0x60));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x101ec40..0x101ecbc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101ecbc (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MissileToeTutorialModule;
        RtWeakPtr_Reset_0x14d9154((this + 112));
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 0x60));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x101ecbc..0x101ed40: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf39948 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf39ad4);
        sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xf352b4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf39ba8);
        sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xf352b8, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf39c88);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf3a01c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_5 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xf352bc, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xf39948..0xf39ad4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xf39924 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = StandardLevelIntro_vfunc_17_0x9e5170(this);
        this->u8_5a = 0;
        return call_0_1;
        // 0xf39924..0xf39948: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xf3a1dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return StandardLevelIntro_vfunc_27_0x9e58e0(this);
        // 0xf3a1dc..0xf3a1e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xf3a1e0 (2336 bytes, 584 instructions)
    // strings: ["missiletoe","Play_UI_Game_Intro_Cam_Pan","[","pointArrowAtMissileToe"]
    // floats: [4.2439915824e-314,0,9799835129110070000]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        }
        *(double*)(&local_48) = 4.2439915824e-314;
        auto call_2_1 = sub_9ba0b4(x8, &local_48, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_2_1 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((this + 104), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_2_8 = sub_5d8abc((this + 104));
        x20 = (int64_t)((this + 104));
        if (((call_2_8) & 1) == 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x22 = (int64_t)(call_4_1);
            }
            std::string sso_30 = "missiletoe";
            auto call_5_1 = sub_5badac((x22 + 8), &sso_30);
            x23 = (int64_t)(call_5_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
            if (x22 == 0) {
                auto call_11_1 = operator_new@plt(8);
                sub_9b9a50(call_11_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_50);
            auto call_12_3 = sub_9bb1e0(x22, 1, 2, &local_28, 0x2513080);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_12_3 + 8));
            sub_14d90fc(&local_30, &local_48);
            sub_14d91c8(x20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_50);
        }
        auto call_13_1 = sub_9e5a10(this);
        if (((call_13_1) & 1) != 0) {
            auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, x20, /* sret_x8= */ &local_30);
            auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_14_1);
            if (((call_14_3) & 1) != 0) goto loc_f3a468;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_f3a468;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x21 = (int64_t)(call_16_1);
            goto loc_f3a46c;
        }
        this->u8_5a = 0;
        auto call_17_1 = StandardLevelIntro_vfunc_28_0x9e6600(this, ((int32_t)x21));
        x0 = (int64_t)(call_17_1);
        loc_f3a944:
        return x0;
        loc_f3a468:
        x21 = 0;
        loc_f3a46c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x80)) + 0x10) = 1;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(x20) + 0x80)) + 0x11) = 1;
        auto call_23_2 = sub_1040f64();
        auto call_23_3 = sub_8ae4cc(call_23_2, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_23_3 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((this + 112), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)(call_23_10);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 112));
        sub_1041708(x21, 0.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4cb8(x20, 0);
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_8230a0(/* sret_x8= */ &local_20);
        auto call_35_5 = sub_ab02f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_20, 3, 0, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_38 = 0;
        *(float*)(&local_30) = 616.0f;
        *(float*)(&local_34) = 450.0f;
        call_35_5->vfunc_57(&local_30, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_35_5 + 0x8));
        sub_14d90fc(&local_50, &local_48);
        sub_14d91c8((this + 96), &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        auto call_39_2 = sub_5f5ebc(this);
        sub_9e6298(7, &local_48, &local_1c);
        auto call_39_4 = sub_68a6ac(local_48, local_1c, 0, 0, 4, *(float*)((char*)(call_39_2) + 0x84));
        auto call_39_5 = operator_new@plt(32);
        local_40 = (int64_t)(call_39_5);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_39_5) + 0xa) = *(__int128*)((char*)("Play_UI_Game_Intro_Cam_Pan") + 0xa);
        *(__int128*)(call_39_5) = *(__int128*)("Play_UI_Game_Intro_Cam_Pan");
        *(uint8_t*)((char*)(call_39_5) + 0x1a) = 0;
        auto call_39_6 = sub_d266b4();
        auto call_39_7 = sub_8ae4cc(call_39_6, 65, 1);
        auto call_39_8 = sub_6d3f9c(call_39_7, &local_30);
        x21 = (int64_t)(call_39_4);
        x22 = (int64_t)(call_39_8);
        s8 = (float)(*(float*)((char*)(x20) + 0x10));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 35);
        auto call_41_2 = sub_d281a8();
        auto call_41_3 = sub_8ae4cc(call_41_2, 65, 1);
        sub_74770c(call_41_3, &local_30, 10);
        x23 = (int64_t)(call_41_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        sub_14d90fc(&local_10, &local_8);
        sso_30 = "pointArrowAtMissileToe";
        auto call_43_4 = sub_1444abc();
        auto call_43_5 = sub_8ae4cc(call_43_4, 65, 1);
        sub_14d90fc(&local_50, &local_10);
        sub_68c2dc(call_43_5, &local_50, &sso_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x24 = (int64_t)(call_43_5);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14456ec(x20, x21, &local_50, d8);
        sub_14456ec(x20, x22, &local_30, d8);
        sub_14456ec(x20, x23, &local_30, *(float*)(&local_50));
        auto call_45_6 = sub_14456ec(x20, x24, &local_30, *(float*)(&local_50));
        this->u8_5a = 1;
        x0 = (int64_t)(call_45_6);
        goto loc_f3a944;
        // 0xf3a1e0..0xf3ab00: 584 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 95 basic blocks (27 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c85d8 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c85d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c85d8..0x5c85dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5c85e4 (204 bytes, 51 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c85e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x290))) == 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38e48(x8, arg0);
            *(uint8_t*)((char*)(arg0) + 0x290) = 1;
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x5c85e4..0x5c86b0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_a96200(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg0)));
        x24 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(int32_t*)((char*)(x24) + 0x44) = ((int32_t)x19);
        *(int32_t*)((char*)(x24) + 0x48) = ((int32_t)x22);
        *(int32_t*)((char*)(x24) + 0x38) = ((int32_t)x23);
        *(int32_t*)((char*)(x24) + 0x3c) = ((int32_t)x21);
        *(int32_t*)((char*)(x24) + 0x40) = ((int32_t)x20);
        return x24;
        // 0x68a6ac..0x68a7d4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_14d90fc(&local_8);
        sub_68c408(&local_10, &local_8, arg2);
        sub_14d91c8((arg0 + 56), &local_10);
        x20 = (int64_t)((arg0 + 0x40));
        x22 = (int64_t)(&local_10);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((x22 + 8));
        *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
        *(int64_t*)((x22 + 8)) = 0;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_44);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0x80) = local_58;
        *(uint8_t*)((char*)(arg0) + 0x88) = ((int32_t)(local_60));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x68c2dc..0x68c408: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6d3f9c (356 bytes, 89 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d3f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = 1;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        std::string sso_0 = "AnimationController";
        x8 = (int64_t)(sp);
        x21 = (int64_t)((arg0 + 32));
        if (x21 != x8) {
            sub_5afa28(x21, (x8 | 1), 19);
        }
        x0 = (int64_t)((arg0 + 56));
        if (x0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v4_1);
        }
        sub_695840("AnimMgrSendAudioEvent: ", arg1, /* sret_x8= */ sp);
        x23 = (int64_t)(sp);
        if (x21 != x23) {
            sub_5afa28(x21, ((((local_0) & 1) == 0) ? (x23 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return arg0;
        // 0x6d3f9c..0x6d4100: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 104));
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            if (*(int64_t*)((char*)(call_1_1) + 0x318) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_ce4d8c();
                x0 = (int64_t)((call_2_2 + 864));
                x22 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x318));
                if (x0 != arg1) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v3_1);
                }
                auto call_4_1 = sub_ce4d8c();
                *(int32_t*)((char*)(call_4_1) + 0x378) = 0;
            }
        }
        sub_142ec4c(x22, arg1, ((int32_t)x20));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(x22) + 0x20c) + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x18) = *(float*)((char*)(x22) + 0x20c);
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v6_1);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x20);
        sub_14cfd64(arg1, /* sret_x8= */ &local_30);
        local_60 = 0;
        local_50 = 0;
        auto call_7_2 = strlen@plt(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x21 = (int64_t)(call_7_2);
        x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_747868;
                goto loc_747878;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_747868:
            memcpy@plt(x23, x22, x21);
            loc_747878:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sprintf@plt(&local_68, "%s %d", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((int32_t)x20));
            local_18 = 0;
            local_28 = 0;
            local_0 = 0;
            local_8 = 0;
            local_18 = 14;
            local_10 = 0;
            auto call_15_2 = strlen@plt(&local_68);
            x20 = (int64_t)(call_15_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_747a54;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_747944;
                goto loc_747954;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_19_1);
            x22 = (int64_t)((sp | 1));
            loc_747944:
            memcpy@plt(x21, &local_68, x20);
            loc_747954:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_21_1 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x22 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_21_1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_21_1);
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = 0;
            x0 = (int64_t)((arg0 + 32));
            x9 = (int64_t)(&local_30);
            if (x0 != x9) {
                auto call_22_1 = sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x9 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x0 = (int64_t)(call_22_1);
            }
            if (((local_30) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_747a28;
                loc_7479d4: // loop header
                if (((local_18) & 1) != 0) goto loc_747a38;
                loc_7479dc: // loop header
                if (((local_50) & 1) != 0) {
                    loc_7479e4: // loop header
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
                loc_7479ec: // loop header
                return x0;
            }
            auto call_30_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) == 0) goto loc_7479d4;
            loc_747a28:
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
            if (((local_18) & 1) == 0) goto loc_7479dc;
            loc_747a38:
            auto call_32_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_32_1);
            if (((local_50) & 1) != 0) goto loc_7479e4;
            goto loc_7479ec;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_747a54:
        throw_length_error_0x5ac64c(sp);
        // 0x74770c..0x747afc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8230a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5f5ebc(arg0);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 200));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_823194;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_823198;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8231c0:
        return x0;
        loc_823194:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_823198:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8231c0;
        // 0x8230a0..0x823220: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x965c54 (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_965c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574990) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("LastStandMinigameModule", call_1_2, g_data_0x965d24);
            sub_965dcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        }
        return x0;
        // 0x965c54..0x965cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96a110 (28 bytes, 7 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96a110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) == 9))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) == 7))));
        return v0_1;
        // 0x96a110..0x96a12c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ba0b4 (244 bytes, 61 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            sub_1336704(x0, ((int32_t)x19), /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_9ba150;
        }
        x19 = 0;
        loc_9ba150:
        return x19;
        // 0x9ba0b4..0x9ba1a8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9bb5d8 (976 bytes, 244 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto v0_2 = ((call_0_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2)))))) << 2));
        x19 = (int64_t)(arg3);
        x23 = 20;
        if (((int32_t)(*(int32_t*)((char*)(v0_2) + 0xx230))) == 3) {
            std::string sso_10 = "Play_Plant_Water";
            sub_10b0608(arg3, &sso_10, 0.0f);
        }
        sso_10 = "Play_Plant";
        sub_10b0608(arg3, &sso_10, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve((arg3 + 272));
        auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v9_2 == 11) {
            auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "ghostpepper", 11);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_10_2);
            if (((int32_t)(((int32_t)(call_10_1)))) != 0) goto loc_9bb774;
            goto loc_9bb8e4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_9bb774:
        auto call_13_1 = sub_ce4d8c();
        auto call_13_2 = sub_1230edc();
        auto call_13_3 = sub_aa1efc(call_13_1, call_13_2);
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x18))));
        *(float*)(&local_14) = (*(float*)((char*)(arg3) + 0x1c) + -15.0f);
        auto vcall_13_4 = arg3->vfunc_44((*(float*)((char*)(arg3) + 0x1c) + -15.0f), -15.0f);
        sub_ac46dc(call_13_3, &local_10, (((int32_t)(vcall_13_4)) + 1));
        auto call_13_6 = operator_new@plt(32);
        local_20 = (int64_t)(call_13_6);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_13_6) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANT_PLANTED") + 0xd);
        *(__int128*)(call_13_6) = *(__int128*)("POPANIM_EFFECTS_PLANT_PLANTED");
        *(uint8_t*)((char*)(call_13_6) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ sp);
        x20 = (int64_t)(call_13_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x20, x19, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sso_10 = "animation";
        auto call_19_2 = sub_1232824(x20, &sso_10, 0);
        x0 = (int64_t)(call_19_2);
        loc_9bb8e4:
        return x0;
        // 0x9bb5d8..0x9bb9a8: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0x9e5a10 (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_ab53dc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        if (((x8) & 1) == 0) {
            x20 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != 0));
        return x0;
        // 0x9e5a10..0x9e5a88: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9e6298 (284 bytes, 71 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(7)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bc2b1c
                case 0: goto loc_9e62e0;
                case 1: goto loc_9e62f8;
                case 2: goto loc_9e631c;
                case 3: goto loc_9e6324;
                case 4: goto loc_9e632c;
                case 5: goto loc_9e6334;
                case 6: goto loc_9e6348;
                case 7: goto loc_9e6370;
                default: goto loc_9e63a4;
            }
            loc_9e62e0:
            loc_9e6308:
            auto call_4_1 = sub_6d0e18();
            *(int32_t*)(arg1) = ((int32_t)(call_4_1));
            loc_9e6390:
            auto call_14_1 = sub_6d0e18(*(int64_t*)(0x25a4618));
            *(int32_t*)(arg2) = ((int32_t)(call_14_1));
            x0 = (int64_t)(call_14_1);
        }
        loc_9e63a4:
        return x0;
        loc_9e62f8:
        goto loc_9e6308;
        loc_9e631c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e634c:
        loc_9e635c:
        auto call_11_1 = sub_6d0e18();
        *(int32_t*)(arg1) = ((int32_t)(call_11_1));
        goto loc_9e6390;
        loc_9e6324:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e6374:
        auto call_13_1 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)x8)));
        *(int32_t*)(arg1) = ((int32_t)(call_13_1));
        goto loc_9e6390;
        loc_9e632c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x474));
        goto loc_9e6374;
        loc_9e6334:
        goto loc_9e635c;
        loc_9e6348:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e634c;
        loc_9e6370:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e6374;
        // 0x9e6298..0x9e63b4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa96200 (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a96200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25780f8) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("MoveBoard", call_1_2, g_data_0xa962d0);
            sub_a96328();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        }
        return x0;
        // 0xa96200..0xa96268: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa96328 (196 bytes, 49 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a96328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MoveBoard";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa963f4, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa96328..0xa963ec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaa1ce8 (40 bytes, 10 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1133280(arg0);
        return sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        // 0xaa1ce8..0xaa1d10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab784 (56 bytes, 14 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_127f8e0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaab784..0xaab7bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab7bc (56 bytes, 14 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_11e8398();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaab7bc..0xaab7f4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xab53dc (672 bytes, 168 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab53dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa04))) >= 1) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x308))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 984));
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)((x20 + 336));
                x24 = 0;
                x25 = 1;
                goto loc_ab552c;
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((x20 + 312));
            x24 = 1;
            x25 = 0;
            loc_ab552c:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ab5590;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            if (((int32_t)x25) != 0) {
                loc_ab5550: // loop header
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_15_1);
            }
            loc_ab5558: // loop header
            if (((int32_t)x24) != 0) {
                auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        loc_ab5590:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ab55e0;
                *(uint8_t*)((char*)(x19) + x20) = 0;
                if (((int32_t)x25) != 0) goto loc_ab5550;
                goto loc_ab5558;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_ab55e0:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            *(uint8_t*)((char*)(x19) + x20) = 0;
            x0 = (int64_t)(call_26_1);
            if (((int32_t)x25) != 0) goto loc_ab5550;
            goto loc_ab5558;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xab53dc..0xab567c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xc6d914 (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 104), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c6d984;
            }
        }
        x19 = 0;
        loc_c6d984:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x114))) > 0));
        return x0;
        // 0xc6d914..0xc6d9d8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd266b4 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d266b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583c88) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("AnimMgrSendAudioEvent", call_1_2, g_data_0xd26784);
            sub_d267e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c88));
        }
        return x0;
        // 0xd266b4..0xd2671c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd267e4 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d267e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimMgrSendAudioEvent";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd268b4, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd267e4..0xd268ac: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd281a8 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d281a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583ca8) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("ShowAdvice", call_1_2, g_data_0xd28278);
            sub_d282b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        }
        return x0;
        // 0xd281a8..0xd28210: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd282b8 (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d282b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShowAdvice";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd284d8, 1672, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd282b8..0xd28380: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf38e80 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f38e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("MissileToeTutorialModule") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("MissileToeTutorialModule");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf3904c, 120, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf38e80..0xf38f60: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10410cc (204 bytes, 51 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10410cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_BouncingArrow";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10411a0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10410cc..0x1041198: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1060a78 (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25898a0) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_PlantFoodShine", call_1_2, g_data_0x1060b48);
            sub_1060ba0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a0));
        }
        return x0;
        // 0x1060a78..0x1060ae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cc830 (128 bytes, 32 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x11 = (int64_t)(v0_1);
        if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) == 0) {
            return 0;
        }
        x9 = 0;
        x10 = 0;
        x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
        x12 = 0x100000000;
        x13 = (int64_t)(x8);
        loc_10cc868: // loop header
        if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x1)) {
            x9 = (int64_t)((x9 + x12));
            x10 = (int64_t)((x10 + 1));
            x13 = (int64_t)((x13 + 48));
            if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc868;
            return 0;
        }
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            return *(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8);
        }
        return 0;
        // 0x10cc830..0x10cc8b0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10ccc18 (244 bytes, 61 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_10cccc4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x3e0));
            if (x21 != 0) {
                auto call_5_1 = sub_1133280();
                auto call_5_2 = sub_a84a1c(x21, call_5_1);
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_10cccc4;
                auto call_6_1 = sub_11374b8(x0, ((int32_t)x20), ((int32_t)x19));
                x0 = (int64_t)(call_6_1);
                goto loc_10cccc4;
            }
        }
        x0 = 0;
        loc_10cccc4:
        return (((int32_t)x0) & 1);
        // 0x10ccc18..0x10ccd0c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x126e3b4 (604 bytes, 151 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126e3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(float*)((char*)(arg0) + 0xa4) = 300.0f;
        *(float*)((char*)(arg0) + 0xa8) = 0.0f;
        *(__int128*)((char*)(arg0) + 0xc4) = simd_splat_gpr(0x7f7fffff);
        *(int64_t*)((char*)(arg0) + 0x98) = 0x43f800000;
        *(int64_t*)((char*)(arg0) + 0xe4) = 0x7f7fffff7f7fffff;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(&g_data_0x1c2c230) /* rodata 0x1c2c230: u32x4={0x7f7fffff, 0x0, 0x7f7fffff, 0x7f7fffff} */;
        *(int32_t*)((char*)(arg0) + 0x104) = 0;
        *(int32_t*)((char*)(arg0) + 0xac) = 0x3f800000;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x12a) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 312), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc1) = 0;
        *(int64_t*)((arg0 + 340)) = 0;
        *(int64_t*)((arg0 + 332)) = 0;
        *(int32_t*)((char*)(arg0) + 0x15c) = 0x43480000;
        *(uint8_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int32_t*)((char*)(arg0) + 0x108) = -1;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(x19) + 0x80) = 0;
        }
        auto call_2_1 = sub_5d8abc((x19 + 280));
        x20 = (int64_t)((x19 + 280));
        if (((call_2_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_4 = sub_5d8abc((x19 + 288));
        x19 = (int64_t)((x19 + 288));
        if (((call_8_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_14_3);
        return x0;
        // 0x126e3b4..0x126e610: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x126f2e8 (332 bytes, 83 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 272));
        x20 = (int64_t)((arg0 + 272));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
        }
        auto call_5_1 = sub_1347694();
        auto call_5_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_5_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        sub_1347bac(call_5_2, &local_8, *(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134), /* sret_x8= */ &local_10);
        sub_14d91c8((arg0 + 312), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_5_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_5_8);
        return x0;
        // 0x126f2e8..0x126f434: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x126f438 (3640 bytes, 910 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_126e3b4(arg0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), arg3);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x12a) = ((int32_t)((((int32_t)(((int32_t)(arg7)))) & 1)));
        auto v0_3 = (((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) | ((int32_t)(((int32_t)(arg1))))))) >= 0))) & ((int32_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0))));
        *(uint8_t*)((char*)(arg0) + 0xc0) = ((int32_t)(v0_3));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(((int32_t)(arg7)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((arg0 + 272));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(((int32_t)(arg6)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(v0_3)) == 1) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)x26);
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)x27);
            if (x8 != 0) {
                *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232))))));
                *(float*)(&local_34) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f);
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
                arg0->vfunc_13(&local_30, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))));
            }
        }
        sub_1270308(arg0);
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x25);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x25 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x26 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_9_2 = sub_148133c(x25, (x26 + 8));
        auto v9_3 = ((((int32_t)((((int32_t)(call_9_2)) - 1))) > ((int32_t)x24)) ? ((int32_t)x24) : ((int32_t)((((int32_t)(call_9_2)) - 1))));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(((((int32_t)x24) > 0) ? ((int32_t)(v9_3)) : 0)));
        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_15_2 = sub_14808d4(x24, (x23 + 8));
        auto v15_3 = ((((int32_t)x26) > 0) ? ((int32_t)(((((int32_t)x26) < ((int32_t)(call_15_2))) ? ((int32_t)x26) : ((int32_t)(call_15_2))))) : 0);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(v15_3));
        sub_126f2e8(arg0);
        sub_1270420(arg0);
        sub_12708bc(arg0, 0);
        sub_1270e38(arg0);
        auto vcall_15_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(0x2513070));
        x24 = (int64_t)(*(int64_t*)(vcall_15_8));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_15_8) + 0x8));
        if (x24 != x25) {
            do {
                x24->vfunc_5(arg0);
                x24 = (int64_t)((x24 + 48));
            } while (x25 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x23);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_7();
        auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_20_2)))))); // 0x126f738
        auto v20_3 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_20_2)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_20_2)));
        *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v20_3)))));
        sub_12714fc(arg0, 1, ((float)((int32_t)(((int32_t)(v20_3))))), ((float)((int32_t)(((int32_t)(vcall_20_2))))));
        auto call_20_5 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_5);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_20_5) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_20_5) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_20_5) + 0x1c) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
        auto call_24_2 = sub_1060a78();
        auto call_24_3 = sub_9da144(x23, call_24_2);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)(call_24_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x23 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((arg0 + 288), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_27_1 = operator_new@plt(72);
            memset@plt(call_27_1, 0, 72);
            *(int64_t*)(call_27_1) = &vtable_AudioMgr;
            *(int64_t*)((call_27_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_27_1;
            *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = (call_27_1 + 0x18);
            auto call_27_3 = operator_new@plt(16);
            *(int32_t*)(call_27_3) = 0;
            *(int64_t*)((char*)(call_27_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_27_1 + 56)), call_27_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_27_1 + 48)), call_27_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_27_1) + 0x28) = call_27_3;
            *(int64_t*)((char*)(call_27_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_a38e48(x8, arg0);
        Plant_GetAnimRig_0x783f8c(arg0);
        sub_5c85e4();
        auto call_28_4 = sub_64be3c(arg0);
        x23 = (int64_t)(((int32_t)(call_28_4)));
        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x24 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)((((int32_t)x23) + 1))), /* sret_x8= */ &local_30);
        Plant_GetAnimRig_0x783f8c(arg0);
        auto call_30_3 = sub_5c85d8();
        sub_a38ea8(x24, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), call_30_3);
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x25 == 0) {
            auto call_33_1 = operator_new@plt(72);
            memset@plt(call_33_1, 0, 72);
            *(int64_t*)(call_33_1) = &vtable_AudioMgr;
            *(int64_t*)((call_33_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = (call_33_1 + 0x18);
            auto call_33_3 = operator_new@plt(16);
            *(int32_t*)(call_33_3) = 0;
            *(int64_t*)((char*)(call_33_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_33_1 + 56)), call_33_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_33_1 + 48)), call_33_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_33_1) + 0x28) = call_33_3;
            *(int64_t*)((char*)(call_33_1) + 0x40) = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)x23), /* sret_x8= */ &local_30);
        sub_a38ea8(x25, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_36_1 = sub_ce4d8c();
        auto call_36_2 = sub_965c54();
        auto call_36_3 = sub_a84a1c(*(int64_t*)((char*)(call_36_1) + 0x3e0), call_36_2);
        if (call_36_3 != 0) {
            auto call_37_1 = sub_96a110();
            if (((call_37_1) & 1) == 0) goto loc_1270054;
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x23 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
        }
        auto call_40_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x22);
        auto call_40_4 = sub_1182bfc(call_40_1, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x24 = (int64_t)(((int32_t)(call_40_4)));
        if (((int32_t)x21) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_45_2 = sub_c6d914(x25);
            if ((((int32_t)(((int32_t)(call_45_2)))) & 1) != 0) goto loc_126fc08;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_51_2 = sub_c6d914(x22);
            if ((((int32_t)(((int32_t)(call_51_2)))) & 1) != 0) {
                loc_126fc08: // loop header
                sub_10cc830(x23, ((int32_t)x24));
                auto call_52_2 = sub_10cc830(x23, ((int32_t)x24));
                x22 = (int64_t)(((int32_t)(call_52_2)));
                if (((int32_t)x21) == 0) goto loc_126fcdc;
                int64_t prev_x21_53 = x21;
                x21 = (int64_t)((((int32_t)x21) == 5));
                x25 = (int64_t)((((int32_t)((((int32_t)prev_x21_53) == 4))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                goto loc_126fd18;
            }
        }
        sub_ce4d8c();
        auto call_54_2 = sub_aa1ce8();
        x25 = (int64_t)(call_54_2);
        if (x25 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if (x0 == 0) goto loc_126fec0;
            x26 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_12700b8;
            auto call_57_1 = operator_new@plt(x0);
            local_40 = (int64_t)((call_57_1 + (x26 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
            x22 = (int64_t)(call_57_1);
            x25 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if ((*(int64_t*)((char*)(x25) + 0x38) - x1) <= 0) goto loc_126fe14;
            memcpy@plt(x22, x1, x25);
            local_38 = (int64_t)((x22 + x25));
            if (x25 == 0) goto loc_126fe14;
            x8 = (int64_t)(((uint64_t)(x25) >> 3));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            if ((uint64_t)(x9) > (uint64_t)(8)) goto loc_126fe24;
            x9 = (int64_t)(x22);
            x25 = 0;
            goto loc_126fe94;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        loc_126fec0:
        auto call_82_1 = sub_14ceebc();
        auto v82_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_3 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624)) << 3));
        auto v82_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_5 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397) - (((uint64_t)(v82_4) >> 1) * 624)) << 3));
        auto v82_6 = ((v82_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v82_3)) & 1)))) & 0x9908b0df) ^ v82_5) ^ ((uint64_t)(v82_6) >> 1));
        *(int64_t*)((char*)(call_82_1) + 0x1380) = ((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 312));
        auto call_82_9 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_82_9, &local_10, /* sret_x8= */ &local_30);
        auto call_82_11 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_82_9);
        x22 = (int64_t)(*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)));
        if (((call_82_11) & 1) == 0) {
            auto call_83_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_83_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_83_1)));
            x0 = (int64_t)(call_83_2);
            if (x0 != 0) {
                auto call_84_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_84_1);
                goto loc_126ffb0;
            }
        }
        x21 = 0;
        loc_126ffb0:
        auto v86_1 = ((0x9d2c5680 & (((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22) << 7)) ^ ((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22));
        float fv86_2 = ((float)((uint64_t)((((0xefc60000 & (v86_1 << 15)) ^ v86_1) ^ ((uint64_t)(((0xefc60000 & (v86_1 << 15)) ^ v86_1)) >> 18)))));
        RtWeakPtr_Reset_0x14d9154(&local_30, (fv86_2 * 2.3283064e-10f), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv(((fv86_2 * 2.3283064e-10f) + 0.0f), *(float*)((char*)(x21) + 0x1bc)); // 0x1270004
        if (((fv86_2 * 2.3283064e-10f) + 0.0f) <= *(float*)((char*)(x21) + 0x1bc)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (x21 != 0) {
                auto call_88_1 = sub_aab784(x21);
                if (((call_88_1) & 1) == 0) {
                    auto call_89_1 = sub_aab7bc(x21);
                    if (((call_89_1) & 1) == 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xe0))) == 5) {
                            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                        }
                    }
                }
            }
        }
        loc_1270054:
        if ((((int32_t)x20) & 1) != 0) {
            loc_1270058:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_109(1);
        }
        loc_127006c:
        auto vcall_94_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_8();
        x0 = (int64_t)(vcall_94_1);
        return x0;
        loc_126fcdc:
        auto call_61_1 = sub_10ccc18(x23, ((int32_t)x24), 4);
        auto v61_2 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(call_61_1))))) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0))));
        auto call_61_3 = sub_10ccc18(x23, ((int32_t)x24), 5);
        x21 = (int64_t)(((int32_t)(call_61_3)));
        x25 = (int64_t)(v61_2);
        loc_126fd18:
        x22 = (int64_t)((((int32_t)x22) == 5));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x23 != 0) {
            auto call_63_1 = sub_aab784(x23);
            if (((call_63_1) & 1) == 0) {
                auto call_64_1 = sub_aab7bc(x23);
                if (((call_64_1) & 1) == 0) {
                    x21 = (int64_t)((((int32_t)x22) | ((int32_t)x21)));
                    if ((((int32_t)x25) & 1) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                    }
                    if ((((int32_t)x21) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)))) != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x4), 3.4028235e+38f); // 0x126fd84
                            if (*(float*)((char*)(x22) + 0x4) >= 3.4028235e+38f) goto loc_1270054;
                        }
                        x21 = (int64_t)TimeMgr::GetInstance();
                        *(int32_t*)(x22) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                        *(int32_t*)((char*)(x22) + 0x4) = 0x7f7fffff;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = 1;
                        sub_1279f84(arg0);
                        arg0->vfunc_52(0);
                        if ((((int32_t)x20) & 1) != 0) goto loc_1270058;
                        goto loc_127006c;
                    }
                }
            }
        }
        goto loc_1270054;
        loc_126fe14:
        operator_delete@plt(x22);
        goto loc_126fec0;
        loc_126fe24:
        int64_t prev_x9_76 = x9;
        x9 = (int64_t)((x22 + ((x9 - (((x9 & 7) == 0) ? 8 : (x9 & 7))) << 3)));
        x10 = (int64_t)((x22 + 32));
        x11 = (int64_t)((prev_x9_76 - (((prev_x9_76 & 7) == 0) ? 8 : (prev_x9_76 & 7))));
        d0 = (double)(simd_splat_gpr(((int32_t)x24)));
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        do {
            d3 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)(x10), 0), d0)); // 0x126fe60
            d4 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)((x10 - 32)), 0), d0)); // 0x126fe64
            d3 = (double)(simd_xtn_4h(d3)); // 0x126fe68
            d4 = (double)(simd_xtn_4h(d4)); // 0x126fe6c
            d2 = (double)(simd_orr_8b(d2, d3)); // 0x126fe70
            d1 = (double)(simd_orr_8b(d1, d4)); // 0x126fe74
            x10 = (int64_t)((x10 + 64));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_orr_8b(d2, d1)); // 0x126fe7c
        d1 = (double)(simd_ext_8b(d0, d0, 4)); // 0x126fe80
        d0 = (double)(simd_orr_8b(d0, d1)); // 0x126fe84
        double prev_d0_78_1 = d0;
        d0 = (double)(simd_orr_8b(d0, simd_splat(simd_lane_elem(d0, 6)))); // 0x126fe8c
        x25 = (int64_t)(((uint16_t)simd_lane_u16(d0, 0)));
        loc_126fe94:
        x8 = (int64_t)((x22 + (x8 << 3)));
        do {
            int64_t prev_x9_80 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(int32_t*)(prev_x9_80))) == ((int32_t)x24))))));
        } while (x8 != x9);
        operator_delete@plt(x22);
        if ((((int32_t)x25) & 1) != 0) goto loc_126fc08;
        goto loc_126fec0;
        loc_12700b8:
        throw_length_error_0x5ac8b8(&local_30);
        // 0x126f438..0x1270270: 910 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 138 basic blocks (20 unwind)
    }

    // helper @ 0x1270308 (280 bytes, 70 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 272), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1270378;
            }
        }
        x20 = 0;
        loc_1270378:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)((x20 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto vcall_7_2 = call_7_1->vfunc_3();
        x0 = (int64_t)(vcall_7_2);
        x20 = (int64_t)(vcall_7_2);
        if (x0 != 0) {
            auto call_8_1 = sub_7c6f38();
            auto vcall_8_2 = x20->vfunc_4(call_8_1);
            x0 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x20 : 0));
        }
        *(int64_t*)((char*)(arg0) + 0x80) = x0;
        *(int64_t*)((char*)(x0) + 0x8) = arg0;
        auto vcall_9_1 = x0->vfunc_107();
        x0 = (int64_t)(vcall_9_1);
        return x0;
        // 0x1270308..0x1270420: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1270420 (1180 bytes, 295 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)((arg0 + 312));
        x23 = 0xeeeeeeeeeeeeeeef;
        x24 = 120;
        x25 = 0;
        loc_1270468:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x25 = (int64_t)(((int32_t)x25));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0xa0) - *(int64_t*)((char*)(x21) + 0x98))) >> 3) * x23)) > (uint64_t)(x25)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            if (((int32_t)(*(uint8_t*)((char*)((x21 + (x25 * x24))) + 0x1e))) != 0) goto loc_1270464;
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + (x25 * x24)));
            if (((int32_t)((((int32_t)(x8)) | 2))) != 2) {
                if (((int32_t)x8) != 1) goto loc_1270464;
                if (((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x18))) != 0) goto loc_12706e4;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) == 0) goto loc_12706e4;
                *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)((x21 + (x25 * 120))) + 0x24);
                auto call_16_1 = sub_14ceebc();
                auto v16_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v16_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v16_4 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624)) << 3));
                auto v16_5 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397) - (((uint64_t)(v16_3) >> 1) * 624)) << 3));
                auto v16_6 = ((v16_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v16_4)) & 1)))) & 0x9908b0df) ^ v16_5) ^ ((uint64_t)(v16_6) >> 1));
                *(int64_t*)((char*)(call_16_1) + 0x1380) = ((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624));
                auto v16_7 = (((uint64_t)(*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v16_8 = (0x9d2c5680 & ((v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) << 7));
                auto v16_9 = (0xefc60000 & ((v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))) << 15));
                auto v16_10 = (v16_9 ^ (v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))));
                float fv16_11 = ((*(float*)((char*)(arg0) + 0x94) - *(float*)((char*)(arg0) + 0x90)) * ((((float)((uint64_t)((v16_10 ^ ((uint64_t)(v16_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
                *(float*)((char*)(arg0) + 0xc8) = (*(float*)((char*)(arg0) + 0x90) + fv16_11);
                goto loc_12706e4;
            }
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x20)));
            *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x28)));
            *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x24)));
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x28)));
            if (((int32_t)x8) == 0) {
                if (((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x18))) != 5) {
                    *(uint8_t*)((char*)(arg0) + 0xc1) = 1;
                }
            }
        }
        loc_12706e4:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x94)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x94)));
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_28_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_9();
        x0 = (int64_t)(vcall_28_3);
        return x0;
        loc_1270464: // loop header
        x25 = (int64_t)((((int32_t)x25) + 1));
        goto loc_1270468;
        // 0x1270420..0x12708bc: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x12708bc (1404 bytes, 351 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12708bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_1464fb4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) == 0) goto loc_1270ca0;
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_2_1)))))); // 0x1270948
        auto v2_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_2_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_2_1)));
        local_50 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        local_58 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        sub_aae504(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_50, ((float)((int32_t)(((int32_t)(vcall_2_1))))), *(float*)((char*)(arg0) + 0xa8), /* sret_x8= */ &local_68);
        x20 = (int64_t)(v2_2);
        if (x24 != x25) {
            x21 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_5_1 = sub_1464fb4();
                    auto vcall_5_2 = x22->vfunc_4(call_5_1);
                    if (((vcall_5_2) & 1) != 0) {
                        auto call_6_1 = sub_1465254(x22);
                        x21 = (int64_t)((((int32_t)(call_6_1)) | ((int32_t)x21)));
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
            goto loc_12709c0;
        }
        x21 = 0;
        loc_12709c0:
        sub_1465a98(((int32_t)x21), /* sret_x8= */ &local_50);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x21 == 0) {
            auto call_11_1 = operator_new@plt(144);
            sub_147de88(call_11_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        sub_603560(&local_20, &local_50);
        sub_14822b4(x21, x22, &local_20, /* sret_x8= */ &local_38);
        if (x22 != 0) {
            x8 = (int64_t)(local_58);
            x21 = (int64_t)(((char*)(&local_50) + 8));
            if (x8 == x22) goto loc_1270ab8;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(local_50);
            goto loc_1270abc;
        }
        x21 = (int64_t)(((char*)(&local_50) + 8));
        loc_1270acc:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = (int64_t)(local_38);
        *(int64_t*)(x21) = local_40;
        local_60 = (int64_t)(local_48);
        if (x22 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1270b24;
            }
            x0 = (int64_t)(x22);
            loc_1270b24:
            operator_delete@plt(x0);
        }
        sub_603560(&local_8, &local_50);
        auto call_35_2 = sub_1466270(&local_8);
        x21 = (int64_t)(((int32_t)(call_35_2)));
        if (x22 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1270b84;
            }
            x0 = (int64_t)(x22);
            loc_1270b84:
            operator_delete@plt(x0);
        }
        if (((int32_t)x21) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x134)))) {
            *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)x21);
            auto vcall_45_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_115();
            if (((vcall_45_1) & 1) != 0) {
                arg0->vfunc_54(((int32_t)x20));
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                x8 = (int64_t)(local_50);
                x9 = (int64_t)((&local_38 == local_50));
                if (local_58 != x8) {
                    if ((((int32_t)x9) & 1) == 0) {
                        auto v48_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                        sub_5afa28(&local_38, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v48_1);
                    }
                }
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                if (x0 != 0) {
                    auto vcall_50_1 = x0->vfunc_117();
                    if (((vcall_50_1) & 1) != 0) {
                        sub_127c360(arg0, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) > 0), &local_38);
                    }
                }
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_50);
                goto loc_1270c88;
            }
            x0 = (int64_t)(arg0);
            loc_1270c88:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            auto call_64_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_64_1);
        }
        loc_1270ca0:
        return x0;
        loc_1270ab8:
        x0 = (int64_t)(x22);
        loc_1270abc:
        operator_delete@plt(x0);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        goto loc_1270acc;
        // 0x12708bc..0x1270e38: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 111 basic blocks (8 unwind)
    }

    // helper @ 0x1270e38 (1656 bytes, 414 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 280));
        x21 = (int64_t)((arg0 + 280));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        sub_14d90e4(&local_50, 0);
        sub_14d91c8(x21, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        auto call_10_2 = sub_c6ec34(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_10_2 + 8));
        sub_14d90fc(&local_50, &local_48);
        sub_14d91c8(x21, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x22 = (int64_t)((arg0 + 312));
        x23 = (int64_t)(call_10_11);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x23 + 432));
        auto call_14_5 = sub_5d8abc(&local_38);
        if (((call_14_5) & 1) != 0) {
            auto call_15_1 = sub_75c2b8();
            std::string sso_50 = "TieredExplosions";
            auto call_15_2 = sub_75c7c0(call_15_1, &sso_50);
            x23 = (int64_t)(((int32_t)(call_15_2)));
            if ((((int32_t)x23) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
                RtWeakPtr_CopyAssign_0x14d920c((x23 + 1048), &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
        }
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_27_2 = sub_64be3c(arg0);
        *(int32_t*)((char*)(x21) + 0x420) = ((int32_t)(call_27_2));
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        local_18 = 0;
        local_20 = 0;
        x21 = (int64_t)(((char*)(&local_10) + 8));
        x25 = (int64_t)((x22 + 416));
        x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x198));
        loc_12711dc: // loop header
        if (x26 != x25) {
            auto call_34_1 = sub_5ff49c(&local_10, x21, &local_48, &local_40, (x26 + 32));
            x22 = (int64_t)(call_34_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_1271268;
                goto loc_1271278;
            }
            sub_5ff764(&local_10, x23, /* sret_x8= */ &local_50);
            *(int64_t*)(local_50) = 0;
            *(int64_t*)((char*)(local_50) + 0x8) = 0;
            *(int64_t*)((char*)(local_50) + 0x10) = local_48;
            *(int64_t*)(x22) = local_50;
            x8 = (int64_t)(*(int64_t*)(local_10));
            if (x8 != 0) {
                local_10 = (int64_t)(x8);
            }
            sub_5ad004(local_18);
            local_20 = (int64_t)((local_20 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_1271268: // loop header
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_40);
                if (x26 != 0) goto loc_1271268;
                goto loc_12711dc;
            }
            loc_1271278:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x26) goto loc_12711d8;
            do {
                bool cond_43 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_43 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_43) + 0x10)));
            } while (cond_43);
            goto loc_12711dc;
        }
        sub_5c86b0(x20, &local_10);
        sub_5ac5a0(&local_10, local_18);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_14(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_50);
        sub_9dbcdc(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto vcall_45_12 = x20->vfunc_50();
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(vcall_45_12));
        x20->vfunc_32();
        sub_1279f84(arg0);
        auto call_45_15 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_45_15);
        return x0;
        loc_12711d8: // loop header
        x26 = (int64_t)(x9);
        goto loc_12711dc;
        // 0x1270e38..0x12714b0: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 86 basic blocks (22 unwind)
    }

    // helper @ 0x12714fc (380 bytes, 95 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (*(float*)((char*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + 0x4) - *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))));
        float fv0_12 = (*(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + (fv0_11 * ((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        auto vcall_0_13 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_19(fv0_12, *(float*)((char*)(arg0) + 0xac), *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))), fv0_11);
        x0 = (int64_t)(vcall_0_13);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((vcall_0_13 * (fv0_12 / *(float*)((char*)(arg0) + 0xac))));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0xd0) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x12714fc..0x1271678: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x127caa8 (244 bytes, 61 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127caa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b8))) == 0));
        return ((int32_t)x19);
        // 0x127caa8..0x127cb9c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1336704 (292 bytes, 73 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x21 != x24) {
            loc_1336744: // loop header
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
            x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x140))) != ((int32_t)x20)) {
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                auto call_6_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_6_2);
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_1336744;
            }
        }
        return x0;
        // 0x1336704..0x1336828: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x142ef78 (1100 bytes, 275 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ef78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_b0 = 0;
        local_b0 = 0;
        local_54 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - 1));
        x19 = 0;
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(27)) {
            auto call_1_1 = sub_78dc64(*(int64_t*)(*(int64_t*)((char*)(0x2575978) + (((int64_t)(int32_t)(((int32_t)x8))) << 3))));
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = wcslen@plt((arg0 + 8));
        x0 = (int64_t)(call_2_1);
        x8 = 0;
        x20 = (int64_t)(call_2_1);
        x22 = 0;
        x23 = 0;
        x24 = (int64_t)(&local_b0);
        x25 = (int64_t)(&local_54);
        s8 = (float)(0.0f);
        loc_142f00c: // loop header
        if (x20 != x22) {
            if (((int32_t)(*(int32_t*)((char*)((arg0 + (x22 << 2))) + 0x8))) != 10) goto loc_142f0d8;
        }
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, ((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2)) + 8), ((int32_t)((((int32_t)x22) - ((int32_t)x8)))));
        local_30 = 0;
        local_40 = 0;
        if (((local_88) & 1) == 0) {
            local_40 = (int64_t)(local_98);
            *(__int128*)(&local_30) = *(__int128*)(&local_88);
        } else {
            sub_5b5b84(&local_30, local_98, local_90);
        }
        auto call_8_1 = sub_16b5150(x19, &local_30);
        *(float*)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2))) = ((float)((int32_t)(((int32_t)(call_8_1)))));
        x0 = (int64_t)(call_8_1);
        x22 = (int64_t)((x22 + 1));
        x26 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2)));
        s9 = (float)(((float)((int32_t)(((int32_t)(call_8_1))))));
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x142f0a0
        local_54 = (int64_t)(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25)))));
        x23 = (int64_t)((((int32_t)x23) + 1));
        s8 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25))))));
        if (((local_88) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_98);
            x0 = (int64_t)(call_11_1);
        }
        x8 = (int64_t)(((int32_t)x22));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        loc_142f0e4:
        if (x20 != 0) {
            x21 = (int64_t)((&local_18 | 1));
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((arg0 + 8));
            x27 = (int64_t)((arg0 + 536));
            s8 = (float)(0.0f);
            s9 = (float)((*(float*)(&local_b0) * -0.5f));
            s11 = (float)(-0.5f);
            do {
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x2594820, /* sret_x8= */ &local_18);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_18, /* sret_x8= */ &local_88);
                auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                x22 = (int64_t)(call_17_1);
                if (((call_17_4) & 1) == 0) {
                    auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                    auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
                    x0 = (int64_t)(call_18_2);
                    if (x0 != 0) {
                        auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                        x22 = (int64_t)(call_19_1);
                        goto loc_142f180;
                    }
                }
                x22 = 0;
                loc_142f180:
                RtWeakPtr_Reset_0x14d9154(&local_88);
                if (x22 != 0) {
                    auto call_22_1 = sub_154076c();
                    auto vcall_22_2 = x22->vfunc_4(call_22_1);
                    x22 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_23_2 = sub_9d8dac();
                auto call_23_3 = sub_9da30c(x22, call_23_2);
                *(int64_t*)(x27) = call_23_3;
                sub_14cd32c(&local_88);
                sub_14cd340(&local_88);
                auto call_23_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), d9);
                auto call_23_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), d8);
                *(float*)(&local_90) = (call_23_6 + *(float*)(&local_90));
                *(float*)(&local_9c) = (call_23_7 + *(float*)(&local_9c));
                sub_9dcc44(*(int64_t*)(x27), &local_88, (call_23_7 + *(float*)(&local_9c)), *(float*)(&local_9c));
                local_18 = 0;
                local_18 = 18;
                local_28 = 0;
                *(uint8_t*)((char*)(x21) + 0x8) = 110;
                *(int64_t*)(x21) = *(int64_t*)("animation");
                *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x142f3f0);
                sub_9dbce4(*(int64_t*)(x27), &local_18, 0, &local_58);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_25_1 = sub_16b5628(x19, *(int32_t*)((char*)(x26) + (x24 << 2)));
                x0 = (int64_t)(call_25_1);
                if (((int32_t)(*(int32_t*)((char*)(x26) + (x24 << 2)))) == 10) {
                    auto call_26_1 = sub_16b5470(x19, *(float*)((char*)(&local_b0) + ((((int32_t)(x25)) + 1) << 2)), /* sret_x8= */ &local_b0);
                    x0 = (int64_t)(call_26_1);
                    int64_t prev_x25_26 = x25;
                    x25 = (int64_t)((((int32_t)(x25)) + 1));
                    s8 = (float)((s8 + call_26_1));
                    s9 = (float)((*(float*)((char*)(&local_b0) + ((((int32_t)(prev_x25_26)) + 1) << 2)) * s11));
                } else {
                    s9 = (float)((s9 + ((float)((int32_t)x0))));
                }
                x24 = (int64_t)((x24 + 1));
                x27 = (int64_t)((x27 + 8));
            } while ((uint64_t)(x20) > (uint64_t)(x24));
        }
        return x0;
        loc_142f0d8:
        x22 = (int64_t)((x22 + 1));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        goto loc_142f0e4;
        // 0x142ef78..0x142f3c4: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x1444abc (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1444abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594d08) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2594d00));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd00) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("AnimationController", call_2_2, g_data_0x14445bc);
                sub_1444604();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd00));
            }
            ((auto(*)(...))(x22))(x19, "TimeEvent", x2, g_data_0x1444b70);
            sub_1444c28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d08));
        }
        return x0;
        // 0x1444abc..0x1444b6c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1444c28 (196 bytes, 49 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1444c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TimeEvent";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1444cf4, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1444c28..0x1444cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14456ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_14454e0(arg0, &local_10, arg2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x14456ec..0x14457c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x14466e8 (520 bytes, 130 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14466e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_144685c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1446794;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1446794:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_14467a0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_14467fc;
            }
            x24 = (int64_t)(x23);
            loc_14467fc:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_144685c:
        x19 = 0;
        goto loc_14467a0;
        // 0x14466e8..0x14468f0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14808d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1480cb0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            sub_14819d4(x19, 15, /* sret_x8= */ &local_8);
            auto call_3_2 = sub_5d8abc(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_14809ec;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_14809f8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_14809f8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_6_1);
            goto loc_14809fc;
        }
        x19 = 0;
        loc_1480a28:
        return ((int32_t)x19);
        loc_14809ec:
        x19 = 1;
        x20 = (int64_t)(&local_8);
        loc_1480a20:
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_1480a28;
        loc_14809f8:
        x19 = 0;
        loc_14809fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) <= ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2))) + 1));
        x19 = (int64_t)(v10_2);
        x20 = (int64_t)(&local_8);
        goto loc_1480a20;
        // 0x14808d4..0x1480a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x148133c (272 bytes, 68 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_14813c8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_14813c8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_3_1);
            goto loc_14813cc;
        }
        x19 = (int64_t)(&local_8);
        x20 = 1;
        loc_14813e8:
        RtWeakPtr_Reset_0x14d9154(x19);
        return ((int32_t)x20);
        loc_14813c8:
        x20 = 0;
        loc_14813cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v6_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x40) - *(int64_t*)((char*)(x20) + 0x38))) >> 2))) + 1);
        x19 = (int64_t)(&local_8);
        x20 = (int64_t)(v6_2);
        goto loc_14813e8;
        // 0x148133c..0x148144c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x246c8a8) ---
    //   [0] 0xf38dd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf39044  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101ec40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101ecbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xf39948  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xf39924  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x9e5abc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0xf3a1dc  own implementation (rendered above); introduced by StandardLevelIntro
    //   [28] 0xf3a1e0  own implementation (rendered above); introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
