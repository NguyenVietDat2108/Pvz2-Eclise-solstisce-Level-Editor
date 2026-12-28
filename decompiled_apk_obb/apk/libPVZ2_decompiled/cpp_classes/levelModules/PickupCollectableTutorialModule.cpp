// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PickupCollectableTutorialModule | VTable: 0x238d158 (19 virtual slots) | type_info 0x238d1f0 | sizeof: 0x48 (72 bytes)
// C++ name: PickupCollectableTutorialModule
// Inheritance (RTTI primary bases): PickupCollectableTutorialModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PickupCollectableTutorialModule : public LevelModule {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_collectableDropperSpawned; // +0x18 (PickupCollectableTutorialModule :: bool)
    uint64_t m_collectableDropper; // +0x20 (PickupCollectableTutorialModule :: RtWeakPtr<RtObject>)
    bool m_collectableDropped; // +0x28 (PickupCollectableTutorialModule :: bool)
    bool m_collectableCollected; // +0x29 (PickupCollectableTutorialModule :: bool)
    uint64_t m_collectable; // +0x30 (PickupCollectableTutorialModule :: RtWeakPtr<RtObject>)
    float m_displayAdviceAfter; // +0x38 (PickupCollectableTutorialModule :: float)
    float m_continueLevelAfter; // +0x3c (PickupCollectableTutorialModule :: float)
    uint64_t m_bouncingArrow; // +0x40 (PickupCollectableTutorialModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x6d5104 (104 bytes, 26 instructions)
    // strings: ["PickupCollectableTutorialModule"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d908));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d908) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PickupCollectableTutorialModule", call_1_2, &PickupCollectableTutorialModule_construct_0x6d516c);
            PickupCollectableTutorialModule_registerClass_0x6d51ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d908));
        }
        return x0;
        // 0x6d5104..0x6d516c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6d535c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6d535c..0x6d5364: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6d69dc (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PickupCollectableTutorialModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        RtWeakPtr_Reset_0x14d9154(&this->m_collectable);
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6d69dc..0x6d6a40: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6d6a40 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PickupCollectableTutorialModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        RtWeakPtr_Reset_0x14d9154(&this->m_collectable);
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6d6a40..0x6d6aac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6d5a44 (680 bytes, 170 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x6d5cec);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6d5e48);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_8);
        }
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x6d5e64);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x6d60ac);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35744, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x6d6184);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x64c3a0, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x6d6308);
        auto call_6_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x64c3a4, &local_68);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x6d5a44..0x6d5cec: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x6d5a2c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_collectableDropperSpawned = 0;
        this->m_collectableDropped = 0;
        this->m_displayAdviceAfter = simd_splat_gpr(0x7f7fffff);
        return;
        // 0x6d5a2c..0x6d5a44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64c3a0 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c3a0..0x64c3a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64c3a4 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c3a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c3a4..0x64c3a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650244 (40 bytes, 10 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) | 8)));
            *(int32_t*)((char*)(x0) + 0x144) = 0x7f7fffff;
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) & 0xfffffff7)));
        return x0;
        // 0x650244..0x65026c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6d509c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PickupCollectableTutorialModule_getRtClass_0x6d509c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d908));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d908) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PickupCollectableTutorialModule", call_1_2, &PickupCollectableTutorialModule_construct_0x6d516c);
            PickupCollectableTutorialModule_registerClass_0x6d51ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d908));
        }
        return x0;
        // 0x6d509c..0x6d5104: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6d516c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto PickupCollectableTutorialModule_construct_0x6d516c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_6d528c();
        return call_0_1;
        // 0x6d516c..0x6d51ac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6d51ac (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PickupCollectableTutorialModule_registerClass_0x6d51ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("PickupCollectableTutorialModule") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PickupCollectableTutorialModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PickupCollectableTutorialModule_buildSymbols_0x6d5364, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6d51ac..0x6d528c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6d528c (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d528c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_PickupCollectableTutorialModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x20));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        return call_0_5;
        // 0x6d528c..0x6d535c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0x6d5364 (1736 bytes, 434 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto PickupCollectableTutorialModule_buildSymbols_0x6d5364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d908));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x908) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PickupCollectableTutorialModule", call_1_2, &PickupCollectableTutorialModule_construct_0x6d516c);
            PickupCollectableTutorialModule_registerClass_0x6d51ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x908));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x908));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x908) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("PickupCollectableTutorialModule", call_3_2, &PickupCollectableTutorialModule_construct_0x6d516c);
            PickupCollectableTutorialModule_registerClass_0x6d51ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x908));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_2);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xb) = *(__int128*)((char*)("m_collectableDropperSpawned") + 0xb);
        *(__int128*)(call_6_2) = *(__int128*)("m_collectableDropperSpawned");
        *(uint8_t*)((char*)(call_6_2) + 0x1b) = 0;
        auto vcall_6_3 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_40, 24, vcall_6_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_28 = "m_collectableDropper";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_8_2 = sub_161b22c(arg0, &local_40);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 32, x21);
        sso_40 = "m_collectableDropped";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 40, vcall_14_1);
        sso_40 = "m_collectableCollected";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 41, vcall_16_1);
        local_20 = 0;
        local_28 = 0;
        local_28 = 26;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        sso_28 = "m_collectable";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_18_2 = sub_161b22c(arg0, &local_40);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 48, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_40 = "m_displayAdviceAfter";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 56, vcall_24_1);
        sso_40 = "m_continueLevelAfter";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 60, vcall_26_1);
        local_20 = 0;
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        sso_28 = "m_bouncingArrow";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_28_2 = sub_161b22c(arg0, &local_40);
        auto vcall_28_3 = arg0->vfunc_10(3, call_28_2, 0);
        x21 = (int64_t)(vcall_28_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_30_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 64, x21);
        x0 = (int64_t)(vcall_30_1);
        if (((local_10) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0x6d5364..0x6d5a2c: 434 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (8 unwind)
    }

    // helper @ 0x6d5cec (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d5cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x38)); // 0x6d5d50
        if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0x38)) {
            auto call_3_1 = sub_5f5ebc(arg0);
            sub_14cfa34((call_3_1 + 128), /* sret_x8= */ sp);
            auto call_3_3 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
            x0 = (int64_t)(call_3_3);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        }
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(104);
            auto call_7_2 = memset@plt(call_7_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)(call_7_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x3c)); // 0x6d5ddc
        if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0x3c)) {
            auto call_9_1 = sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
            *(int32_t*)((char*)(arg0) + 0x3c) = 0x7f7fffff;
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x6d5cec..0x6d5e48: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x6d5e48 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d5e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), arg0);
        // 0x6d5e48..0x6d5e64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d5e64 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d5e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            sub_5f5ebc(arg0);
            x22 = (int64_t)(call_1_4);
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
            auto v5_3 = (((((int32_t)(*(uint8_t*)((x21 + 0xb0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0xb0))) >> 1) : *(int64_t*)((char*)((x21 + 0xb0)) + 0x8));
            x2 = (int64_t)(v5_2);
            x8 = (int64_t)((x22 + 0x8));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
            x11 = (int64_t)(*(uint8_t*)((x21 + 0xb0)));
            x21 = (int64_t)((x21 + 0xb0));
            if (x2 == v5_3) {
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                if ((((int32_t)x10) & 1) != 0) goto loc_6d5f9c;
                if (x2 == 0) goto loc_6d5fb8;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x9));
                loc_6d5f6c: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_6d5f6c;
                    goto loc_6d5fb8;
                }
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_12_1);
        }
        loc_6d6030:
        return x0;
        loc_6d5f9c:
        if (x2 != 0) {
            auto call_14_1 = memcmp@plt();
            auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_14_2);
            if (((int32_t)(((int32_t)(call_14_1)))) != 0) goto loc_6d6030;
            goto loc_6d5fc0;
        }
        loc_6d5fb8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_6d5fc0:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8((arg0 + 32), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(uint8_t*)((char*)(arg0) + 0x18) = 1;
        auto call_17_7 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_17_7);
        x19 = 0x2593760;
        if (x0 != 0) {
            auto call_18_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8));
            auto call_18_2 = sub_8d33d8(call_18_1, 1);
            x0 = (int64_t)(call_18_2);
        }
        goto loc_6d6030;
        // 0x6d5e64..0x6d60ac: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x6d60ac (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d60ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 32));
            x0 = (int64_t)(call_5_1);
            if (x21 == arg1) {
                auto call_6_1 = sub_6d6570(arg0, arg1);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0x6d60ac..0x6d6184: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x6d6184 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            auto call_1_3 = sub_5ab660(&local_8, (arg0 + 48));
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 64));
                x19 = (int64_t)((arg0 + 64));
                if (((call_2_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        sub_8aeb28(x19);
                    }
                }
                auto call_13_1 = sub_8c538c(24);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0x6d6184..0x6d6308: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x6d6308 (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x29))) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            auto call_1_3 = sub_5ab660(&local_8, (arg0 + 48));
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
            x20 = (int64_t)((arg0 + 48));
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x29) = 1;
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                sub_14d91c8(x20, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_2_4 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 64));
                x20 = (int64_t)((arg0 + 64));
                if (((call_2_4) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        sub_8aeb28(x20);
                    }
                }
                sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                *(int32_t*)((char*)(arg0) + 0x38) = 0x7f7fffff;
                auto call_13_2 = sub_5f5ebc(arg0);
                sub_14cfa34((call_13_2 + 152), /* sret_x8= */ &local_10);
                auto call_13_4 = sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, 9, 0);
                x0 = (int64_t)(call_13_4);
                if (((local_10) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_14_1);
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(arg0) + 0x3c) = (((TimeMgr*)(x20))->m_curTime + 4.0f);
            }
        }
        return x0;
        // 0x6d6308..0x6d6570: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // helper @ 0x6d6570 (600 bytes, 150 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        local_18 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        auto call_0_2 = sub_894668(*(int32_t*)((char*)(call_0_1) + 0xc8), &local_18);
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_0_2 + 8));
        sub_14d90fc(&local_18, &local_10);
        sub_14d91c8((arg0 + 48), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_650244(call_0_2, 1);
        auto call_0_11 = Effect_BouncingArrow_getRtClass_0x1040f64();
        auto call_0_12 = sub_8ae4cc(call_0_11, 75, 1);
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x256d8d8, /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_1041710(call_0_12, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_1041718(call_0_12, 35.0f, 55.0f);
        local_18 = 0;
        local_20 = 0;
        sub_ac4898(call_0_12, call_0_2, &local_18, 1);
        sub_ac4cb8(call_0_12, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_0_12 + 8));
        sub_14d90fc(&local_18, &local_10);
        sub_14d91c8((arg0 + 64), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_0_27 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_27);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x38) = (((TimeMgr*)(x20))->m_curTime + 1.5f);
        return x0;
        // 0x6d6570..0x6d67c8: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (7 unwind)
    }

    // helper @ 0x6d6aac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x6d6aac..0x6d6ac8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6d6ac8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x6d6ac8..0x6d6ae4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6d6ae4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x6d6ae4..0x6d6b00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1041710 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176));
        // 0x1041710..0x1041718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x238d158) ---
    //   [0] 0x6d5104  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6d535c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6d69dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6d6a40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x6d5a44  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x6d5a2c  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
