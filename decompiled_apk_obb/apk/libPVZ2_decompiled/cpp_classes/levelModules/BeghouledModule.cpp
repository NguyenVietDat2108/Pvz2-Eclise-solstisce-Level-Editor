// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledModule | VTable: 0x24b6360 (19 virtual slots) | type_info 0x24b6780 | sizeof: 0x110 (272 bytes)
// C++ name: BeghouledModule
// Inheritance (RTTI primary bases): BeghouledModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledModule : public LevelModule {
public:
    // Member Fields (33 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_hasEnteredInitialize; // +0x18 (BeghouledModule :: bool)
    bool m_mouseCapture; // +0x19 (BeghouledModule :: bool)
    bool m_allowSwaps; // +0x1a (BeghouledModule :: bool)
    bool m_isCascading; // +0x1b (BeghouledModule :: bool)
    int32_t m_state; // +0x1c (BeghouledModule :: BeghouledGameplayState)
    int64_t m_plantMap; // +0x20 (BeghouledModule :: std::map<std::string,BeghouledPlantType>, default={})
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t m_upgradeMap; // +0x38 (BeghouledModule :: std::map<std::string,BeghouledPlantType>, default={})
    int64_t ptr_40; // +0x40
    float m_hintFlashTime; // +0x50 (BeghouledModule :: float)
    int32_t m_hintFlashCount; // +0x54 (BeghouledModule :: long)
    int32_t m_matchCounter; // +0x58 (BeghouledModule :: long)
    int32_t m_matchesThisMove; // +0x5c (BeghouledModule :: long)
    int64_t m_mouseCaptureLoc; // +0x60 (BeghouledModule :: Point, default={"mX":0,"mY":0})
    int64_t m_currentPlantUpgrades; // +0x68 (BeghouledModule :: std::vector<BeghouledPlantType>, default=[])
    int64_t m_currentPlantUpgrades_end; // +0x70 (BeghouledModule::m_currentPlantUpgrades.__end_ :: int64_t)
    int64_t m_currentPlantUpgrades_cap; // +0x78 (BeghouledModule::m_currentPlantUpgrades.__end_cap_ :: int64_t)
    int32_t m_purchasedUpgradeCount; // +0x80 (BeghouledModule :: long)
    uint64_t m_swappingPlant1; // +0x88 (BeghouledModule :: RtWeakPtr<Plant>)
    uint64_t m_swappingPlant2; // +0x90 (BeghouledModule :: RtWeakPtr<Plant>)
    int64_t m_plantsToPlantfood; // +0x98 (BeghouledModule :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_plantsToPlantfood_end; // +0xa0 (BeghouledModule::m_plantsToPlantfood.__end_ :: int64_t)
    int64_t m_plantsToDestroy; // +0xb0 (BeghouledModule :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_plantsToDestroy_end; // +0xb8 (BeghouledModule::m_plantsToDestroy.__end_ :: int64_t)
    int64_t m_plantfoodedPlantsToDestroy; // +0xc8 (BeghouledModule :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_plantfoodedPlantsToDestroy_end; // +0xd0 (BeghouledModule::m_plantfoodedPlantsToDestroy.__end_ :: int64_t)
    int64_t m_plantsInHorizontalMatches; // +0xe0 (BeghouledModule :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_plantsInHorizontalMatches_end; // +0xe8 (BeghouledModule::m_plantsInHorizontalMatches.__end_ :: int64_t)
    int64_t m_plantsInVerticalMatches; // +0xf8 (BeghouledModule :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_plantsInVerticalMatches_end; // +0x100 (BeghouledModule::m_plantsInVerticalMatches.__end_ :: int64_t)

    // vtable[0] @ 0x1280e84 (104 bytes, 26 instructions)
    // strings: ["BeghouledModule"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e780) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, &BeghouledModule_construct_0x1280eec);
            BeghouledModule_registerClass_0x1280f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        }
        return x0;
        // 0x1280e84..0x1280eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1284c70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1284c70..0x1284c78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x128d124 (436 bytes, 109 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BeghouledModule;
        x21 = (int64_t)(this->m_plantsInVerticalMatches);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantsInVerticalMatches_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantsInVerticalMatches);
                goto loc_128d17c;
            }
            x0 = (int64_t)(x21);
            loc_128d17c:
            this->m_plantsInVerticalMatches_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_plantsInHorizontalMatches);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantsInHorizontalMatches_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantsInHorizontalMatches);
                goto loc_128d1b8;
            }
            x0 = (int64_t)(x21);
            loc_128d1b8:
            this->m_plantsInHorizontalMatches_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_plantfoodedPlantsToDestroy);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodedPlantsToDestroy_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodedPlantsToDestroy);
                goto loc_128d1f4;
            }
            x0 = (int64_t)(x21);
            loc_128d1f4:
            this->m_plantfoodedPlantsToDestroy_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_plantsToDestroy);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantsToDestroy_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantsToDestroy);
                goto loc_128d230;
            }
            x0 = (int64_t)(x21);
            loc_128d230:
            this->m_plantsToDestroy_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_plantsToPlantfood);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantsToPlantfood_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantsToPlantfood);
                goto loc_128d26c;
            }
            x0 = (int64_t)(x21);
            loc_128d26c:
            this->m_plantsToPlantfood_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_swappingPlant2);
        RtWeakPtr_Reset_0x14d9154(&this->m_swappingPlant1);
        x0 = (int64_t)(this->m_currentPlantUpgrades);
        if (x0 != 0) {
            this->m_currentPlantUpgrades_end = x0;
            operator_delete@plt(x0);
        }
        sub_128e270(&this->m_upgradeMap, this->ptr_40);
        sub_128e270(&this->m_plantMap, this->ptr_28);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x128d124..0x128d2d8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x128d2d8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BeghouledModule_vfunc_2_0x128d124(this);
        return operator_delete@plt(this);
        // 0x128d2d8..0x128d2fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1285c48 (968 bytes, 242 instructions)
    // strings: ["xǂ","D^"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_18 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_a0 = 0, local_a8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1286010);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_d0 = (int64_t)(g_data_0x128e2cc);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x248));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        x22 = (int64_t)(&local_a8);
        if (*(int64_t*)((char*)(x0) + 0x248) != *(int64_t*)((char*)(x0) + 0x250)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_d0;
            *(int64_t*)((char*)(x0) + 0x248) = (*(int64_t*)((char*)(x0) + 0x248) + 48);
        } else {
            sub_5f5c04((x0 + 576), &local_a8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x1286230);
        local_78 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x24 = (int64_t)(g_data_0x128e2e8);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_78) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_78) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_a0;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_78);
        }
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x1286660);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        local_18 = (int64_t)((x23 + 16));
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 0, &local_10, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12867c4);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_100 = (int64_t)(g_data_0x128e320);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12868a8);
        local_d8 = (int64_t)((x23 + 16));
        local_100 = (int64_t)(x24);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6e8, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1286b08);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_100 = (int64_t)(g_data_0x128e33c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1222804, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1286f6c);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        local_100 = (int64_t)(g_data_0x128e358);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc2b21c, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x128712c);
        local_d8 = (int64_t)((x23 + 16));
        local_100 = (int64_t)(x24);
        auto call_6_8 = sub_96c3ec(*(int64_t*)(0x2513070), 0xc2b220, &local_d8);
        x0 = (int64_t)(call_6_8);
        return x0;
        // 0x1285c48..0x1286010: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1285c44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1285c44..0x1285c48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x12873bc (1396 bytes, 349 instructions)
    // strings: ["powerupbeghouledshuffle","beghouled_powerups","powerupbeghouledshovel","powerupbeghouledwizardfinger"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_4b = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x500) = 1;
        sub_abad94(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x22 = (int64_t)(__tp_idr_el0());
        if (x20 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x20->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            auto vcall_3_1 = x20->vfunc_3();
            x20 = (int64_t)(vcall_3_1);
            if (x20 != 0) {
                auto call_4_1 = sub_1243d60(x20, 69);
                if (((call_4_1) & 1) == 0) {
                    auto call_5_1 = sub_138b7bc();
                    sub_8a293c(&local_68, x20, call_5_1);
                    auto call_5_3 = operator_new@plt(32);
                    local_60 = (int64_t)(call_5_3);
                    *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                    *(int64_t*)((char*)(call_5_3) + 0xf) = *(int64_t*)((char*)("powerupbeghouledshuffle") + 0xf);
                    *(__int128*)(call_5_3) = *(__int128*)("powerupbeghouledshuffle");
                    *(uint8_t*)((char*)(call_5_3) + 0x17) = 0;
                    local_38 = 0;
                    local_40 = 0;
                    local_48 = 0;
                    local_38 = 36;
                    local_49 = 29552;
                    *(__int128*)(&local_10) = *(__int128*)("beghouled_powerups");
                    std::string sso_38 = "beghouled_powerups";
                    sub_8a3c1c(&local_68, &local_50, &sso_38);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    local_50 = 44;
                    local_38 = 0;
                    local_40 = 0;
                    local_38 = 36;
                    local_48 = 0;
                    local_49 = 29552;
                    *(__int128*)(&local_39) = *(__int128*)(&local_10);
                    std::string sso_50 = "powerupbeghouledshovel";
                    local_4b = 0;
                    sub_8a3c1c(&local_68, &sso_50, &local_38);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    auto call_13_1 = operator_new@plt(32);
                    local_38 = 0;
                    local_40 = 0;
                    local_38 = 36;
                    local_48 = 0;
                    *(__int128*)(&local_39) = *(__int128*)(&local_10);
                    *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                    local_60 = (int64_t)(call_13_1);
                    *(uint8_t*)((char*)(call_13_1) + 0x1c) = 0;
                    local_49 = 29552;
                    *(__int128*)((char*)(call_13_1) + 0xc) = *(__int128*)((char*)("powerupbeghouledwizardfinger") + 0xc);
                    *(__int128*)(call_13_1) = *(__int128*)("powerupbeghouledwizardfinger");
                    local_4b = 0;
                    sub_8a3c1c(&local_68, &local_50, &local_38);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                }
            }
        }
        sub_1287930(this);
        sub_1287a60(this);
        this->m_state = 0;
        this->m_hasEnteredInitialize = 0;
        this->m_allowSwaps = 0;
        this->m_purchasedUpgradeCount = 0;
        this->m_hintFlashTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_hintFlashCount = 0;
        this->m_matchCounter = 0;
        sub_14d90e4(&local_50, 0);
        sub_14d91c8(&this->m_swappingPlant1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14d90e4(&local_50, 0);
        sub_14d91c8(&this->m_swappingPlant2, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_50 = 0;
        x8 = (int64_t)(this->m_currentPlantUpgrades_end);
        x20 = (int64_t)(&this->m_currentPlantUpgrades);
        if ((uint64_t)(x8) < (uint64_t)(this->m_currentPlantUpgrades_cap)) {
            *(int32_t*)(x8) = 0;
            this->m_currentPlantUpgrades_end = (x8 + 0x4);
        } else {
            sub_128e374(x20, &local_50);
        }
        auto call_20_1 = sub_5f5ebc(this);
        x0 = (int64_t)(call_20_1);
        x27 = (int64_t)(*(int64_t*)((char*)(call_20_1) + 0x80));
        x28 = (int64_t)(*(int64_t*)((char*)(call_20_1) + 0x88));
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            local_10 = (int64_t)((&local_50 | 1));
            x21 = (int64_t)(&this->m_plantMap);
            x26 = (int64_t)((this + 40));
            do {
                local_60 = 0;
                local_50 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12878a0;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_1287750;
                        goto loc_1287760;
                    }
                    auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_28_1);
                    loc_1287750:
                    memcpy@plt(x24, x23, x22);
                    loc_1287760:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                local_20 = 0;
                local_30 = 0;
                if (((local_50) & 1) == 0) {
                    local_30 = (int64_t)(local_60);
                    *(__int128*)(&local_20) = *(__int128*)(&local_50);
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1287898;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_12877d4;
                        goto loc_12877e4;
                    }
                    auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_37_1);
                    loc_12877d4:
                    memcpy@plt(x24, x23, x22);
                    loc_12877e4:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_40_1 = sub_128e5d0(x21, &local_20);
                x0 = (int64_t)(call_40_1);
                if (x26 != x0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                } else {
                    x8 = 0;
                }
                local_38 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(this->m_currentPlantUpgrades_end);
                if ((uint64_t)(x9) < (uint64_t)(this->m_currentPlantUpgrades_cap)) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    this->m_currentPlantUpgrades_end = (x9 + 0x4);
                    if (((local_20) & 1) != 0) goto loc_1287840;
                    goto loc_1287848;
                }
                auto call_46_1 = sub_128e374(x20, &local_38);
                x0 = (int64_t)(call_46_1);
                if (((local_20) & 1) != 0) {
                    loc_1287840:
                    auto call_47_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_47_1);
                }
                loc_1287848:
                if (((local_50) & 1) != 0) {
                    auto call_49_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_49_1);
                }
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        return x0;
        loc_1287898:
        throw_length_error_0x5ac64c(&local_20);
        loc_12878a0:
        throw_length_error_0x5ac64c(&local_50);
        // 0x12873bc..0x1287930: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 70 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6b4 (4 bytes, 1 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b4..0x5fe6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c4 (4 bytes, 1 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c4..0x5fe6c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c8 (4 bytes, 1 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c8..0x5fe6cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e8 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e8..0x5fe6ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe70c (4 bytes, 1 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe70c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe70c..0x5fe710: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63c500 (316 bytes, 79 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63c500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Plant;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x63c500..0x63c63c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x63d010 (496 bytes, 124 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_63d17c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_63d0bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_63d0bc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_63d0c8: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_63d11c;
            }
            x24 = (int64_t)(x23);
            loc_63d11c:
            *(int64_t*)(arg0) = x21;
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
        loc_63d17c:
        x19 = 0;
        goto loc_63d0c8;
        // 0x63d010..0x63d200: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f5464 (24 bytes, 6 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f5464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f5464..0x6f547c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75ebcc (196 bytes, 49 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ebcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_75ec30;
            loc_75ebec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_75ec40;
            loc_75ebf4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_75ec50;
            loc_75ebfc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_75ec60;
            loc_75ec04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_75ec70;
            loc_75ec0c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_75ec80;
            loc_75ec14: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_75ebec;
        loc_75ec30:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_75ebf4;
        loc_75ec40:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_75ebfc;
        loc_75ec50:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_75ec04;
        loc_75ec60:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_75ec0c;
        loc_75ec70:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_75ec14;
        loc_75ec80:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x75ebcc..0x75ec90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8a3c1c (676 bytes, 169 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        sub_8a3ec0(&local_28, (*(int64_t*)(arg0) + 1096));
        sub_a92228(arg1, arg2, &local_28);
        sub_124c9f4(*(int64_t*)(arg0), &local_28);
        auto call_0_4 = sub_138c988(*(int64_t*)((char*)(arg0) + 0x8), arg2);
        auto call_0_5 = sub_138e924(call_0_4, arg1);
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_5 + 0x48));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x48)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a3e10;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_8a3d04;
                goto loc_8a3d14;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_8a3d04:
            memcpy@plt(x22, x21, x20);
            loc_8a3d14:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_10813b4(sp, /* sret_x8= */ &local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)(call_11_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_12425fc(x19, *(int32_t*)((char*)(x20) + 0x68));
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_15_3);
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (x20 != x19);
                x0 = (int64_t)(local_28);
                goto loc_8a3ddc;
            }
            x0 = (int64_t)(x20);
            loc_8a3ddc:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_8a3e10:
        throw_length_error_0x5ac64c(sp);
        // 0x8a3c1c..0x8a3ec0: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x8a3ec0 (280 bytes, 70 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a3f80;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_PowerUpCollectionProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4414((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a3f80:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a3ec0..0x8a3fd8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d3, classCallers=715)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9b163c (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((((int32_t)((((int32_t)(arg0)) - 200))) < 0) ? ((int32_t)((((int32_t)(arg0)) - 137))) : ((int32_t)((((int32_t)(arg0)) - 200))));
        auto v0_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 63);
        auto v0_3 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 37);
        auto v0_4 = (((uint64_t)(((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6)))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6))) : (~0));
        auto v0_5 = (((uint64_t)(((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2)))))) <= (uint64_t)(4)) ? ((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2))))) : (~0));
        auto v0_6 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_4)) : (~0));
        auto v0_7 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_5)) : (~0));
        *(int32_t*)(sret_x8) = ((int32_t)(v0_6));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v0_7));
        return;
        // 0x9b163c..0x9b16a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bceac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_9bd020;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_9bcf58;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_9bcf58:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_9bcf64: // loop header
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
                goto loc_9bcfc0;
            }
            x24 = (int64_t)(x23);
            loc_9bcfc0:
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
        loc_9bd020:
        x19 = 0;
        goto loc_9bcf64;
        // 0x9bceac..0x9bd0b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x9f4838 (580 bytes, 145 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xcccccccccccccccd));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x24 == 0) goto loc_9f49b4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f499c;
            do {
                ((RtObject*)((x22 - 0x28)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x28));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f49a0;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x26 = (int64_t)(v5_1);
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9));
        if (x26 != arg1) {
            x22 = (int64_t)((x24 + 16));
            do {
                *(int32_t*)((char*)(x22) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                if (x21 != (x22 - 16)) {
                    auto call_8_1 = sub_9f4a7c(x22, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18));
                    x0 = (int64_t)(call_8_1);
                }
                x21 = (int64_t)((x21 + 40));
                x22 = (int64_t)((x22 + 40));
            } while (x26 != x21);
            x24 = (int64_t)((x22 - 16));
        }
        if ((uint64_t)(x23) > (uint64_t)(x27)) {
            if (x26 == arg2) {
                loc_9f4a58:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                *(int64_t*)(x8) = x21;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                auto call_14_1 = sub_8a4414((x8 + 16), (x25 + 16));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                x25 = (int64_t)((x25 + 40));
            } while (arg2 != x25);
            goto loc_9f4a58;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_17_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 - 0x28));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f4a58;
        loc_9f499c:
        x0 = (int64_t)(x24);
        loc_9f49a0:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f49b4:
        x9 = 0x666666666666666;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_24_1 = operator_new@plt(((x9 + (x9 << 2)) << 3));
            *(int64_t*)(arg0) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_24_1 + ((x9 + (x9 << 2)) << 3));
            x0 = (int64_t)(call_24_1);
            if (arg1 != arg2) {
                x22 = (int64_t)(&vtable_PowerUpCollectionProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4414((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (arg2 != x21);
            }
            goto loc_9f4a58;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f4838..0x9f4a7c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x9f4a7c (500 bytes, 125 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((arg2 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f4bc0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f4ba8;
            do {
                ((RtObject*)((x22 - 0x10)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x10));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f4bac;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x8 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x9 = (int64_t)(v5_1);
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != arg1) {
            x11 = (int64_t)(((x9 - 16) - arg1));
            x12 = (int64_t)((x24 + 8));
            do {
                *(int64_t*)(x12) = *(int64_t*)((char*)(x21) + 0x8);
                x12 = (int64_t)((x12 + 0x10));
                x21 = (int64_t)((x21 + 16));
            } while (x9 != x21);
            x24 = (int64_t)(((x24 + (x11 & 0xfffffffffffffff0)) + 16));
        }
        if ((uint64_t)(x23) > (uint64_t)(x10)) {
            if (x9 == arg2) {
                loc_9f4c5c:
                return x0;
            }
            x9 = (int64_t)(((arg2 - 16) - x9));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)(x12) = x11;
                *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                x8 = (int64_t)((x8 + 16));
                x12 = (int64_t)((x12 + 16));
            } while (arg2 != x8);
            x8 = (int64_t)((x10 + (x9 & 0xfffffffffffffff0)));
            goto loc_9f4c54;
        }
        loc_9f4b98:
        if (x24 != x22) goto loc_9f4b88;
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f4c5c;
        loc_9f4b88: // loop header
        auto vcall_14_1 = ((RtObject*)((x22 - 0x10)))->vfunc_0();
        x0 = (int64_t)(vcall_14_1);
        x22 = (int64_t)((x22 - 0x10));
        goto loc_9f4b98;
        loc_9f4ba8:
        x0 = (int64_t)(x24);
        loc_9f4bac:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f4bc0:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f4bf8;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f4bfc;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f4bfc;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f4bf8:
        x23 = 0xfffffffffffffff;
        loc_9f4bfc:
        auto call_25_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_25_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_25_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_25_1 + (x23 << 4));
        x0 = (int64_t)(call_25_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 16) - arg1));
            x9 = (int64_t)(&vtable_PowerUpProgress);
            x10 = (int64_t)(x0);
            do {
                *(int64_t*)(x10) = x9;
                *(int64_t*)((char*)(x10) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                x10 = (int64_t)((x10 + 16));
                x21 = (int64_t)((x21 + 16));
            } while (arg2 != x21);
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffff0)));
            loc_9f4c54:
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 16);
        }
        goto loc_9f4c5c;
        // 0x9f4a7c..0x9f4c70: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0xa38df8 (32 bytes, 8 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(x1, 0, ((float)(d0)));
        }
        return x0;
        // 0xa38df8..0xa38e18: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa92228 (276 bytes, 69 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a9233c(call_0_2, arg2);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a92310;
                x10 = (int64_t)((x10 + 16));
            } while (x9 != x10);
        }
        local_8 = (int64_t)(&vtable_PowerUpProgress);
        x10 = (int64_t)(&vtable_PowerUpProgress);
        if (x9 != *(int64_t*)((char*)(x19) + 0x20)) {
            *(int64_t*)(x9) = x10;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int32_t*)((char*)(x9) + 0xc) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = (x9 + 16);
        } else {
            auto call_5_1 = sub_a9302c(x8, &local_8);
            x0 = (int64_t)(call_5_1);
        }
        loc_a92310:
        return x0;
        // 0xa92228..0xa9233c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa9233c (372 bytes, 93 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9233c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (x19 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == ((int32_t)x0)) goto loc_a92430;
                x19 = (int64_t)((x19 + 40));
            } while (x8 != x19);
        }
        local_10 = 0;
        local_0 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x9 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x19 = (int64_t)(&vtable_PowerUpCollectionProgress);
        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x8) = x9;
            sub_8a4414((x8 + 16), (sp + 16));
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 40));
        } else {
            sub_a92e74(arg1, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        local_0 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x8 - 40));
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    ((RtObject*)((x20 - 0x10)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x10));
                } while (x22 != x20);
                x0 = (int64_t)(local_10);
                goto loc_a92428;
            }
            x0 = (int64_t)(x22);
            loc_a92428:
            operator_delete@plt(x0);
        }
        loc_a92430:
        return x19;
        // 0xa9233c..0xa924b0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa92e74 (440 bytes, 110 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a93004;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92f04: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_PowerUpCollectionProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4414(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_PowerUpCollectionProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92fa4;
            }
            x21 = (int64_t)(x20);
            loc_a92fa4:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a93004:
        x21 = 0;
        goto loc_a92f04;
        // 0xa92e74..0xa9302c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa9302c (404 bytes, 101 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9302c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_a9319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_a930d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_a930d4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_a930dc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_PowerUpProgress;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x23 << 4)));
            x9 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            if (x20 != x19) {
                x12 = (int64_t)(((x20 - 16) - x19));
                x13 = (int64_t)((x8 - 8));
                x14 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x13) - 0x8) = x11;
                    *(int64_t*)(x13) = *(int64_t*)((char*)(x14) - 0x8);
                    x13 = (int64_t)((x13 - 0x10));
                    x14 = (int64_t)((x14 - 16));
                } while (x19 != x14);
                *(int64_t*)(arg0) = (x8 + ((~x12) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                if (x20 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x20 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x20 = (int64_t)((x20 - 0x10));
                    } while (x19 != x20);
                }
                if (x19 == 0) {
                    loc_a93188:
                    return x0;
                }
                loc_a93164: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_a93164;
            goto loc_a93188;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9319c:
        x0 = 0;
        goto loc_a930dc;
        // 0xa9302c..0xa931c0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0xab297c (348 bytes, 87 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab297c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6b4);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_aa3808(arg0, sp, 9, 2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_Buzzer", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xab297c..0xab2ad8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xab5e24 (64 bytes, 16 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            *(uint8_t*)((char*)(x0) + 0x30a) = 1;
            return sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6a4);
        }
        *(uint8_t*)((char*)(x0) + 0x30a) = 0;
        return sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6a8);
        // 0xab5e24..0xab5e64: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xabad94 (164 bytes, 41 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abad94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(((int32_t)(arg1))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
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
        // 0xabad94..0xabae38: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xabae38 (316 bytes, 79 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abae38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_aa35e4(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x184)))))) < ((int32_t)(x19))) {
            sub_ab297c(arg0);
            x0 = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19))));
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19)));
            x22 = (int64_t)(*(int64_t*)(vcall_2_1));
            x23 = 0x2513070;
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(((int32_t)x21));
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(0x5fe6c8);
            *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(*(int64_t*)(vcall_7_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(((int32_t)x19));
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x0 = 1;
        }
        return x0;
        // 0xabae38..0xabaf74: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc2b21c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2b21c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2b21c..0xc2b220: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2b220 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2b220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2b220..0xc2b224: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2c22c (248 bytes, 62 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2c22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemCrater_getRtClass_0x6bbdac();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_c2c2b4;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_c2c2b4:
            if (x19 != 0) goto loc_c2c2c8;
            goto loc_c2c2d4;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_c2c2c8:
            operator_delete@plt(x19);
        }
        loc_c2c2d4:
        return x20;
        // 0xc2c22c..0xc2c324: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10b425c (8 bytes, 2 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b425c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(arg1));
        return;
        // 0x10b425c..0x10b4264: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1134b48 (1324 bytes, 331 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1134b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_18 = (int64_t)(((arg0 + 0x70) + 0x18));
        local_0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x70)) + 0x20));
        local_8 = (int64_t)(*(int64_t*)(((arg0 + 0x70) + 0x18)));
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x70)) + 0x8) - *(int64_t*)((arg0 + 0x70)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        local_20 = (int64_t)(v0_1);
        x19 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 0x70));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg2);
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x70)));
        x27 = (int64_t)(*(int64_t*)((arg0 + 0x70)));
        x28 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x70)) + 0x8));
        if (*(int64_t*)((x20 + 0x70)) != *(int64_t*)((char*)((x20 + 0x70)) + 0x8)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x24 = (int64_t)(v1_1);
            x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x26 = (int64_t)(x27);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x26));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x26)) >> 1));
                if (v2_1 == x24) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x24 == 0) goto loc_1134c64;
                        x8 = (int64_t)((x26 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x25);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1134c58;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1134c64;
                    }
                    if (x24 == 0) goto loc_1134c64;
                    auto call_10_1 = memcmp@plt(x0, x25, x24);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1134c64;
                }
                loc_1134c58:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x28);
        }
        loc_1134c64:
        bool cond_12 = ((uint64_t)((((int64_t)((x26 - x27)) >> 3) * x19)) >= (uint64_t)(local_20));
        x25 = (int64_t)((((int64_t)((x26 - x27)) >> 3) * x19));
        x26 = (int64_t)(arg0);
        if (!cond_12) {
            auto v13_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x24 = (int64_t)(((int64_t)((local_0 - local_8)) >> 2));
            if (v13_1 != 0) {
                sub_1135074(arg0, (x27 + (x25 * 24)), arg2);
                if (local_20 == x24) {
                    auto call_15_1 = sub_147d698();
                    auto call_15_2 = sub_1480178(call_15_1, arg2);
                    local_30 = (int64_t)(((int32_t)(call_15_2)));
                    sub_1135594(local_18, (*(int64_t*)((char*)(x26) + 0x88) + (x25 << 2)), &local_30);
                    auto call_15_4 = sub_147d698();
                    auto call_15_5 = sub_1480704(call_15_4, arg2);
                    local_2c = (int64_t)(((int32_t)(call_15_5)));
                    sub_1135594((x26 + 0xa0), (*(int64_t*)((x26 + 0xa0)) + (x25 << 2)), &local_2c);
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x26) + 0x70));
                x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x70));
                x28 = (int64_t)(*(int64_t*)((char*)(x26) + 0x78));
                if (x28 != x19) {
                    auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x19 = (int64_t)(x27);
                    x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x23 = (int64_t)(v17_1);
                    do {
                        auto v18_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x19));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                        if (v18_1 == x23) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x23 == 0) goto loc_1134dbc;
                                x8 = (int64_t)((x19 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1134db0;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_1134dbc;
                            }
                            if (x23 == 0) goto loc_1134dbc;
                            auto call_26_1 = memcmp@plt(x0, x22, x23);
                            if (((int32_t)(call_26_1)) == 0) goto loc_1134dbc;
                        }
                        loc_1134db0:
                        x19 = (int64_t)((x19 + 24));
                    } while (x19 != x28);
                }
                loc_1134dbc:
                x25 = (int64_t)((((int64_t)((x19 - x27)) >> 3) * 0xaaaaaaaaaaaaaaab));
            }
            x22 = (int64_t)((x27 + ((x27 + (x25 * 24)) - x27)));
            if ((x22 + 24) != x28) {
                x20 = (int64_t)((x28 - 24));
                do {
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        *(uint16_t*)(x22) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x10)) = 0;
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x18) = 0;
                    *(int64_t*)((char*)(x22) + 0x20) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x22) + 0x28);
                    *(__int128*)(x22) = *(__int128*)((char*)(x22) + 0x18);
                    *(int64_t*)((char*)(x22) + 0x28) = 0;
                    x19 = (int64_t)((x22 + 24));
                    x22 = (int64_t)((x22 + 24));
                } while (x20 != x19);
                x28 = (int64_t)(*(int64_t*)((char*)(x26) + 0x78));
                if (x28 != x19) goto loc_1134e54;
                goto loc_1134e74;
            }
            x19 = (int64_t)(x22);
            loc_1134e54:
            x20 = (int64_t)(x28);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x28) - 0x8));
                }
                x28 = (int64_t)(x20);
            } while (x19 != x28);
            loc_1134e74:
            *(int64_t*)((char*)(x26) + 0x78) = x19;
            if (local_20 == x24) {
                auto v43_1 = ((int64_t)((*(int64_t*)((char*)(x26) + 0x90) - ((*(int64_t*)((char*)(x26) + 0x88) + (x25 << 2)) + 4))) >> 2);
                x19 = (int64_t)(v43_1);
                x22 = (int64_t)((*(int64_t*)((char*)(x26) + 0x88) + (x25 << 2)));
                if ((*(int64_t*)((char*)(x26) + 0x90) - (x22 + 4)) != 0) {
                    memmove@plt(x22);
                }
                *(int64_t*)((char*)(x26) + 0x90) = (x22 + (x19 << 2));
                auto v45_1 = ((int64_t)((*(int64_t*)((char*)(x26) + 0xa8) - ((*(int64_t*)((char*)(x26) + 0xa0) + (x25 << 2)) + 4))) >> 2);
                x19 = (int64_t)(v45_1);
                x22 = (int64_t)((*(int64_t*)((char*)(x26) + 0xa0) + (x25 << 2)));
                if ((*(int64_t*)((char*)(x26) + 0xa8) - (x22 + 4)) != 0) {
                    memmove@plt(x22);
                }
                *(int64_t*)((char*)(x26) + 0xa8) = (x22 + (x19 << 2));
            }
        }
        x23 = (int64_t)(call_48_1);
        x22 = (int64_t)RtWeakPtr_Resolve((x26 + 24));
        x23->vfunc_50(arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        x21->vfunc_51(local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(x22);
        auto vcall_60_2 = x20->vfunc_52((x26 + 160));
        x0 = (int64_t)(vcall_60_2);
        return x0;
        // 0x1134b48..0x1135074: 331 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 68 basic blocks (4 unwind)
    }

    // helper @ 0x1135594 (936 bytes, 234 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1135594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 2));
        x27 = (int64_t)((arg1 - *(int64_t*)(arg0)));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            if (arg1 == x8) goto loc_11356f8;
            x2 = (int64_t)((x8 - (arg1 + 4)));
            x9 = (int64_t)(((int64_t)((x8 - (arg1 + 4))) >> 2));
            x10 = (int64_t)((x8 - 4));
            if ((uint64_t)(x10) >= (uint64_t)(x8)) goto loc_11357d4;
            x11 = (int64_t)(((uint64_t)(((x8 - (x9 << 2)) + (~arg1))) >> 2));
            x12 = (int64_t)((((uint64_t)(((x8 + (((-x9) - x24) << 2)) + (~x22))) >> 2) + 1));
            x13 = (int64_t)((~x22));
            if ((uint64_t)(x12) > (uint64_t)(7)) goto loc_1135738;
            x13 = (int64_t)(x8);
            goto loc_11357b8;
        }
        x8 = (int64_t)((((int64_t)((x8 - x22)) >> 2) + 1));
        if (((uint64_t)(x8) >> 62) == 0) {
            x9 = (int64_t)((x9 - x22));
            if ((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(0x1fffffffffffffff)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x26 == 0) goto loc_113570c;
                if (((uint64_t)(x26) >> 62) == 0) goto loc_11356b4;
                auto call_9_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_9_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_9_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_9_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x3fffffffffffffff;
            loc_11356b4:
            auto call_11_1 = operator_new@plt((x26 << 2));
            x23 = (int64_t)(call_11_1);
            loc_11356c0: // loop header
            bool cond_12 = (x24 != x26);
            x25 = (int64_t)((x23 + (x24 << 2)));
            x26 = (int64_t)((x23 + (x26 << 2)));
            if (!cond_12) {
                if (x27 >= 1) {
                    x25 = (int64_t)((x25 - (((((x24 + 1) < 0) ? (x24 + 2) : (x24 + 1)) << 1) & 0xfffffffffffffffc)));
                } else {
                    x24 = (int64_t)(((x27 != 0) ? ((int64_t)(x27) >> 1) : (0 + 1)));
                    if (x24 != 0) {
                        if (((uint64_t)(x24) >> 62) != 0) goto loc_11358b4;
                        auto call_19_1 = operator_new@plt((x24 << 2));
                        x0 = (int64_t)(call_19_1);
                        goto loc_113580c;
                    }
                    x0 = 0;
                    loc_113580c:
                    x25 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 2)));
                    x26 = (int64_t)((x0 + (x24 << 2)));
                    if (x23 != 0) {
                        operator_delete@plt(x23);
                        x22 = (int64_t)(*(int64_t*)(arg0));
                    }
                }
            }
            *(int32_t*)(x25) = ((int32_t)(*(int32_t*)(arg2)));
            x21 = (int64_t)((x25 + 0x4));
            x23 = (int64_t)((x25 - (arg1 - x22)));
            if ((arg1 - x22) >= 1) {
                memcpy@plt(x23, x22);
            }
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if (x22 >= 1) {
                memcpy@plt(x21, arg1, x22);
                x21 = (int64_t)((x21 + x22));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)(x25);
            loc_113588c:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11356f8:
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg2)));
        *(int64_t*)((char*)(arg0) + 0x8) = (arg1 + 0x4);
        goto loc_113588c;
        loc_113570c:
        x23 = 0;
        goto loc_11356c0;
        loc_1135738:
        x13 = (int64_t)(((uint64_t)(((x8 + (((-x9) - x24) << 2)) + x13)) >> 2));
        x15 = (int64_t)((x9 + x24));
        if ((uint64_t)(x8) < (uint64_t)(((x22 + ((x15 + x13) << 2)) + 4))) {
            bool cond_21 = ((uint64_t)(x10) < (uint64_t)(((x8 + (x13 << 2)) + 4)));
            x13 = (int64_t)(x8);
            if (cond_21) goto loc_11357b8;
        }
        x10 = (int64_t)((x10 + ((x12 & 0x7ffffffffffffff8) << 2)));
        x13 = (int64_t)((x8 + ((x12 & 0x7ffffffffffffff8) << 2)));
        x14 = (int64_t)((x12 & 0x7ffffffffffffff8));
        x15 = (int64_t)(((x22 + (x15 << 2)) + 16));
        x16 = (int64_t)((x8 + 16));
        x17 = (int64_t)((x12 & 0x7ffffffffffffff8));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 8));
        } while (x17 != 0);
        if (x12 != x14) {
            loc_11357b8: // loop header
            *(int32_t*)(x13) = ((int32_t)(*(int32_t*)(x10)));
            x10 = (int64_t)((x10 + 0x4));
            x13 = (int64_t)((x13 + 0x4));
            if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_11357b8;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = ((x8 + (x11 << 2)) + 4);
        loc_11357d4:
        if (x2 != 0) {
            memmove@plt((x8 - (x9 << 2)), arg1);
        }
        if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
            x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 4) : arg2));
        }
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(x21)));
        goto loc_113588c;
        loc_11358b4:
        auto call_44_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_44_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_44_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_44_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1135594..0x113593c: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (2 unwind)
    }

    // helper @ 0x1222804 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1222804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1222804..0x1222808: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124c9f4 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1096));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_9f4838(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x124c9f4..0x124ca58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1271678 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
        // 0x1271678..0x1271688: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x14c) = *(float*)((char*)(arg0) + 0x18);
        *(float*)((char*)(arg0) + 0x150) = *(float*)((char*)(arg0) + 0x1c);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s12 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        *(float*)((char*)(arg0) + 0x168) = *(float*)((char*)(x22) + 0x24);
        *(float*)((char*)(arg0) + 0x16c) = (*(float*)((char*)(x22) + 0x24) + s9);
        s11 = (float)(*(float*)((char*)(x22) + 0x24));
        s13 = (float)((*(float*)((char*)(x22) + 0x24) + s9));
        if (((int32_t)x21) == 3) {
            *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)(arg1));
        }
        *(float*)((char*)(arg0) + 0x154) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232))))));
        *(float*)((char*)(arg0) + 0x15c) = s8;
        float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)((char*)(arg0) + 0x158) = (fv5_1 + -10.0f);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)x21);
        s8 = (float)(floorf((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))) - s12)));
        s9 = (float)(-10.0f);
        s10 = (float)(floorf(((fv5_1 + -10.0f) - s10)));
        if (x22 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sinf@plt((((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)) * 3.1415927f), 3.1415927f, (s13 - s11));
        float fv7_2 = ((-(s10 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11))))) - (call_7_1 * *(float*)((char*)(arg0) + 0x15c)));
        *(float*)((char*)(arg0) + 0x160) = (-(s8 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)))));
        *(float*)((char*)(arg0) + 0x164) = fv7_2;
        if (((int32_t)x21) == 6) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x9 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) == 0) goto loc_1271d4c;
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222)))))) + s9);
            arg0->vfunc_13(&local_8);
            goto loc_1271d4c;
        }
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        if (((int32_t)((((int32_t)x21) | 1))) == 5) {
        } else {
        }
        sub_9ba23c();
        loc_1271d4c:
        auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_92();
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x1271b1c..0x1271da8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1279020 (296 bytes, 74 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279038
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279050
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x3))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x34), s9); // 0x12790a8
                if (*(float*)((char*)(x21) + 0x34) >= s9) {
                    loc_1279134:
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x34) = s9;
            *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x3) = 1;
            sub_1279f84(arg0);
            return arg0->vfunc_52(3);
        }
        goto loc_1279134;
        // 0x1279020..0x1279148: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x127f8e0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto BeghouledModule_getRtClass_0x127f8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e780) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, &BeghouledModule_construct_0x1280eec);
            BeghouledModule_registerClass_0x1280f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        }
        return x0;
        // 0x127f8e0..0x127f948: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1280eec (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto BeghouledModule_construct_0x1280eec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(272);
        sub_1285b28();
        return call_0_1;
        // 0x1280eec..0x1280f2c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1280f2c (15684 bytes, 3921 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto BeghouledModule_registerClass_0x1280f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        local_48 = 0;
        local_50 = 0;
        local_50 = 32;
        local_38 = 0;
        local_40 = 0;
        std::string sso_50 = "BEGHOULED_Crater";
        local_68 = -1;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BEGHOULED_Empty_Spot";
        local_68 = 0;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peashooter";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wallnut";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cabbagepult";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Puffshroom";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_LightningReed") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("BEGHOULED_LightningReed");
        local_68 = 5;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_FirePeashooter") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("BEGHOULED_FirePeashooter");
        local_68 = 6;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Repeater";
        local_68 = 7;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Threepeater";
        local_68 = 8;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Tallnut";
        local_68 = 9;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Endurian";
        local_68 = 10;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pepperpult";
        local_68 = 11;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Melonpult";
        local_68 = 12;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wintermelon";
        local_68 = 13;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Fumeshroom";
        local_68 = 14;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LaserBean";
        local_68 = 15;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_66_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1b) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_66_1) + 0xb) = *(__int128*)((char*)("BEGHOULED_ElectricBlueberry") + 0xb);
        *(__int128*)(call_66_1) = *(__int128*)("BEGHOULED_ElectricBlueberry");
        local_68 = 16;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Iceburg";
        local_68 = 17;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stallia";
        local_68 = 18;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_78_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x1a) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_78_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PrimalPeashooter") + 0xa);
        *(__int128*)(call_78_1) = *(__int128*)("BEGHOULED_PrimalPeashooter");
        local_68 = 19;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kernelpult";
        local_68 = 20;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Akee";
        local_68 = 21;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_XShot";
        local_68 = 22;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Starfruit";
        local_68 = 23;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Snapdragon";
        local_68 = 24;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_102_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_102_1);
        *(uint8_t*)((char*)(call_102_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_102_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_ColdSnapdragon") + 0x10);
        *(__int128*)(call_102_1) = *(__int128*)("BEGHOULED_ColdSnapdragon");
        local_68 = 25;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SunBean";
        local_68 = 26;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Hypnoshroom";
        local_68 = 27;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stunion";
        local_68 = 28;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LavaGuava";
        local_68 = 29;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Violet";
        local_68 = 30;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Shadowshroom";
        local_68 = 31;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Bloomerang";
        local_68 = 32;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BonkChoy";
        local_68 = 33;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikeweed";
        local_68 = 34;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikerock";
        local_68 = 35;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SpringBean";
        local_68 = 36;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SplitPea";
        local_68 = 37;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Torchwood";
        local_68 = 38;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Citron";
        local_68 = 39;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Infinut";
        local_68 = 40;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peanut";
        local_68 = 41;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Magnetshroom";
        local_68 = 42;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Chomper";
        local_68 = 43;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BowlingBulb";
        local_68 = 44;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_182_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_182_1);
        *(uint8_t*)((char*)(call_182_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_182_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_HomingThistle") + 0xf);
        *(__int128*)(call_182_1) = *(__int128*)("BEGHOULED_HomingThistle");
        local_68 = 45;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ChardGuard";
        local_68 = 46;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_RedStinger";
        local_68 = 47;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Toadstool";
        local_68 = 48;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cactus";
        local_68 = 49;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PhatBeet";
        local_68 = 50;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Garlic";
        local_68 = 51;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_210_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_210_1);
        *(uint8_t*)((char*)(call_210_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_210_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_PrimalWallnut") + 0xf);
        *(__int128*)(call_210_1) = *(__int128*)("BEGHOULED_PrimalWallnut");
        local_68 = 52;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Nightshade";
        local_68 = 53;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dusklobber";
        local_68 = 54;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Guacodile";
        local_68 = 55;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_226_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_226_1);
        *(uint8_t*)((char*)(call_226_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_226_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_CoconutCannon") + 0xf);
        *(__int128*)(call_226_1) = *(__int128*)("BEGHOULED_CoconutCannon");
        local_68 = 56;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_230_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_230_1);
        *(uint8_t*)((char*)(call_230_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_230_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_MagnifyingGrass") + 0x9);
        *(__int128*)(call_230_1) = *(__int128*)("BEGHOULED_MagnifyingGrass");
        local_68 = 57;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_GhostPepper";
        local_68 = 58;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_JackOLantern";
        local_68 = 59;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dandelion";
        local_68 = 60;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_246_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_246_1);
        *(uint8_t*)((char*)(call_246_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_246_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_BloomingHeart") + 0xf);
        *(__int128*)(call_246_1) = *(__int128*)("BEGHOULED_BloomingHeart");
        local_68 = 61;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SweetPotato";
        local_68 = 62;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Moonflower";
        local_68 = 63;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunshroom";
        local_68 = 64;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunflower";
        local_68 = 65;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_266_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_266_1);
        *(uint8_t*)((char*)(call_266_1) + 0x19) = 0;
        *(__int128*)((char*)(call_266_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_PrimalSunflower") + 0x9);
        *(__int128*)(call_266_1) = *(__int128*)("BEGHOULED_PrimalSunflower");
        local_68 = 66;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_270_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_270_1);
        *(uint8_t*)((char*)(call_270_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_270_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_TwinSunflower") + 0xf);
        *(__int128*)(call_270_1) = *(__int128*)("BEGHOULED_TwinSunflower");
        local_68 = 67;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WasabiWhip";
        local_68 = 68;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeONut";
        local_68 = 69;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Aloe";
        local_68 = 70;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kiwibeast";
        local_68 = 71;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_AppleMortar";
        local_68 = 72;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WitchHazel";
        local_68 = 73;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SnowPea";
        local_68 = 74;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_302_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_302_1);
        *(uint8_t*)((char*)(call_302_1) + 0x1c) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_302_1) + 0xc) = *(__int128*)((char*)("BEGHOULED_ElectricPeashooter") + 0xc);
        *(__int128*)(call_302_1) = *(__int128*)("BEGHOULED_ElectricPeashooter");
        local_68 = 75;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dartichoke";
        local_68 = 76;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pokra";
        local_68 = 77;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Ultomato";
        local_68 = 78;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ZoybeanPod";
        local_68 = 79;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Turkeypult";
        local_68 = 80;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_326_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_326_1);
        *(uint8_t*)((char*)(call_326_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_326_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_ShadowPeashooter") + 0xa);
        *(__int128*)(call_326_1) = *(__int128*)("BEGHOULED_ShadowPeashooter");
        local_68 = 81;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_330_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_330_1);
        *(uint8_t*)((char*)(call_330_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_330_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PoisonPeashooter") + 0xa);
        *(__int128*)(call_330_1) = *(__int128*)("BEGHOULED_PoisonPeashooter");
        local_68 = 82;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Parsnip";
        local_68 = 83;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_338_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_338_1);
        *(uint8_t*)((char*)(call_338_1) + 0x19) = 0;
        *(__int128*)((char*)(call_338_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_ElectricCurrant") + 0x9);
        *(__int128*)(call_338_1) = *(__int128*)("BEGHOULED_ElectricCurrant");
        local_68 = 84;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sapfling";
        local_68 = 85;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Caulipower";
        local_68 = 86;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SlingPea";
        local_68 = 87;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_354_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_354_1);
        *(uint8_t*)((char*)(call_354_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_354_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_Reincarnation") + 0xf);
        *(__int128*)(call_354_1) = *(__int128*)("BEGHOULED_Reincarnation");
        local_68 = 88;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Blastberry";
        local_68 = 89;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pumpkin";
        local_68 = 90;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PyreVine";
        local_68 = 91;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ShineVine";
        local_68 = 92;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_OlivePit";
        local_68 = 93;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeOVine";
        local_68 = 94;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Murkadamia";
        local_68 = 95;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_386_1 = sub_1624024();
        if (call_386_1 != 0) {
            auto call_387_1 = sub_162413c();
            x0 = (int64_t)(call_387_1);
            if (x0 != 0) {
                sso_50 = "BeghouledPlantType";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_12845f8;
            }
            x0 = (int64_t)(x20);
            loc_12845f8:
            operator_delete@plt(x0);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sso_50 = "BeghouledInitializing";
        local_68 = 0;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BeghouledPlaying";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledMovingPlants";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledFillingHoles";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledNoMatches";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_417_1 = sub_1624024();
        if (call_417_1 != 0) {
            auto call_418_1 = sub_162413c();
            x0 = (int64_t)(call_418_1);
            if (x0 != 0) {
                sso_50 = "BeghouledGameplayState";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_1284918;
            }
            x0 = (int64_t)(x20);
            loc_1284918:
            operator_delete@plt(x0);
        }
        auto call_430_1 = sub_1624024();
        x0 = (int64_t)(call_430_1);
        if (x0 != 0) {
            auto call_431_1 = sub_162413c();
            x0 = (int64_t)(call_431_1);
            if (x0 != 0) {
                sso_50 = "BeghouledModule";
                auto vcall_432_1 = x0->vfunc_5(&sso_50, &BeghouledModule_buildSymbols_0x1284c78, 272, 0);
                x0 = (int64_t)(vcall_432_1);
            }
        }
        return x0;
        // 0x1280f2c..0x1284c70: 3921 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 583 basic blocks (121 unwind)
    }

    // helper @ 0x1284c78 (3760 bytes, 940 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto BeghouledModule_buildSymbols_0x1284c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x780) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, &BeghouledModule_construct_0x1280eec);
            BeghouledModule_registerClass_0x1280f2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x780));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x780));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x780) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("BeghouledModule", call_3_2, &BeghouledModule_construct_0x1280eec);
            BeghouledModule_registerClass_0x1280f2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x780));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_80 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_80);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_80 = 0;
        local_88 = 0;
        local_80 = 14;
        local_90 = 0;
        std::string sso_60 = "BeghouledGameplayState";
        auto call_6_2 = sub_161b22c(arg0, &sso_60);
        arg0->vfunc_13(arg1, &local_80, 28, call_6_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "m_plantMap";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_10_1 = operator_new@plt(64);
        local_70 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x30) = 62;
        *(__int128*)(&local_0) = *(__int128*)((char*)("std::map<std::string RT_COMMA BeghouledPlantType>") + 0x20);
        *(__int128*)(&local_10) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)(&local_20) = *(__int128*)("std::map<std::string RT_COMMA BeghouledPlantType>");
        *(__int128*)(&local_30) = *(__int128*)((char*)("std::map<std::string RT_COMMA BeghouledPlantType>") + 0x10);
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::map<std::string RT_COMMA BeghouledPlantType>") + 0x10);
        *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)((char*)("std::map<std::string RT_COMMA BeghouledPlantType>") + 0x20);
        *(__int128*)(call_10_1) = *(__int128*)("std::map<std::string RT_COMMA BeghouledPlantType>");
        *(uint8_t*)((char*)(call_10_1) + 0x31) = 0;
        auto call_10_2 = sub_128d85c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 32, call_10_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "m_upgradeMap";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_14_1 = operator_new@plt(64);
        local_70 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x30) = 62;
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_14_1) + 0x31) = 0;
        *(__int128*)((char*)(call_14_1) + 0x20) = *(__int128*)(&local_0);
        *(__int128*)(call_14_1) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)(&local_30);
        auto call_14_2 = sub_128d85c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 56, call_14_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "m_hasEnteredInitialize";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 24, vcall_18_1);
        sso_80 = "m_hintFlashTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 80, vcall_20_1);
        sso_80 = "m_hintFlashCount";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 84, vcall_22_1);
        sso_80 = "m_matchCounter";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 88, vcall_24_1);
        sso_80 = "m_matchesThisMove";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 92, vcall_26_1);
        sso_80 = "m_mouseCapture";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 25, vcall_28_1);
        local_90 = 0;
        local_60 = 0;
        local_68 = 0;
        local_60 = 10;
        local_80 = 0;
        local_88 = 0;
        local_80 = 34;
        local_70 = 0;
        sso_80 = "m_mouseCaptureLoc";
        auto call_30_1 = sub_161b22c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 96, call_30_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "m_currentPlantUpgrades";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_34_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_34_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_34_1) + 0xf) = *(__int128*)((char*)("std::vector<BeghouledPlantType>") + 0xf);
        *(__int128*)(call_34_1) = *(__int128*)("std::vector<BeghouledPlantType>");
        *(uint8_t*)((char*)(call_34_1) + 0x1f) = 0;
        auto call_34_2 = sub_128ddc4(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 104, call_34_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_38_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_38_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_38_1) + 0xf) = *(int64_t*)((char*)("m_purchasedUpgradeCount") + 0xf);
        *(__int128*)(call_38_1) = *(__int128*)("m_purchasedUpgradeCount");
        *(uint8_t*)((char*)(call_38_1) + 0x17) = 0;
        auto vcall_38_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_80, 128, vcall_38_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "m_allowSwaps";
        auto vcall_40_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 26, vcall_40_1);
        sso_60 = "m_swappingPlant1";
        local_60 = 32;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 32;
        std::string sso_48 = "RtWeakPtr<Plant>";
        *(__int128*)(&local_30) = *(__int128*)("RtWeakPtr<Plant>");
        sub_161b388(&sso_48, /* sret_x8= */ &local_80);
        auto call_42_2 = sub_161b22c(arg0, &local_80);
        auto vcall_42_3 = arg0->vfunc_10(3, call_42_2, 0);
        x21 = (int64_t)(vcall_42_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_60, 136, x21);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 32;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 32;
        *(__int128*)(&local_49) = *(__int128*)(&local_30);
        sso_60 = "m_swappingPlant2";
        sub_161b388(&local_48, /* sret_x8= */ &local_80);
        auto call_48_2 = sub_161b22c(arg0, &local_80);
        auto vcall_48_3 = arg0->vfunc_10(3, call_48_2, 0);
        x21 = (int64_t)(vcall_48_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_60, 144, x21);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        sso_80 = "m_isCascading";
        auto vcall_54_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 27, vcall_54_1);
        sso_80 = "m_plantsToPlantfood";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_56_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_56_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
        *(__int128*)((char*)(call_56_1) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
        *(__int128*)(&local_10) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
        *(__int128*)(call_56_1) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
        *(uint8_t*)((char*)(call_56_1) + 0x1d) = 0;
        auto call_56_2 = sub_63c500(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 152, call_56_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "m_plantsToDestroy";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_60_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_60_1);
        *(uint8_t*)((char*)(call_60_1) + 0x1d) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_60_1) + 0xd) = *(__int128*)(&local_30);
        *(__int128*)(call_60_1) = *(__int128*)(&local_10);
        auto call_60_2 = sub_63c500(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 176, call_60_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_64_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_64_1);
        *(uint8_t*)((char*)(call_64_1) + 0x1c) = 0;
        local_60 = 0;
        local_68 = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_64_1) + 0xc) = *(__int128*)((char*)("m_plantfoodedPlantsToDestroy") + 0xc);
        *(__int128*)(call_64_1) = *(__int128*)("m_plantfoodedPlantsToDestroy");
        local_70 = 0;
        auto call_64_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_64_2);
        *(uint8_t*)((char*)(call_64_2) + 0x1d) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_64_2) + 0xd) = *(__int128*)(&local_30);
        *(__int128*)(call_64_2) = *(__int128*)(&local_10);
        auto call_64_3 = sub_63c500(arg0, &local_60);
        arg0->vfunc_13(arg1, &local_80, 200, call_64_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_68_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_68_1);
        *(uint8_t*)((char*)(call_68_1) + 0x1b) = 0;
        local_60 = 0;
        local_68 = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_68_1) + 0xb) = *(__int128*)((char*)("m_plantsInHorizontalMatches") + 0xb);
        *(__int128*)(call_68_1) = *(__int128*)("m_plantsInHorizontalMatches");
        local_70 = 0;
        auto call_68_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_68_2);
        *(uint8_t*)((char*)(call_68_2) + 0x1d) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_68_2) + 0xd) = *(__int128*)(&local_30);
        *(__int128*)(call_68_2) = *(__int128*)(&local_10);
        auto call_68_3 = sub_63c500(arg0, &local_60);
        arg0->vfunc_13(arg1, &local_80, 224, call_68_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_72_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_72_1);
        *(uint8_t*)((char*)(call_72_1) + 0x19) = 0;
        local_60 = 0;
        local_68 = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_72_1) + 0x9) = *(__int128*)((char*)("m_plantsInVerticalMatches") + 0x9);
        *(__int128*)(call_72_1) = *(__int128*)("m_plantsInVerticalMatches");
        local_70 = 0;
        auto call_72_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_72_2);
        *(uint8_t*)((char*)(call_72_2) + 0x1d) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_72_2) + 0xd) = *(__int128*)(&local_30);
        *(__int128*)(call_72_2) = *(__int128*)(&local_10);
        auto call_72_3 = sub_63c500(arg0, &local_60);
        auto vcall_72_4 = arg0->vfunc_13(arg1, &local_80, 248, call_72_3);
        x0 = (int64_t)(vcall_72_4);
        if (((local_60) & 1) != 0) {
            auto call_73_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_73_1);
        }
        if (((local_80) & 1) != 0) {
            auto call_75_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_75_1);
        }
        return x0;
        // 0x1284c78..0x1285b28: 940 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 124 basic blocks (26 unwind)
    }

    // helper @ 0x1285b28 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1285b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_BeghouledModule;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 0x28);
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = (arg0 + 0x40);
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        auto call_0_5 = memset@plt((arg0 + 152), 0, 120);
        return call_0_5;
        // 0x1285b28..0x1285c44: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x1286010 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1286010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x7c));
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x58))) >= ((int32_t)(x22))) {
            *(uint8_t*)((char*)(arg0) + 0x1a) = 0;
            *(int32_t*)((char*)(arg0) + 0x50) = 0x7f7fffff;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x23) + 0xd8) = call_2_1;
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
            sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
            loc_12860e8: // loop header
            auto call_4_1 = sub_14ea3cc(&local_18);
            if (((call_4_1) & 1) != 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_c3e730(x19, 0);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_14ea3b0(&local_18);
                goto loc_12860e8;
            }
            sub_14ea1fc(&local_18);
        }
        x0 = (int64_t)((((int32_t)x21) >= ((int32_t)x22)));
        return x0;
        // 0x1286010..0x1286230: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (6 unwind)
    }

    // helper @ 0x1286230 (1072 bytes, 268 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1286230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0, local_a8 = 0, local_ac = 0;
        x22 = 0;
        x23 = 0;
        x25 = 1;
        x26 = 2;
        x27 = 3;
        x28 = 4;
        do {
            local_a8 = (int64_t)(((int32_t)x23));
            local_ac = 0;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_3_1 = sub_9ba0b4(x0, &local_a8, 1);
            x0 = (int64_t)(call_3_1);
            if (x0 != 0) {
                x22 = (int64_t)((((int32_t)x22) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0)))));
            }
            local_a8 = (int64_t)(((int32_t)x23));
            local_ac = (int64_t)(((int32_t)x25));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_7_1 = sub_9ba0b4(x0, &local_a8, 1);
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                x22 = (int64_t)((((int32_t)x22) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0)))));
            }
            local_a8 = (int64_t)(((int32_t)x23));
            local_ac = (int64_t)(((int32_t)x26));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_11_1 = sub_9ba0b4(x0, &local_a8, 1);
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                x22 = (int64_t)((((int32_t)x22) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0)))));
            }
            local_a8 = (int64_t)(((int32_t)x23));
            local_ac = (int64_t)(((int32_t)x27));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_15_1 = sub_9ba0b4(x0, &local_a8, 1);
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                x22 = (int64_t)((((int32_t)x22) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0)))));
            }
            local_a8 = (int64_t)(((int32_t)x23));
            local_ac = (int64_t)(((int32_t)x28));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_19_1 = sub_9ba0b4(x0, &local_a8, 1);
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                x22 = (int64_t)((((int32_t)x22) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0)))));
            }
            bool cond_21 = ((uint64_t)(((int32_t)x23)) < (uint64_t)(7));
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while (cond_21);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c934) + (x8 << 2)) + g_data_0x1c2c934)))))) { // jump table @ 0x1c2c934
                case 0: goto loc_12864b8;
                case 1: goto loc_128651c;
                case 2: case 3: goto loc_12863e8;
                case 4: goto loc_12865cc;
                default: goto loc_1286618;
            }
            loc_12864b8:
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) == 0) {
                *(uint8_t*)((char*)(arg0) + 0x18) = 1;
                sub_ab5e24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
                sub_1289b90(arg0, &local_a8);
                sub_1289b90(arg0, &local_8);
                sub_128a290(arg0, &local_8, 0);
                auto call_32_5 = sub_128a3b8(arg0, &local_a8, &local_8);
                x0 = (int64_t)(call_32_5);
            }
        }
        loc_1286618:
        return x0;
        loc_12863e8:
        if ((((int32_t)x22) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x1c) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x50) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
            *(int32_t*)((char*)(arg0) + 0x54) = 0;
            sub_1289b90(arg0, &local_8, (((TimeMgr*)(x20))->m_curTime + 5.0f), 5.0f);
            sub_128a6e8(arg0, &local_8);
            sub_1289b90(arg0, &local_8);
            sub_128ab0c(arg0, &local_8);
            auto call_27_5 = sub_128ac6c(arg0);
            x0 = (int64_t)(call_27_5);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            if (((int32_t)(x8)) != 3) {
                *(int32_t*)((char*)(arg0) + 0x5c) = 0;
                if (((int32_t)x8) == 1) {
                    sub_1289b90(arg0, &local_a8);
                    auto call_29_2 = sub_128b170(arg0, &local_a8);
                    x0 = (int64_t)(call_29_2);
                    if (((x0) & 1) == 0) {
                        *(int32_t*)((char*)(arg0) + 0x1c) = 4;
                    }
                }
            }
        }
        goto loc_1286618;
        loc_128651c:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x50)); // 0x128655c
        if (((TimeMgr*)(x20))->m_curTime >= *(float*)((char*)(arg0) + 0x50)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a))) != 0) {
                auto call_37_1 = sub_128ae58(arg0);
                *(int32_t*)((char*)(arg0) + 0x54) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) + 1)));
                x0 = (int64_t)(call_37_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) >= 4) {
                    if (x20 == 0) {
                        auto call_39_1 = operator_new@plt(104);
                        auto call_39_2 = memset@plt(call_39_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_39_1;
                        *(int64_t*)(call_39_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_39_2);
                        x20 = (int64_t)(call_39_1);
                    }
                    *(int32_t*)((char*)(arg0) + 0x54) = 0;
                    s0 = (float)(((TimeMgr*)(x20))->m_curTime);
                    s1 = (float)(5.0f);
                    goto loc_1286610;
                }
                if (x20 == 0) {
                    auto call_43_1 = operator_new@plt(104);
                    auto call_43_2 = memset@plt(call_43_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_43_1;
                    *(int64_t*)(call_43_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_43_2);
                    x20 = (int64_t)(call_43_1);
                }
                s0 = (float)(((TimeMgr*)(x20))->m_curTime);
                s1 = (float)(0.25f);
                loc_1286610:
                *(float*)((char*)(arg0) + 0x50) = (s0 + s1);
            }
        }
        goto loc_1286618;
        loc_12865cc:
        auto call_41_1 = sub_128712c(arg0);
        x0 = (int64_t)(call_41_1);
        goto loc_1286618;
        // 0x1286230..0x1286660: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0x1286660 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1286660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 0) goto loc_128677c;
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) != 1) goto loc_128677c;
                auto call_4_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
                auto call_4_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
                sub_9b163c(((int32_t)(((int32_t)(call_4_1)))), ((int32_t)(((int32_t)(call_4_2)))), /* sret_x8= */ &local_10);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                x20 = (int64_t)(((int32_t)(call_4_1)));
                x21 = (int64_t)(((int32_t)(call_4_2)));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                }
                auto call_6_1 = sub_9ba0b4(x0, &local_10, 1);
                x22 = 1;
                if (call_6_1 == 0) goto loc_128677c;
                *(uint8_t*)((char*)(arg0) + 0x19) = ((int32_t)x22);
                *(int64_t*)((char*)(arg0) + 0x60) = (((uint64_t)(uint32_t)(((int32_t)x20))) | (((uint64_t)(uint32_t)(((int32_t)x21))) << 32));
                goto loc_1286780;
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x19))) != 0) {
                auto call_9_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
                auto call_9_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_9_1)))));
                sub_128979c(arg0, &local_8);
                x22 = 1;
                goto loc_1286780;
            }
        }
        loc_128677c:
        x22 = 0;
        loc_1286780:
        return ((int32_t)x22);
        // 0x1286660..0x12867c4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12867c4 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12867c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        local_8 = 12;
        local_18 = 0;
        auto call_0_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, *(int32_t*)((char*)(arg1) + 0xbc), *(int32_t*)((char*)(arg1) + 0xb8));
        x0 = (int64_t)(call_0_1);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 1) {
            sub_1289b90(arg0, &local_8);
            auto call_3_2 = sub_128b170(arg0, &local_8);
            x0 = (int64_t)(call_3_2);
            if (((x0) & 1) == 0) {
                *(int32_t*)((char*)(arg0) + 0x1c) = 4;
            }
        }
        return x0;
        // 0x12867c4..0x12868a8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12868a8 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12868a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        loc_1286958: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                auto call_9_1 = CollectableSeedPacket_getRtClass_0xa60c34();
                auto vcall_9_2 = x19->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x19);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1286958;
        }
        auto call_16_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x12868a8..0x1286b08: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0x1286b08 (1124 bytes, 281 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1286b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1286ee0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_1286bb0;
                goto loc_1286bc0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1286bb0:
            memcpy@plt(x23, x22, x20);
            loc_1286bc0:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        auto call_9_1 = sub_128e5d0((arg0 + 32), &local_20);
        x0 = (int64_t)(call_9_1);
        if ((arg0 + 40) != x0) {
            x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_20) & 1) != 0) {
                loc_1286be8: // loop header
                auto call_11_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_11_1);
            }
            loc_1286bf0: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (*(int64_t*)((char*)(arg0) + 0x70) == x8) goto loc_1286eac;
            x22 = (int64_t)((arg0 + 56));
            x26 = 1;
            do {
                sub_1287cbc(((int32_t)x20), /* sret_x8= */ &local_8);
                auto call_14_2 = sub_128e4b8(x22, &local_40, &local_8);
                x0 = (int64_t)(call_14_2);
                x23 = (int64_t)(*(int64_t*)(call_14_2));
                x24 = (int64_t)(call_14_2);
                x27 = (int64_t)(*(int32_t*)((char*)(x8) + (x26 << 2)));
                if (*(int64_t*)(x0) == 0) {
                    auto call_15_1 = operator_new@plt(64);
                    local_18 = 0;
                    local_8 = 0;
                    *(int32_t*)((char*)(call_15_1) + 0x38) = 0;
                    *(int64_t*)(call_15_1) = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x30) = local_18;
                    *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_8);
                    *(int64_t*)((char*)(call_15_1) + 0x10) = local_40;
                    *(int64_t*)(x24) = call_15_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
                    x23 = (int64_t)(call_15_1);
                    if (x8 != 0) {
                        *(int64_t*)(x22) = x8;
                    } else {
                    }
                    auto call_18_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x40));
                    *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 1);
                    x0 = (int64_t)(call_18_1);
                }
                x23 = (int64_t)(*(int32_t*)((char*)(x23) + 0x38));
                if (((local_8) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_20_1);
                }
                if (((int32_t)x27) == ((int32_t)x23)) goto loc_1286ce0;
                bool cond_22 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x70) - *(int64_t*)((char*)(arg0) + 0x68))) >> 2)) > (uint64_t)(x26));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x26 = (int64_t)((x26 + 1));
            } while (cond_22);
            goto loc_1286eac;
        }
        x20 = 0;
        if (((local_20) & 1) != 0) goto loc_1286be8;
        goto loc_1286bf0;
        loc_1286ce0:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + (x26 << 2)) = ((int32_t)x20);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_27_1 = operator_new@plt(72);
            memset@plt(call_27_1, 0, 72);
            *(int64_t*)(call_27_1) = &vtable_AudioMgr;
            *(int64_t*)((call_27_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_27_1;
            *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = (call_27_1 + 0x18);
            auto call_27_3 = operator_new@plt(16);
            *(int32_t*)(call_27_3) = 0;
            *(int64_t*)((char*)(call_27_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_27_1 + 56)), call_27_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_27_1 + 48)), call_27_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_27_1) + 0x28) = call_27_3;
            *(int64_t*)((char*)(call_27_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_MiniGame_Beghouled_Upgrade", 0);
        *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_29_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_29_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((call_29_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_29_1) + 0x8) = (call_29_1 + 0x10);
            *(int32_t*)((char*)(call_29_1) + 0x3c) = -1;
            x22 = (int64_t)(call_29_1);
        }
        auto call_30_1 = sub_5badac((x22 + 8), arg1);
        x21 = (int64_t)(call_30_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        auto vcall_37_2 = x21->vfunc_8(-1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(((int32_t)(vcall_37_2)));
        if (((int32_t)(x21)) >= 1) {
            sub_abae38(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)x21));
        }
        sub_1288b7c(arg0, ((int32_t)x20));
        auto call_39_2 = sub_1288f54(arg0, ((int32_t)x20));
        x0 = (int64_t)(call_39_2);
        loc_1286eac:
        return x0;
        loc_1286ee0:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1286b08..0x1286f6c: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 53 basic blocks (3 unwind)
    }

    // helper @ 0x1286f6c (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1286f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9ba0b4(x0, sp, 1);
        auto call_2_2 = sub_c2c22c(((int32_t)x21), ((int32_t)x20));
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        x22 = (int64_t)(call_2_1);
        if (x22 != 0) {
            auto call_3_1 = sub_8aeb28(x22);
            x0 = (int64_t)(call_3_1);
        }
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(72);
                memset@plt(call_6_1, 0, 72);
                *(int64_t*)(call_6_1) = &vtable_AudioMgr;
                *(int64_t*)((call_6_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
                auto call_6_3 = operator_new@plt(16);
                *(int32_t*)(call_6_3) = 0;
                *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_MiniGame_Beghouled_CraterRemove", 0);
            auto call_7_2 = sub_8aeb28(x20);
            x0 = (int64_t)(call_7_2);
        }
        *(int32_t*)((char*)(arg0) + 0x1c) = 3;
        *(uint8_t*)((char*)(arg0) + 0x1b) = 1;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x54) = 0;
        *(float*)((char*)(arg0) + 0x50) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
        return x0;
        // 0x1286f6c..0x128712c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x128712c (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128712c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x22 = 0;
        x24 = 1;
        x25 = 2;
        x26 = 3;
        x27 = 4;
        do {
            local_0 = (int64_t)(((int32_t)x22));
            local_4 = 0;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_3_1 = sub_9ba0b4(x0, sp, 1);
            if (call_3_1 != 0) {
                sub_8aeb28();
            }
            local_0 = (int64_t)(((int32_t)x22));
            local_4 = (int64_t)(((int32_t)x24));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_7_1 = sub_9ba0b4(x0, sp, 1);
            if (call_7_1 != 0) {
                sub_8aeb28();
            }
            local_0 = (int64_t)(((int32_t)x22));
            local_4 = (int64_t)(((int32_t)x25));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_11_1 = sub_9ba0b4(x0, sp, 1);
            if (call_11_1 != 0) {
                sub_8aeb28();
            }
            local_0 = (int64_t)(((int32_t)x22));
            local_4 = (int64_t)(((int32_t)x26));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_15_1 = sub_9ba0b4(x0, sp, 1);
            if (call_15_1 != 0) {
                sub_8aeb28();
            }
            local_0 = (int64_t)(((int32_t)x22));
            local_4 = (int64_t)(((int32_t)x27));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_19_1 = sub_9ba0b4(x0, sp, 1);
            if (call_19_1 != 0) {
                sub_8aeb28();
            }
            bool cond_21 = ((uint64_t)(((int32_t)x22)) < (uint64_t)(7));
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (cond_21);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_23_1 = operator_new@plt(72);
            memset@plt(call_23_1, 0, 72);
            *(int64_t*)(call_23_1) = &vtable_AudioMgr;
            *(int64_t*)((call_23_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_23_1;
            *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x10) = (call_23_1 + 0x18);
            auto call_23_3 = operator_new@plt(16);
            *(int32_t*)(call_23_3) = 0;
            *(int64_t*)((char*)(call_23_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_23_1 + 56)), call_23_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_23_1 + 48)), call_23_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_23_1) + 0x28) = call_23_3;
            *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_24_1 = sub_a38d18(x8, "Play_UI_MiniGame_Beghouled_Shuffle", 0);
        *(int32_t*)((char*)(arg0) + 0x1c) = 3;
        *(uint8_t*)((char*)(arg0) + 0x1b) = 1;
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x54) = 0;
        *(float*)((char*)(arg0) + 0x50) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
        return x0;
        // 0x128712c..0x12873bc: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x1287930 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1287930(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(&this->m_plantMap);
        x25 = 0;
        do {
            sub_1287cbc(((int32_t)((((int32_t)x25) + 1))), /* sret_x8= */ &local_8);
            auto call_1_2 = sub_128e4b8(x20, &local_20, &local_8);
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)((((int32_t)x25) + 1));
            x22 = (int64_t)(*(int64_t*)(call_1_2));
            x23 = (int64_t)(call_1_2);
            if (*(int64_t*)(x0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                local_18 = 0;
                local_8 = 0;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = local_18;
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_2_1) + 0x10) = local_20;
                *(int64_t*)(x23) = call_2_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                x22 = (int64_t)(call_2_1);
                if (x8 != 0) {
                    *(int64_t*)(x20) = x8;
                } else {
                }
                auto call_5_1 = sub_5ad004(this->ptr_28);
                this->ptr_30 = (this->ptr_30 + 1);
                x0 = (int64_t)(call_5_1);
            }
            *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)x21);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(95));
        return x0;
        // 0x1287930..0x1287a60: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1287a60 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1287a60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x98));
        x21 = (int64_t)(this);
        x28 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa0));
        if (*(int64_t*)((char*)(x0) + 0x98) != *(int64_t*)((char*)(x0) + 0xa0)) {
            x20 = (int64_t)(&this->m_plantMap);
            x21 = (int64_t)(&this->m_upgradeMap);
            x22 = (int64_t)(((char*)(&local_28) + 24));
            x27 = (int64_t)((this + 40));
            do {
                sub_1289fc0(&local_28, x19);
                local_10 = 0;
                local_20 = 0;
                if (((local_28) & 1) == 0) {
                    local_20 = (int64_t)(local_38);
                    *(__int128*)(&local_10) = *(__int128*)(&local_28);
                } else {
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1287c0c;
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_1287b68;
                        goto loc_1287b78;
                    }
                    auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_11_1);
                    loc_1287b68:
                    memcpy@plt(x25, x24, x23);
                    loc_1287b78:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                auto call_14_1 = sub_128e5d0(x20, &local_10);
                x0 = (int64_t)(call_14_1);
                if (x27 != x0) {
                    x23 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                } else {
                    x23 = 0;
                }
                auto call_17_1 = sub_128a128(x21, x22);
                *(int32_t*)(call_17_1) = ((int32_t)x23);
                x0 = (int64_t)(call_17_1);
                if (((local_10) & 1) != 0) goto loc_1287ac8;
                if (((local_40) & 1) != 0) goto loc_1287ad8;
                loc_1287bbc:
                if (((local_28) & 1) != 0) {
                    loc_1287bc4:
                    auto call_20_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_20_1);
                }
                loc_1287bcc:
                x19 = (int64_t)((x19 + 48));
            } while (x28 != x19);
        }
        return x0;
        loc_1287ac8: // loop header
        auto call_2_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_2_1);
        if (((local_40) & 1) != 0) {
            loc_1287ad8: // loop header
            auto call_3_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_3_1);
            if (((local_28) & 1) != 0) goto loc_1287bc4;
            goto loc_1287bcc;
        }
        goto loc_1287bbc;
        loc_1287c0c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1287a60..0x1287c80: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x1287cbc (3144 bytes, 786 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1287cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)((((int32_t)(arg0)) + 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) + 1)))) <= (uint64_t)(96)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c948) + (x9 << 2)) + g_data_0x1c2c948)))))) { // jump table @ 0x1c2c948
                case 0: goto loc_1287cdc;
                case 1: goto loc_1287d10;
                case 2: goto loc_1287d2c;
                case 3: goto loc_1287d44;
                case 4: goto loc_1287d64;
                case 5: goto loc_1287d84;
                case 6: goto loc_1287d9c;
                case 7: goto loc_1287db0;
                case 8: goto loc_1287dc4;
                case 9: goto loc_1287de4;
                case 10: goto loc_1287e04;
                case 11: goto loc_1287e24;
                case 12: goto loc_1287e44;
                case 13: goto loc_1287e5c;
                case 14: goto loc_1287e74;
                case 15: goto loc_1287e94;
                case 16: goto loc_1287eb4;
                case 17: goto loc_1287ecc;
                case 18: goto loc_1287f00;
                case 19: goto loc_1287f20;
                case 20: goto loc_1287f40;
                case 21: goto loc_1287f50;
                case 22: goto loc_1287f68;
                case 23: goto loc_1287f80;
                case 24: goto loc_1287f9c;
                case 25: goto loc_1287fb4;
                case 26: goto loc_1287fd4;
                case 27: goto loc_1287fe8;
                case 28: goto loc_1288008;
                case 29: goto loc_1288028;
                case 30: goto loc_1288048;
                case 31: goto loc_1288068;
                case 32: goto loc_128807c;
                case 33: goto loc_1288094;
                case 34: goto loc_12880b4;
                case 35: goto loc_12880d4;
                case 36: goto loc_12880ec;
                case 37: goto loc_128810c;
                case 38: goto loc_128812c;
                case 39: goto loc_128813c;
                case 40: goto loc_128815c;
                case 41: goto loc_1288178;
                case 42: goto loc_1288198;
                case 43: goto loc_12881b4;
                case 44: goto loc_12881d8;
                case 45: goto loc_12881f8;
                case 46: goto loc_1288218;
                case 47: goto loc_128822c;
                case 48: goto loc_128824c;
                case 49: goto loc_1288264;
                case 50: goto loc_1288284;
                case 51: goto loc_12882a0;
                case 52: goto loc_12882c0;
                case 53: goto loc_12882f0;
                case 54: goto loc_1288304;
                case 55: goto loc_1288324;
                case 56: goto loc_128833c;
                case 57: goto loc_1288354;
                case 58: goto loc_1288368;
                case 59: goto loc_128837c;
                case 60: goto loc_128839c;
                case 61: goto loc_12883c0;
                case 62: goto loc_12883e0;
                case 63: goto loc_1288414;
                case 64: goto loc_1288434;
                case 65: goto loc_128844c;
                case 66: goto loc_128846c;
                case 67: goto loc_128848c;
                case 68: goto loc_12884a0;
                case 69: goto loc_12884b4;
                case 70: goto loc_12884d4;
                case 71: goto loc_12884f4;
                case 72: goto loc_128851c;
                case 73: goto loc_128853c;
                case 74: goto loc_1288578;
                case 75: goto loc_1288598;
                case 76: goto loc_12885b8;
                case 77: goto loc_12885ec;
                case 78: goto loc_128860c;
                case 79: goto loc_128863c;
                case 80: goto loc_128865c;
                case 81: goto loc_128867c;
                case 82: goto loc_128869c;
                case 83: goto loc_12886ac;
                case 84: goto loc_12886d8;
                case 85: goto loc_12886f8;
                case 86: goto loc_1288728;
                case 87: goto loc_1288748;
                case 88: goto loc_128877c;
                case 89: goto loc_128879c;
                case 90: goto loc_12887d0;
                case 91: goto loc_12887f0;
                case 92: goto loc_1288828;
                case 93: goto loc_1288848;
                case 94: goto loc_128887c;
                case 95: goto loc_12888ac;
                case 96: goto loc_12888e4;
                default: goto loc_1287cf8;
            }
            loc_1287cdc:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            x9 = 12;
            x10 = 29285;
            x11 = 0x74617263;
            goto loc_12882d8;
        }
        loc_1287cf8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 8;
        x10 = 0x656e6f6e;
        loc_1288508:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x10);
        *(uint8_t*)((x8 + 5)) = 0;
        return x0;
        loc_1287d10:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 10;
        x10 = 89;
        x11 = 0x54504d45;
        loc_1288624:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint8_t*)((char*)(x8) + 0x5) = ((int32_t)x10);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x11);
        *(uint8_t*)((x8 + 6)) = 0;
        return x0;
        loc_1287d2c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("peashooter");
        loc_128875c:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 29285;
        loc_1288764: // loop header
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint16_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 11)) = 0;
        return x0;
        loc_1287d44:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 116;
        x12 = 30062;
        x13 = 0x6c6c6177;
        loc_128880c:
        *(int64_t*)((x9 + 0x8)) = 0;
        *(uint8_t*)(x8) = ((int32_t)x10);
        *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)x11);
        *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)x12);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x13);
        *(uint8_t*)((x9 + 0x8)) = 0;
        return x0;
        loc_1287d64:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 116;
        x11 = 27765;
        x12 = (int64_t)("cabbagepult");
        loc_1288558:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint8_t*)((char*)(x8) + 0xb) = ((int32_t)x10);
        *(uint16_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x12);
        *(uint8_t*)((x8 + 12)) = 0;
        return x0;
        loc_1287d84:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("puffshroom");
        loc_1287ea8:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 28015;
        goto loc_1288764;
        loc_1287d9c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("lightningreed");
        loc_12887ac:
        *(uint8_t*)(x8) = 26;
        *(int64_t*)((char*)(x8) + 0x6) = *(int64_t*)((char*)(x9) + 0x5);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((x8 + 14)) = 0;
        return x0;
        loc_1287db0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("firepeashooter");
        loc_12883f0:
        *(uint8_t*)(x8) = 28;
        *(int64_t*)((char*)(x8) + 0x7) = *(int64_t*)((char*)(x9) + 0x6);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((x8 + 15)) = 0;
        return x0;
        loc_1287dc4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x7265746165706572;
        loc_1288898:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 9)) = 0;
        return x0;
        loc_1287de4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 114;
        x11 = 25972;
        x12 = (int64_t)("threepeater");
        goto loc_1288558;
        loc_1287e04:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 116;
        x12 = 30062;
        x13 = 0x6c6c6174;
        goto loc_128880c;
        loc_1287e24:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x6e61697275646e65;
        goto loc_1288898;
        loc_1287e44:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("pepperpult");
        loc_1288690:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 29804;
        goto loc_1288764;
        loc_1287e5c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("melonpult");
        loc_1288530:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 116;
        loc_1288864:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint8_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 10)) = 0;
        return x0;
        loc_1287e74:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 110;
        x11 = 28524;
        x12 = (int64_t)("wintermelon");
        goto loc_1288558;
        loc_1287e94:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("fumeshroom");
        goto loc_1287ea8;
        loc_1287eb4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("laser_bean");
        loc_1288120:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 28257;
        goto loc_1288764;
        loc_1287ecc:
        *(int64_t*)(x8) = 0;
        *(uint8_t*)(x8) = 34;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        *(uint8_t*)((char*)(x8) + 0x11) = 121;
        *(__int128*)((char*)(x8) + 0x1) = *(__int128*)("electricblueberry");
        *(uint8_t*)((x8 + 18)) = 0;
        return *(__int128*)("electricblueberry");
        loc_1287f00:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 103;
        x12 = 29301;
        x13 = 0x62656369;
        goto loc_128880c;
        loc_1287f20:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 97;
        x12 = 26988;
        x13 = 0x6c617473;
        goto loc_128880c;
        loc_1287f40:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        x9 = (int64_t)("primalpeashooter");
        loc_12886b8:
        *(uint8_t*)(x8) = 32;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        *(__int128*)((char*)(x8) + 0x1) = *(__int128*)(x9);
        *(uint8_t*)((x8 + 17)) = 0;
        return *(__int128*)(x9);
        loc_1287f50:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("kernelpult");
        goto loc_1288690;
        loc_1287f68:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 8;
        x10 = 0x65656b61;
        goto loc_1288508;
        loc_1287f80:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 10;
        x10 = 116;
        x11 = 0x6f687378;
        goto loc_1288624;
        loc_1287f9c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("starfruit");
        goto loc_1288530;
        loc_1287fb4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("snapdragon"));
        x11 = 28271;
        goto loc_1288764;
        loc_1287fd4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("coldsnapdragon");
        goto loc_12883f0;
        loc_1287fe8:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 110;
        x12 = 24933;
        x13 = 0x626e7573;
        goto loc_128880c;
        loc_1288008:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 109;
        x11 = 28527;
        x12 = (int64_t)("hypnoshroom");
        goto loc_1288558;
        loc_1288028:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 110;
        x12 = 28521;
        x13 = 0x6e757473;
        goto loc_128880c;
        loc_1288048:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("lavaguava"));
        x11 = 97;
        goto loc_1288864;
        loc_1288068:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("shrinkingviolet");
        loc_1288708:
        *(int64_t*)((x9 + 0x10)) = 0;
        *(uint8_t*)(x8) = ((int32_t)x10);
        *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x11) + 0x7);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x11);
        *(uint8_t*)((x9 + 0x10)) = 0;
        return x0;
        loc_128807c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)("shadowshroom");
        loc_12881c8:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 0x6d6f6f72;
        loc_12888cc:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 13)) = 0;
        return x0;
        loc_1288094:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("bloomerang"));
        x11 = 26478;
        goto loc_1288764;
        loc_12880b4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x796f68636b6e6f62;
        goto loc_1288898;
        loc_12880d4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("spikeweed");
        loc_1288150:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 100;
        goto loc_1288864;
        loc_12880ec:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("spikerock"));
        x11 = 107;
        goto loc_1288864;
        loc_128810c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("springbean");
        goto loc_1288120;
        loc_128812c:
        x10 = 0x7074696c7073;
        loc_1288788:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x6165000000000000;
        goto loc_1288898;
        loc_128813c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("torchwood");
        goto loc_1288150;
        loc_128815c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 28271;
        x11 = 0x72746963;
        loc_12882d8:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)x10);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x11);
        *(uint8_t*)((x8 + 7)) = 0;
        return x0;
        loc_1288178:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 116;
        x12 = 30062;
        x13 = 0x6f6c6f68;
        goto loc_128880c;
        loc_1288198:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 29813;
        x11 = 0x6e616570;
        goto loc_12882d8;
        loc_12881b4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)("magnetshroom");
        goto loc_12881c8;
        loc_12881d8:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 114;
        x12 = 25968;
        x13 = 0x6d6f6863;
        goto loc_128880c;
        loc_12881f8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 98;
        x11 = 27765;
        x12 = (int64_t)("bowlingbulb");
        goto loc_1288558;
        loc_1288218:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("homingthistle");
        goto loc_12887ac;
        loc_128822c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("chardguard"));
        x11 = 25714;
        goto loc_1288764;
        loc_128824c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("redstinger");
        goto loc_128875c;
        loc_1288264:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("toadstool"));
        x11 = 108;
        goto loc_1288864;
        loc_1288284:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 29557;
        x11 = 0x74636163;
        goto loc_12882d8;
        loc_12882a0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x7465656274616870;
        goto loc_1288898;
        loc_12882c0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 25449;
        x11 = 0x6c726167;
        goto loc_12882d8;
        loc_12882f0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("primalwallnut");
        goto loc_12887ac;
        loc_1288304:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("nightshade"));
        x11 = 25956;
        goto loc_1288764;
        loc_1288324:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("dusklobber");
        goto loc_128875c;
        loc_128833c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("guacodile");
        loc_128885c:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 101;
        goto loc_1288864;
        loc_1288354:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("coconutcannon");
        goto loc_12887ac;
        loc_1288368:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("magnifyinggrass");
        goto loc_1288708;
        loc_128837c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 114;
        x11 = 25968;
        x12 = (int64_t)("ghostpepper");
        goto loc_1288558;
        loc_128839c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)(*(int64_t*)("jackolantern"));
        x11 = 0x6e726574;
        goto loc_12888cc;
        loc_12883c0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("dandelion"));
        x11 = 110;
        goto loc_1288864;
        loc_12883e0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("bloominghearts");
        goto loc_12883f0;
        loc_1288414:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 111;
        x11 = 29793;
        x12 = (int64_t)("sweetpotato");
        goto loc_1288558;
        loc_1288434:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("moonflower");
        goto loc_128875c;
        loc_128844c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("sunshroom"));
        x11 = 109;
        goto loc_1288864;
        loc_128846c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("sunflower"));
        x11 = 114;
        goto loc_1288864;
        loc_128848c:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("primalsunflower");
        goto loc_1288708;
        loc_12884a0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("twinsunflower");
        goto loc_12887ac;
        loc_12884b4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("wasabiwhip"));
        x11 = 28777;
        goto loc_1288764;
        loc_12884d4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 116;
        x11 = 30062;
        x12 = (int64_t)("explodeonut");
        goto loc_1288558;
        loc_12884f4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 8;
        x10 = 0x656f6c61;
        goto loc_1288508;
        loc_128851c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("kiwibeast");
        goto loc_1288530;
        loc_128853c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 114;
        x11 = 24948;
        x12 = (int64_t)("applemortar");
        goto loc_1288558;
        loc_1288578:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("witchhazel"));
        x11 = 27749;
        goto loc_1288764;
        loc_1288598:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 97;
        x12 = 25968;
        x13 = 0x776f6e73;
        goto loc_128880c;
        loc_12885b8:
        *(int64_t*)(x8) = 0;
        *(uint8_t*)(x8) = 36;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        *(uint16_t*)((char*)(x8) + 0x11) = 29285;
        *(__int128*)((char*)(x8) + 0x1) = *(__int128*)("electricpeashooter");
        *(uint8_t*)((x8 + 19)) = 0;
        return *(__int128*)("electricpeashooter");
        loc_12885ec:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("dartichoke"));
        x11 = 25963;
        goto loc_1288764;
        loc_128860c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 10;
        x10 = 97;
        x11 = 0x726b6f70;
        goto loc_1288624;
        loc_128863c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x6f74616d6f746c75;
        goto loc_1288898;
        loc_128865c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("zoybeanpod"));
        x11 = 25711;
        goto loc_1288764;
        loc_128867c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("turkeypult");
        goto loc_1288690;
        loc_128869c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        x9 = (int64_t)("shadowpeashooter");
        goto loc_12886b8;
        loc_12886ac:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        x9 = (int64_t)("poisonpeashooter");
        goto loc_12886b8;
        loc_12886d8:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 112;
        x12 = 26990;
        x13 = 0x73726170;
        goto loc_128880c;
        loc_12886f8:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("electriccurrant");
        goto loc_1288708;
        loc_1288728:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x676e696c66706173;
        goto loc_1288898;
        loc_1288748:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("caulipower");
        goto loc_128875c;
        loc_128877c:
        x10 = 0x70676e696c73;
        goto loc_1288788;
        loc_128879c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("reincarnation");
        goto loc_12887ac;
        loc_12887d0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("blastberry"));
        x11 = 31090;
        goto loc_1288764;
        loc_12887f0:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 110;
        x12 = 26987;
        x13 = 0x706d7570;
        goto loc_128880c;
        loc_1288828:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x656e697665727970;
        goto loc_1288898;
        loc_1288848:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("shinevine");
        goto loc_128885c;
        loc_128887c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x7469706576696c6f;
        goto loc_1288898;
        loc_12888ac:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)(*(int64_t*)("explodeovine"));
        x11 = 0x656e6976;
        goto loc_12888cc;
        loc_12888e4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("murkadamia"));
        x11 = 24937;
        goto loc_1288764;
        // 0x1287cbc..0x1288904: 786 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 122 basic blocks (0 unwind)
    }

    // helper @ 0x1288b7c (984 bytes, 246 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1288b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        local_2c = (int64_t)(((int32_t)(arg1)));
        local_18 = (int64_t)((arg0 + 32));
        local_10 = (int64_t)((arg0 + 40));
        local_20 = (int64_t)((arg0 + 56));
        x21 = 0;
        do {
            x19 = -1;
            do {
                local_68 = (int64_t)(((int32_t)x21));
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                x25 = (int64_t)((((int32_t)x19) + 1));
                if (x0 == 0) {
                    auto call_3_1 = operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                    x24 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_9ba0b4(x0, &local_68, 1);
                x0 = (int64_t)(call_4_1);
                x26 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    x27 = (int64_t)RtWeakPtr_Resolve((x26 + 272));
                    local_60 = 0;
                    local_50 = 0;
                    x8 = (int64_t)((x28 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_50) = *(__int128*)(x8);
                    } else {
                        x27 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_1288eb0;
                        x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                        if ((uint64_t)(x27) < (uint64_t)(23)) {
                            local_50 = (int64_t)(((int32_t)((x27 << 1))));
                            if (x27 != 0) goto loc_1288cfc;
                            goto loc_1288d0c;
                        }
                        auto call_15_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
                        local_50 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_15_1);
                        loc_1288cfc:
                        memcpy@plt(x24, x28, x27);
                        loc_1288d0c:
                        *(uint8_t*)((char*)(x24) + x27) = 0;
                    }
                    auto call_18_1 = sub_128e5d0(local_18, &local_50);
                    x0 = (int64_t)(call_18_1);
                    if (local_10 != x0) {
                        x22 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                    } else {
                        x22 = 0;
                    }
                    sub_1287cbc(local_2c, /* sret_x8= */ &local_30);
                    auto call_21_2 = sub_128e4b8(local_20, &local_70, &local_30);
                    x27 = (int64_t)(*(int64_t*)(call_21_2));
                    x28 = (int64_t)(call_21_2);
                    if (x27 == 0) {
                        auto call_22_1 = operator_new@plt(64);
                        local_40 = 0;
                        *(int64_t*)((char*)(call_22_1) + 0x10) = local_70;
                        local_30 = 0;
                        *(int32_t*)((char*)(call_22_1) + 0x38) = 0;
                        *(int64_t*)(call_22_1) = 0;
                        *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
                        *(int64_t*)((char*)(call_22_1) + 0x30) = local_40;
                        *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_30);
                        *(int64_t*)(x28) = call_22_1;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_20)));
                        x9 = (int64_t)(local_20);
                        x27 = (int64_t)(call_22_1);
                        if (x8 != 0) {
                            *(int64_t*)(x9) = x8;
                        } else {
                        }
                        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x40));
                        *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 1);
                    }
                    x24 = (int64_t)(*(int32_t*)((char*)(x27) + 0x38));
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                    x0 = (int64_t)(call_30_1);
                    if (((int32_t)x22) == ((int32_t)x24)) {
                        sub_8aeb28(x26);
                        x24 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        if (x24 == 0) {
                            operator_new@plt(8);
                            sub_9b9a50();
                            x24 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        }
                        sub_1287cbc(local_2c, /* sret_x8= */ &local_30);
                        auto call_33_2 = sub_9bb46c(x24, ((int32_t)x21), ((int32_t)x25), &local_30, 0x2513080);
                        x0 = (int64_t)(call_33_2);
                        if (((local_30) & 1) != 0) {
                            auto call_34_1 = operator_delete@plt(local_40);
                            x0 = (int64_t)(call_34_1);
                        }
                        *(int32_t*)((char*)(x26) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0xa0))) | 4)));
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
            } while ((uint64_t)(((int32_t)(x19))) < (uint64_t)(4));
            bool cond_37 = ((uint64_t)(((int32_t)x21)) < (uint64_t)(7));
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while (cond_37);
        return x0;
        loc_1288eb0:
        throw_length_error_0x5ac64c(&local_50);
        // 0x1288b7c..0x1288f54: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (5 unwind)
    }

    // helper @ 0x1288f54 (1468 bytes, 367 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1288f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_aa1ce8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_1287cbc(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_b8);
        auto call_0_3 = sub_128e4b8((arg0 + 56), &local_d0, &local_b8);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)(call_0_3));
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(call_0_3);
        x25 = (int64_t)((arg0 + 56));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_c0 = 0;
            local_c8 = 0;
            local_b8 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_c8;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_b8);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_d0;
            *(int64_t*)(x24) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x25)));
            x22 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(x25) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x40));
            *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 1);
        }
        x27 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x28 = (int64_t)((arg0 + 64));
        if (x28 != x8) {
            local_8 = (int64_t)(((char*)(&local_b8) + 8));
            x21 = (int64_t)((arg0 + 40));
            x22 = (int64_t)((arg0 + 32));
            do {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x38))) == ((int32_t)x27)) {
                    local_a0 = 0;
                    local_90 = 0;
                    x9 = (int64_t)((x8 + 0x20));
                    if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                        local_a0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                        *(__int128*)(&local_90) = *(__int128*)(x9);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1289430;
                        x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_90 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_1289108;
                            goto loc_1289118;
                        }
                        auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_90 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_16_1);
                        loc_1289108:
                        memcpy@plt(x25, x24, x23);
                        loc_1289118:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    auto call_19_1 = sub_128e5d0(x22, &local_90);
                    x0 = (int64_t)(call_19_1);
                    if (x21 != x0) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                    } else {
                        x8 = 0;
                    }
                    local_b4 = (int64_t)(((int32_t)x8));
                    x9 = (int64_t)(local_c0);
                    if ((uint64_t)(x9) < (uint64_t)(local_c8)) {
                        *(int32_t*)(x9) = ((int32_t)x8);
                        local_c0 = (int64_t)((x9 + 0x4));
                        if (((local_90) & 1) != 0) goto loc_1289174;
                        goto loc_128917c;
                    }
                    sub_128e374(&local_b8, &local_b4);
                    if (((local_90) & 1) != 0) {
                        loc_1289174:
                        operator_delete@plt(local_a0);
                    }
                    loc_128917c:
                    x8 = (int64_t)(local_d0);
                }
                x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x9 != 0) {
                    do {
                        x8 = (int64_t)(x9);
                        x9 = (int64_t)(*(int64_t*)(x9));
                    } while (*(int64_t*)(x8) != 0);
                    goto loc_12891cc;
                }
                x9 = (int64_t)((x8 + 0x10));
                x10 = (int64_t)(*(int64_t*)((x8 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x9)) != x8) {
                    do {
                        bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                        x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                        x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                    } while (cond_32);
                    goto loc_12891cc;
                }
                x8 = (int64_t)(x10);
                loc_12891cc:
                local_d0 = (int64_t)(x8);
            } while (x28 != x8);
            x8 = (int64_t)(local_c0);
            x21 = (int64_t)(local_b8);
            goto loc_12891f4;
        }
        local_8 = (int64_t)(((char*)(&local_b8) + 8));
        x8 = 0;
        x21 = 0;
        loc_12891f4:
        local_d0 = (int64_t)(x21);
        if (x8 != x21) {
            x26 = (int64_t)((&local_60 | 1));
            do {
                if (((int32_t)(*(int32_t*)(x21))) == ((int32_t)x19)) {
                    x8 = (int64_t)(*(int64_t*)(x27));
                    if (x28 != x8) {
                        x9 = (int64_t)(local_28);
                        do {
                            x23 = (int64_t)(x8);
                            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x38))) == ((int32_t)x19)) goto loc_12892d0;
                            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            if (x9 != 0) {
                                do {
                                    x8 = (int64_t)(x9);
                                    x9 = (int64_t)(*(int64_t*)(x9));
                                } while (*(int64_t*)(x8) != 0);
                                goto loc_128927c;
                            }
                            x8 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                            x9 = (int64_t)((x23 + 0x10));
                            if (*(int64_t*)(x8) != x23) {
                                do {
                                    bool cond_48 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                                } while (cond_48);
                            }
                            loc_128927c:
                            x9 = (int64_t)(x23);
                        } while (x28 != x8);
                    }
                }
                sub_1287cbc(/* sret_x8= */ &local_48);
                local_30 = 0;
                local_40 = 0;
                sub_1134b48(x20, &local_48, &local_30);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                loc_128939c:
                local_d0 = (int64_t)((x21 + 4));
                x21 = (int64_t)((x21 + 4));
            } while (x21 != local_c0);
        }
        auto call_70_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_12d28cc(call_70_1);
        sub_12d27b8(call_70_1);
        sub_aa4070(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        x0 = (int64_t)(local_b8);
        x19 = (int64_t)(call_70_1);
        if (x0 != 0) {
            *(int64_t*)(local_8) = x0;
            auto call_71_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_71_1);
        }
        return x0;
        loc_12892d0:
        local_28 = (int64_t)(x9);
        sub_1287cbc(((int32_t)x19), /* sret_x8= */ &local_78);
        local_70 = 0;
        local_60 = 0;
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1289438;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x26);
                if (x22 != 0) goto loc_1289354;
                goto loc_1289364;
            }
            auto call_61_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_61_1);
            loc_1289354:
            memcpy@plt(x24, x23, x22);
            loc_1289364:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_1134b48(x20, &local_78, &local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        x21 = (int64_t)(local_d0);
        goto loc_128939c;
        loc_1289430:
        throw_length_error_0x5ac64c(&local_90);
        loc_1289438:
        throw_length_error_0x5ac64c(&local_60);
        // 0x1288f54..0x1289510: 367 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 102 basic blocks (9 unwind)
    }

    // helper @ 0x1289510 (504 bytes, 126 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1289510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = BeghouledZombieSpawnerModule_getRtClass_0x6aca80();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x21 = (int64_t)(call_0_6);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_3 + 16));
        if (x21 != 0) {
            auto call_5_1 = BeghouledZombieSpawnerProperties_getRtClass_0x6ad1ac();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_1);
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa0));
        if (x26 != x27) {
            x21 = 0x5fe70c;
            x28 = 0x2513070;
            do {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == ((int32_t)(*(int32_t*)((char*)(x26) + 0x4)))) {
                    sub_10b425c(x20, ((int32_t)(*(int32_t*)(x26))));
                    auto vcall_9_2 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_3(x21);
                    *(int32_t*)((char*)(*(int64_t*)(x28)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0x50))) + 1)));
                    x0 = (int64_t)(vcall_9_2);
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0x50))) + 1));
                    x22 = (int64_t)(*(int64_t*)(x28));
                    x23 = (int64_t)(*(int32_t*)(x26));
                    x24 = (int64_t)(*(int64_t*)(vcall_9_2));
                    x25 = (int64_t)(*(int64_t*)((char*)(vcall_9_2) + 0x8));
                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                        do {
                            auto vcall_10_1 = x24->vfunc_5(((int32_t)x23));
                            x0 = (int64_t)(vcall_10_1);
                            x24 = (int64_t)((x24 + 48));
                        } while (x25 != x24);
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                    }
                    *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        auto call_13_1 = sub_96c98c(x22);
                        x0 = (int64_t)(call_13_1);
                    }
                }
                x26 = (int64_t)((x26 + 8));
            } while (x26 != x27);
        }
        return x0;
        // 0x1289510..0x1289708: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x128979c (896 bytes, 224 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128979c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))))))));
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
        x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x64)))));
        x21 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)))));
        x22 = (int64_t)(v0_1);
        if (((int32_t)(x22)) < 10) {
            if (((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (-((int32_t)x20))))) < 10) goto loc_1289a64;
        }
        *(uint8_t*)((char*)(arg0) + 0x19) = 0;
        sub_9b163c(/* sret_x8= */ &local_40);
        local_38 = 0;
        if (((int32_t)x22) > ((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : ((int32_t)((-((int32_t)x20)))))))) {
            x21 = (int64_t)((((int32_t)(local_40)) + ((int32_t)(((((int32_t)x21) > 0) ? 1 : (-1))))));
            x22 = (int64_t)(local_44);
        } else {
            x21 = (int64_t)(local_40);
            x22 = (int64_t)((((int32_t)(local_44)) + ((int32_t)(((((int32_t)x20) > 0) ? 1 : (-1))))));
        }
        local_38 = (int64_t)(((int32_t)x21));
        local_3c = (int64_t)(((int32_t)x22));
        sub_1289b90(arg0, &local_48);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
            x21 = (int64_t)(local_38);
            x22 = (int64_t)(local_3c);
        }
        auto call_7_1 = sub_9ba0b4(x0, &local_40, 1);
        auto call_7_2 = sub_1289e20(arg0, local_40, local_44, ((int32_t)x21), ((int32_t)x22), &local_48);
        x0 = (int64_t)(call_7_2);
        x20 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
            }
            auto call_10_1 = sub_9ba0b4(x0, &local_38, 1);
            x0 = (int64_t)(call_10_1);
            x21 = (int64_t)(call_10_1);
            if (x20 != 0) {
                if (x21 != 0) {
                    local_18 = (int64_t)(local_38);
                    sub_1271b1c(x20, &local_18, 5, 0.25f, 0.0f);
                    local_10 = (int64_t)(local_40);
                    sub_1271b1c(x21, &local_10, 5, 0.25f, 0.0f);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
                    sub_14d90fc(&local_28, &local_8);
                    sub_14d91c8((arg0 + 136), &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
                    sub_14d90fc(&local_28, &local_8);
                    sub_14d91c8((arg0 + 144), &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    auto call_12_14 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_12_14);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0x1b) = 0;
            *(int32_t*)((char*)(arg0) + 0x1c) = 2;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x54) = 0;
            *(float*)((char*)(arg0) + 0x50) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
            goto loc_1289a64;
        }
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x20));
            s0 = (float)(*(float*)((char*)(x20) + 0x1c));
            s1 = (float)(*(float*)((char*)(x20) + 0x18));
            if (((int32_t)x21) > ((int32_t)(local_40))) {
                x9 = (int64_t)(*(int64_t*)(x20));
                s2 = (float)(30.0f);
            } else {
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_1289a94;
                x9 = (int64_t)(*(int64_t*)(x20));
                s2 = (float)(-30.0f);
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x68));
            s1 = (float)((s1 + s2));
            loc_1289a30: // loop header
            *(float*)(&local_28) = s1;
            *(float*)(&local_2c) = s0;
            ((auto(*)(...))(x9))(x20, &local_28);
            loc_1289a44: // loop header
            local_20 = (int64_t)(local_40);
            auto call_23_1 = sub_1271b1c(x20, &local_20, 1, 0.25f, 0.0f);
            x0 = (int64_t)(call_23_1);
        }
        loc_1289a64:
        return x0;
        loc_1289a94:
        if (((int32_t)x22) > ((int32_t)(local_44))) {
            x9 = (int64_t)(*(int64_t*)(x20));
            s2 = (float)(30.0f);
        } else {
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_1289a44;
            x9 = (int64_t)(*(int64_t*)(x20));
            s2 = (float)(-30.0f);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x68));
        s0 = (float)((s0 + s2));
        goto loc_1289a30;
        // 0x128979c..0x1289b1c: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x1289b90 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1289b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x19 = (int64_t)(arg1);
        x20 = 0;
        x21 = (int64_t)((arg0 + 32));
        x28 = (int64_t)((arg0 + 40));
        do {
            x22 = 0;
            do {
                *(int32_t*)((char*)(x19) + (x22 << 2)) = 0;
                local_38 = (int64_t)(((int32_t)x20));
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                }
                auto call_4_1 = sub_9ba0b4(x0, &local_38, 1);
                x23 = (int64_t)(call_4_1);
                if (x23 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 272));
                    auto call_5_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_3, &local_18, /* sret_x8= */ &local_40);
                    auto call_5_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x23 = (int64_t)(call_5_3);
                    if (((call_5_5) & 1) != 0) goto loc_1289c98;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_1289c98;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x24 = (int64_t)(call_7_1);
                    goto loc_1289c9c;
                }
                auto call_8_1 = sub_c2c22c(((int32_t)x20), ((int32_t)x22));
                x0 = (int64_t)(call_8_1);
                if (x0 != 0) {
                    *(int32_t*)((char*)(x19) + (x22 << 2)) = -1;
                }
                loc_1289d68:
                bool cond_26 = ((uint64_t)(x22) < (uint64_t)(4));
                x22 = (int64_t)((x22 + 1));
            } while (cond_26);
            bool cond_27 = ((uint64_t)(x20) < (uint64_t)(7));
            x19 = (int64_t)((x19 + 20));
            x20 = (int64_t)((x20 + 1));
        } while (cond_27);
        return x0;
        loc_1289c98:
        x24 = 0;
        loc_1289c9c:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x24 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1289db8;
            x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_1289d18;
                goto loc_1289d28;
            }
            auto call_17_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_17_1);
            loc_1289d18:
            memcpy@plt(x25, x24, x23);
            loc_1289d28:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_20_1 = sub_128e5d0(x21, &local_20);
        x0 = (int64_t)(call_20_1);
        if (x28 != x0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
        } else {
            x8 = 0;
        }
        *(int32_t*)((char*)(x19) + (x22 << 2)) = ((int32_t)x8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_25_1);
        goto loc_1289d68;
        loc_1289db8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1289b90..0x1289e20: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0x1289e20 (416 bytes, 104 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1289e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        if ((uint64_t)(((int32_t)(x4))) <= (uint64_t)(4)) {
            if ((uint64_t)(((int32_t)x2)) <= (uint64_t)(4)) {
                if ((uint64_t)(((int32_t)((((int32_t)x3) | ((int32_t)x1))))) <= (uint64_t)(7)) {
                    auto v3_1 = ((x5 + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)x2))) << 2));
                    x8 = (int64_t)(v3_1);
                    x9 = (int64_t)(*(int32_t*)(v3_1));
                    x10 = 20;
                    if (((int32_t)(*(int32_t*)(x8))) != -1) {
                        x0 = 0;
                        if (((int32_t)x9) == 0) {
                            loc_1289fbc:
                            return x0;
                        }
                        auto v5_1 = ((x5 + ((int64_t)(int32_t)(((int32_t)x3)) * (int64_t)(int32_t)(((int32_t)x10)))) + (((int64_t)(int32_t)(((int32_t)x4))) << 2));
                        x10 = (int64_t)(v5_1);
                        x11 = (int64_t)(*(int32_t*)(v5_1));
                        if (((int32_t)(*(int32_t*)(x10))) == -1) goto loc_1289fbc;
                        *(int32_t*)(x8) = ((int32_t)x11);
                        *(int32_t*)(x10) = ((int32_t)x9);
                        x12 = 0;
                        x13 = (int64_t)((x5 + 20));
                        x14 = (int64_t)((x5 + 4));
                        x15 = 20;
                        do {
                            x0 = (int64_t)(x14);
                            x1 = (int64_t)(x13);
                            x16 = (int64_t)((x12 - 1));
                            x17 = 0;
                            x18 = 1;
                            do {
                                x2 = (int64_t)(*(int32_t*)((char*)((x5 + (x17 * x15))) + (x12 << 2)));
                                if ((uint64_t)(((int32_t)((((int32_t)(x2)) + 1)))) >= (uint64_t)(2)) {
                                    x3 = (int64_t)((x17 - 1));
                                    if ((uint64_t)(((int32_t)(x3))) > (uint64_t)(7)) {
                                        if (0 != ((int32_t)x2)) goto loc_1289ee0;
                                        goto loc_1289f18;
                                    }
                                    if (((int32_t)(*(int32_t*)((char*)((x5 + (x3 * x15))) + (x12 << 2)))) != ((int32_t)x2)) {
                                        loc_1289ee0:
                                        x3 = 0;
                                        x4 = (int64_t)(x1);
                                        do {
                                            if ((uint64_t)(((int32_t)((((int32_t)x18) + ((int32_t)x3))))) > (uint64_t)(7)) {
                                                x6 = 0;
                                            } else {
                                                x6 = (int64_t)(*(int32_t*)(x4));
                                            }
                                            x3 = (int64_t)((((int32_t)x3) + 1));
                                            x4 = (int64_t)((x4 + 20));
                                        } while (((int32_t)x6) == ((int32_t)x2));
                                        if (((int32_t)x3) > 2) goto loc_1289fb0;
                                    }
                                    loc_1289f18:
                                    if ((uint64_t)(((int32_t)x16)) > (uint64_t)(4)) {
                                        if (0 != ((int32_t)x2)) goto loc_1289f40;
                                        goto loc_1289f74;
                                    }
                                    if (((int32_t)(*(int32_t*)((char*)((x5 + (x17 * x15))) + (x16 << 2)))) != ((int32_t)x2)) {
                                        loc_1289f40:
                                        x3 = 0;
                                        do {
                                            if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x12) + ((int32_t)x3)))) + 1)))) > (uint64_t)(4)) {
                                                x4 = 0;
                                            } else {
                                                x4 = (int64_t)(*(int32_t*)((char*)(x0) + (x3 << 2)));
                                            }
                                            x3 = (int64_t)((x3 + 1));
                                        } while (((int32_t)x4) == ((int32_t)x2));
                                        if (((int32_t)x3) > 2) goto loc_1289fb0;
                                    }
                                }
                                loc_1289f74:
                                bool cond_29 = ((uint64_t)(x17) < (uint64_t)(7));
                                x0 = (int64_t)((x0 + 20));
                                x1 = (int64_t)((x1 + 20));
                                x17 = (int64_t)((x17 + 1));
                                x18 = (int64_t)((((int32_t)x18) + 1));
                            } while (cond_29);
                            bool cond_30 = ((uint64_t)(x12) < (uint64_t)(4));
                            x12 = (int64_t)((x12 + 1));
                            x13 = (int64_t)((x13 + 4));
                            x14 = (int64_t)((x14 + 4));
                        } while (cond_30);
                        x0 = 0;
                        goto loc_1289fb4;
                    }
                    return 0;
                }
            }
        }
        goto loc_1289fbc;
        loc_1289fb0:
        x0 = 1;
        loc_1289fb4:
        *(int32_t*)(x8) = ((int32_t)x9);
        *(int32_t*)(x10) = ((int32_t)x11);
        goto loc_1289fbc;
        // 0x1289e20..0x1289fc0: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x1289fc0 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1289fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_128a0fc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_128a04c;
                goto loc_128a05c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_128a04c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_128a05c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_128a104;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_128a0d4;
                goto loc_128a0e4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_128a0d4:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_128a0e4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_128a0fc:
        throw_length_error_0x5ac64c(arg0);
        loc_128a104:
        throw_length_error_0x5ac64c(x21);
        // 0x1289fc0..0x128a128: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x128a128 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128a128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_128e4b8(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_128a278;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_128a1ec;
                    goto loc_128a1fc;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_128a1ec:
                memcpy@plt(x24, x23, x22);
                loc_128a1fc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int32_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_128a278:
        throw_length_error_0x5ac64c();
        // 0x128a128..0x128a290: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x128a290 (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128a290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = 0;
        x23 = (int64_t)((arg1 + 8));
        do {
            if (((int32_t)(*(int32_t*)((char*)(x23) - 0x8))) == 0) goto loc_128a2bc;
            if (((int32_t)(*(int32_t*)((char*)(x23) - 0x4))) == 0) goto loc_128a2e0;
            loc_128a37c:
            if (((int32_t)(*(int32_t*)(x23))) == 0) goto loc_128a304;
            loc_128a384:
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) == 0) goto loc_128a328;
            loc_128a38c:
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) == 0) goto loc_128a34c;
            loc_128a394:
            x22 = (int64_t)((x22 + 1));
            x23 = (int64_t)((x23 + 20));
        } while (x22 != 8);
        return x0;
        loc_128a2bc: // loop header
        auto call_1_1 = sub_128b408(arg0, ((int32_t)x22), 0, arg1, (((int32_t)x19) & 1));
        *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(call_1_1));
        x0 = (int64_t)(call_1_1);
        if (((int32_t)(*(int32_t*)((char*)(x23) - 0x4))) == 0) {
            loc_128a2e0: // loop header
            auto call_2_1 = sub_128b408(arg0, ((int32_t)x22), 1, arg1, (((int32_t)x19) & 1));
            *(int32_t*)((char*)(x23) - 0x4) = ((int32_t)(call_2_1));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(*(int32_t*)(x23))) != 0) goto loc_128a384;
            loc_128a304: // loop header
            auto call_3_1 = sub_128b408(arg0, ((int32_t)x22), 2, arg1, (((int32_t)x19) & 1));
            *(int32_t*)(x23) = ((int32_t)(call_3_1));
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) != 0) goto loc_128a38c;
            loc_128a328: // loop header
            auto call_4_1 = sub_128b408(arg0, ((int32_t)x22), 3, arg1, (((int32_t)x19) & 1));
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)(call_4_1));
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) != 0) goto loc_128a394;
            loc_128a34c: // loop header
            auto call_5_1 = sub_128b408(arg0, ((int32_t)x22), 4, arg1, (((int32_t)x19) & 1));
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(call_5_1));
            x0 = (int64_t)(call_5_1);
            goto loc_128a394;
        }
        goto loc_128a37c;
        // 0x128a290..0x128a3b8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x128a3b8 (816 bytes, 204 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128a3b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d12 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0;
        local_10 = (int64_t)(&vtable_TimeMgr);
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x22 = 0;
        x23 = 624;
        x26 = 3;
        s9 = (float)(-100.0f);
        s10 = (float)(80.0f);
        s11 = (float)(0.0f);
        d12 = (double)(-0.1);
        s13 = (float)(2.3283064e-10f);
        s14 = (float)(0.1f);
        s15 = (float)(5.0f);
        do {
            x24 = 4;
            x27 = 0;
            do {
                if (((int32_t)(*(int32_t*)((char*)(x20) + (x24 << 2)))) == 0) {
                    x0 = (int64_t)(*(int32_t*)((char*)(x19) + (x24 << 2)));
                    if (((int32_t)(x0)) != 0) {
                        x25 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        if (x25 == 0) {
                            operator_new@plt(8);
                            sub_9b9a50();
                            x25 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        }
                        sub_1287cbc(/* sret_x8= */ &local_20);
                        auto call_6_2 = sub_9bb46c(x25, ((int32_t)x22), ((int32_t)x24), &local_20, 0x2513080);
                        x25 = (int64_t)(call_6_2);
                        x28 = (int64_t)((((int32_t)x27) + 1));
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x18))));
                        *(float*)(&local_24) = ((((float)((int32_t)x28)) * s9) + s10);
                        x25->vfunc_13(&local_20);
                        local_18 = (int64_t)(((int32_t)x22));
                        auto call_8_2 = sub_14ceebc((((double)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x27))))))) * d12), 1.0);
                        auto v8_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                        auto v8_4 = *(int64_t*)((char*)(call_8_2) + (((*(int64_t*)((char*)(call_8_2) + 0x1380) + 1) - (((uint64_t)(v8_3) >> 1) * x23)) << 3));
                        auto v8_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                        auto v8_6 = *(int64_t*)((char*)(call_8_2) + (((*(int64_t*)((char*)(call_8_2) + 0x1380) + 397) - (((uint64_t)(v8_5) >> 1) * x23)) << 3));
                        auto v8_7 = ((v8_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_2) + (*(int64_t*)((char*)(call_8_2) + 0x1380) << 3)) & 0xffffffff80000000));
                        *(int64_t*)((char*)(call_8_2) + (*(int64_t*)((char*)(call_8_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_4)) & 1)))) & 0x9908b0df) ^ v8_6) ^ ((uint64_t)(v8_7) >> 1));
                        *(int64_t*)((char*)(call_8_2) + 0x1380) = ((*(int64_t*)((char*)(call_8_2) + 0x1380) + 1) - (((uint64_t)(v8_3) >> 1) * x23));
                        auto v8_8 = (((uint64_t)(*(int64_t*)((char*)(call_8_2) + (*(int64_t*)((char*)(call_8_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
                        auto v8_9 = (0x9d2c5680 & ((v8_8 ^ *(int64_t*)((char*)(call_8_2) + (*(int64_t*)((char*)(call_8_2) + 0x1380) << 3))) << 7));
                        auto v8_10 = (0xefc60000 & ((v8_9 ^ (v8_8 ^ *(int64_t*)((char*)(call_8_2) + (*(int64_t*)((char*)(call_8_2) + 0x1380) << 3)))) << 15));
                        auto v8_11 = (v8_10 ^ (v8_9 ^ (v8_8 ^ *(int64_t*)((char*)(call_8_2) + (*(int64_t*)((char*)(call_8_2) + 0x1380) << 3)))));
                        double fv8_12 = (((((double)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x27))))))) * d12) + 1.0) - ((double)((((((float)((uint64_t)((v8_11 ^ ((uint64_t)(v8_11) >> 18))))) * s13) * s14) + s11))));
                        auto call_8_13 = sub_1271b1c(x25, &local_18, 6, ((float)(fv8_12)), 0.0f);
                        *(int32_t*)((char*)(x25) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0xa0))) | 4)));
                        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x26);
                        *(uint8_t*)((char*)(arg0) + 0x1b) = 1;
                        x0 = (int64_t)(call_8_13);
                        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        if (x25 == 0) {
                            auto call_9_1 = operator_new@plt(104);
                            auto call_9_2 = memset@plt(call_9_1, 0, 104);
                            *(int64_t*)(&g_data_0x256a010) = call_9_1;
                            *(int64_t*)(call_9_1) = local_10;
                            x0 = (int64_t)(call_9_2);
                            x25 = (int64_t)(call_9_1);
                        }
                        *(int32_t*)((char*)(arg0) + 0x54) = 0;
                        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(x25) + 0x24) + s15);
                        x27 = (int64_t)(((int32_t)x28));
                    }
                }
                x24 = (int64_t)((x24 - 1));
            } while (x24 != -1);
            bool cond_12 = ((uint64_t)(x22) < (uint64_t)(7));
            x19 = (int64_t)((x19 + 20));
            x20 = (int64_t)((x20 + 20));
            x22 = (int64_t)((x22 + 1));
        } while (cond_12);
        return x0;
        // 0x128a3b8..0x128a6e8: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x128a6e8 (1060 bytes, 265 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128a6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_24 = 0, local_30 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        x23 = (int64_t)(arg0);
        if (x21 != x19) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x19 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0xa0) = x19;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (x21 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0xb8) = x22;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x21 != x19) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x19 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0xd0) = x19;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x21 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x22;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x21 != x19) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x19 != x21);
        }
        local_24 = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = x19;
        x21 = 0;
        x26 = (int64_t)((arg1 + 20));
        x27 = (int64_t)((arg1 + 4));
        x28 = 20;
        do {
            x22 = 0;
            x24 = (int64_t)((x21 - 1));
            x25 = 1;
            do {
                x8 = (int64_t)(*(int32_t*)(((arg1 + (x22 * x28)) + (x21 << 2))));
                x19 = (int64_t)(((arg1 + (x22 * x28)) + (x21 << 2)));
                if ((uint64_t)(((int32_t)((((int32_t)(x8)) + 1)))) >= (uint64_t)(2)) goto loc_128a800;
                loc_128a990:
                x22 = (int64_t)((x22 + 1));
                x25 = (int64_t)((((int32_t)x25) + 1));
                x26 = (int64_t)((x26 + 20));
                x27 = (int64_t)((x27 + 20));
            } while (x22 != 8);
            x21 = (int64_t)((x21 + 1));
            x26 = (int64_t)((x26 + 4));
            x27 = (int64_t)((x27 + 4));
        } while (x21 != 5);
        sub_128c23c(x19);
        sub_128c518(x19);
        sub_14d90e4(&local_30, 0);
        sub_14d91c8((x19 + 136), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d90e4(&local_30, 0);
        sub_14d91c8((x19 + 144), &local_30);
        auto call_38_8 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_38_8);
        if (((local_24) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_40_1 = operator_new@plt(72);
                memset@plt(call_40_1, 0, 72);
                *(int64_t*)(call_40_1) = &vtable_AudioMgr;
                *(int64_t*)((call_40_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_40_1;
                *(int64_t*)((char*)(call_40_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_40_1) + 0x10) = (call_40_1 + 0x18);
                auto call_40_3 = operator_new@plt(16);
                *(int32_t*)(call_40_3) = 0;
                *(int64_t*)((char*)(call_40_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_40_1 + 56)), call_40_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_40_1 + 48)), call_40_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_40_1) + 0x28) = call_40_3;
                *(int64_t*)((char*)(call_40_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_41_1 = sub_a38d18(x8, "Play_UI_MiniGame_Beghouled_Match", 0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        loc_128a800: // loop header
        x9 = (int64_t)((x22 - 1));
        if ((uint64_t)(((int32_t)(x9))) > (uint64_t)(7)) {
            if (0 != ((int32_t)x8)) goto loc_128a82c;
            goto loc_128a8cc;
        }
        if (((int32_t)(*(int32_t*)((char*)((arg1 + (x9 * x28))) + (x21 << 2)))) != ((int32_t)x8)) {
            loc_128a82c:
            x9 = (int64_t)(x26);
            x23 = 0;
            do {
                if ((uint64_t)(((int32_t)((((int32_t)x25) + ((int32_t)x23))))) > (uint64_t)(7)) {
                    x10 = 0;
                } else {
                    x10 = (int64_t)(*(int32_t*)(x9));
                }
                x9 = (int64_t)((x9 + 20));
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)x10) == ((int32_t)x8));
            if (((int32_t)x23) >= 3) {
                local_30 = 0;
                local_24 = 1;
                sub_128b8e0(x24, ((int32_t)x22), ((int32_t)x21), arg1, ((int32_t)x23), 1, &local_30);
                sub_128bf44(x24, ((int32_t)x22), ((int32_t)x21), ((int32_t)x23), 1, local_30);
                x28 = 20;
            }
            x8 = (int64_t)(*(int32_t*)(x19));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) + 1)))) < (uint64_t)(2)) goto loc_128a990;
        }
        loc_128a8cc:
        if ((uint64_t)(((int32_t)x24)) > (uint64_t)(4)) {
            if (0 != ((int32_t)x8)) goto loc_128a8f4;
            goto loc_128a990;
        }
        if (((int32_t)(*(int32_t*)((char*)((arg1 + (x22 * x28))) + (x24 << 2)))) != ((int32_t)x8)) {
            loc_128a8f4:
            x23 = 0;
            loc_128a8f8: // loop header
            if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + 1)))) > (uint64_t)(4)) {
                x9 = 0;
            } else {
                x9 = (int64_t)(*(int32_t*)((char*)(x27) + (x23 << 2)));
            }
            x23 = (int64_t)((x23 + 1));
            if (((int32_t)x9) == ((int32_t)x8)) goto loc_128a8f8;
            if (((int32_t)x23) >= 3) {
                local_30 = 0;
                sub_128b8e0(x19, ((int32_t)x22), ((int32_t)x21), arg1, ((int32_t)x23), 0, &local_30);
                sub_128bf44(x19, ((int32_t)x22), ((int32_t)x21), ((int32_t)x23), 0, local_30);
                local_24 = 1;
            }
        }
        goto loc_128a990;
        // 0x128a6e8..0x128ab0c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0x128ab0c (352 bytes, 88 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ab0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = 0;
        x22 = (int64_t)((arg1 + 96));
        do {
            if (((int32_t)(*(int32_t*)((char*)(x22) - 0x50))) == 0) goto loc_128ab30;
            if (((int32_t)(*(int32_t*)((char*)(x22) - 0x3c))) == 0) goto loc_128ab4c;
            loc_128ac1c:
            if (((int32_t)(*(int32_t*)((char*)(x22) - 0x28))) == 0) goto loc_128ab68;
            loc_128ac24:
            if (((int32_t)(*(int32_t*)((char*)(x22) - 0x14))) == 0) goto loc_128ab84;
            loc_128ac2c:
            if (((int32_t)(*(int32_t*)(x22))) == 0) goto loc_128aba0;
            loc_128ac34:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x14))) == 0) goto loc_128abbc;
            loc_128ac3c:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) == 0) goto loc_128abd8;
            loc_128ac44:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) == 0) goto loc_128abf4;
            loc_128ac4c:
            x21 = (int64_t)((x21 - 1));
            x22 = (int64_t)((x22 - 4));
        } while (x21 != -5);
        return x0;
        loc_128ab30: // loop header
        auto call_1_1 = sub_128c8f0(arg0, 0, (((int32_t)x21) + 4), arg1);
        x0 = (int64_t)(call_1_1);
        if (((int32_t)(*(int32_t*)((char*)(x22) - 0x3c))) == 0) {
            loc_128ab4c: // loop header
            auto call_2_1 = sub_128c8f0(arg0, 1, (((int32_t)x21) + 4), arg1);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) - 0x28))) != 0) goto loc_128ac24;
            loc_128ab68: // loop header
            auto call_3_1 = sub_128c8f0(arg0, 2, (((int32_t)x21) + 4), arg1);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) - 0x14))) != 0) goto loc_128ac2c;
            loc_128ab84: // loop header
            auto call_4_1 = sub_128c8f0(arg0, 3, (((int32_t)x21) + 4), arg1);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(*(int32_t*)(x22))) != 0) goto loc_128ac34;
            loc_128aba0: // loop header
            auto call_5_1 = sub_128c8f0(arg0, 4, (((int32_t)x21) + 4), arg1);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x14))) != 0) goto loc_128ac3c;
            loc_128abbc: // loop header
            auto call_6_1 = sub_128c8f0(arg0, 5, (((int32_t)x21) + 4), arg1);
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) != 0) goto loc_128ac44;
            loc_128abd8: // loop header
            auto call_7_1 = sub_128c8f0(arg0, 6, (((int32_t)x21) + 4), arg1);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x3c))) != 0) goto loc_128ac4c;
            loc_128abf4: // loop header
            auto call_8_1 = sub_128c8f0(arg0, 7, (((int32_t)x21) + 4), arg1);
            x0 = (int64_t)(call_8_1);
            goto loc_128ac4c;
        }
        goto loc_128ac1c;
        // 0x128ab0c..0x128ac6c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x128ac6c (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ac6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0;
        int64_t local_8 = 0, local_a8 = 0;
        sub_1289b90(arg0, &local_a8);
        x8 = (int64_t)(((char*)(&local_a8) + 20));
        x9 = (int64_t)((&local_a8 | 4));
        x10 = 0;
        x11 = 20;
        x20 = (int64_t)(&local_a8);
        do {
            x12 = (int64_t)((x10 - 1));
            x13 = 0;
            x14 = 1;
            x15 = (int64_t)(x9);
            x16 = (int64_t)(x8);
            do {
                x17 = (int64_t)(*(int32_t*)((char*)((x20 + (x13 * x11))) + (x10 << 2)));
                if ((uint64_t)(((int32_t)((((int32_t)(x17)) + 1)))) >= (uint64_t)(2)) {
                    x18 = (int64_t)((x13 - 1));
                    if ((uint64_t)(((int32_t)(x18))) > (uint64_t)(7)) {
                        if (0 != ((int32_t)x17)) goto loc_128ad00;
                        goto loc_128ad38;
                    }
                    if (((int32_t)(*(int32_t*)((char*)((x20 + (x18 * x11))) + (x10 << 2)))) != ((int32_t)x17)) {
                        loc_128ad00:
                        x0 = (int64_t)(x16);
                        x18 = 0;
                        do {
                            if ((uint64_t)(((int32_t)((((int32_t)x14) + ((int32_t)x18))))) > (uint64_t)(7)) {
                                x1 = 0;
                            } else {
                                x1 = (int64_t)(*(int32_t*)(x0));
                            }
                            x0 = (int64_t)((x0 + 20));
                            x18 = (int64_t)((((int32_t)x18) + 1));
                        } while (((int32_t)x1) == ((int32_t)x17));
                        if (((int32_t)x18) > 2) goto loc_128adc8;
                    }
                    loc_128ad38:
                    if ((uint64_t)(((int32_t)x12)) > (uint64_t)(4)) {
                        if (0 != ((int32_t)x17)) goto loc_128ad60;
                        goto loc_128ad94;
                    }
                    if (((int32_t)(*(int32_t*)((char*)((x20 + (x13 * x11))) + (x12 << 2)))) != ((int32_t)x17)) {
                        loc_128ad60:
                        x18 = 0;
                        do {
                            if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x18)))) + 1)))) > (uint64_t)(4)) {
                                x0 = 0;
                            } else {
                                x0 = (int64_t)(*(int32_t*)((char*)(x15) + (x18 << 2)));
                            }
                            x18 = (int64_t)((x18 + 1));
                        } while (((int32_t)x0) == ((int32_t)x17));
                        if (((int32_t)x18) > 2) goto loc_128adc8;
                    }
                }
                loc_128ad94:
                bool cond_23 = ((uint64_t)(x13) < (uint64_t)(7));
                x13 = (int64_t)((x13 + 1));
                x14 = (int64_t)((((int32_t)x14) + 1));
                x15 = (int64_t)((x15 + 20));
                x16 = (int64_t)((x16 + 20));
            } while (cond_23);
            bool cond_24 = ((uint64_t)(x10) < (uint64_t)(4));
            x8 = (int64_t)((x8 + 4));
            x9 = (int64_t)((x9 + 4));
            x10 = (int64_t)((x10 + 1));
        } while (cond_24);
        x20 = 0;
        loc_128adcc:
        sub_1289b90(arg0, &local_8);
        sub_128a290(arg0, &local_8, ((int32_t)x20));
        auto call_27_3 = sub_128b170(arg0, &local_8);
        if (((call_27_3) & 1) == 0) {
            sub_1289b90(arg0, &local_8);
            sub_128a290(arg0, &local_8, ((int32_t)x20));
            sub_128b170(arg0, &local_8);
        }
        auto call_29_1 = sub_128a3b8(arg0, &local_a8, &local_8);
        x0 = (int64_t)(call_29_1);
        return x0;
        loc_128adc8:
        x20 = 1;
        goto loc_128adcc;
        // 0x128ac6c..0x128ae58: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x128ae58 (792 bytes, 198 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ae58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 0) {
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 20);
            sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, 9, 2);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        sub_1289b90(arg0, &local_8);
        x22 = -1;
        loc_128aee4: // loop header
        x20 = (int64_t)((((int32_t)x22) + 1));
        if (((int32_t)x22) != 6) {
            auto call_5_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 0, (((int32_t)x22) + 2), 0);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) != 0) goto loc_128b12c;
        }
        auto call_6_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 0, ((int32_t)x20), 1);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) == 0) {
            x22 = (int64_t)((((int32_t)x22) + 1));
            if ((uint64_t)(((int32_t)(x22))) < (uint64_t)(7)) goto loc_128aee4;
            x22 = -1;
            loc_128af40: // loop header
            x20 = (int64_t)((((int32_t)x22) + 1));
            if (((int32_t)x22) != 6) {
                auto call_10_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 1, (((int32_t)x22) + 2), 1);
                x0 = (int64_t)(call_10_1);
                if (((x0) & 1) != 0) goto loc_128b12c;
            }
            auto call_11_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 1, ((int32_t)x20), 2);
            x0 = (int64_t)(call_11_1);
            if (((x0) & 1) == 0) {
                x22 = (int64_t)((((int32_t)x22) + 1));
                if ((uint64_t)(((int32_t)(x22))) < (uint64_t)(7)) goto loc_128af40;
                x22 = -1;
                loc_128af9c: // loop header
                x20 = (int64_t)((((int32_t)x22) + 1));
                if (((int32_t)x22) != 6) {
                    auto call_15_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 2, (((int32_t)x22) + 2), 2);
                    x0 = (int64_t)(call_15_1);
                    if (((x0) & 1) != 0) goto loc_128b12c;
                }
                auto call_16_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 2, ((int32_t)x20), 3);
                x0 = (int64_t)(call_16_1);
                if (((x0) & 1) == 0) {
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    if ((uint64_t)(((int32_t)(x22))) < (uint64_t)(7)) goto loc_128af9c;
                    x22 = -1;
                    loc_128aff8: // loop header
                    x20 = (int64_t)((((int32_t)x22) + 1));
                    if (((int32_t)x22) != 6) {
                        auto call_20_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 3, (((int32_t)x22) + 2), 3);
                        x0 = (int64_t)(call_20_1);
                        if (((x0) & 1) != 0) goto loc_128b12c;
                    }
                    auto call_21_1 = sub_128cbf8(arg0, &local_8, ((int32_t)x20), 3, ((int32_t)x20), 4);
                    x0 = (int64_t)(call_21_1);
                    if (((x0) & 1) == 0) {
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        if ((uint64_t)(((int32_t)(x22))) < (uint64_t)(7)) goto loc_128aff8;
                        auto call_23_1 = sub_128cbf8(arg0, &local_8, 0, 4, 1, 4);
                        x0 = (int64_t)(call_23_1);
                        if (((x0) & 1) == 0) {
                            auto call_24_1 = sub_128cbf8(arg0, &local_8, 1, 4, 2, 4);
                            x0 = (int64_t)(call_24_1);
                            if (((x0) & 1) == 0) {
                                auto call_25_1 = sub_128cbf8(arg0, &local_8, 2, 4, 3, 4);
                                x0 = (int64_t)(call_25_1);
                                if (((x0) & 1) == 0) {
                                    auto call_26_1 = sub_128cbf8(arg0, &local_8, 3, 4, 4, 4);
                                    x0 = (int64_t)(call_26_1);
                                    if (((x0) & 1) == 0) {
                                        auto call_27_1 = sub_128cbf8(arg0, &local_8, 4, 4, 5, 4);
                                        x0 = (int64_t)(call_27_1);
                                        if (((x0) & 1) == 0) {
                                            auto call_28_1 = sub_128cbf8(arg0, &local_8, 5, 4, 6, 4);
                                            x0 = (int64_t)(call_28_1);
                                            if (((x0) & 1) == 0) {
                                                auto call_29_1 = sub_128cbf8(arg0, &local_8, 6, 4, 7, 4);
                                                x0 = (int64_t)(call_29_1);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_128b12c:
        return x0;
        // 0x128ae58..0x128b170: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x128b170 (664 bytes, 166 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128b170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        x22 = 0;
        loc_128b190: // loop header
        auto call_1_1 = sub_1289e20(arg0, 0, ((int32_t)x22), 1, ((int32_t)x22), arg1);
        x21 = 1;
        if (((call_1_1) & 1) == 0) {
            auto call_2_1 = sub_1289e20(arg0, 0, ((int32_t)x22), 0, ((int32_t)((((int32_t)x22) + 1))), arg1);
            x21 = (int64_t)((((int32_t)x22) + 1));
            if (((call_2_1) & 1) == 0) {
                auto call_3_1 = sub_1289e20(arg0, 1, ((int32_t)((((int32_t)x21) - 1))), 2, ((int32_t)((((int32_t)x21) - 1))), arg1);
                int64_t prev_x21_3 = x21;
                x21 = 1;
                x22 = (int64_t)((((int32_t)prev_x21_3) - 1));
                if (((call_3_1) & 1) != 0) {
                    loc_128b3f0:
                    return ((int32_t)x21);
                }
                auto call_4_1 = sub_1289e20(arg0, 1, ((int32_t)x22), 1, ((int32_t)((((int32_t)x22) + 1))), arg1);
                x21 = 1;
                x23 = (int64_t)((((int32_t)x22) + 1));
                if (((call_4_1) & 1) != 0) goto loc_128b3f0;
                auto call_5_1 = sub_1289e20(arg0, 2, ((int32_t)((((int32_t)x23) - 1))), 3, ((int32_t)((((int32_t)x23) - 1))), arg1);
                x21 = (int64_t)((((int32_t)x23) - 1));
                if (((call_5_1) & 1) == 0) {
                    auto call_6_1 = sub_1289e20(arg0, 2, ((int32_t)x21), 2, ((int32_t)((((int32_t)x21) + 1))), arg1);
                    x22 = (int64_t)((((int32_t)x21) + 1));
                    if (((call_6_1) & 1) == 0) {
                        auto call_7_1 = sub_1289e20(arg0, 3, ((int32_t)((((int32_t)x22) - 1))), 4, ((int32_t)((((int32_t)x22) - 1))), arg1);
                        x21 = (int64_t)((((int32_t)x22) - 1));
                        if (((call_7_1) & 1) == 0) {
                            auto call_8_1 = sub_1289e20(arg0, 3, ((int32_t)x21), 3, ((int32_t)((((int32_t)x21) + 1))), arg1);
                            x22 = (int64_t)((((int32_t)x21) + 1));
                            if (((call_8_1) & 1) == 0) {
                                auto call_9_1 = sub_1289e20(arg0, 4, ((int32_t)((((int32_t)x22) - 1))), 5, ((int32_t)((((int32_t)x22) - 1))), arg1);
                                x21 = (int64_t)((((int32_t)x22) - 1));
                                if (((call_9_1) & 1) == 0) {
                                    auto call_10_1 = sub_1289e20(arg0, 4, ((int32_t)x21), 4, ((int32_t)((((int32_t)x21) + 1))), arg1);
                                    x22 = (int64_t)((((int32_t)x21) + 1));
                                    if (((call_10_1) & 1) == 0) {
                                        auto call_11_1 = sub_1289e20(arg0, 5, ((int32_t)((((int32_t)x22) - 1))), 6, ((int32_t)((((int32_t)x22) - 1))), arg1);
                                        x21 = (int64_t)((((int32_t)x22) - 1));
                                        if (((call_11_1) & 1) == 0) {
                                            auto call_12_1 = sub_1289e20(arg0, 5, ((int32_t)x21), 5, ((int32_t)((((int32_t)x21) + 1))), arg1);
                                            x22 = (int64_t)((((int32_t)x21) + 1));
                                            if (((call_12_1) & 1) == 0) {
                                                auto call_13_1 = sub_1289e20(arg0, 6, ((int32_t)((((int32_t)x22) - 1))), 7, ((int32_t)((((int32_t)x22) - 1))), arg1);
                                                x21 = (int64_t)((((int32_t)x22) - 1));
                                                if (((call_13_1) & 1) != 0) goto loc_128b3ec;
                                                auto call_14_1 = sub_1289e20(arg0, 6, ((int32_t)x21), 6, ((int32_t)((((int32_t)x21) + 1))), arg1);
                                                x22 = (int64_t)((((int32_t)x21) + 1));
                                                if (((call_14_1) & 1) != 0) goto loc_128b3ec;
                                                auto call_15_1 = sub_1289e20(arg0, 7, ((int32_t)((((int32_t)x22) - 1))), 8, ((int32_t)((((int32_t)x22) - 1))), arg1);
                                                x21 = (int64_t)((((int32_t)x22) - 1));
                                                if (((call_15_1) & 1) != 0) goto loc_128b3ec;
                                                auto call_16_1 = sub_1289e20(arg0, 7, ((int32_t)x21), 7, ((int32_t)((((int32_t)x21) + 1))), arg1);
                                                x22 = (int64_t)((((int32_t)x21) + 1));
                                                if (((call_16_1) & 1) != 0) goto loc_128b3ec;
                                                if ((uint64_t)(((int32_t)((((int32_t)x22) - 1)))) < (uint64_t)(4)) goto loc_128b190;
                                                x21 = 0;
                                                goto loc_128b3f0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            loc_128b3ec:
            x21 = 1;
        }
        goto loc_128b3f0;
        // 0x128b170..0x128b408: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x128b408 (524 bytes, 131 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128b408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_m18 = 0;
        auto v0_1 = (((((int64_t)((*(int64_t*)((char*)(arg0) + 0x70) - *(int64_t*)((char*)(arg0) + 0x68))) >> 2) - 1) << 2) + 15);
        auto v0_2 = ((arg3 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(arg2)))) << 2));
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x70) - *(int64_t*)((char*)(arg0) + 0x68))) >> 2));
        x10 = (int64_t)(v0_2);
        x11 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x70) - *(int64_t*)((char*)(arg0) + 0x68))) >> 2) - 1));
        x20 = (int64_t)((sp - (v0_1 & 0xfffffffffffffff0)));
        if ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x70) - x8)) >> 2) - 1) != 0) {
            x11 = 0;
            x12 = (int64_t)((x3 + 20));
            x13 = (int64_t)((x3 + 4));
            x14 = 1;
            x15 = 20;
            do {
                *(int32_t*)(x10) = ((int32_t)(*(int32_t*)((char*)(x8) + (x14 << 2))));
                x16 = (int64_t)(*(int32_t*)((char*)(x8) + (x14 << 2)));
                if ((((int32_t)x4) & 1) != 0) {
                    loc_128b484: // loop header
                    *(int32_t*)((char*)(x20) + (((int64_t)(int32_t)(((int32_t)x11))) << 2)) = ((int32_t)x16);
                    x11 = (int64_t)((((int32_t)x11) + 1));
                } else {
                    x0 = (int64_t)(x12);
                    x17 = 0;
                    x18 = (int64_t)(x13);
                    do {
                        x1 = (int64_t)((x17 - 1));
                        x2 = 0;
                        x5 = 1;
                        x6 = (int64_t)(x18);
                        x7 = (int64_t)(x0);
                        do {
                            x21 = (int64_t)(*(int32_t*)((char*)((x3 + (x2 * x15))) + (x17 << 2)));
                            if ((uint64_t)(((int32_t)((((int32_t)(x21)) + 1)))) >= (uint64_t)(2)) {
                                x22 = (int64_t)((x2 - 1));
                                if ((uint64_t)(((int32_t)(x22))) > (uint64_t)(7)) {
                                    if (0 != ((int32_t)x21)) goto loc_128b4f0;
                                    goto loc_128b528;
                                }
                                if (((int32_t)(*(int32_t*)((char*)((x3 + (x22 * x15))) + (x17 << 2)))) != ((int32_t)x21)) {
                                    loc_128b4f0:
                                    x22 = 0;
                                    x23 = (int64_t)(x7);
                                    do {
                                        if ((uint64_t)(((int32_t)((((int32_t)x5) + ((int32_t)x22))))) > (uint64_t)(7)) {
                                            x24 = 0;
                                        } else {
                                            x24 = (int64_t)(*(int32_t*)(x23));
                                        }
                                        x22 = (int64_t)((((int32_t)x22) + 1));
                                        x23 = (int64_t)((x23 + 20));
                                    } while (((int32_t)x24) == ((int32_t)x21));
                                    if (((int32_t)x22) > 2) goto loc_128b5b4;
                                }
                                loc_128b528:
                                if ((uint64_t)(((int32_t)x1)) > (uint64_t)(4)) {
                                    if (0 != ((int32_t)x21)) goto loc_128b550;
                                    goto loc_128b584;
                                }
                                if (((int32_t)(*(int32_t*)((char*)((x3 + (x2 * x15))) + (x1 << 2)))) != ((int32_t)x21)) {
                                    loc_128b550:
                                    x22 = 0;
                                    do {
                                        if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x17) + ((int32_t)x22)))) + 1)))) > (uint64_t)(4)) {
                                            x23 = 0;
                                        } else {
                                            x23 = (int64_t)(*(int32_t*)((char*)(x6) + (x22 << 2)));
                                        }
                                        x22 = (int64_t)((x22 + 1));
                                    } while (((int32_t)x23) == ((int32_t)x21));
                                    if (((int32_t)x22) > 2) goto loc_128b5b4;
                                }
                            }
                            loc_128b584:
                            bool cond_27 = ((uint64_t)(x2) < (uint64_t)(7));
                            x2 = (int64_t)((x2 + 1));
                            x5 = (int64_t)((((int32_t)x5) + 1));
                            x6 = (int64_t)((x6 + 20));
                            x7 = (int64_t)((x7 + 20));
                        } while (cond_27);
                        bool cond_28 = ((uint64_t)(x17) < (uint64_t)(4));
                        x0 = (int64_t)((x0 + 4));
                        x17 = (int64_t)((x17 + 1));
                        x18 = (int64_t)((x18 + 4));
                    } while (cond_28);
                    goto loc_128b484;
                }
                loc_128b5b4:
                x14 = (int64_t)((x14 + 1));
            } while (x14 != x9);
        }
        *(int32_t*)(x10) = 0;
        local_m18 = 0;
        auto call_31_1 = sub_14ceebc();
        auto call_31_2 = sub_5ccfd0(&local_m18, call_31_1, &local_m18);
        x0 = (int64_t)(*(int32_t*)((char*)(x20) + (call_31_2 << 2)));
        return x0;
        // 0x128b408..0x128b614: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x128b8e0 (1636 bytes, 409 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128b8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_84 = (int64_t)(((int32_t)(arg4)));
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        local_10 = (int64_t)(arg6);
        *(uint8_t*)(arg6) = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg5)));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(7)) {
            if ((uint64_t)(((int32_t)x2)) < (uint64_t)(5)) {
                auto v2_1 = *(int32_t*)((char*)((x3 + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(20)))) + (((int64_t)(int32_t)(((int32_t)x2))) << 2));
                local_80 = (int64_t)(((int32_t)(v2_1)));
                x19 = (int64_t)(((int32_t)(x1)));
                x26 = (int64_t)(((int32_t)(x2)));
                goto loc_128b964;
            }
        }
        local_80 = 0;
        x19 = (int64_t)(((int32_t)(x1)));
        x26 = (int64_t)(((int32_t)(x2)));
        loc_128b964:
        local_48 = (int64_t)((arg0 + 224));
        local_40 = (int64_t)((arg0 + 248));
        local_58 = (int64_t)((arg0 + 136));
        local_30 = (int64_t)((arg0 + 152));
        local_38 = (int64_t)((arg0 + 144));
        local_2c = (int64_t)(((int32_t)((((int32_t)x1) - ((int32_t)x19)))));
        local_20 = (int64_t)((((int32_t)x2) - ((int32_t)x26)));
        local_60 = (int64_t)((x19 + (((int32_t)x21) & 1)));
        local_68 = (int64_t)((((int32_t)x21) & 1));
        auto v4_1 = ((((~((int32_t)x21)) & 1) << 2) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) & 1)))) * (uint64_t)(uint32_t)(20)));
        local_70 = (int64_t)(v4_1);
        local_78 = (int64_t)((x26 + ((~((int32_t)x21)) & 1)));
        local_54 = 0;
        x22 = (int64_t)(((x3 + ((x19 + (((int32_t)x21) & 1)) * 20)) + ((x26 + ((~((int32_t)x21)) & 1)) << 2)));
        x23 = 0;
        x24 = 0;
        x27 = (int64_t)(((~((int32_t)x21)) & 1));
        loc_128b9fc:
        local_b8 = (int64_t)(((int32_t)((((int32_t)x19) + ((int32_t)x24)))));
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0xd20));
        x25 = (int64_t)(x8);
        if (x0 == 0) {
            auto call_7_1 = operator_new@plt(8);
            sub_9b9a50(call_7_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
        }
        auto call_8_1 = sub_9ba0b4(x0, &local_b8, 1);
        local_b0 = (int64_t)(call_8_1);
        x28 = (int64_t)(call_8_1);
        if ((((int32_t)x21) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_a0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (x28 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_a8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a8, &local_a0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0xf0))) goto loc_128bae0;
            sub_14d90ec(x0, &local_a8);
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 8);
            goto loc_128bafc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (x28 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, &local_a0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x108))) {
            sub_14d90ec(x0, &local_a8);
            *(int64_t*)((char*)(arg0) + 0x100) = (*(int64_t*)((char*)(arg0) + 0x100) + 8);
        } else {
            sub_63d010(local_40, &local_a8);
        }
        loc_128bafc:
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (((int32_t)(local_84)) >= 4) {
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, (local_b0 + 8));
            auto call_16_3 = sub_5ab660(&local_98, local_58);
            if (((call_16_3) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_90);
                RtWeakPtr_CopyAssign_0x14d920c(&local_90, (local_b0 + 8));
                auto call_17_3 = sub_5ab660(&local_90, local_38);
                if (((call_17_3) & 1) == 0) goto loc_128bca4;
                RtWeakPtr_Reset_0x14d9154(&local_90);
            }
            RtWeakPtr_Reset_0x14d9154(&local_98);
            loc_128bb78: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_a0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (local_b0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_a8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a8, &local_a0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xa8))) {
                sub_14d90ec(x0, &local_a8);
                *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) + 8);
            } else {
                sub_63d010(local_30, &local_a8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_a8);
            loc_128bbe0: // loop header
            RtWeakPtr_Reset_0x14d9154();
        }
        loc_128bbe4: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, (local_b0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_88);
        auto call_25_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_a8);
        auto call_25_5 = sub_128c7b4(call_25_4, &local_88);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        if ((((int32_t)(((int32_t)(call_25_5)))) & 1) != 0) {
            x8 = (int64_t)(local_c8);
            if (x8 == local_d0) goto loc_128bc60;
            *(int64_t*)(x8) = local_b0;
            local_c8 = (int64_t)((local_c8 + 8));
            goto loc_128bc6c;
        }
        local_54 = 1;
        loc_128bc6c:
        x8 = 0;
        if ((uint64_t)(((int32_t)((((int32_t)(local_78)) + ((int32_t)x23))))) <= (uint64_t)(4)) {
            if ((uint64_t)(((int32_t)((((int32_t)(local_60)) + ((int32_t)x24))))) <= (uint64_t)(7)) {
                x8 = (int64_t)(*(int32_t*)(x22));
            }
        }
        if (((int32_t)x8) == ((int32_t)(local_80))) goto loc_128b9e4;
        if (((local_54) & 1) == 0) {
            x19 = (int64_t)(local_c0);
            x24 = (int64_t)(local_c8);
            if (x19 != x24) {
                x21 = (int64_t)((arg0 + 200));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_a8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_a8, (*(int64_t*)(x19) + 8));
                    x22 = (int64_t)((*(int64_t*)(x19) + 8));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                    loc_128bd34:
                    if (x25 != x23) {
                        auto call_45_1 = sub_5ab660(x23, &local_a8);
                        if (((call_45_1) & 1) == 0) goto loc_128bd30;
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_a8);
                    if (*(int64_t*)((char*)(arg0) + 0xd0) == x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x22);
                        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, &local_a0);
                        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xd8))) {
                            sub_14d90ec(x0, &local_a8);
                            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
                        } else {
                            sub_63d010(x21, &local_a8);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_a8);
                        RtWeakPtr_Reset_0x14d9154(&local_a0);
                    }
                    x19 = (int64_t)((x19 + 8));
                } while (x19 != x24);
            }
            *(uint8_t*)(local_10) = 1;
        }
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            local_c8 = (int64_t)(x0);
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        loc_128b9e4: // loop header
        x8 = (int64_t)(x25);
        x22 = (int64_t)((x22 + local_70));
        x23 = (int64_t)((x23 + x27));
        x24 = (int64_t)((((int32_t)x24) + ((int32_t)(local_68))));
        goto loc_128b9fc;
        loc_128bae0:
        sub_63d010(local_48, &local_a8);
        goto loc_128bafc;
        loc_128bc60:
        sub_128e6e0(&local_c0, &local_b0);
        goto loc_128bc6c;
        loc_128bca4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1b))) != 0) {
            auto v36_1 = (((((int32_t)x21) & 1) != 0) ? ((int32_t)((((int32_t)(local_2c)) == ((int32_t)x24)))) : ((int32_t)((((int32_t)(local_20)) == ((int32_t)x23)))));
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            if (((v36_1) & 1) != 0) goto loc_128bb78;
            goto loc_128bbe4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        goto loc_128bbe0;
        loc_128bd30: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_128bd34;
        // 0x128b8e0..0x128bf44: 409 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 97 basic blocks (26 unwind)
    }

    // helper @ 0x128bf44 (760 bytes, 190 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128bf44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_8 = 0, local_c = 0;
        local_34 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(arg1)) << 6))) + 232))));
        local_30 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(arg2)) * 76))) + 222))));
        s1 = (float)(simd_scvtf(*(float*)(((((arg4) & 1) != 0) ? &local_34 : &local_30)))); // 0x128bfc8
        auto v0_1 = ((int32_t)((((((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(arg3)))) - 3)))))) * 40.0f) + 80.0f) + s1)));
        *(int32_t*)(((((arg4) & 1) != 0) ? &local_34 : &local_30)) = ((int32_t)(v0_1));
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) + 1)));
        sub_1289510(arg0, (((((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(arg3)))) - 3)))))) * 40.0f) + 80.0f) + s1), s1, *(float*)(((((arg4) & 1) != 0) ? &local_34 : &local_30)), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(arg3)))) - 3)))))));
        auto call_0_3 = sub_5f5ebc(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg5)));
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x7c));
        if (((int32_t)(x8)) < ((int32_t)(x22))) {
            auto v1_1 = (((((int32_t)x21) & 1) != 0) ? 5 : ((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c)))))) - 2))));
            auto v1_2 = ((((int32_t)(((((int32_t)x20) > 4) ? ((int32_t)((((int32_t)(v1_1)) + 2))) : ((int32_t)(v1_1))))) < 5) ? ((int32_t)(((((int32_t)x20) > 4) ? ((int32_t)((((int32_t)(v1_1)) + 2))) : ((int32_t)(v1_1))))) : 5);
            auto v1_3 = ((((int32_t)(((((int32_t)x20) > 4) ? ((int32_t)((((int32_t)(v1_1)) + 2))) : ((int32_t)(v1_1))))) > 1) ? ((int32_t)(v1_2)) : (0 + 1));
            x20 = (int64_t)(v1_3);
            if (((int32_t)(x20)) < 1) goto loc_128c0d0;
            s8 = (float)(simd_scvtf(*(float*)(&local_34))); // 0x128c064
            s9 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x128c068
            x21 = 0;
            x22 = 0x2593760;
            x24 = 6;
            x25 = 110;
            x26 = (int64_t)((&local_18 | 1));
            x27 = 30067;
            do {
                local_18 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x24));
                *(uint8_t*)((char*)(x26) + 0x2) = ((int32_t)x25);
                *(uint16_t*)(x26) = ((int32_t)x27);
                *(float*)(&local_8) = s8;
                *(float*)(&local_c) = s9;
                sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), &local_18, &local_8);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)x20));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            goto loc_128c0d4;
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x22);
        loc_128c0d4:
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x12df39c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_9_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_9_1) + 0x8));
        if (x21 != x24) {
            do {
                x21->vfunc_5(((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x24 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) + 1)));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) + 1));
        if (x0 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        }
        auto call_16_1 = sub_a38df8(x0, "Minigame_Beghouled_Cascade", ((double)((int32_t)x8)));
        x0 = (int64_t)(call_16_1);
        return x0;
        loc_128c0d0:
        x22 = (int64_t)(((int32_t)x8));
        goto loc_128c0d4;
        // 0x128bf44..0x128c23c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x128c23c (732 bytes, 183 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128c23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe0) != *(int64_t*)((char*)(x0) + 0xe8)) {
            x21 = (int64_t)((arg0 + 152));
            x22 = (int64_t)((arg0 + 176));
            loc_128c280: // loop header
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x24 != x23) {
                loc_128c2a0: // loop header
                auto call_3_1 = sub_5ab660(x23, sp);
                if (((call_3_1) & 1) == 0) {
                    x23 = (int64_t)((x23 + 8));
                    if (x24 != x23) goto loc_128c2a0;
                }
            }
            if (x24 != x23) {
                loc_128c2c4: // loop header
                auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 8));
                if (x20 != x27) goto loc_128c280;
                goto loc_128c3e8;
            }
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x24 != x23) {
                loc_128c2e8: // loop header
                auto call_9_1 = sub_5ab660(x23, sp);
                if (((call_9_1) & 1) == 0) {
                    x23 = (int64_t)((x23 + 8));
                    if (x24 != x23) goto loc_128c2e8;
                }
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            }
            if (x24 != x23) {
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                if (x24 == *(int64_t*)((char*)(arg0) + 0xa8)) goto loc_128c370;
                RtWeakPtr_InitNull_0x14d90dc(x24);
                RtWeakPtr_CopyAssign_0x14d920c(x24, sp);
                *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) + 8);
                goto loc_128c37c;
            }
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x23 != *(int64_t*)((char*)(arg0) + 0xc0)) {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, sp);
                *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 8);
                goto loc_128c2c4;
            }
            sub_9bceac(x22, sp);
            goto loc_128c2c4;
        }
        loc_128c3e8:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x20 != x23) {
            x21 = (int64_t)((arg0 + 176));
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                if (x24 != x22) {
                    loc_128c418: // loop header
                    auto call_27_1 = sub_5ab660(x22, sp);
                    if (((call_27_1) & 1) == 0) {
                        x22 = (int64_t)((x22 + 8));
                        if (x24 != x22) goto loc_128c418;
                    }
                }
                if (x24 == x22) {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                    if (x22 != *(int64_t*)((char*)(arg0) + 0xc0)) {
                        RtWeakPtr_InitNull_0x14d90dc(x22);
                        RtWeakPtr_CopyAssign_0x14d920c(x22, sp);
                        *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 8);
                    } else {
                        sub_9bceac(x21, sp);
                    }
                }
                auto call_33_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_33_1);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x23);
        }
        return x0;
        loc_128c370:
        sub_9bceac(x21, sp);
        loc_128c37c:
        x24 = (int64_t)((x23 + 8));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x24 != x28) {
            do {
                sub_14d91c8(x23, (x23 + 8));
                int64_t prev_x23_19 = x23;
                x23 = (int64_t)((x23 + 8));
                x25 = (int64_t)((prev_x23_19 + 8));
            } while (x25 != x28);
            x23 = (int64_t)(x25);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x24 == x23) goto loc_128c3d0;
        }
        do {
            RtWeakPtr_Reset_0x14d9154((x24 - 8));
            x24 = (int64_t)((x24 - 8));
        } while (x23 != x24);
        loc_128c3d0:
        *(int64_t*)((char*)(arg0) + 0x100) = x23;
        goto loc_128c2c4;
        // 0x128c23c..0x128c518: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (9 unwind)
    }

    // helper @ 0x128c518 (668 bytes, 167 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128c518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(x0) + 0x98) != *(int64_t*)((char*)(x0) + 0xa0)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1271678(x21);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_5_3);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x20 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                auto call_7_5 = sub_128c7b4(call_7_4, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x21);
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != x21) {
            do {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x19);
                auto call_19_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_19_3);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        return x0;
        // 0x128c518..0x128c7b4: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (10 unwind)
    }

    // helper @ 0x128c7b4 (316 bytes, 79 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128c7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_1271f48(x20);
        if (((call_4_2) & 1) != 0) {
            x0 = 1;
        } else {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_10_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_49();
            x0 = (int64_t)(vcall_10_2);
        }
        return (((int32_t)x0) & 1);
        // 0x128c7b4..0x128c8f0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x128c8f0 (776 bytes, 194 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128c8f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        auto v0_1 = ((arg3 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2)))))) << 2));
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(*(int32_t*)(x25))) != -1) {
            if (((int32_t)x20) >= 1) {
                x23 = (int64_t)((((int32_t)x20) + 1));
                x26 = (int64_t)((((x3 + (((int32_t)(x21)) * 20)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) - 4));
                loc_128c964: // loop header
                local_38 = (int64_t)(((int32_t)x21));
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                }
                auto call_5_1 = sub_9ba0b4(x0, &local_38, 1);
                x0 = (int64_t)(call_5_1);
                x22 = (int64_t)(call_5_1);
                if (x0 == 0) {
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x26 = (int64_t)((x26 - 4));
                    if (((int32_t)(x23)) > 1) goto loc_128c964;
                    goto loc_128cb64;
                }
                local_30 = (int64_t)(((int32_t)x21));
                sub_1271b1c(x22, &local_30, 1, 0.5f, 0.0f);
                x20 = (int64_t)RtWeakPtr_Resolve((x22 + 272));
                local_20 = 0;
                local_10 = 0;
                x8 = (int64_t)((x21 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_128cb98;
                    x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((&local_10 | 1));
                        if (x20 != 0) goto loc_128cab0;
                        goto loc_128cac0;
                    }
                    auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_18_1);
                    loc_128cab0:
                    memcpy@plt(x22, x21, x20);
                    loc_128cac0:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_21_1 = sub_128e5d0((arg0 + 32), &local_10);
                x0 = (int64_t)(call_21_1);
                if ((arg0 + 40) != x0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                } else {
                    x8 = 0;
                }
                *(int32_t*)(x25) = ((int32_t)x8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(int32_t*)(x26) = 0;
                *(int32_t*)((char*)(arg0) + 0x1c) = 3;
                *(uint8_t*)((char*)(arg0) + 0x1b) = 1;
                x0 = (int64_t)(call_26_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int32_t*)((char*)(arg0) + 0x54) = 0;
                *(float*)((char*)(arg0) + 0x50) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
            }
        }
        loc_128cb64:
        return x0;
        loc_128cb98:
        throw_length_error_0x5ac64c(&local_10);
        // 0x128c8f0..0x128cbf8: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0x128cbf8 (604 bytes, 151 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128cbf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = ((arg1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2))))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg3)))))) << 2));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = 20;
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(v0_1);
        x26 = (int64_t)(*(int32_t*)(v0_1));
        if (((int32_t)(*(int32_t*)(x25))) != -1) {
            auto v1_1 = ((x1 + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(((int32_t)x8)))) + (((int64_t)(int32_t)(((int32_t)x19))) << 2));
            x27 = (int64_t)(v1_1);
            x28 = (int64_t)(*(int32_t*)(v1_1));
            if (((int32_t)(*(int32_t*)(x27))) != -1) {
                *(int32_t*)(x25) = ((int32_t)x28);
                *(int32_t*)(x27) = ((int32_t)x26);
                x8 = (int64_t)((x1 + 20));
                x9 = (int64_t)((x1 + 4));
                x10 = 20;
                x23 = 0;
                do {
                    x11 = (int64_t)((x23 - 1));
                    x12 = 1;
                    x13 = (int64_t)(x9);
                    x14 = (int64_t)(x8);
                    x24 = 0;
                    do {
                        x15 = (int64_t)(*(int32_t*)((char*)((x1 + (x24 * x10))) + (x23 << 2)));
                        x16 = (int64_t)((((int32_t)(*(int32_t*)((char*)((x1 + (x24 * x10))) + (x23 << 2)))) + 1));
                        if ((uint64_t)(((int32_t)((((int32_t)(x15)) + 1)))) >= (uint64_t)(2)) {
                            x17 = (int64_t)((x24 - 1));
                            if ((uint64_t)(((int32_t)(x17))) > (uint64_t)(7)) {
                                if (0 != ((int32_t)x15)) goto loc_128ccbc;
                                goto loc_128ccfc;
                            }
                            if (((int32_t)(*(int32_t*)((char*)((x1 + (x17 * x10))) + (x23 << 2)))) != ((int32_t)x15)) {
                                loc_128ccbc:
                                x17 = 0;
                                x18 = (int64_t)(x14);
                                do {
                                    if ((uint64_t)(((int32_t)((((int32_t)x12) + ((int32_t)x17))))) > (uint64_t)(7)) {
                                        x0 = 0;
                                    } else {
                                        x0 = (int64_t)(*(int32_t*)(x18));
                                    }
                                    x17 = (int64_t)((((int32_t)x17) + 1));
                                    x18 = (int64_t)((x18 + 20));
                                } while (((int32_t)x0) == ((int32_t)x15));
                                if (((int32_t)x17) >= 3) goto loc_128cd94;
                                if ((uint64_t)(((int32_t)x16)) < (uint64_t)(2)) goto loc_128cd58;
                            }
                            loc_128ccfc:
                            if ((uint64_t)(((int32_t)x11)) > (uint64_t)(4)) {
                                if (0 != ((int32_t)x15)) goto loc_128cd24;
                                goto loc_128cd58;
                            }
                            if (((int32_t)(*(int32_t*)((char*)((x1 + (x24 * x10))) + (x11 << 2)))) != ((int32_t)x15)) {
                                loc_128cd24:
                                x16 = 0;
                                do {
                                    if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x16)))) + 1)))) > (uint64_t)(4)) {
                                        x17 = 0;
                                    } else {
                                        x17 = (int64_t)(*(int32_t*)((char*)(x13) + (x16 << 2)));
                                    }
                                    x16 = (int64_t)((x16 + 1));
                                } while (((int32_t)x17) == ((int32_t)x15));
                                if (((int32_t)x16) >= 3) goto loc_128cdd8;
                            }
                        }
                        loc_128cd58:
                        bool cond_26 = ((uint64_t)(x24) < (uint64_t)(7));
                        x12 = (int64_t)((((int32_t)x12) + 1));
                        x13 = (int64_t)((x13 + 20));
                        x14 = (int64_t)((x14 + 20));
                        x24 = (int64_t)((x24 + 1));
                    } while (cond_26);
                    bool cond_27 = ((uint64_t)(x23) < (uint64_t)(4));
                    x8 = (int64_t)((x8 + 4));
                    x9 = (int64_t)((x9 + 4));
                    x23 = (int64_t)((x23 + 1));
                } while (cond_27);
                x0 = 0;
                goto loc_128ce30;
            }
        }
        x0 = 0;
        loc_128ce38:
        return x0;
        loc_128cd94:
        auto call_30_1 = sub_128ce54(x0, ((int32_t)x24), ((int32_t)x23), ((int32_t)x21), ((int32_t)x20), ((int32_t)x22), ((int32_t)x19));
        auto call_30_2 = sub_128ce54(call_30_1, (((int32_t)x24) + 1), ((int32_t)x23), ((int32_t)x21), ((int32_t)x20), ((int32_t)x22), ((int32_t)x19));
        x0 = (int64_t)(call_30_2);
        x1 = (int64_t)((((int32_t)x24) + 2));
        x2 = (int64_t)(((int32_t)x23));
        loc_128ce18:
        sub_128ce54(x0, x1, x2, ((int32_t)x21), ((int32_t)x20), ((int32_t)x22), ((int32_t)x19));
        x0 = 1;
        loc_128ce30:
        *(int32_t*)(x25) = ((int32_t)x26);
        *(int32_t*)(x27) = ((int32_t)x28);
        goto loc_128ce38;
        loc_128cdd8:
        auto call_31_1 = sub_128ce54(x0, ((int32_t)x24), ((int32_t)x23), ((int32_t)x21), ((int32_t)x20), ((int32_t)x22), ((int32_t)x19));
        auto call_31_2 = sub_128ce54(call_31_1, ((int32_t)x24), (((int32_t)x23) + 1), ((int32_t)x21), ((int32_t)x20), ((int32_t)x22), ((int32_t)x19));
        x0 = (int64_t)(call_31_2);
        x1 = (int64_t)(((int32_t)x24));
        x2 = (int64_t)((((int32_t)x23) + 2));
        goto loc_128ce18;
        // 0x128cbf8..0x128ce54: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x128ce54 (196 bytes, 49 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ce54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x21 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        if (((int32_t)(x1)) == ((int32_t)(x3))) {
            if (((int32_t)x2) == ((int32_t)x4)) goto loc_128cea0;
        }
        auto v2_1 = (((((int32_t)((((int32_t)x1) == ((int32_t)x5)))) & ((int32_t)((((int32_t)x2) == ((int32_t)x6))))) != 0) ? ((int32_t)x4) : ((int32_t)x2));
        auto v2_2 = (((((int32_t)((((int32_t)x1) == ((int32_t)x5)))) & ((int32_t)((((int32_t)x2) == ((int32_t)x6))))) != 0) ? ((int32_t)x3) : ((int32_t)x1));
        x5 = (int64_t)(v2_2);
        x6 = (int64_t)(v2_1);
        loc_128cea0:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_5_1 = sub_9ba0b4(x0, sp, 1);
        x0 = (int64_t)(call_5_1);
        if (x0 != 0) {
            auto call_6_1 = sub_1279020(0.25f);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x128ce54..0x128cf18: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x128d85c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128d85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b708(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdMapManipulator_BeghouledPlantType;
        auto vcall_0_4 = arg0->vfunc_10(6, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x128d85c..0x128d930: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x128ddc4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ddc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BeghouledPlantType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x128ddc4..0x128de98: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x128e270 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_128e270(arg0, *(int64_t*)(arg1));
            sub_128e270(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x128e270..0x128e2cc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x128e2cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e2cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x128e2cc..0x128e2e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x128e2e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x128e2e8..0x128e304: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x128e304 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x128e304..0x128e320: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x128e320 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x128e320..0x128e33c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x128e33c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x128e33c..0x128e358: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x128e358 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x128e358..0x128e374: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x128e374 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_128e494;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_128e420;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_128e420:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_128e42c: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_128e494:
        x23 = 0;
        goto loc_128e42c;
        // 0x128e374..0x128e4b8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x128e4b8 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_128e504:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_128e578;
                    loc_128e544: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_128e588;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_128e588;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_128e590;
                    goto loc_128e59c;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_128e544;
            loc_128e578:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_128e5ac;
            x20 = (int64_t)(x22);
            goto loc_128e500;
        }
        *(int64_t*)(arg1) = arg0;
        loc_128e5b4:
        return x20;
        loc_128e500: // loop header
        x22 = (int64_t)(x8);
        goto loc_128e504;
        loc_128e588:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_128e590:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_128e500;
        }
        loc_128e59c:
        *(int64_t*)(arg1) = x22;
        goto loc_128e5b4;
        loc_128e5ac:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_128e5b4;
        // 0x128e4b8..0x128e5d0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x128e5d0 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_128e658;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_128e658:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_128e6c4;
                        goto loc_128e6c8;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_128e6c8:
                    return x20;
                }
            }
        }
        loc_128e6c4:
        x20 = (int64_t)(arg0);
        goto loc_128e6c8;
        // 0x128e5d0..0x128e6e0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x128e6e0 (324 bytes, 81 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_128e800;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_128e78c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_128e78c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_128e798: // loop header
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
        loc_128e800:
        x23 = 0;
        goto loc_128e798;
        // 0x128e6e0..0x128e824: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12d27b8 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d27b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) >= 1) {
            x22 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_1227fe0(x20);
                auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)x22));
                bool cond_6 = (((int32_t)x22) < ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
                x0 = (int64_t)(call_6_3);
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_6);
        }
        return x0;
        // 0x12d27b8..0x12d28cc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x12d28cc (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d28cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_56();
        // 0x12d28cc..0x12d28d8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12df39c (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12df39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12df39c..0x12df3a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138c988 (24 bytes, 6 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138ca24((arg0 + 64));
        return call_0_1;
        // 0x138c988..0x138c9a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138ca24 (292 bytes, 73 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138ca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138cae8:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138cac4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138cae8;
                    }
                    if (x20 == 0) goto loc_138cae8;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138cae8;
                }
                loc_138cac4:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25928d0);
            goto loc_138cae8;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592900);
        x19 = (int64_t)(g_data_0x25928d0);
        if (((int32_t)(call_15_1)) == 0) goto loc_138cae8;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        __cxa_atexit@plt(g_data_0x138c9a8, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592900);
        goto loc_138cae8;
        // 0x138ca24..0x138cb48: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138e924 (24 bytes, 6 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138e93c((arg0 + 24));
        return call_0_1;
        // 0x138e924..0x138e93c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138e93c (296 bytes, 74 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ea00:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138e9dc;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ea00;
                    }
                    if (x20 == 0) goto loc_138ea00;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ea00;
                }
                loc_138e9dc:
                x19 = (int64_t)((x19 + 168));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592aa0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25929f8);
            goto loc_138ea00;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592aa0);
        x19 = (int64_t)(g_data_0x25929f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ea00;
        memset@plt(x19, 0, 168);
        __cxa_atexit@plt(g_data_0x75ebcc, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592aa0);
        goto loc_138ea00;
        // 0x138e93c..0x138ea64: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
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

    // helper @ 0x161b708 (852 bytes, 213 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161b708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(v0_1);
        x26 = (int64_t)(*(uint8_t*)(arg0));
        if (x24 != 0) {
            auto v1_1 = *(uint8_t*)((char*)(((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + x24)) - 0x1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if (((int32_t)(v1_1)) != 62) goto loc_161b854;
            auto call_2_1 = memchr@plt(x22, 60, x24);
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_161b854;
            if ((x0 - x22) == -1) goto loc_161b854;
            if (x24 < 8) goto loc_161b854;
            x0 = (int64_t)(x22);
            x8 = (int64_t)(x24);
            x27 = (int64_t)((x22 + x24));
            x28 = 0x414d4d4f435f5452;
            do {
                if ((x8 - 7) == 0) goto loc_161b854;
                auto call_7_1 = memchr@plt(x0, 82);
                x0 = (int64_t)(call_7_1);
                if (x0 == 0) goto loc_161b854;
                if (*(int64_t*)(x0) == x28) goto loc_161b800;
                int64_t prev_x0_9 = x0;
                x0 = (int64_t)((x0 + 1));
                x8 = (int64_t)((x27 - (prev_x0_9 + 1)));
            } while ((x27 - x0) >= 8);
            goto loc_161b854;
        }
        auto call_11_1 = sub_14d5a1c("CRefManualTypeBuilder::GetMapInnerTemplateTypeName: empty type name, probably resulting from a GetType<T>() without an inTypeName argument");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_11_1);
        loc_161b8c8: // loop header
        return x0;
        loc_161b800:
        if (x0 != x27) {
            x8 = (int64_t)((x0 - x22));
            if (x8 != -1) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x20 = (int64_t)((x24 - (x8 + 8)));
                x26 = (int64_t)((x8 + 8));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_161ba20;
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba28;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_161b8f8;
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                x23 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_161b920;
                goto loc_161b930;
            }
        }
        loc_161b854:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x26) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba18;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_161b8b4;
                goto loc_161b8c4;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_161b8b4:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_26_1);
            loc_161b8c4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_161b8c8;
        loc_161b8f8:
        auto call_30_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x21 = (int64_t)(call_30_1);
        x23 = (int64_t)((&local_20 | 1));
        loc_161b920:
        memcpy@plt(x21, (x22 + x26), x20);
        loc_161b930:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        local_8 = 0;
        local_18 = 0;
        auto v32_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)((((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1));
        x20 = (int64_t)(v32_1);
        x21 = (int64_t)(((((local_20) & 1) == 0) ? x23 : local_30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_161b9a8;
                goto loc_161b9b8;
            }
            auto call_36_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_36_1);
            loc_161b9a8:
            memcpy@plt(x22, x21, x20);
            loc_161b9b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
            auto call_41_2 = sub_14cfebc(&local_20, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_41_2);
            if (((local_20) & 1) == 0) goto loc_161b8c8;
            auto call_42_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_42_1);
            goto loc_161b8c8;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_161ba18:
        throw_length_error_0x5ac64c(sret_x8);
        loc_161ba20:
        throw_length_error_0x6aab58(&local_20);
        loc_161ba28:
        throw_length_error_0x5ac64c(&local_20);
        // 0x161b708..0x161ba5c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24b6360) ---
    //   [0] 0x1280e84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1284c70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x128d124  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x128d2d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1285c48  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1285c44  own implementation (rendered above); introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x12873bc  own implementation (rendered above); introduced by LevelModule
};
