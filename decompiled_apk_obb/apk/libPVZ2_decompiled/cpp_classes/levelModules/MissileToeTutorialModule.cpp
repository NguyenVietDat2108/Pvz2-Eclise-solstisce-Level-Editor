// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MissileToeTutorialModule | VTable: 0x246c8a8 (30 virtual slots) | type_info 0x246c9a0 | sizeof: 0x78 (120 bytes)
// C++ name: MissileToeTutorialModule
// Inheritance (RTTI primary bases): MissileToeTutorialModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class MissileToeTutorialModule : public StandardLevelIntro {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    bool m_tutorialIsActive; // +0x5a (MissileToeTutorialModule :: bool)
    uint64_t m_tutorialZombie; // +0x60 (MissileToeTutorialModule :: RtWeakPtr<Zombie>)
    uint64_t m_tutorialMissileToe; // +0x68 (MissileToeTutorialModule :: RtWeakPtr<Plant>)
    uint64_t m_bouncingArrow; // +0x70 (MissileToeTutorialModule :: RtWeakPtr<Effect_BouncingArrow>)

    // vtable[0] @ 0xf38dd8 (104 bytes, 26 instructions)
    // strings: ["MissileToeTutorialModule"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874b0) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("MissileToeTutorialModule", call_1_2, &MissileToeTutorialModule_construct_0xf38e40);
            MissileToeTutorialModule_registerClass_0xf38e80();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        RtWeakPtr_Reset_0x14d9154(&this->m_tutorialMissileToe);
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
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        RtWeakPtr_Reset_0x14d9154(&this->m_tutorialMissileToe);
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
        this->m_tutorialIsActive = 0;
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
        sub_14d91c8(&this->m_tutorialMissileToe, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_2_8 = sub_5d8abc(&this->m_tutorialMissileToe);
        x20 = (int64_t)(&this->m_tutorialMissileToe);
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
        this->m_tutorialIsActive = 0;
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
        auto call_23_2 = Effect_BouncingArrow_getRtClass_0x1040f64();
        auto call_23_3 = sub_8ae4cc(call_23_2, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_23_3 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8(&this->m_bouncingArrow, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)(call_23_10);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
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
        sub_14d91c8(&this->m_tutorialZombie, &local_50);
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
        auto call_39_6 = AnimMgrSendAudioEvent_getRtClass_0xd266b4();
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
        auto call_41_2 = ShowAdvice_getRtClass_0xd281a8();
        auto call_41_3 = sub_8ae4cc(call_41_2, 65, 1);
        sub_74770c(call_41_3, &local_30, 10);
        x23 = (int64_t)(call_41_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_30 = "pointArrowAtMissileToe";
        auto call_43_4 = TimeEvent_getRtClass_0x1444abc();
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
        this->m_tutorialIsActive = 1;
        x0 = (int64_t)(call_45_6);
        goto loc_f3a944;
        // 0xf3a1e0..0xf3ab00: 584 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 95 basic blocks (27 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e5a34 (324 bytes, 81 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5e5b54;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ae0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ae0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5aec: // loop header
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
        loc_5e5b54:
        x23 = 0;
        goto loc_5e5aec;
        // 0x5e5a34..0x5e5b78: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5fe620 (4 bytes, 1 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe620..0x5fe624: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c4 (4 bytes, 1 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c4..0x5fe6c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = MoveBoard_getRtClass_0xa96200(arg0);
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

    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d1, classCallers=18)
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

    // helper @ 0x6d3f9c (356 bytes, 89 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x6d4100 (1508 bytes, 377 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d4100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(0x2578108) + 0x10) == 0) {
            std::string sso_20 = "EnableGridItems";
            auto call_1_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_1_1));
            x23 = (int64_t)(call_1_1);
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                *(int64_t*)(call_2_1) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_2_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_2_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_2_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_2_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, 0xab6f08);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "PlaceStreetZombies";
            auto call_8_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_8_1));
            x23 = (int64_t)(call_8_1);
            if (x22 == 0) {
                auto call_9_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                *(int64_t*)(call_9_1) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
                *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_9_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_9_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_9_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_9_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x6d46e4);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "SpawnStreetDinos";
            auto call_15_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_15_1));
            x23 = (int64_t)(call_15_1);
            if (x22 == 0) {
                auto call_16_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_16_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                *(int64_t*)(call_16_1) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x8) = 0;
                *(__int128*)((char*)(call_16_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_16_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_16_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_16_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_16_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x6d46ec);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "PlaceStreetDinos";
            auto call_22_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_22_1));
            x23 = (int64_t)(call_22_1);
            if (x22 == 0) {
                auto call_23_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_23_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
                *(int64_t*)(call_23_1) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
                *(__int128*)((char*)(call_23_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_23_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_23_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_23_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_23_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x6d46f4);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "ShowLawnMowers";
            auto call_29_1 = sub_6d46fc(0x2578108, &local_8, &sso_20);
            x21 = 0x2578108;
            x22 = (int64_t)(*(int64_t*)(call_29_1));
            x23 = (int64_t)(call_29_1);
            if (x22 == 0) {
                auto call_30_1 = operator_new@plt(72);
                local_20 = 0;
                *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
                *(int64_t*)(call_30_1) = 0;
                *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
                *(__int128*)((char*)(call_30_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_30_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_30_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_30_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_30_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, 0xaab634);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        x21 = (int64_t)((arg0 + 56));
        if (x21 != arg1) {
            auto v37_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v37_1);
        }
        std::string sso_8 = "IntroBoardDispatch ";
        auto v38_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x48) : (x21 + 1));
        auto v38_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x38)) >> 1) : *(int64_t*)((char*)(arg0) + 0x40));
        auto call_38_3 = sub_60fb50(&sso_8, v38_1, v38_2);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_38_3) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_38_3);
        *(int64_t*)(call_38_3) = 0;
        *(int64_t*)((char*)(call_38_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_38_3) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 32));
        x9 = (int64_t)(&local_20);
        if (x0 != x9) {
            sub_5afa28(x0, ((((local_20) & 1) == 0) ? (x9 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return arg0;
        // 0x6d4100..0x6d46e4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // helper @ 0x6d46e4 (8 bytes, 2 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6f1474((arg0 + 1808));
        // 0x6d46e4..0x6d46ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d46ec (8 bytes, 2 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6f1368((arg0 + 1808));
        // 0x6d46ec..0x6d46f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d46f4 (8 bytes, 2 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6f0ea8((arg0 + 1808));
        // 0x6d46f4..0x6d46fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d46fc (280 bytes, 70 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d46fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_6d4748:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6d47bc;
                    loc_6d4788: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_6d47cc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_6d47cc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6d47d4;
                    goto loc_6d47e0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_6d4788;
            loc_6d47bc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_6d47f0;
            x20 = (int64_t)(x22);
            goto loc_6d4744;
        }
        *(int64_t*)(arg1) = arg0;
        loc_6d47f8:
        return x20;
        loc_6d4744: // loop header
        x22 = (int64_t)(x8);
        goto loc_6d4748;
        loc_6d47cc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_6d47d4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_6d4744;
        }
        loc_6d47e0:
        *(int64_t*)(arg1) = x22;
        goto loc_6d47f8;
        loc_6d47f0:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_6d47f8;
        // 0x6d46fc..0x6d4814: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x6f0ea8 (56 bytes, 14 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_ce4d8c();
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x478))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x438))));
        return sub_6f0ee0(arg0, v0_3, 0);
        // 0x6f0ea8..0x6f0ee0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f0ee0 (1160 bytes, 290 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_52 = 0, local_53 = 0, local_54 = 0, local_8 = 0;
        sub_ce4d8c();
        auto call_0_2 = sub_aa1ba8();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_18 = 0;
            local_20 = 0;
            local_30 = (int64_t)(((char*)(&local_30) + 8));
            sub_8d4d24(x0, &local_18, /* sret_x8= */ &local_30);
            x24 = (int64_t)(((char*)(&local_30) + 8));
            if (x19 != x22) {
                do {
                    x25 = (int64_t)(*(int64_t*)(x19));
                    if (x27 != 0) {
                        x26 = (int64_t)(x24);
                        loc_6f0f64: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x27) + 0x20)) > (uint64_t)(x25)) {
                            x8 = (int64_t)(*(int64_t*)(x27));
                            if (x8 != 0) goto loc_6f0f5c;
                            goto loc_6f0fdc;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f0f9c;
                        x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                        x26 = (int64_t)((x27 + 0x8));
                        if (x8 == 0) goto loc_6f0f9c;
                        x27 = (int64_t)(x8);
                        goto loc_6f0f64;
                    }
                    x26 = (int64_t)(x24);
                    x27 = (int64_t)(x24);
                    loc_6f0f9c:
                    x21 = (int64_t)(*(int64_t*)(x26));
                    if (x21 == 0) {
                        loc_6f0fa4: // loop header
                        auto call_13_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_13_1) + 0x20) = x25;
                        *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
                        *(int64_t*)(call_13_1) = 0;
                        *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_13_1) + 0x10) = x27;
                        *(int64_t*)(x26) = call_13_1;
                        x8 = (int64_t)(*(int64_t*)(local_30));
                        x21 = (int64_t)(call_13_1);
                        if (x8 != 0) {
                            local_30 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_38);
                        local_40 = (int64_t)((local_40 + 1));
                    }
                    loc_6f1004:
                    *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
                    x19 = (int64_t)((x19 + 8));
                } while (x19 != x22);
            }
            local_4 = (int64_t)(((int32_t)x28));
            local_54 = 1;
            local_50 = 1;
            local_0 = (int64_t)(((int32_t)((((int32_t)x20) & 1))));
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256df98));
            x19 = (int64_t)(&vtable_ObjectTypeDirectory_CreatureType);
            x25 = 0;
            x28 = (int64_t)(&local_50);
            if (x8 == 0) {
                loc_6f1054: // loop header
                auto call_21_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                *(int64_t*)((call_21_1 + 0x10)) = 0;
                *(int64_t*)(call_21_1) = x19;
                *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0xf98) = call_21_1;
                *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                x8 = (int64_t)(call_21_1);
            }
            loc_6f109c:
            if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) {
                if (((int32_t)(local_50)) != 0) {
                    if (((int32_t)(local_51)) != 0) {
                        if (((int32_t)(local_52)) != 0) {
                            if (((int32_t)(local_53)) != 0) {
                                if (((int32_t)(local_54)) != 0) goto loc_6f129c;
                            }
                        }
                    }
                }
                if (x8 == 0) {
                    auto call_30_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_30_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
                    *(int64_t*)((call_30_1 + 0x10)) = 0;
                    *(int64_t*)(call_30_1) = &vtable_ObjectTypeDirectory_CreatureType;
                    *(int64_t*)((char*)(call_30_1) + 0x8) = (call_30_1 + 0x10);
                    *(int64_t*)((char*)(x27) + 0xf98) = call_30_1;
                    *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_30_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_30_1) + 0x3c) = -1;
                    x8 = (int64_t)(call_30_1);
                }
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + (x25 << 3)));
                if (x26 != 0) {
                    x20 = (int64_t)(x24);
                    loc_6f11a0: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x26));
                        if (x8 != 0) goto loc_6f1198;
                        goto loc_6f1218;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_6f11d8;
                    x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                    x20 = (int64_t)((x26 + 0x8));
                    if (x8 == 0) goto loc_6f11d8;
                    x26 = (int64_t)(x8);
                    goto loc_6f11a0;
                }
                x20 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_6f11d8:
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 == 0) {
                    loc_6f11e0: // loop header
                    auto call_46_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(call_46_1) + 0x20) = x21;
                    *(int32_t*)((char*)(call_46_1) + 0x28) = 0;
                    *(int64_t*)(call_46_1) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x10) = x26;
                    *(int64_t*)(x20) = call_46_1;
                    x8 = (int64_t)(*(int64_t*)(local_30));
                    x22 = (int64_t)(call_46_1);
                    if (x8 != 0) {
                        local_30 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_38);
                    local_40 = (int64_t)((local_40 + 1));
                }
                loc_6f1240:
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) == 0) goto loc_6f1088;
                do {
                    auto call_53_1 = sub_14a4318(0, 4);
                    x20 = (int64_t)(((int32_t)(((int32_t)(call_53_1)))));
                    x21 = (int64_t)(((int32_t)(call_53_1)));
                } while (((int32_t)(*(uint8_t*)((char*)(x28) + x20))) != 0);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                auto call_54_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                sub_6f13a0(call_54_2, &local_8, ((int32_t)x21), local_4, local_0);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                *(uint8_t*)((char*)(x28) + x20) = 1;
                goto loc_6f1088;
            }
            loc_6f129c:
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            auto call_57_1 = sub_6f2e24(&local_30, local_38);
            x0 = (int64_t)(call_57_1);
        }
        return x0;
        loc_6f0f5c: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_6f0f64;
        loc_6f0fdc:
        x21 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x21 == 0) {
            goto loc_6f0fa4;
        }
        goto loc_6f1004;
        loc_6f1088: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf98));
        x25 = (int64_t)((x25 + 1));
        if (x8 == 0) goto loc_6f1054;
        goto loc_6f109c;
        loc_6f1198: // loop header
        x20 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_6f11a0;
        loc_6f1218:
        x20 = (int64_t)(x26);
        x22 = (int64_t)(*(int64_t*)(x26));
        if (*(int64_t*)(x20) == 0) {
            goto loc_6f11e0;
        }
        goto loc_6f1240;
        // 0x6f0ee0..0x6f1368: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 77 basic blocks (7 unwind)
    }

    // helper @ 0x6f1368 (56 bytes, 14 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f1368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_ce4d8c();
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x474))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x438))));
        return sub_6f0ee0(arg0, v0_3, 1);
        // 0x6f1368..0x6f13a0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f13a0 (212 bytes, 53 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f13a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_aaf94c(call_0_1, sp, ((int32_t)(((int32_t)(arg2)))), 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)(call_0_4));
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_4);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x198));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x190));
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x21, ((int32_t)x19));
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x6f13a0..0x6f1474: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f1474 (3040 bytes, 760 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f1474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0;
        sub_ce4d8c(arg0);
        sub_aa1ba8();
        auto call_0_3 = sub_ce4d8c();
        x21 = (int64_t)(call_0_6);
        x24 = (int64_t)(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_3 + 984));
        x21 = (int64_t)RtWeakPtr_Resolve((x22 + 128));
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_8_2);
        if (x20 != 0) {
            if (x21 != 0) {
                local_70 = 0;
                local_78 = 0;
                local_50 = 0;
                local_58 = 0;
                local_68 = (int64_t)(((char*)(&local_68) + 8));
                sub_8d48a4(x20, &local_50, /* sret_x8= */ &local_68);
                auto call_10_2 = sub_ce4d8c();
                auto call_10_3 = GeneralZombieModule_getRtClass_0xd36760();
                auto call_10_4 = sub_a84a1c(*(int64_t*)((char*)(call_10_2) + 0x3e0), call_10_3);
                x0 = (int64_t)(call_10_4);
                x22 = (int64_t)(((char*)(&local_68) + 8));
                if (x0 != 0) {
                    sub_d37128(x0, &local_50);
                }
                auto call_12_1 = sub_ce4d8c();
                auto call_12_2 = ZombossBattleModule_getRtClass_0x114d1f0();
                auto call_12_3 = sub_a84a1c(*(int64_t*)((char*)(call_12_1) + 0x3e0), call_12_2);
                x0 = (int64_t)(call_12_3);
                if (x0 != 0) {
                    sub_114eb4c(x0, &local_50);
                }
                auto call_14_1 = sub_ce4d8c();
                auto call_14_2 = LevelDifficultyScalingModule_getRtClass_0x149b2bc();
                auto call_14_3 = sub_a84a1c(*(int64_t*)((char*)(call_14_1) + 0x3e0), call_14_2);
                x0 = (int64_t)(call_14_3);
                if (x0 != 0) {
                    auto call_15_1 = sub_ce4d8c();
                    auto call_15_2 = LevelDifficultyScalingSubsystem_getRtClass_0x149685c();
                    auto call_15_3 = sub_aab864(call_15_1, call_15_2);
                    x0 = (int64_t)(call_15_3);
                    x20 = (int64_t)(call_15_3);
                    if (x0 != 0) {
                        local_90 = 0;
                        local_98 = 0;
                        x8 = (int64_t)(local_50);
                        if (local_58 == x8) {
                        } else {
                            x19 = 0;
                            do {
                                sub_149a480(x20, *(int64_t*)((char*)(x8) + (x19 << 3)), &local_90);
                                x8 = (int64_t)(local_50);
                                x19 = (int64_t)((x19 + 1));
                            } while ((uint64_t)(((int64_t)((local_58 - x8)) >> 3)) > (uint64_t)(x19));
                        }
                        sub_6f2054(&local_50);
                        x0 = (int64_t)(local_90);
                        if (x0 != 0) {
                            local_98 = (int64_t)(x0);
                            auto call_22_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_22_1);
                        }
                    }
                }
                sub_6f2348(x0, &local_90);
                if (x25 != x26) {
                    do {
                        x27 = (int64_t)(*(int64_t*)(x25));
                        if (((int32_t)(*(int32_t*)((char*)(x27) + 0xf0))) == 0) {
                            if (x19 != 0) {
                                x28 = (int64_t)(x22);
                                loc_6f16d8: // loop header
                                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                                if ((uint64_t)(x27) < (uint64_t)(x8)) {
                                    x8 = (int64_t)(*(int64_t*)(x19));
                                    if (x8 != 0) goto loc_6f16d0;
                                    goto loc_6f1754;
                                }
                                if ((uint64_t)(x8) >= (uint64_t)(x27)) goto loc_6f1714;
                                x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
                                x28 = (int64_t)((x19 + 0x8));
                                if (x8 == 0) goto loc_6f1714;
                                x19 = (int64_t)(x8);
                                goto loc_6f16d8;
                            }
                            x19 = (int64_t)(x22);
                            x28 = (int64_t)(x22);
                            loc_6f1714:
                            x20 = (int64_t)(*(int64_t*)(x28));
                            if (x20 == 0) {
                                loc_6f171c: // loop header
                                auto call_36_1 = operator_new@plt(48);
                                *(int64_t*)((char*)(call_36_1) + 0x20) = x27;
                                *(int32_t*)((char*)(call_36_1) + 0x28) = 0;
                                *(int64_t*)(call_36_1) = 0;
                                *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
                                *(int64_t*)((char*)(call_36_1) + 0x10) = x19;
                                *(int64_t*)(x28) = call_36_1;
                                x8 = (int64_t)(*(int64_t*)(local_68));
                                x20 = (int64_t)(call_36_1);
                                if (x8 != 0) {
                                    local_68 = (int64_t)(x8);
                                } else {
                                }
                                sub_5ad004(local_70);
                                local_78 = (int64_t)((local_78 + 1));
                            }
                            loc_6f177c:
                            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) + 1)));
                        }
                        x25 = (int64_t)((x25 + 8));
                    } while (x25 != x26);
                }
                local_10 = (int64_t)(((uint64_t)((x21 - x24)) >> 3));
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                x26 = -1;
                x27 = 0;
                x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
                if (x8 == 0) {
                    loc_6f17c0: // loop header
                    auto call_45_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
                    *(int64_t*)((call_45_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x24) + 0x620) = call_45_1;
                    *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_45_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_45_1) + 0x38) = 0;
                    *(int64_t*)(call_45_1) = x28;
                    *(int64_t*)((char*)(call_45_1) + 0x8) = (call_45_1 + 0x10);
                    *(int32_t*)((char*)(call_45_1) + 0x3c) = ((int32_t)x26);
                    x8 = (int64_t)(call_45_1);
                }
                loc_6f1804:
                if (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) {
                    if (x8 == 0) {
                        auto call_49_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_49_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_49_1) + 0x20) = 0;
                        *(int64_t*)((call_49_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x24) + 0x620) = call_49_1;
                        *(int64_t*)((char*)(call_49_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_49_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_49_1) + 0x38) = 0;
                        *(int64_t*)(call_49_1) = &vtable_ObjectTypeDirectory_ZombieType;
                        *(int64_t*)((char*)(call_49_1) + 0x8) = (call_49_1 + 0x10);
                        *(int32_t*)((char*)(call_49_1) + 0x3c) = ((int32_t)x26);
                        x8 = (int64_t)(call_49_1);
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + (x27 << 3)));
                    if (x25 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f18dc: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != 0) goto loc_6f18d4;
                            goto loc_6f1928;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1914;
                        x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                        x19 = (int64_t)((x25 + 0x8));
                        if (x8 == 0) goto loc_6f1914;
                        x25 = (int64_t)(x8);
                        goto loc_6f18dc;
                    }
                    x19 = (int64_t)(x22);
                    x25 = (int64_t)(x22);
                    loc_6f1914:
                    x21 = (int64_t)(*(int64_t*)(x19));
                    if (x21 != 0) {
                        loc_6f191c: // loop header
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) != 0) goto loc_6f198c;
                        goto loc_6f17f0;
                    }
                    loc_6f1934:
                    auto call_68_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(call_68_1) + 0x20) = x20;
                    *(int32_t*)((char*)(call_68_1) + 0x28) = 0;
                    *(int64_t*)(call_68_1) = 0;
                    *(int64_t*)((char*)(call_68_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_68_1) + 0x10) = x25;
                    *(int64_t*)(x19) = call_68_1;
                    x8 = (int64_t)(*(int64_t*)(local_68));
                    x21 = (int64_t)(call_68_1);
                    if (x8 != 0) {
                        local_68 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_70);
                    local_78 = (int64_t)((local_78 + 1));
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == 0) goto loc_6f17f0;
                    loc_6f198c:
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    auto call_72_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
                    sub_6f2524(call_72_2, &local_40, /* sret_x8= */ &local_88);
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    if (((int32_t)(local_88)) <= 2) {
                        if (((int32_t)(local_8c)) < 3) goto loc_6f17f0;
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_48);
                    sub_6f262c(local_18, &local_38, &local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    goto loc_6f17f0;
                }
                x26 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
                x27 = 0;
                x28 = -1;
                if (x8 == 0) {
                    loc_6f1a14: // loop header
                    auto call_76_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_76_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_76_1) + 0x20) = 0;
                    *(int64_t*)((call_76_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x24) + 0x620) = call_76_1;
                    *(int64_t*)((char*)(call_76_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_76_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_76_1) + 0x38) = 0;
                    *(int64_t*)(call_76_1) = x26;
                    *(int64_t*)((char*)(call_76_1) + 0x8) = (call_76_1 + 0x10);
                    *(int32_t*)((char*)(call_76_1) + 0x3c) = ((int32_t)x28);
                    x8 = (int64_t)(call_76_1);
                }
                loc_6f1a58:
                if (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) {
                    if (x8 == 0) {
                        auto call_80_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
                        *(int64_t*)((call_80_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x24) + 0x620) = call_80_1;
                        *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_80_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_80_1) + 0x38) = 0;
                        *(int64_t*)(call_80_1) = &vtable_ObjectTypeDirectory_ZombieType;
                        *(int64_t*)((char*)(call_80_1) + 0x8) = (call_80_1 + 0x10);
                        *(int32_t*)((char*)(call_80_1) + 0x3c) = ((int32_t)x28);
                        x8 = (int64_t)(call_80_1);
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + (x27 << 3)));
                    if (x25 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f1b30: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != 0) goto loc_6f1b28;
                            goto loc_6f1ba8;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1b68;
                        x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                        x19 = (int64_t)((x25 + 0x8));
                        if (x8 == 0) goto loc_6f1b68;
                        x25 = (int64_t)(x8);
                        goto loc_6f1b30;
                    }
                    x19 = (int64_t)(x22);
                    x25 = (int64_t)(x22);
                    loc_6f1b68:
                    x21 = (int64_t)(*(int64_t*)(x19));
                    if (x21 == 0) {
                        loc_6f1b70: // loop header
                        auto call_96_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_96_1) + 0x20) = x20;
                        *(int32_t*)((char*)(call_96_1) + 0x28) = 0;
                        *(int64_t*)(call_96_1) = 0;
                        *(int64_t*)((char*)(call_96_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_96_1) + 0x10) = x25;
                        *(int64_t*)(x19) = call_96_1;
                        x8 = (int64_t)(*(int64_t*)(local_68));
                        x21 = (int64_t)(call_96_1);
                        if (x8 != 0) {
                            local_68 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_70);
                        local_78 = (int64_t)((local_78 + 1));
                    }
                    loc_6f1bd0:
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == 0) goto loc_6f1a44;
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    auto call_103_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
                    sub_6f2524(call_103_2, &local_28, /* sret_x8= */ &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if (((int32_t)(local_30)) > 2) goto loc_6f1a44;
                    if (((int32_t)(local_34)) > 2) goto loc_6f1a44;
                    x25 = (int64_t)(x26);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (x26 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f1c8c: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x26));
                            if (x8 != 0) goto loc_6f1c84;
                            goto loc_6f1cd0;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1cd4;
                        x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                        x19 = (int64_t)((x26 + 0x8));
                        if (x8 == 0) goto loc_6f1cd4;
                        x26 = (int64_t)(x8);
                        goto loc_6f1c8c;
                    }
                    x19 = (int64_t)(x22);
                    x21 = (int64_t)(*(int64_t*)(x22));
                    x26 = (int64_t)(x22);
                    if (*(int64_t*)(x19) == 0) {
                        loc_6f1cdc:
                        auto call_122_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_122_1) + 0x20) = x20;
                        *(int32_t*)((char*)(call_122_1) + 0x28) = 0;
                        *(int64_t*)(call_122_1) = 0;
                        *(int64_t*)((char*)(call_122_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_122_1) + 0x10) = x26;
                        *(int64_t*)(x19) = call_122_1;
                        x8 = (int64_t)(*(int64_t*)(local_68));
                        x21 = (int64_t)(call_122_1);
                        if (x8 != 0) {
                            local_68 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_70);
                        local_78 = (int64_t)((local_78 + 1));
                    }
                    loc_6f1d2c:
                    x26 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (x28 != 0) {
                        x19 = (int64_t)(x22);
                        loc_6f1da0: // loop header
                        if ((uint64_t)(*(int64_t*)((char*)(x28) + 0x20)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(*(int64_t*)(x28));
                            if (x8 != 0) goto loc_6f1d98;
                            goto loc_6f1de4;
                        }
                        if ((nzcv & 2u) != 0u) goto loc_6f1de8;
                        x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                        x19 = (int64_t)((x28 + 0x8));
                        if (x8 == 0) goto loc_6f1de8;
                        x28 = (int64_t)(x8);
                        goto loc_6f1da0;
                    }
                    x19 = (int64_t)(x22);
                    x21 = (int64_t)(*(int64_t*)(x22));
                    x28 = (int64_t)(x22);
                    if (*(int64_t*)(x19) == 0) {
                        loc_6f1df0:
                        auto call_143_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_143_1) + 0x20) = x20;
                        *(int32_t*)((char*)(call_143_1) + 0x28) = 0;
                        *(int64_t*)(call_143_1) = 0;
                        *(int64_t*)((char*)(call_143_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_143_1) + 0x10) = x28;
                        *(int64_t*)(x19) = call_143_1;
                        x8 = (int64_t)(*(int64_t*)(local_68));
                        x21 = (int64_t)(call_143_1);
                        if (x8 != 0) {
                            local_68 = (int64_t)(x8);
                        } else {
                        }
                        sub_5ad004(local_70);
                        local_78 = (int64_t)((local_78 + 1));
                    }
                    loc_6f1e40:
                    auto v147_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) + (((int32_t)x26) << 1)))) << 1)))) / (int32_t)(((int32_t)(local_10))));
                    auto v147_2 = ((((int32_t)(v147_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x28)))) ? ((int32_t)(v147_1)) : ((int32_t)(*(int32_t*)((char*)(x21) + 0x28))));
                    x19 = (int64_t)(((((int32_t)(v147_1)) > 1) ? ((int32_t)(v147_2)) : (0 + 1)));
                    x26 = (int64_t)(x25);
                    x28 = -1;
                    if (((int32_t)(x19)) < 1) goto loc_6f1a44;
                    x20 = 0;
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_48);
                        sub_6f262c(x21, &local_20, &local_90);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x20 = (int64_t)((((int32_t)x20) + 1));
                    } while (((int32_t)(x20)) < ((int32_t)x19));
                    goto loc_6f1a44;
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    local_58 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                auto call_153_1 = sub_6f2e70(&local_68, local_70);
                x0 = (int64_t)(call_153_1);
            }
        }
        return x0;
        loc_6f16d0: // loop header
        int64_t prev_x19_27 = x19;
        x19 = (int64_t)(x8);
        x28 = (int64_t)(prev_x19_27);
        goto loc_6f16d8;
        loc_6f1754:
        x20 = (int64_t)(*(int64_t*)(x19));
        x28 = (int64_t)(x19);
        if (x20 == 0) {
            goto loc_6f171c;
        }
        goto loc_6f177c;
        loc_6f17f0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x620));
        x27 = (int64_t)((x27 + 1));
        if (x8 == 0) goto loc_6f17c0;
        goto loc_6f1804;
        loc_6f18d4: // loop header
        x19 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_6f18dc;
        loc_6f1928:
        x19 = (int64_t)(x25);
        x21 = (int64_t)(*(int64_t*)(x25));
        if (*(int64_t*)(x19) != 0) goto loc_6f191c;
        goto loc_6f1934;
        loc_6f1a44: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x620));
        x27 = (int64_t)((x27 + 1));
        if (x8 == 0) goto loc_6f1a14;
        goto loc_6f1a58;
        loc_6f1b28: // loop header
        x19 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_6f1b30;
        loc_6f1ba8:
        x19 = (int64_t)(x25);
        x21 = (int64_t)(*(int64_t*)(x25));
        if (*(int64_t*)(x19) == 0) {
            goto loc_6f1b70;
        }
        goto loc_6f1bd0;
        loc_6f1c84: // loop header
        x19 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_6f1c8c;
        loc_6f1cd0:
        x19 = (int64_t)(x26);
        loc_6f1cd4:
        x21 = (int64_t)(*(int64_t*)(x19));
        if (x21 != 0) goto loc_6f1d2c;
        goto loc_6f1cdc;
        loc_6f1d98: // loop header
        x19 = (int64_t)(x28);
        x28 = (int64_t)(x8);
        goto loc_6f1da0;
        loc_6f1de4:
        x19 = (int64_t)(x28);
        loc_6f1de8:
        x21 = (int64_t)(*(int64_t*)(x19));
        if (x21 != 0) goto loc_6f1e40;
        goto loc_6f1df0;
        // 0x6f1474..0x6f2054: 760 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 208 basic blocks (33 unwind)
    }

    // helper @ 0x6f2054 (756 bytes, 189 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_6f232c;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_6f21d8;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_6f2324;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_6f21dc;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_6f2304:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_6f2174;
            }
            x9 = (int64_t)(x8);
            loc_6f2174:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_6f2304;
        loc_6f21d8:
        x26 = 0x1fffffffffffffff;
        loc_6f21dc:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_6f21e8: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_6f2288;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_6f2298;
            }
            loc_6f2288: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_6f2288;
            loc_6f2298:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6f22a8;
        }
        x21 = (int64_t)(x27);
        loc_6f22a8:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_6f2304;
        loc_6f2324:
        x23 = 0;
        goto loc_6f21e8;
        loc_6f232c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6f2054..0x6f2348: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x6f2348 (476 bytes, 119 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        x20 = (int64_t)RtWeakPtr_Resolve((x21 + 128));
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_8_2);
        x8 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x220));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x218));
        x11 = (int64_t)((*(int64_t*)((char*)(x20) + 0x218) + 4));
        x12 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x220) - *(int64_t*)((char*)(x20) + 0x218))) >> 3));
        x13 = 40;
        do {
            x14 = 0;
            do {
                if (x9 != x10) {
                    x15 = 0;
                    x16 = (int64_t)(x11);
                    do {
                        if (x8 == *(int32_t*)((char*)(x16) - 0x4)) {
                            if (x14 == *(int32_t*)(x16)) goto loc_6f2464;
                        }
                        x15 = (int64_t)((x15 + 1));
                        x16 = (int64_t)((x16 + 8));
                    } while ((uint64_t)(x12) > (uint64_t)(x15));
                }
                x15 = 0;
                loc_6f24a8:
                *(int32_t*)((char*)((arg1 + (x8 * x13))) + (x14 << 2)) = ((int32_t)x15);
                x14 = (int64_t)((x14 + 1));
            } while (x14 != 10);
            x8 = (int64_t)((x8 + 1));
        } while (x8 != 9);
        return x0;
        loc_6f2464: // loop header
        x15 = 5;
        goto loc_6f24a8;
        // 0x6f2348..0x6f2524: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x6f2524 (264 bytes, 66 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 224));
        auto call_4_4 = sub_5ac2b0((x20 + 244), 0, sp, (x20 + 8), 1);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_4_4) + 0xc8))); // 0x6f25dc
        *(double*)(sret_x8) = d0;
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x6f2524..0x6f262c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6f262c (748 bytes, 187 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f262c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg1);
        sub_6f2524(call_0_2, &local_40, /* sret_x8= */ &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        auto call_0_6 = RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        sub_6f2c14(call_0_6, &local_30, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_0_10 = RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        sub_6f2d1c(call_0_10, &local_20, /* sret_x8= */ &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_15 = sub_6f2a58(arg0, &local_50, &local_18, arg2, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_15)));
        if (((int32_t)(x22)) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_3 = sub_6f2a58(arg0, &local_50, &local_10, arg2, 1, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)(((int32_t)(call_1_3)));
            if (((int32_t)(x22)) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                auto call_2_3 = sub_6f2a58(arg0, &local_50, &local_8, arg2, 1, 1);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x22 = (int64_t)(((int32_t)(call_2_3)));
                if (((int32_t)(x22)) == 0) goto loc_6f2890;
            }
        }
        auto call_3_1 = sub_14a3d14(&local_50, ((int32_t)x22));
        x21 = (int64_t)(*(int32_t*)((char*)(call_3_1) + 0x4));
        x22 = (int64_t)(*(int32_t*)(call_3_1));
        loc_6f27a8: // loop header
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(local_48))), (uint32_t)1U); // 0x6f27b0
        x8 = (int64_t)(local_48);
        x24 = (int64_t)(local_2c);
        x25 = (int64_t)(local_28);
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x9 = 0;
            x10 = (int64_t)(local_4c);
            x11 = (int64_t)(local_38);
            x12 = (int64_t)(local_3c);
            x13 = 8;
            x14 = 9;
            x15 = 40;
            x16 = 3;
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)1U); // 0x6f27d4
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x9) + ((int32_t)x22))))), (uint32_t)8U); // 0x6f27e0
                    auto v7_1 = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)((((int32_t)x9) + ((int32_t)x22)))) : ((int32_t)x13))));
                    x17 = 0;
                    x18 = (int64_t)(v7_1);
                    do {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x21) + ((int32_t)x17))))), (uint32_t)9U); // 0x6f27f4
                        auto v8_1 = (((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)((((int32_t)x21) + ((int32_t)x17)))) : ((int32_t)x14));
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x17)), (uint32_t)(((int32_t)x12))); // 0x6f2808
                        nzcv = (((((nzcv >> 3) & 1u) != (nzcv & 1u)))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)(((int32_t)x11))) : 0x0u; // 0x6f280c
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg2 + (x18 * x15))) + (((int64_t)((uint64_t)(v8_1) << 32)) >> 30))))), (uint32_t)(((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x16) : (0 + 1)))))); // 0x6f2818
                        auto v8_2 = ((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? ((int32_t)(*(int32_t*)((char*)((arg2 + (x18 * x15))) + (((int64_t)((uint64_t)(v8_1) << 32)) >> 30)))) : ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x16) : (0 + 1)))));
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x17) + 1)))), (uint32_t)(((int32_t)x10))); // 0x6f2820
                        *(int32_t*)((char*)((arg2 + (x18 * x15))) + (((int64_t)((uint64_t)(v8_1) << 32)) >> 30)) = ((int32_t)(v8_2));
                        x17 = (int64_t)((((int32_t)x17) + 1));
                    } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
                }
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x9) + 1)))), (uint32_t)(((int32_t)x8))); // 0x6f2830
                x9 = (int64_t)((((int32_t)x9) + 1));
            } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_6f2918(call_10_2, sp, (((int32_t)x22) - ((int32_t)x25)), (((int32_t)x21) - ((int32_t)x24)));
        auto call_10_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_4);
        return x0;
        loc_6f2890:
        x21 = 3;
        x22 = 3;
        goto loc_6f27a8;
        // 0x6f262c..0x6f2918: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (7 unwind)
    }

    // helper @ 0x6f2918 (320 bytes, 80 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_aae9f0(call_0_1, sp, 0xfffffffe, 7, -1);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_6 = sub_ce4d8c();
        sub_ce4d8c();
        float fv0_8 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_6) + 0xd8))) << 6))) + 200))))));
        auto v0_9 = ((((int32_t)(((int32_t)(arg2)))) >= 0) ? ((int32_t)(((int32_t)(arg2)))) : (((int32_t)(((int32_t)(arg2)))) + 1));
        float fv0_10 = (((((((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))) * 35.0f) + 160.0f) + 35.0f) + -3.0f) + 15.0f);
        s1 = (float)(((((int32_t)((((int32_t)(((int32_t)(arg2)))) - ((int32_t)((((int32_t)(v0_9)) & 0xfffffffe)))))) == 1) ? fv0_10 : ((((((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))) * 35.0f) + 160.0f) + 35.0f) + -3.0f))); // 0x6f2a04
        auto call_0_11 = sub_c3ccc8(call_0_4, ((((((float)((int32_t)(((int32_t)(((int32_t)(arg2))))))) * 23.0f) + fv0_8) + 11.5f) + 16.0f), s1, 0.0f, -3.0f);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x6f2918..0x6f2a58: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x6f2a58 (444 bytes, 111 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(arg3);
        if (((arg5) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            sub_6f2c14(call_1_2, &local_8, /* sret_x8= */ &local_10);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
            sub_6f2524(call_2_2, sp, /* sret_x8= */ &local_10);
        }
        RtWeakPtr_Reset_0x14d9154();
        x12 = (int64_t)((10 - ((int32_t)(arg2))));
        if (((int32_t)(x12)) >= 1) {
            x0 = 0;
            x8 = 0;
            x9 = (int64_t)(((uint64_t)(arg2) >> 32));
            x10 = (int64_t)(((int64_t)(arg2) >> 32));
            x11 = (int64_t)(((int32_t)(arg2)));
            x12 = (int64_t)(((int32_t)x12));
            x13 = 12;
            x14 = (int64_t)((11 - ((int32_t)(((uint64_t)(arg2) >> 32)))));
            x15 = 1;
            do {
                if (((int32_t)x14) >= 1) {
                    x16 = 0;
                    x17 = (int64_t)(x20);
                    do {
                        if (((int32_t)(arg2)) >= 1) {
                            x1 = (int64_t)(x17);
                            x18 = 0;
                            loc_6f2b40: // loop header
                            if (((int32_t)x9) >= 1) {
                                x3 = 0;
                                do {
                                    x2 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x1) + (x3 << 2)))) > ((int32_t)x19)));
                                    if x2 goto loc_6f2b70;
                                    x3 = (int64_t)((x3 + 1));
                                } while (x3 < x10);
                                goto loc_6f2b70;
                            }
                            x2 = 0;
                            loc_6f2b70:
                            if ((((int32_t)x2) & 1) == 0) {
                                x1 = (int64_t)((x1 + 40));
                                x18 = (int64_t)((x18 + 1));
                                if (x18 < x11) goto loc_6f2b40;
                            }
                            if ((((int32_t)x2) & 1) != 0) goto loc_6f2b98;
                        }
                        *(int32_t*)((arg1 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(((int32_t)x13))))) = ((int32_t)x8);
                        *(int32_t*)((char*)((arg1 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(((int32_t)x13))))) + 0x4) = ((int32_t)x16);
                        *(int32_t*)((char*)((arg1 + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(((int32_t)x13))))) + 0x8) = ((int32_t)x15);
                        x0 = (int64_t)((((int32_t)x0) + 1));
                        loc_6f2b98:
                        x16 = (int64_t)((x16 + 1));
                        x17 = (int64_t)((x17 + 4));
                    } while (x16 != x14);
                }
                x8 = (int64_t)((x8 + 1));
                x20 = (int64_t)((x20 + 40));
            } while (x8 != x12);
            goto loc_6f2bc0;
        }
        x0 = 0;
        loc_6f2bc0:
        return x0;
        // 0x6f2a58..0x6f2c14: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x6f2c14 (264 bytes, 66 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 224));
        auto call_4_4 = sub_5ac2b0((x20 + 244), 0, sp, (x20 + 8), 1);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_4_4) + 0xd0))); // 0x6f2ccc
        *(double*)(sret_x8) = d0;
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x6f2c14..0x6f2d1c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6f2d1c (264 bytes, 66 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 224));
        auto call_4_4 = sub_5ac2b0((x20 + 244), 0, sp, (x20 + 8), 1);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_4_4) + 0xd8))); // 0x6f2dd4
        *(double*)(sret_x8) = d0;
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x6f2d1c..0x6f2e24: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6f2e24 (76 bytes, 19 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_6f2e24(arg0, *(int64_t*)(arg1));
            sub_6f2e24(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x6f2e24..0x6f2e70: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f2e70 (76 bytes, 19 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f2e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_6f2e70(arg0, *(int64_t*)(arg1));
            sub_6f2e70(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x6f2e70..0x6f2ebc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f5464 (24 bytes, 6 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f5464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f5464..0x6f547c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x700b50 (256 bytes, 64 instructions, role=helper_d9, classCallers=15)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_700b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_700be4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_700be4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x700b50..0x700c50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d1, classCallers=20)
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

    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0x8d48a4 (96 bytes, 24 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d48a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x21 = 0;
            do {
                auto call_2_1 = sub_8d4904(arg0, ((int32_t)x21), arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5)) > (uint64_t)(x21));
        }
        return x0;
        // 0x8d48a4..0x8d4904: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8d4904 (300 bytes, 75 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x18) - x8)) >> 5)) > (uint64_t)(x9)) {
                x20 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x10));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_7_1);
                        if (x21 != 0) {
                            auto call_8_1 = ZombieSpawnerAction_getRtClass_0x8d025c();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) {
                                auto vcall_9_1 = x21->vfunc_18(arg2);
                                x0 = (int64_t)(vcall_9_1);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
            }
        }
        return x0;
        // 0x8d4904..0x8d4a30: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x8d4d24 (96 bytes, 24 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x21 = 0;
            do {
                auto call_2_1 = sub_8d4d84(arg0, ((int32_t)x21), arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5)) > (uint64_t)(x21));
        }
        return x0;
        // 0x8d4d24..0x8d4d84: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8d4d84 (292 bytes, 73 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x18) - x8)) >> 5)) > (uint64_t)(x9)) {
                x20 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x10));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_7_1);
                        if (x21 != 0) {
                            auto call_8_1 = DinoTimeWaveAction_getRtClass_0x11462f0();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) {
                                auto call_9_1 = sub_1146ad0(x21, arg2);
                                x0 = (int64_t)(call_9_1);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
            }
        }
        return x0;
        // 0x8d4d84..0x8d4ea8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9e5a10 (120 bytes, 30 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x9e6298 (284 bytes, 71 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x9e63b4 (588 bytes, 147 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e63b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        if (vcall_2_1 != 0) {
            sub_123e544(/* sret_x8= */ &local_38);
        } else {
            local_38 = 0;
            local_48 = 0;
            sub_5b5b84(&local_38, "-", 9);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 984));
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_14cfa34((x19 + 64), /* sret_x8= */ &local_8);
        sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_11_2 = ShowAdvice_getRtClass_0xd281a8();
        auto call_11_3 = sub_8ae4cc(call_11_2, 65, 1);
        sub_74770c(call_11_3, &local_20, 18);
        *(int64_t*)((char*)(call_11_3) + 0x5c) = *(int64_t*)((char*)(x21) + 0x438);
        x19 = (int64_t)(call_11_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        return x19;
        // 0x9e63b4..0x9e6600: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x9e6604 (3152 bytes, 788 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800), /* sret_x8= */ &local_70);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x27 = 0x2593760;
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x19 = (int64_t)(call_2_1);
                goto loc_9e66a0;
            }
        }
        x19 = 0;
        loc_9e66a0:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        sub_aa4070(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), *(int32_t*)((char*)(x22) + 0x94));
        sub_9e6298(((int32_t)x21), &local_8c, &local_88);
        auto call_4_4 = sub_68a6ac(local_8c, local_88, 0, 0, 4, *(float*)((char*)(x22) + 0x84));
        auto call_4_5 = operator_new@plt(32);
        local_80 = (int64_t)(call_4_5);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_5) + 0xa) = *(__int128*)((char*)("Play_UI_Game_Intro_Cam_Pan") + 0xa);
        *(__int128*)(call_4_5) = *(__int128*)("Play_UI_Game_Intro_Cam_Pan");
        *(uint8_t*)((char*)(call_4_5) + 0x1a) = 0;
        auto call_4_6 = AnimMgrSendAudioEvent_getRtClass_0xd266b4();
        auto call_4_7 = sub_8ae4cc(call_4_6, 65, 1);
        auto call_4_8 = sub_6d3f9c(call_4_7, &local_70);
        x24 = (int64_t)(call_4_4);
        x25 = (int64_t)(call_4_8);
        s8 = (float)(*(float*)((char*)(x19) + 0x10));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_6_1 = sub_aab07c(x23);
        local_14 = (int64_t)(((int32_t)x21));
        x8 = (int64_t)((((int32_t)x21) - 5));
        if (((call_6_1) & 1) != 0) {
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_9e6808;
            auto call_8_1 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0x478)))));
            auto call_8_2 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0x474)))));
            auto call_8_3 = sub_68a6ac(((int32_t)(((int32_t)(call_8_1)))), ((int32_t)(call_8_2)), 0, 0, 4, 1.5f);
            x20 = (int64_t)(arg0);
            x26 = (int64_t)(call_8_3);
            x27 = 0x2593760;
            goto loc_9e680c;
        }
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8));
        if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) {
            x8 = (int64_t)((x27 + 1144));
            x26 = 0;
        } else {
            x26 = 0;
            loc_9e681c:
            x8 = (int64_t)((x27 + 1140));
        }
        auto call_15_1 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)(*(int32_t*)(x8)))));
        auto call_15_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x27) + 0x470));
        auto call_15_3 = sub_68a6ac(((int32_t)(((int32_t)(call_15_1)))), ((int32_t)(call_15_2)), 0, 0, 4, *(float*)((char*)(x22) + 0x88));
        std::string sso_70 = "PlaceStreetZombies";
        auto call_15_4 = IntroBoardDispatch_getRtClass_0xa96960();
        auto call_15_5 = sub_8ae4cc(call_15_4, 65, 1);
        *(int32_t*)((char*)(call_15_5) + 0x18) = 0;
        *(float*)((char*)(call_15_5) + 0x14) = (*(float*)((char*)(call_15_5) + 0x10) + 0.0f);
        sub_6d4100(call_15_5, &sso_70, (*(float*)((char*)(call_15_5) + 0x10) + 0.0f), 0.0f);
        sub_14456ec(x19, call_15_5, &local_90, d8);
        x22 = (int64_t)(call_15_3);
        sso_70 = "EnableGridItems";
        auto call_17_1 = IntroBoardDispatch_getRtClass_0xa96960();
        auto call_17_2 = sub_8ae4cc(call_17_1, 65, 1);
        *(int32_t*)((char*)(call_17_2) + 0x18) = 0;
        *(float*)((char*)(call_17_2) + 0x14) = (*(float*)((char*)(call_17_2) + 0x10) + 0.0f);
        sub_6d4100(call_17_2, &sso_70);
        sub_14456ec(x19, call_17_2, &local_90, (s8 + 0.0f));
        s9 = (float)((s8 + 0.0f));
        auto call_19_1 = sub_9e63b4();
        sub_14456ec(x19, call_19_1, &local_70, d9);
        sub_14456ec(x19, x24, &local_6c, d9);
        sub_14456ec(x19, x25, &local_70, d9);
        auto call_19_5 = sub_aab07c(x23);
        if (((call_19_5) & 1) != 0) {
            if (x26 != 0) {
                sub_14456ec(x19, x26, &local_70, *(float*)(&local_6c));
                *(float*)(&local_6c) = (*(float*)(&local_6c) + 1.5f);
            }
            sso_70 = "SpawnStreetDinos";
            auto call_22_1 = IntroBoardDispatch_getRtClass_0xa96960();
            auto call_22_2 = sub_8ae4cc(call_22_1, 65, 1);
            *(int32_t*)((char*)(call_22_2) + 0x18) = 0;
            *(float*)((char*)(call_22_2) + 0x14) = (*(float*)((char*)(call_22_2) + 0x10) + 0.0f);
            sub_6d4100(call_22_2, &sso_70, (*(float*)((char*)(call_22_2) + 0x10) + 0.0f), 0.0f);
            sub_14456ec(x19, call_22_2, &local_90, *(float*)(&local_6c));
            x21 = (int64_t)(local_14);
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x20 + 8));
            sub_14d90fc(&local_60, &local_58);
            sso_70 = "bringUpSeedChooser";
            auto call_24_4 = TimeEvent_getRtClass_0x1444abc();
            auto call_24_5 = sub_8ae4cc(call_24_4, 65, 1);
            sub_14d90fc(&local_90, &local_60);
            sub_68c2dc(call_24_5, &local_90, &sso_70);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            sub_14456ec(x19, call_24_5, &local_6c, *(float*)(&local_6c));
            x23 = (int64_t)((x20 + 8));
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            *(float*)(&local_6c) = (*(float*)(&local_6c) + 0.1f);
            goto loc_9e6bc0;
        }
        sso_70 = "PlaceStreetDinos";
        auto call_27_1 = IntroBoardDispatch_getRtClass_0xa96960();
        auto call_27_2 = sub_8ae4cc(call_27_1, 65, 1);
        *(int32_t*)((char*)(call_27_2) + 0x18) = 0;
        *(float*)((char*)(call_27_2) + 0x14) = (*(float*)((char*)(call_27_2) + 0x10) + 0.0f);
        sub_6d4100(call_27_2, &sso_70, (*(float*)((char*)(call_27_2) + 0x10) + 0.0f), 0.0f);
        sub_14456ec(x19, call_27_2, &local_90, d8);
        x21 = (int64_t)(local_14);
        x23 = (int64_t)((x20 + 8));
        loc_9e6bc0:
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, x23);
        sub_14d90fc(&local_50, &local_48);
        sso_70 = "bringUpPowerupChooser";
        auto call_30_4 = TimeEvent_getRtClass_0x1444abc();
        auto call_30_5 = sub_8ae4cc(call_30_4, 65, 1);
        sub_14d90fc(&local_90, &local_50);
        sub_68c2dc(call_30_5, &local_90, &sso_70);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        sub_14456ec(x19, call_30_5, &local_6c, *(float*)(&local_6c));
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        *(float*)(&local_6c) = (*(float*)(&local_6c) + 0.1f);
        RtWeakPtr_InitNull_0x14d90dc(&local_38, (*(float*)(&local_6c) + 0.1f), 0.1f);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, x23);
        sub_14d90fc(&local_40, &local_38);
        sso_70 = "onChoosersDismissed";
        auto call_32_6 = TimeEvent_getRtClass_0x1444abc();
        auto call_32_7 = sub_8ae4cc(call_32_6, 65, 1);
        sub_14d90fc(&local_90, &local_40);
        sub_68c2dc(call_32_7, &local_90, &sso_70);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        sub_14456ec(x19, call_32_7, &local_6c, *(float*)(&local_6c));
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((int32_t)x21) != 7) {
            sub_14456ec(x19, x22, &local_6c, *(float*)(&local_6c));
        }
        sso_70 = "ShowLawnMowers";
        auto call_36_1 = IntroBoardDispatch_getRtClass_0xa96960();
        auto call_36_2 = sub_8ae4cc(call_36_1, 65, 1);
        *(int32_t*)((char*)(call_36_2) + 0x18) = 0;
        *(float*)((char*)(call_36_2) + 0x14) = (*(float*)((char*)(call_36_2) + 0x10) + 0.0f);
        sub_6d4100(call_36_2, &sso_70, (*(float*)((char*)(call_36_2) + 0x10) + 0.0f), 0.0f);
        sub_14456ec(x19, call_36_2, &local_90, *(float*)(&local_6c));
        auto vcall_38_1 = x20->vfunc_22();
        if (((vcall_38_1) & 1) != 0) {
            auto call_39_1 = sub_ce4d8c();
            auto call_39_2 = LawnMowerModule_getRtClass_0x13b78d4();
            auto call_39_3 = sub_a84a1c(*(int64_t*)((char*)(call_39_1) + 0x3e0), call_39_2);
            if (call_39_3 == 0) goto loc_9e6f44;
            auto call_40_1 = sub_13b8b34();
            if (((int32_t)(call_40_1)) < 1) goto loc_9e6f44;
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, x23);
            sub_14d90fc(&local_30, &local_28);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            auto call_41_4 = operator_new@plt(32);
            local_80 = (int64_t)(call_41_4);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_41_4) + 0xf) = *(int64_t*)((char*)("onStandardIntroComplete") + 0xf);
            *(__int128*)(call_41_4) = *(__int128*)("onStandardIntroComplete");
            *(uint8_t*)((char*)(call_41_4) + 0x17) = 0;
            auto call_41_5 = TimeEvent_getRtClass_0x1444abc();
            auto call_41_6 = sub_8ae4cc(call_41_5, 65, 1);
            sub_14d90fc(&local_90, &local_30);
            sub_68c2dc(call_41_6, &local_90, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            sub_14456ec(x19, call_41_6, &local_90, (*(float*)(&local_6c) + 2.0f), 2.0f);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            goto loc_9e7008;
        }
        *(__int128*)(&local_a0) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        auto vcall_44_1 = x20->vfunc_19(x19, &local_6c, &local_98, 0);
        x0 = (int64_t)(vcall_44_1);
        loc_9e700c:
        return x0;
        loc_9e6808:
        x26 = 0;
        loc_9e680c:
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8));
        goto loc_9e681c;
        loc_9e6f44:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
        sub_14d90fc(&local_20, &local_18);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_45_4 = operator_new@plt(32);
        local_80 = (int64_t)(call_45_4);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_45_4) + 0xf) = *(int64_t*)((char*)("onStandardIntroComplete") + 0xf);
        *(__int128*)(call_45_4) = *(__int128*)("onStandardIntroComplete");
        *(uint8_t*)((char*)(call_45_4) + 0x17) = 0;
        auto call_45_5 = TimeEvent_getRtClass_0x1444abc();
        auto call_45_6 = sub_8ae4cc(call_45_5, 65, 1);
        sub_14d90fc(&local_90, &local_20);
        sub_68c2dc(call_45_6, &local_90, &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        sub_14456ec(x19, call_45_6, &local_90, *(float*)(&local_6c));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_9e7008:
        auto call_48_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_48_1);
        goto loc_9e700c;
        // 0x9e6604..0x9e7254: 788 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 98 basic blocks (23 unwind)
    }

    // helper @ 0x9e8288 (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x9e8288..0x9e82a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f684 (272 bytes, 68 instructions, role=helper_d11, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a6f70c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a6f70c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a6f778;
                        goto loc_a6f77c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a6f77c:
                    return x20;
                }
            }
        }
        loc_a6f778:
        x20 = (int64_t)(arg0);
        goto loc_a6f77c;
        // 0xa6f684..0xa6f794: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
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
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa3698: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = CollectableSun_getRtClass_0x75a52c();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_64f97c(x20);
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = sub_64f98c(x20);
                        if (((call_11_1) & 1) == 0) {
                            auto call_12_1 = sub_75a96c(x20);
                            x19 = (int64_t)((((int32_t)(call_12_1)) + ((int32_t)x19)));
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aa3698;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        // 0xaa35e4..0xaa3808: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xaa4070 (216 bytes, 54 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1405178(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x410)) + 0x2c));
        auto v0_2 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1)))))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1))))))));
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(v0_2));
        auto call_0_3 = sub_aa35e4();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3)))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3))))));
        auto vcall_0_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_4);
        x21 = (int64_t)(*(int64_t*)(vcall_0_5));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_5) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa4070..0xaa4148: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaab07c (60 bytes, 15 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = SeedBankModule_getRtClass_0x1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            return sub_113593c();
        }
        return x0;
        // 0xaab07c..0xaab0b8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaab634 (24 bytes, 6 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), 0x5fe620);
        // 0xaab634..0xaab64c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf94c (284 bytes, 71 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aafa68(call_0_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_d451d8(call_0_3, ((int32_t)(((int32_t)(arg3)))));
        sub_628058(call_0_3, &local_10);
        x21 = (int64_t)(call_0_3);
        return x21;
        // 0xaaf94c..0xaafa68: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xaafa68 (296 bytes, 74 instructions, role=helper_d9, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aafa68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x20 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 68, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d42f70(call_7_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_d44634(call_7_2);
        x20 = (int64_t)(call_7_2);
        return x20;
        // 0xaafa68..0xaafb90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d1, classCallers=17)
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

    // helper @ 0xab53dc (672 bytes, 168 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0xab6f08 (44 bytes, 11 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x310))) != 0) {
            return x0;
        }
        *(uint8_t*)((char*)(x0) + 0x310) = 1;
        return sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6f4);
        // 0xab6f08..0xab6f34: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc35734 (4 bytes, 1 instructions, role=helper_d9, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35734..0xc35738: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ccc8 (252 bytes, 63 instructions, role=helper_d8, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = farg2;
        arg0->vfunc_13(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1dc) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x1000)));
        arg0->vfunc_168();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35734);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xc3ccc8..0xc3cdc4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd37128 (552 bytes, 138 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d37128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x80)) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x20 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5e5924((x20 + 8));
            bool cond_3 = ((x20 + 16) == call_3_1);
            x20 = (int64_t)(&local_8);
            x21 = (int64_t)(call_3_1);
            if (!cond_3) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
            if (((call_6_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                        *(int64_t*)(x8) = x21;
                        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                    } else {
                        sub_5e5a34(arg1, sp);
                    }
                }
            }
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154(x20);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xd37128..0xd37350: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd42f70 (196 bytes, 49 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(double*)((arg0 + 356)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0x3f800000;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136));
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 136));
        sub_d438ec(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_6 = arg0->vfunc_67();
        x0 = (int64_t)(vcall_0_6);
        return x0;
        // 0xd42f70..0xd43034: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xd438ec (880 bytes, 220 instructions, role=helper_d11, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d438ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_d43968;
            }
        }
        x20 = 0;
        loc_d43968:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 144));
        x21 = (int64_t)((arg0 + 144));
        if (((call_4_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x22);
            }
        }
        sub_14d90e4(&local_10, 0);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_15_4 = sub_1263e70(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_15_4 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1be78d0) /* rodata 0x1be78d0: i32x4={544, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(call_15_4, &local_18);
        auto call_15_12 = sub_12639b8(x20);
        sub_1345af8(call_15_4, (call_15_12 + 152));
        sub_1345b38(call_15_4);
        sub_9e08ac(call_15_4, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 1));
        auto call_15_16 = sub_d44548(arg0);
        *(float*)((char*)(arg0) + 0x164) = call_15_16;
        auto call_15_17 = sub_c67868(arg0);
        arg0->vfunc_57();
        sub_1345c5c(call_15_17);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_9dbcdc(call_15_4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)))) != 0) {
            ((RtObject*)((arg0 + 384)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)) = 0;
        }
        sub_c67868(arg0);
        auto call_17_2 = sub_1345d74(*(float*)((char*)(arg0) + 0x1b8));
        *(float*)((char*)(arg0) + 0x158) = *(float*)((char*)(arg0) + 0x1b8);
        x0 = (int64_t)(call_17_2);
        return x0;
        // 0xd438ec..0xd43c5c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0xd44548 (236 bytes, 59 instructions, role=helper_d12, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_3 = sub_14a4210((*(float*)((char*)(x19) + 0x28) - (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c))), (*(float*)((char*)(x19) + 0x28) + (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c))), (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c)));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd44548..0xd44634: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd44634 (32 bytes, 8 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d44654((arg0 + 384), arg0, 0, 3.4028235e+38f, 0.0f);
        // 0xd44634..0xd44654: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd451d8 (76 bytes, 19 instructions, role=helper_d9, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d451d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) >= 1) {
            auto call_1_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + ((int32_t)x19))));
            }
        }
        return x0;
        // 0xd451d8..0xd45224: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd47ddc (28 bytes, 7 instructions, role=helper_d12, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xd47ddc..0xd47df8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf352b4 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f352b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf352b4..0xf352b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf352b8 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f352b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf352b8..0xf352bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf352bc (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f352bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf352bc..0xf352c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf38d70 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto MissileToeTutorialModule_getRtClass_0xf38d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874b0) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("MissileToeTutorialModule", call_1_2, &MissileToeTutorialModule_construct_0xf38e40);
            MissileToeTutorialModule_registerClass_0xf38e80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b0));
        }
        return x0;
        // 0xf38d70..0xf38dd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf38e40 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto MissileToeTutorialModule_construct_0xf38e40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_f38f60();
        return call_0_1;
        // 0xf38e40..0xf38e80: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf38e80 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto MissileToeTutorialModule_registerClass_0xf38e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &MissileToeTutorialModule_buildSymbols_0xf3904c, 120, 0);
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

    // helper @ 0xf38f60 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f38f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_dc8828(arg0);
        *(int64_t*)(arg0) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x50));
        *(uint16_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)(arg0) = &vtable_MissileToeTutorialModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        return call_0_5;
        // 0xf38f60..0xf39044: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xf3904c (1808 bytes, 452 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto MissileToeTutorialModule_buildSymbols_0xf3904c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25874b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4b0) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("MissileToeTutorialModule", call_1_2, &MissileToeTutorialModule_construct_0xf38e40);
            MissileToeTutorialModule_registerClass_0xf38e80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4b0) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("MissileToeTutorialModule", call_3_2, &MissileToeTutorialModule_construct_0xf38e40);
            MissileToeTutorialModule_registerClass_0xf38e80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_tutorialIsActive";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 90, vcall_6_2);
        std::string sso_18 = "m_tutorialZombie";
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_8_2 = sub_161b22c(arg0, &local_30);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 96, x21);
        sso_18 = "m_tutorialMissileToe";
        sso_0 = "RtWeakPtr<Plant>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_14_2 = sub_161b22c(arg0, &local_30);
        auto vcall_14_3 = arg0->vfunc_10(3, call_14_2, 0);
        x21 = (int64_t)(vcall_14_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 104, x21);
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_18 = "m_bouncingArrow";
        auto call_20_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_20_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xf) = *(__int128*)((char*)("RtWeakPtr<Effect_BouncingArrow>") + 0xf);
        *(__int128*)(call_20_1) = *(__int128*)("RtWeakPtr<Effect_BouncingArrow>");
        *(uint8_t*)((char*)(call_20_1) + 0x1f) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_20_3 = sub_161b22c(arg0, &local_30);
        auto vcall_20_4 = arg0->vfunc_10(3, call_20_3, 0);
        x21 = (int64_t)(vcall_20_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 112, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588c60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f394a0: // loop header
            sso_30 = "pointArrowAtMissileToe";
            auto vcall_27_1 = arg0->vfunc_7(2, 0);
            auto call_27_2 = sub_161be6c(arg0, 6, arg1, vcall_27_1, 0);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588c30, call_27_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588c98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_f39654;
            loc_f39538: // loop header
            sso_30 = "onTutorialFinished";
            auto vcall_30_1 = arg0->vfunc_7(2, 0);
            auto call_30_2 = sub_161be6c(arg0, 6, arg1, vcall_30_1, 0);
            auto vcall_30_3 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2588c68, call_30_2, 0);
            x0 = (int64_t)(vcall_30_3);
            return x0;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2588c60);
        if (((int32_t)(call_34_1)) == 0) goto loc_f394a0;
        *(int32_t*)((char*)(g_data_0x2588c30) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588c30) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588c30) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf3acbc);
        *(int64_t*)(g_data_0x2588c30) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2588c30) + 0x28) = g_data_0x103a0e8;
        __cxa_guard_release@plt(g_data_0x2588c60);
        goto loc_f394a0;
        loc_f39654:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x2588c98);
        if (((int32_t)(call_36_1)) == 0) goto loc_f39538;
        *(int32_t*)((char*)(g_data_0x2588c68) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588c68) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588c68) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf3ae74);
        *(int64_t*)(g_data_0x2588c68) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2588c68) + 0x28) = g_data_0x103a0e8;
        __cxa_guard_release@plt(g_data_0x2588c98);
        goto loc_f39538;
        // 0xf3904c..0xf3975c: 452 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0xf39ad4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f39ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5a))) != 0) {
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 34);
            sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_f3ab00(arg0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xf39ad4..0xf39ba8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf39ba8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f39ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5a))) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
            sub_ac4638(x19, 0);
            auto call_5_3 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0xf39ba8..0xf39c88: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xf39c88 (916 bytes, 229 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f39c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 96), /* sret_x8= */ &local_18);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x21 = (int64_t)(call_2_1);
                goto loc_f39d00;
            }
        }
        x21 = 0;
        loc_f39d00:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_1);
        if (x21 == arg1) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
            sub_ac4638(x20, 0);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x20) + 0x80)) + 0x10) = 0;
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
            local_18 = 0;
            local_28 = 0;
            sub_5b5b84(&local_18, "[", 37);
            auto call_17_3 = ShowAdvice_getRtClass_0xd281a8();
            auto call_17_4 = sub_8ae4cc(call_17_3, 65, 1);
            sub_74770c(call_17_4, &local_18, 10);
            x21 = (int64_t)(call_17_4);
            s8 = (float)(*(float*)((char*)(x20) + 0x10));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
            sub_14d90fc(&local_10, &local_8);
            std::string sso_18 = "onTutorialFinished";
            auto call_19_4 = TimeEvent_getRtClass_0x1444abc();
            auto call_19_5 = sub_8ae4cc(call_19_4, 65, 1);
            sub_14d90fc(&local_30, &local_10);
            sub_68c2dc(call_19_5, &local_30, &sso_18);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x19 = (int64_t)(call_19_5);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14456ec(x20, x21, &local_18, d8);
            auto call_21_4 = sub_14456ec(x20, x19, &local_18, (s8 + 2.0f));
            x0 = (int64_t)(call_21_4);
        }
        return x0;
        // 0xf39c88..0xf3a01c: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (11 unwind)
    }

    // helper @ 0xf3a01c (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3a01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5a))) == 0) {
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 37);
            auto call_1_2 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 9, 2);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xf3a01c..0xf3a0d0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xf3ab00 (444 bytes, 111 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3ab00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 112), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 112));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_f3ab74;
            }
        }
        x21 = 0;
        loc_f3ab74:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(float*)(&local_8) = (*(float*)((char*)(x19) + 0x18) + -20.0f);
        *(float*)(&local_c) = (*(float*)((char*)(x19) + 0x1c) + 0.0f);
        *(float*)(&local_10) = (*(float*)((char*)(x19) + 0x20) + 130.0f);
        auto call_12_2 = sub_ac46dc(x20, &local_8, 900000, simd_pack_f32x2((*(float*)((char*)(x19) + 0x18) + -20.0f), (*(float*)((char*)(x19) + 0x1c) + 0.0f)), (*(float*)((char*)(x19) + 0x20) + 130.0f), simd_pack_f32x2(-20.0f, 0.0f) /* rodata 0x1be1250 */, 130.0f);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xf3ab00..0xf3acbc: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xf3acbc (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3acbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 112), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 112));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_f3ad30;
            }
        }
        x21 = 0;
        loc_f3ad30:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
        *(float*)(&local_8) = (*(float*)((char*)(x19) + 0x18) + 0.0f);
        *(float*)(&local_c) = (*(float*)((char*)(x19) + 0x1c) + 0.0f);
        *(float*)(&local_10) = (*(float*)((char*)(x19) + 0x20) + 90.0f);
        auto call_12_2 = sub_ac46dc(x20, &local_8, 900000, simd_pack_f32x2((*(float*)((char*)(x19) + 0x18) + 0.0f), (*(float*)((char*)(x19) + 0x1c) + 0.0f)), (*(float*)((char*)(x19) + 0x20) + 90.0f), 90.0f, 0.0f);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xf3acbc..0xf3ae74: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xf3ae74 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3ae74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(uint8_t*)((char*)(arg0) + 0x5a) = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 104));
        x21 = (int64_t)((arg0 + 104));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x20) + 0x80)) + 0x11) = 0;
        }
        auto call_6_1 = sub_9e6604(arg0, 5);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xf3ae74..0xf3af54: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x103a0e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103a0e8..0x103a104: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103a104 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103a104..0x103a120: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113593c (8 bytes, 2 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_113593c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x29);
        // 0x113593c..0x1135944: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11466d4 (188 bytes, 47 instructions, role=helper_d10, classCallers=10)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11466d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1146744;
            }
        }
        x19 = 0;
        loc_1146744:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x11466d4..0x1146790: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11468d8 (504 bytes, 126 instructions, role=helper_d10, classCallers=10)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11468d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x9 = (int64_t)(*(int32_t*)(arg1));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c179d8) + (x9 << 2))))))) { // jump table @ 0x1c179d8
                case 0: {
                    sub_5afa28(&local_10, "dinoraptor", 10);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_10, "dinostego", 9);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_10, "dinoptero", 9);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_10, "dinotyranno", 11);
                    break;
                }
                case 4: {
                    sub_5afa28(&local_10, "dinoankylo", 10);
                    break;
                }
                default: break;
            }
        }
        if (((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256df98));
            if (x20 == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((call_9_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0xf98) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_CreatureType;
                *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                x20 = (int64_t)(call_9_1);
            }
            auto call_10_1 = sub_a6f684((x20 + 8), &local_10);
            x21 = (int64_t)(call_10_1);
            if ((x20 + 16) == x21) goto loc_1146a68;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
            goto loc_1146a70;
        }
        auto call_12_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_12_1);
        if (((local_10) & 1) != 0) {
            loc_1146a3c: // loop header
            auto call_13_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_13_1);
        }
        loc_1146a44: // loop header
        return x0;
        loc_1146a68:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        loc_1146a70:
        sub_14d90ec(sret_x8, &local_8);
        auto call_17_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_2);
        if (((local_10) & 1) != 0) goto loc_1146a3c;
        goto loc_1146a44;
        // 0x11468d8..0x1146ad0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1146ad0 (296 bytes, 74 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1146ad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_11466d4();
        x0 = (int64_t)((call_0_1 + 0x58));
        if (((int32_t)(*(int32_t*)(x0))) != -1) {
            sub_11468d8(x0, x0, /* sret_x8= */ sp);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                *(int64_t*)(x8) = x20;
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
            } else {
                auto call_7_1 = sub_1147048(arg1, &local_8);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x1146ad0..0x1146bf8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1147048 (324 bytes, 81 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1147048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1147168;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11470f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11470f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1147100: // loop header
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
        loc_1147168:
        x23 = 0;
        goto loc_1147100;
        // 0x1147048..0x114718c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x114eb4c (460 bytes, 115 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114eb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0x90)));
        x20 = (int64_t)((call_0_1 + 0x90));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x90)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_114ecbc;
            loc_114eb8c: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xa8))) == 0) goto loc_114ecbc;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x21 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_5e5924((x21 + 8), x20);
            x20 = (int64_t)(call_5_1);
            if ((x21 + 16) == x20) goto loc_114ec1c;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
            goto loc_114ec20;
        }
        if (*(int64_t*)((char*)(x0) + 0x98) != 0) goto loc_114eb8c;
        loc_114ecbc:
        return x0;
        loc_114ec1c:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_114ec20:
        auto call_10_1 = sub_5d8abc(&local_8);
        if (((call_10_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                *(int64_t*)(x8) = x20;
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
            } else {
                sub_5e5a34(arg1, sp);
            }
        }
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_1);
        goto loc_114ecbc;
        // 0x114eb4c..0x114ed18: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x12639b8 (208 bytes, 52 instructions, role=helper_d12, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12639b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 224));
        x20 = (int64_t)((arg0 + 224));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
        goto loc_1263a44;
        // 0x12639b8..0x1263a88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1263e70 (288 bytes, 72 instructions, role=helper_d12, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_105cef0((arg0 + 128), /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_9da144(x20, call_7_1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_7_2);
        return x19;
        // 0x1263e70..0x1263f90: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1345af8 (56 bytes, 14 instructions, role=helper_d12, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 592));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1345af8..0x1345b30: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1345b38 (292 bytes, 73 instructions, role=helper_d12, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        std::string sso_0 = "ground_swatch";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "ground_swatch_plane";
        auto call_2_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1345c08;
            goto loc_1345c18;
        }
        if (*(int64_t*)((char*)(arg0) + 0x258) != 0) {
            loc_1345c08:
            auto call_8_1 = sub_9db8d0(arg0, (arg0 + 592), 0);
            x0 = (int64_t)(call_8_1);
        }
        loc_1345c18:
        return x0;
        // 0x1345b38..0x1345c5c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1345c5c (280 bytes, 70 instructions, role=helper_d12, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x26c) = farg0;
        sub_9de1bc(arg0, /* sret_x8= */ sp);
        if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
            auto call_1_1 = sub_5ab7a0(arg0, (arg0 + 592), sp);
            nzcv = arm64_fcmp_nzcv(call_1_1, 0.0f); // 0x1345cb8
            d8 = (double)(call_1_1);
            if (d8 <= 0.0f) goto loc_1345d3c;
            sub_ce4d8c();
            auto vcall_2_2 = arg0->vfunc_14((((*(float*)((char*)(arg0) + 0x26c) * 64.0f) / s8) * *(float*)((char*)(arg0) + 0x270)), 64.0f, *(float*)((char*)(arg0) + 0x270));
            x0 = (int64_t)(vcall_2_2);
            loc_1345cf0: // loop header
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        auto vcall_7_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_7_1);
        goto loc_1345cf0;
        loc_1345d3c:
        auto vcall_8_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_8_1);
        goto loc_1345cf0;
        // 0x1345c5c..0x1345d74: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13b8b34 (240 bytes, 60 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = 0;
        x20 = 0;
        x22 = 0x2593760;
        do {
            if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8) + (x20 << 2))) + 0x188))) != 0) {
                sub_13b90e4(x0, ((int32_t)x20), /* sret_x8= */ sp);
                x0 = (int64_t)(local_0);
                x8 = (int64_t)(local_8);
                x9 = (int64_t)(local_0);
                if (x0 == x8) goto loc_13b8b6c;
                loc_13b8ba8: // loop header
                bool cond_5 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
                int64_t prev_x9_5 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x23 = (int64_t)(*(int64_t*)(prev_x9_5));
                if (!cond_5) {
                    if (x8 != x9) goto loc_13b8ba8;
                    x23 = 0;
                }
                if (x0 != 0) {
                    loc_13b8bc8:
                    local_8 = (int64_t)(x0);
                    auto call_9_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_9_1);
                }
                loc_13b8bd0:
                if (x23 == 0) {
                    auto v11_1 = (((int32_t)x19) + ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8) + x20)) + 0x2e1))));
                    x19 = (int64_t)(v11_1);
                }
            }
            x20 = (int64_t)((x20 + 1));
        } while (x20 != 5);
        return ((int32_t)x19);
        loc_13b8b6c: // loop header
        x23 = 0;
        if (x0 == 0) {
            goto loc_13b8bd0;
        }
        goto loc_13b8bc8;
        // 0x13b8b34..0x13b8c24: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1405178 (96 bytes, 24 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorMaxSunModule_getRtClass_0x6f531c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f5464(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f5464(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1405178..0x14051d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d1, classCallers=22)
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

    // helper @ 0x149a480 (664 bytes, 166 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_149a718(&local_8, (*(int64_t*)((char*)(arg0) + 0x28) + 152));
        x8 = (int64_t)(local_8);
        if (local_10 == x8) {
            loc_149a4d0: // loop header
            auto call_1_1 = sub_149a7c4(&local_8);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        x24 = 0;
        do {
            x22 = (int64_t)(*(int64_t*)((char*)((x8 + (x24 << 5))) + 0x8));
            x26 = (int64_t)(*(int64_t*)((char*)((x8 + (x24 << 5))) + 0x10));
            if (x22 != x26) {
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve(x22);
                    if (x21 == arg1) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                        x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        if (x21 != x25) goto loc_149a510;
                    }
                    x22 = (int64_t)((x22 + 32));
                } while (x26 != x22);
            }
            loc_149a6b8:
            x8 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 5)) > (uint64_t)(x24));
        goto loc_149a4d0;
        loc_149a510: // loop header
        x26 = (int64_t)(*(int64_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        if (x27 != x26) {
            loc_149a574: // loop header
            if (*(int64_t*)(x26) != x22) {
                x26 = (int64_t)((x26 + 8));
                if (x27 != x26) goto loc_149a574;
            }
        }
        if (*(int64_t*)((char*)(arg2) + 0x8) == x26) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                *(int64_t*)(x8) = x22;
                *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
            } else {
                sub_5e5a34(arg2, sp);
            }
        }
        x21 = (int64_t)((x21 + 8));
        if (x21 != x25) goto loc_149a510;
        goto loc_149a6b8;
        // 0x149a480..0x149a718: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0x149a718 (172 bytes, 43 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x20) >> 59) != 0) goto loc_149a7a4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x21) {
                do {
                    *(int32_t*)(x0) = ((int32_t)(*(int32_t*)(x20)));
                    sub_149d424((x0 + 0x8), (x20 + 0x8));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x20 = (int64_t)(((x20 + 0x8) + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_149a7a4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x149a718..0x149a7c4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x149a7c4 (264 bytes, 66 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_149a8a8;
            do {
                x24 = (int64_t)((x23 - 32));
                x25 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                if (x25 != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x26 != x25) {
                        do {
                            x20 = (int64_t)((x26 - 32));
                            x27 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                            if (x27 != 0) {
                                x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                                if (x21 != x27) {
                                    do {
                                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                        x21 = (int64_t)((x21 - 8));
                                    } while (x27 != x21);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                                    goto loc_149a848;
                                }
                                x0 = (int64_t)(x27);
                                loc_149a848:
                                *(int64_t*)((char*)(x26) - 0x10) = x27;
                                operator_delete@plt(x0);
                            }
                            RtWeakPtr_Reset_0x14d9154(x20);
                            x26 = (int64_t)(x20);
                        } while (x26 != x25);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                        goto loc_149a870;
                    }
                    x0 = (int64_t)(x25);
                    loc_149a870:
                    *(int64_t*)((char*)(x23) - 0x10) = x25;
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(x24);
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_149a8ac;
        }
        return x0;
        loc_149a8a8:
        x0 = (int64_t)(x22);
        loc_149a8ac:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        return operator_delete@plt(x0);
        // 0x149a7c4..0x149a8cc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x149d424 (356 bytes, 89 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x20) >> 59) != 0) goto loc_149d4d8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    auto call_3_3 = sub_700b50((x21 + 8), (x20 + 8));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x0 = (int64_t)(call_3_3);
                    x20 = (int64_t)(((x20 + 8) + 24));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_149d4d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x149d424..0x149d588: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x14a3d14 (320 bytes, 80 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x8 = (int64_t)(((int32_t)x20));
            if ((uint64_t)(x8) > (uint64_t)(8)) goto loc_14a3d64;
            x9 = 0;
            x10 = 0;
            goto loc_14a3db4;
        }
        x8 = 0xffffffffffffffff;
        loc_14a3dd8:
        local_8 = 0;
        auto call_10_1 = sub_14ceebc();
        auto call_10_2 = sub_5ccfd0(&local_8, call_10_1, &local_8);
        x0 = (int64_t)(call_10_2);
        if (((int32_t)x20) >= 1) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int32_t)(x20)));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)(x9)) > ((int32_t)x0)) goto loc_14a3e28;
                x8 = (int64_t)((x8 + 1));
                x19 = (int64_t)((x19 + 12));
            } while (x8 < x10);
        }
        x19 = 0;
        loc_14a3e28:
        return x19;
        loc_14a3d64:
        x9 = (int64_t)((x8 - (((x8 & 7) == 0) ? 8 : (x8 & 7))));
        x10 = (int64_t)((arg0 + 56));
        x11 = (int64_t)((x8 - (((x8 & 7) == 0) ? 8 : (x8 & 7))));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d1 = (double)(simd_add_4s(simd_ld3_vec((char*)(x10), 0), d1)); // 0x14a3d9c
            d0 = (double)(simd_add_4s(simd_ld3_vec((char*)((x10 - 48)), 0), d0)); // 0x14a3da0
            x10 = (int64_t)((x10 + 96));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_add_4s(d1, d0)); // 0x14a3da8
        s0 = (float)(simd_addv(d0)); // 0x14a3dac
        x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
        loc_14a3db4:
        x8 = (int64_t)((x8 - x9));
        x11 = (int64_t)(((arg0 + (x9 * 12)) + 8));
        do {
            x8 = (int64_t)((x8 - 1));
            x10 = (int64_t)((*(int32_t*)(x11) + ((int64_t)(int32_t)(((int32_t)x10)))));
            x11 = (int64_t)((x11 + 0xc));
        } while (x8 != 0);
        x8 = (int64_t)((x10 - 1));
        goto loc_14a3dd8;
        // 0x14a3d14..0x14a3e54: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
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
