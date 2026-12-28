// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedBankModule | VTable: 0x2499de8 (19 virtual slots) | type_info 0x2499e80 | sizeof: 0xb8 (184 bytes)
// C++ name: SeedBankModule
// Inheritance (RTTI primary bases): SeedBankModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SeedBankModule : public LevelModule {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_seedBank; // +0x18 (SeedBankModule :: RtWeakPtr<RtObject>)
    uint64_t m_seedChooser; // +0x20 (SeedBankModule :: RtWeakPtr<RtObject>)
    bool m_resourcesLoaded; // +0x28 (SeedBankModule :: bool)
    bool mUsesSeedChooser; // +0x29 (SeedBankModule :: bool)
    int32_t m_selectionMethod; // +0x2c (SeedBankModule :: SeedBankSelectionMethod)
    int64_t m_boostsApplied; // +0x30 (SeedBankModule :: std::vector<PlantBoostPair>, default=[])
    int64_t m_boostsApplied_end; // +0x38 (SeedBankModule::m_boostsApplied.__end_ :: int64_t)
    bool m_hasAppliedCombatBoosts; // +0x48 (SeedBankModule :: bool)
    int64_t m_stagedPurchases; // +0x50 (SeedBankModule :: LevelPurchasesData, default={"PurchasedSeedSlot":false})
    int64_t m_completedPurchases; // +0x60 (SeedBankModule :: LevelPurchasesData, default={"PurchasedSeedSlot":false})
    int64_t m_availableSeeds; // +0x70 (SeedBankModule :: std::vector<std::string>, default=[])
    int64_t m_availableSeeds_end; // +0x78 (SeedBankModule::m_availableSeeds.__end_ :: int64_t)
    int64_t m_availableSeeds_cap; // +0x80 (SeedBankModule::m_availableSeeds.__end_cap_ :: int64_t)
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0x11332e8 (104 bytes, 26 instructions)
    // strings: ["SeedBankModule"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bc38) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SeedBankModule", call_1_2, &SeedBankModule_construct_0x1133350);
            SeedBankModule_registerClass_0x1133390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        }
        return x0;
        // 0x11332e8..0x1133350: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11335a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11335a0..0x11335a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1137a64 (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SeedBankModule;
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            this->ptr_a8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_88);
        if (x0 != 0) {
            this->ptr_90 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_availableSeeds);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_availableSeeds_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_availableSeeds);
                goto loc_1137ae8;
            }
            x0 = (int64_t)(x20);
            loc_1137ae8:
            this->m_availableSeeds_end = x20;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_completedPurchases);
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_stagedPurchases);
        x0 = (int64_t)(this->m_boostsApplied);
        if (x0 != 0) {
            this->m_boostsApplied_end = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_seedChooser);
        RtWeakPtr_Reset_0x14d9154(&this->m_seedBank);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1137a64..0x1137b4c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1137b4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedBankModule_vfunc_2_0x1137a64(this);
        return operator_delete@plt(this);
        // 0x1137b4c..0x1137b70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1135f68 (764 bytes, 191 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1136264);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x88) = (*(int64_t*)((char*)(x0) + 0x88) + 48);
        } else {
            sub_5c433c((x0 + 128), &local_98);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1136620);
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_68);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x11368b8);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_38);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1136b90);
        local_8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x1c8));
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
        auto v12_1 = &vtable_Sexy_Delegate1_std_set_Sexy_RtWeakPtr_PlantType_const_std_less_Sexy_RtWeakPtr_PlantType_const_std_allocator_Sexy_RtWeakPtr_PlantType_const;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1136de4);
        local_c8 = (int64_t)((v12_1 + 16));
        auto call_12_2 = sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x1130528, &local_c8);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x1135f68..0x1136264: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x113595c (1296 bytes, 324 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_1135e6c(this);
        this->mUsesSeedChooser = ((int32_t)((((int32_t)(call_0_1)) & 1)));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            x22 = (int64_t)(this->m_availableSeeds);
            if (x22_end == x22) {
                loc_11359ac: // loop header
                if (((int32_t)(this->m_selectionMethod)) != 2) goto loc_1135d74;
                auto call_3_1 = sub_5f5ebc(this);
                auto call_3_2 = sub_603560(&local_8, (call_3_1 + 184));
                x0 = (int64_t)(call_3_2);
                if (x8 != x21) goto loc_1135bd4;
                loc_11359d8: // loop header
                if (x21 == 0) goto loc_1135d74;
                if (x21 == x8) goto loc_1135d68;
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1135d6c;
            }
            x24 = 0;
            x25 = 0;
            x27 = 0xaaaaaaaaaaaaaaab;
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                if (x21 == 0) {
                    auto call_13_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)((call_13_1 + 0x10)) = 0;
                    *(int64_t*)(call_13_1) = x28;
                    *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                    *(int64_t*)((char*)(x26) + 0x18) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_13_1);
                }
                auto call_14_1 = sub_5badac((x21 + 8), (x22 + x24));
                x22 = (int64_t)(call_14_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
                if (((call_17_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    if (x21 != 0) {
                        auto call_23_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_1, &local_20, /* sret_x8= */ &local_8);
                        auto call_23_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                        x21 = (int64_t)(call_23_1);
                        if (((call_23_3) & 1) != 0) goto loc_1135b88;
                        auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                        auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_24_1)));
                        x0 = (int64_t)(call_24_2);
                        if (x0 == 0) goto loc_1135b88;
                        auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x21 = (int64_t)(call_25_1);
                        goto loc_1135b8c;
                    }
                }
                auto call_26_1 = sub_ac3788((this->m_availableSeeds + x24));
                call_26_1->vfunc_10(arg1);
                call_26_1->vfunc_3();
                x21 = (int64_t)(call_26_1);
                loc_1135ba8:
                auto call_29_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_29_1);
                x22 = (int64_t)(this->m_availableSeeds);
                x24 = (int64_t)((x24 + 24));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)((((int64_t)((x22_end - x22)) >> 3) * x27)) > (uint64_t)(x25));
            goto loc_11359ac;
        }
        loc_1135d74:
        return x0;
        loc_1135b88:
        x21 = 0;
        loc_1135b8c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21->vfunc_7(arg1);
        goto loc_1135ba8;
        loc_1135bd4:
        x22 = 0;
        x24 = 0;
        x26 = -1;
        x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x28 = 0xaaaaaaaaaaaaaaab;
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
            if (x20 == 0) {
                auto call_33_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_33_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
                *(int64_t*)((call_33_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = call_33_1;
                *(int64_t*)((char*)(call_33_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_33_1) + 0x38) = 0;
                *(int64_t*)(call_33_1) = x27;
                *(int64_t*)((char*)(call_33_1) + 0x8) = (call_33_1 + 0x10);
                *(int32_t*)((char*)(call_33_1) + 0x3c) = ((int32_t)x26);
                x20 = (int64_t)(call_33_1);
            }
            auto call_34_1 = sub_5badac((x20 + 8), (x21 + x22));
            x21 = (int64_t)(call_34_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
            }
            auto call_37_1 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
            if (((call_37_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                if (x20 != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(sp);
                    x20->vfunc_7(arg1);
                }
            }
            auto call_48_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_48_1);
            x22 = (int64_t)((x22 + 24));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((x8 - x21)) >> 3) * x28)) > (uint64_t)(x24));
        goto loc_11359d8;
        loc_1135d68:
        x0 = (int64_t)(x21);
        loc_1135d6c:
        auto call_51_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_51_1);
        goto loc_1135d74;
        // 0x113595c..0x1135e6c: 324 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 80 basic blocks (9 unwind)
    }

    // vtable[17] @ 0x1133e34 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->m_resourcesLoaded = 0;
        this->m_hasAppliedCombatBoosts = 0;
        auto call_0_1 = sub_5f5ebc(this);
        this->m_selectionMethod = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x7c)));
        auto call_0_2 = sub_5f5ebc(this);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xa0));
        x20 = (int64_t)(call_0_2);
        if (*(int64_t*)((char*)(x20) + 0xa8) != x8) {
            x21 = 0;
            x22 = 24;
            do {
                sub_14a09d0(*(int32_t*)((char*)(x8) + x22));
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa0));
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0xa8) - x8)) >> 5)) > (uint64_t)(x21));
        }
        return sub_1133f14(this);
        // 0x1133e34..0x1133eb4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6f4228 (24 bytes, 6 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f4228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f4228..0x6f4240: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b80b4 (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b80b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x8 = (int64_t)((arg1 + (x2 - arg1)));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((x2 - arg1));
            if (x8 != x9) {
                auto v2_1 = (((((int64_t)(x10) >> 3) * 0xaaaaaaaaaaaaaaab) + ((((int64_t)(x10) >> 3) * 0xaaaaaaaaaaaaaaab) << 1)) << 3);
                x21 = (int64_t)(arg1);
                x22 = (int64_t)((x9 + (-((((int64_t)(x10) >> 3) * 0xaaaaaaaaaaaaaaab) * 24))));
                x23 = (int64_t)(v2_1);
                do {
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x10)) = 0;
                        *(int64_t*)((char*)(x21) + 0x8) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x23 + x21)) + 0x10);
                    *(__int128*)(x21) = *(__int128*)((x23 + x21));
                    *(int64_t*)((x23 + x21)) = 0;
                    *(int64_t*)((char*)((x23 + x21)) + 0x8) = 0;
                    *(int64_t*)((char*)((x23 + x21)) + 0x10) = 0;
                    x21 = (int64_t)((x21 + 0x18));
                } while (x22 != x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != x21) goto loc_7b817c;
                goto loc_7b819c;
            }
            x21 = (int64_t)(arg1);
            if (x8 != x21) {
                loc_7b817c:
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
            }
            loc_7b819c:
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return arg1;
        // 0x7b80b4..0x7b81bc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x822bfc (24 bytes, 6 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 176);
        // 0x822bfc..0x822c14: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x961520 (84 bytes, 21 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_961520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_961520(arg0, *(int64_t*)(arg1));
            sub_961520(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x961520..0x961574: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa50220 (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a50220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_a502e4(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int32_t*)(arg0));
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_4_1 = x0->vfunc_3();
            auto call_4_2 = sub_947870(*(int64_t*)(0x2593760), 11);
            auto call_4_3 = sub_947870(*(int64_t*)(0x2593760), 12);
            auto v4_4 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)((((int32_t)(call_4_2)) & 1)))))) + ((int32_t)((((int32_t)(call_4_3)) & 1))));
            auto call_4_5 = sub_1242c8c(vcall_4_1);
            x0 = (int64_t)(((((int32_t)(call_4_5)) < ((int32_t)(v4_4))) ? ((int32_t)(call_4_5)) : ((int32_t)(v4_4))));
        }
        return x0;
        // 0xa50220..0xa502e4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabba68 (120 bytes, 30 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x21 = 0;
            x22 = 0;
            x23 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_abbae0(arg0, (x8 + x21));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        return x0;
        // 0xabba68..0xabbae0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xabbae0 (384 bytes, 96 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abbae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_94d55c(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_abbbb4;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_abbba8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_abbbb4;
                    }
                    if (x20 == 0) goto loc_abbbb4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_abbbb4;
                }
                loc_abbba8:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        loc_abbbb4:
        if ((x22 + 24) != x23) {
            x20 = (int64_t)(x22);
            x21 = (int64_t)((x23 - 24));
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                auto call_17_1 = sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                x0 = (int64_t)(call_17_1);
                int64_t prev_x20_17 = x20;
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((prev_x20_17 + 24));
            } while (x21 != x20);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x23 == x22) {
                loc_abbc44:
                *(int64_t*)((char*)(arg0) + 0x130) = x22;
                return x0;
            }
        }
        x20 = (int64_t)(x23);
        do {
            x20 = (int64_t)((x20 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                x0 = (int64_t)(call_21_1);
            }
            x23 = (int64_t)(x20);
        } while (x22 != x23);
        goto loc_abbc44;
        // 0xabbae0..0xabbc60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xac3788 (472 bytes, 118 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574860));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574860) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ToolPacketProps;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_ac3b54((x20 + 8), arg0);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)((x19 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_12_1 = sub_163a83c();
        auto vcall_12_2 = call_12_1->vfunc_3();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        vcall_12_2->vfunc_7(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(vcall_12_2);
        return x19;
        // 0xac3788..0xac3960: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xac3b54 (272 bytes, 68 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_ac3bdc;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_ac3bdc:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_ac3c48;
                        goto loc_ac3c4c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_ac3c4c:
                    return x20;
                }
            }
        }
        loc_ac3c48:
        x20 = (int64_t)(arg0);
        goto loc_ac3c4c;
        // 0xac3b54..0xac3c64: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc6d55c (112 bytes, 28 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c6d5cc(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_c6cd8c(arg0, -1, -1, 0);
            if (*(int64_t*)((char*)(call_2_1) + 0x168) != *(int64_t*)((char*)(call_2_1) + 0x160)) goto loc_c6d5b0;
            x0 = 1;
        }
        return x0;
        loc_c6d5b0:
        return arg0->vfunc_17(arg1);
        // 0xc6d55c..0xc6d5cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x10cc578 (64 bytes, 16 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_10cc5b8(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            return sub_10cc2bc(arg0, ((int32_t)x19), 0);
        }
        return x0;
        // 0x10cc578..0x10cc5b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cc5b8 (316 bytes, 79 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x11 = (int64_t)(v1_1);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
                x12 = 0x100000000;
                x13 = (int64_t)(x8);
                loc_10cc648: // loop header
                if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + x12));
                    x10 = (int64_t)((x10 + 1));
                    x13 = (int64_t)((x13 + 48));
                    if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc648;
                    goto loc_10cc698;
                }
                if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8))) != 0) {
                        auto call_8_1 = sub_10cc8b0();
                        x19 = (int64_t)((((int32_t)(call_8_1)) ^ 1));
                        if (((local_0) & 1) != 0) goto loc_10cc6a4;
                        goto loc_10cc6ac;
                    }
                }
            }
        }
        loc_10cc698:
        x19 = 0;
        loc_10cc6ac:
        return (((int32_t)x19) & 1);
        // 0x10cc5b8..0x10cc6f4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10cc8b0 (372 bytes, 93 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 984));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_10cc94c;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_10cc94c;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_4_1);
                goto loc_10cc950;
            }
            x19 = 0;
            loc_10cc9c0:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return ((int32_t)x19);
        loc_10cc94c:
        x19 = 0;
        loc_10cc950:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c2))) != 0));
        }
        goto loc_10cc9c0;
        // 0x10cc8b0..0x10cca24: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x1130528 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1130528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1130528..0x113052c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1133280 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SeedBankModule_getRtClass_0x1133280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bc38) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SeedBankModule", call_1_2, &SeedBankModule_construct_0x1133350);
            SeedBankModule_registerClass_0x1133390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        }
        return x0;
        // 0x1133280..0x11332e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1133350 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto SeedBankModule_construct_0x1133350(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_1133454();
        return call_0_1;
        // 0x1133350..0x1133390: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1133390 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SeedBankModule_registerClass_0x1133390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SeedBankModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &SeedBankModule_buildSymbols_0x11335a8, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1133390..0x1133454: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1133454 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1133454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_SeedBankModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x18));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        Sexy_RtObject_InitVtable_0x1639f68(((arg0 + 0x30) + 32));
        *(uint8_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = &vtable_LevelPurchasesData;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x60) = &vtable_LevelPurchasesData;
        *(uint8_t*)((char*)(arg0) + 0x68) = 0;
        auto call_0_7 = memset@plt((arg0 + 112), 0, 72);
        return call_0_7;
        // 0x1133454..0x11335a0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (5 unwind)
    }

    // helper @ 0x11335a8 (2188 bytes, 547 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SeedBankModule_buildSymbols_0x11335a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc38) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SeedBankModule", call_1_2, &SeedBankModule_construct_0x1133350);
            SeedBankModule_registerClass_0x1133390();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc38) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("SeedBankModule", call_3_2, &SeedBankModule_construct_0x1133350);
            SeedBankModule_registerClass_0x1133390();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_30 = 20;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_40 = 0;
        local_28 = 0;
        local_29 = 0x3e7463;
        std::string sso_30 = "m_seedBank";
        std::string sso_18 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_6_3 = sub_161b22c(arg0, &local_50);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 24, x21);
        local_28 = 0;
        local_30 = 0;
        local_30 = 26;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_29 = 0x3e7463;
        sso_30 = "m_seedChooser";
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_12_2 = sub_161b22c(arg0, &local_50);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 32, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_50 = "m_resourcesLoaded";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 40, vcall_18_1);
        sso_50 = "mUsesSeedChooser";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 41, vcall_20_1);
        sso_50 = "m_availableSeeds";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        auto call_22_2 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 112, call_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_boostsApplied";
        auto call_26_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_26_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xb) = *(__int128*)((char*)("std::vector<PlantBoostPair>") + 0xb);
        *(__int128*)(call_26_1) = *(__int128*)("std::vector<PlantBoostPair>");
        *(uint8_t*)((char*)(call_26_1) + 0x1b) = 0;
        auto call_26_2 = sub_1138b18(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 48, call_26_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_selectionMethod";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0xf) = *(int64_t*)((char*)("SeedBankSelectionMethod") + 0xf);
        *(__int128*)(call_30_1) = *(__int128*)("SeedBankSelectionMethod");
        *(uint8_t*)((char*)(call_30_1) + 0x17) = 0;
        auto call_30_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 44, call_30_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_34_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_34_1);
        *(int64_t*)((char*)(call_34_1) + 0x10) = *(int64_t*)((char*)("m_hasAppliedCombatBoosts") + 0x10);
        *(__int128*)(call_34_1) = *(__int128*)("m_hasAppliedCombatBoosts");
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_34_1) + 0x18) = 0;
        auto vcall_34_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 72, vcall_34_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_stagedPurchases";
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_50 = 34;
        local_40 = 0;
        local_41 = 24948;
        *(__int128*)(&local_0) = *(__int128*)("LevelPurchasesData");
        sso_30 = "LevelPurchasesData";
        auto call_36_1 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &local_50, 80, call_36_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_completedPurchases";
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_50 = 40;
        local_40 = 0;
        local_41 = 24948;
        *(__int128*)(&local_31) = *(__int128*)(&local_0);
        auto call_40_1 = sub_161b22c(arg0, &local_30);
        auto vcall_40_2 = arg0->vfunc_13(arg1, &local_50, 96, call_40_1);
        x0 = (int64_t)(vcall_40_2);
        if (((local_30) & 1) != 0) {
            auto call_41_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_41_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_43_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        // 0x11335a8..0x1133e34: 547 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 76 basic blocks (10 unwind)
    }

    // helper @ 0x1133f14 (3124 bytes, 781 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1133f14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)((this + 0x70));
        x8 = (int64_t)(*(int64_t*)((char*)((this + 0x70)) + 0x8));
        x20 = (int64_t)(*(int64_t*)((this + 0x70)));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->m_availableSeeds_end = x20;
        auto call_5_1 = sub_5f5ebc(this);
        auto vcall_5_2 = call_5_1->vfunc_18();
        x0 = (int64_t)(vcall_5_2);
        x21 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) != 0) {
            auto vcall_6_1 = x21->vfunc_18();
            x0 = (int64_t)(vcall_6_1);
            if (((int32_t)(x0)) != 1) goto loc_113411c;
        }
        x8 = (int64_t)(this->m_selectionMethod);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) == 1) goto loc_1134228;
            if (((int32_t)x8) != 0) goto loc_1134990;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
        if (*(int64_t*)((char*)(x21) + 0x90) != x8) {
            x20 = 0;
            x22 = (int64_t)((this + 136));
            x23 = (int64_t)((this + 160));
            x28 = 0;
            do {
                x1 = (int64_t)((x8 + x28));
                x24 = (int64_t)(this->m_availableSeeds_end);
                if (x24 != this->m_availableSeeds_cap) {
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_113402c;
                    *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x24) = *(__int128*)(x1);
                    goto loc_113408c;
                }
                auto call_15_1 = sub_5ac6ac(local_8);
                x0 = (int64_t)(call_15_1);
                loc_1134098:
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
                x9 = (int64_t)(this->ptr_90);
                x10 = (int64_t)((*(int64_t*)((char*)(x21) + 0x88) + x28));
                if (x9 != this->ptr_98) {
                    *(int32_t*)(x9) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x18)));
                    this->ptr_90 = (x9 + 0x4);
                } else {
                    auto call_26_1 = sub_5ff174(x22, (x10 + 24));
                    x0 = (int64_t)(call_26_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
                }
                x9 = (int64_t)(this->ptr_a8);
                x10 = (int64_t)((x8 + x28));
                if (x9 != this->ptr_b0) {
                    *(int32_t*)(x9) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)));
                    this->ptr_a8 = (x9 + 0x4);
                } else {
                    auto call_29_1 = sub_5ff174(x23, (x10 + 28));
                    x0 = (int64_t)(call_29_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
                }
                x20 = (int64_t)((x20 + 1));
                x28 = (int64_t)((x28 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x90) - x8)) >> 5)) > (uint64_t)(x20));
        }
        loc_1134990:
        return x0;
        loc_113402c:
        int64_t prev_x8_16 = x8;
        x8 = (int64_t)((x8 + x28));
        x25 = (int64_t)(*(int64_t*)((char*)((prev_x8_16 + x28)) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_1134078;
                goto loc_1134088;
            }
            auto call_20_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x25;
            *(int64_t*)((char*)(x24) + 0x10) = call_20_1;
            *(int64_t*)(x24) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_20_1);
            loc_1134078:
            auto call_21_1 = memcpy@plt(x24, x26, x25);
            x0 = (int64_t)(call_21_1);
            loc_1134088:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_113408c:
            this->m_availableSeeds_end = (this->m_availableSeeds_end + 24);
            goto loc_1134098;
        }
        throw_length_error_0x5ac64c(x24);
        loc_113411c:
        auto vcall_32_1 = x21->vfunc_18();
        x0 = (int64_t)(vcall_32_1);
        if (((int32_t)(x0)) == 2) {
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x140));
            if (*(int64_t*)((char*)(x21) + 0x148) != x8) {
                x20 = 0;
                x26 = 0;
                x27 = 0x8e38e38e38e38e39;
                do {
                    x1 = (int64_t)((x8 + x20));
                    x22 = (int64_t)(this->m_availableSeeds_end);
                    if (x22 != this->m_availableSeeds_cap) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_1134198;
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x1);
                        goto loc_11341f8;
                    }
                    auto call_38_1 = sub_5ac6ac(local_8);
                    x0 = (int64_t)(call_38_1);
                    loc_1134204:
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x140));
                    x20 = (int64_t)((x20 + 72));
                    x26 = (int64_t)((x26 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x148) - x8)) >> 3) * x27)) > (uint64_t)(x26));
            }
        }
        goto loc_1134990;
        loc_1134198:
        int64_t prev_x8_39 = x8;
        x8 = (int64_t)((x8 + x20));
        x23 = (int64_t)(*(int64_t*)((char*)((prev_x8_39 + x20)) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_11341e4;
                goto loc_11341f4;
            }
            auto call_43_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_43_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_43_1);
            loc_11341e4:
            auto call_44_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_44_1);
            loc_11341f4:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_11341f8:
            this->m_availableSeeds_end = (this->m_availableSeeds_end + 24);
            goto loc_1134204;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1134228:
        local_30 = 0;
        local_28 = 0;
        x8 = (int64_t)((x21 + 0xe8));
        if (*(int64_t*)((char*)(x8) + 0x8) == *(int64_t*)(x8)) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_51_1 = operator_new@plt(232);
                sub_9ea554(call_51_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
            }
            x0->vfunc_3();
            sub_1242b3c(/* sret_x8= */ &local_10);
            sub_644574(&local_28, local_10, local_18);
            if (x20 == 0) goto loc_11342e8;
            x8 = (int64_t)(local_18);
            if (x8 == x20) goto loc_11342dc;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(local_10);
            goto loc_11342e0;
        }
        if (&local_28 != x8) {
            sub_644574(&local_28);
        }
        loc_11342e8:
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x118));
        x22 = (int64_t)((x21 + 280));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1134308;
            goto loc_1134318;
        }
        if (*(int64_t*)((char*)(x22) + 0x8) != 0) {
            loc_1134308:
            auto call_67_1 = sub_8bf6fc();
            auto call_67_2 = sub_1241534(call_67_1, x22);
            if (((call_67_2) & 1) != 0) goto loc_11343c4;
        }
        loc_1134318:
        if (x20 != x22) {
            loc_1134328: // loop header
            auto call_69_1 = sub_1138f9c(&local_10, x22);
            if (((call_69_1) & 1) == 0) {
                x22 = (int64_t)((x22 + 24));
                if (x20 != x22) goto loc_1134328;
            }
            if (x20 != x22) {
                x23 = (int64_t)((x22 + 24));
                if (x23 != x20) {
                    do {
                        auto call_73_1 = sub_1138f9c(&local_10, x23);
                        if (((call_73_1) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                                *(uint16_t*)(x22) = 0;
                            } else {
                                *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x10)) = 0;
                                *(int64_t*)((char*)(x22) + 0x8) = 0;
                            }
                            sub_5c4644(x22, 0);
                            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                            *(__int128*)(x22) = *(__int128*)(x23);
                            *(int64_t*)(x23) = 0;
                            *(int64_t*)((char*)(x23) + 0x8) = 0;
                            *(int64_t*)((char*)(x23) + 0x10) = 0;
                            x22 = (int64_t)((x22 + 0x18));
                        }
                        x23 = (int64_t)((x23 + 24));
                    } while (x20 != x23);
                }
            }
        }
        sub_7b80b4(&local_28, x22, local_30);
        loc_11343c4:
        if (x20 != x22) {
            loc_11343d4: // loop header
            auto call_81_1 = sub_113917c(&local_10, x22);
            if (((call_81_1) & 1) == 0) {
                x22 = (int64_t)((x22 + 24));
                if (x20 != x22) goto loc_11343d4;
            }
            if (x20 != x22) {
                x21 = (int64_t)((x22 + 24));
                if (x21 != x20) {
                    do {
                        auto call_85_1 = sub_113917c(&local_10, x21);
                        if (((call_85_1) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                                *(uint16_t*)(x22) = 0;
                            } else {
                                *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x10)) = 0;
                                *(int64_t*)((char*)(x22) + 0x8) = 0;
                            }
                            sub_5c4644(x22, 0);
                            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                            *(__int128*)(x22) = *(__int128*)(x21);
                            *(int64_t*)(x21) = 0;
                            *(int64_t*)((char*)(x21) + 0x8) = 0;
                            *(int64_t*)((char*)(x21) + 0x10) = 0;
                            x22 = (int64_t)((x22 + 0x18));
                        }
                        x21 = (int64_t)((x21 + 24));
                    } while (x20 != x21);
                }
            }
        }
        sub_7b80b4(&local_28, x22, local_30);
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_91_3 = sub_822bfc();
        x20 = (int64_t)(call_91_3);
        if (x26 != x21) {
            x22 = -1;
            x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                if (x23 == 0) {
                    auto call_94_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_94_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_94_1) + 0x20) = 0;
                    *(int64_t*)((call_94_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x27) + 0x18) = call_94_1;
                    *(int64_t*)((char*)(call_94_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_94_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_94_1) + 0x38) = 0;
                    *(int64_t*)(call_94_1) = x25;
                    *(int64_t*)((char*)(call_94_1) + 0x8) = (call_94_1 + 0x10);
                    *(int32_t*)((char*)(call_94_1) + 0x3c) = ((int32_t)x22);
                    x23 = (int64_t)(call_94_1);
                }
                auto call_95_1 = sub_5badac((x23 + 8), x21);
                x24 = (int64_t)(call_95_1);
                if ((x23 + 16) != x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x24 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                }
                auto call_98_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_40);
                if (((call_98_1) & 1) != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
                    if (x23 != 0) {
                        auto call_104_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_104_1, &local_40, /* sret_x8= */ &local_10);
                        auto call_104_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x23 = (int64_t)(call_104_1);
                        if (((call_104_3) & 1) != 0) goto loc_11345dc;
                        auto call_105_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_105_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_105_1)));
                        x0 = (int64_t)(call_105_2);
                        if (x0 == 0) goto loc_11345dc;
                        auto call_106_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x23 = (int64_t)(call_106_1);
                        goto loc_11345e0;
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_40);
                loc_1134604:
                x21 = (int64_t)((x21 + 24));
            } while (x26 != x21);
            loc_1134610:
            if (x26 != x21) {
                x23 = (int64_t)((x21 + 24));
                if (x23 != x26) {
                    x22 = (int64_t)((x28 + 16));
                    x28 = -1;
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                        if (x24 == 0) {
                            auto call_118_1 = operator_new@plt(64);
                            *(int64_t*)((char*)(call_118_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_118_1) + 0x20) = 0;
                            *(int64_t*)((call_118_1 + 0x10)) = 0;
                            *(int64_t*)((char*)(x27) + 0x18) = call_118_1;
                            *(int64_t*)((char*)(call_118_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_118_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_118_1) + 0x38) = 0;
                            *(int64_t*)(call_118_1) = x22;
                            *(int64_t*)((char*)(call_118_1) + 0x8) = (call_118_1 + 0x10);
                            *(int32_t*)((char*)(call_118_1) + 0x3c) = ((int32_t)x28);
                            x24 = (int64_t)(call_118_1);
                        }
                        auto call_119_1 = sub_5badac((x24 + 8), x23);
                        x25 = (int64_t)(call_119_1);
                        if ((x24 + 16) != x25) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_40);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x25 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        }
                        auto call_122_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_40);
                        if (((call_122_1) & 1) != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            if (x24 != 0) {
                                auto call_128_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_128_1, &local_40, /* sret_x8= */ &local_10);
                                auto call_128_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                                x24 = (int64_t)(call_128_1);
                                if (((call_128_3) & 1) != 0) goto loc_1134630;
                                auto call_129_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                                auto call_129_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_129_1)));
                                x0 = (int64_t)(call_129_2);
                                if (x0 == 0) goto loc_1134630;
                                auto call_130_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x24 = (int64_t)(call_130_1);
                                goto loc_1134634;
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        loc_1134788:
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(uint16_t*)(x21) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x10)) = 0;
                            *(int64_t*)((char*)(x21) + 0x8) = 0;
                        }
                        sub_5c4644(x21, 0);
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x23);
                        *(int64_t*)(x23) = 0;
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        x21 = (int64_t)((x21 + 0x18));
                        loc_11347c8:
                        x23 = (int64_t)((x23 + 24));
                    } while (x26 != x23);
                }
            }
        }
        auto call_137_1 = sub_7b80b4(&local_28, x21, local_30);
        x0 = (int64_t)(call_137_1);
        if (local_8 != &local_28) {
            auto call_138_1 = sub_644574(local_8, local_28, local_30);
            x0 = (int64_t)(call_138_1);
        }
        if (((int32_t)(this->mUsesSeedChooser)) != 0) {
            loc_1134808: // loop header
            if (this == 0) goto loc_1134990;
            x8 = (int64_t)(local_30);
            if (x8 == this) goto loc_1134984;
            x20 = (int64_t)(x8);
            loc_1134820: // loop header
            x20 = (int64_t)((x20 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x8 = (int64_t)(x20);
            if (this != x8) goto loc_1134820;
            x0 = (int64_t)(local_28);
            goto loc_1134988;
        }
        *(int64_t*)((char*)((this + 0x88)) + 0x8) = *(int64_t*)((this + 0x88));
        *(int64_t*)((char*)((this + 0x88)) + 0x20) = *(int64_t*)(((this + 0x88) + 0x18));
        x20 = (int64_t)((this + 0x88));
        x21 = (int64_t)(((this + 0x88) + 0x18));
        x26 = (int64_t)(*(int64_t*)((char*)((this + 0x88)) - 0x18));
        x27 = (int64_t)(*(int64_t*)((char*)((this + 0x88)) - 0x10));
        if (*(int64_t*)((char*)(x20) - 0x18) == *(int64_t*)((char*)(x20) - 0x10)) goto loc_1134808;
        x28 = (int64_t)((&local_10 | 1));
        loc_1134870: // loop header
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x26);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11349d8;
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x28);
                if (x22 != 0) goto loc_11348e0;
                goto loc_11348f0;
            }
            auto call_155_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_155_1);
            loc_11348e0:
            memcpy@plt(x24, x23, x22);
            loc_11348f0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_158_1 = sub_147d698();
        auto call_158_2 = sub_1480178(call_158_1, &local_10);
        local_40 = (int64_t)(((int32_t)(call_158_2)));
        x0 = (int64_t)(call_158_2);
        x8 = (int64_t)(this->ptr_90);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_98)) {
            *(int32_t*)(x8) = ((int32_t)x0);
            this->ptr_90 = (x8 + 0x4);
        } else {
            sub_7be730(x20, &local_40);
        }
        auto call_161_1 = sub_147d698();
        auto call_161_2 = sub_1480704(call_161_1, &local_10);
        local_40 = (int64_t)(((int32_t)(call_161_2)));
        x0 = (int64_t)(call_161_2);
        x8 = (int64_t)(this->ptr_a8);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(int32_t*)(x8) = ((int32_t)x0);
            this->ptr_a8 = (x8 + 0x4);
            if (((local_10) & 1) != 0) goto loc_113496c;
            goto loc_1134974;
        }
        auto call_164_1 = sub_7be730(x21, &local_40);
        x0 = (int64_t)(call_164_1);
        if (((local_10) & 1) != 0) {
            loc_113496c:
            auto call_165_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_165_1);
        }
        loc_1134974:
        x26 = (int64_t)((x26 + 24));
        if (x27 != x26) goto loc_1134870;
        goto loc_1134808;
        loc_11342dc:
        x0 = (int64_t)(x20);
        loc_11342e0:
        operator_delete@plt(x0);
        goto loc_11342e8;
        loc_11345dc:
        x23 = 0;
        loc_11345e0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_109_2 = sub_c6d55c(x23, x20);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if ((((int32_t)(((int32_t)(call_109_2)))) & 1) == 0) goto loc_1134610;
        goto loc_1134604;
        loc_1134630: // loop header
        x24 = 0;
        loc_1134634: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_115_2 = sub_c6d55c(x24, x20);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if ((((int32_t)(((int32_t)(call_115_2)))) & 1) == 0) {
            goto loc_11347c8;
        }
        goto loc_1134788;
        loc_1134984:
        x0 = (int64_t)(this);
        loc_1134988:
        auto call_169_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_169_1);
        goto loc_1134990;
        loc_11349d8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1133f14..0x1134b48: 781 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 231 basic blocks (28 unwind)
    }

    // helper @ 0x1135e6c (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1135e6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        auto vcall_0_2 = call_0_1->vfunc_18();
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(vcall_0_2)) == 0) {
            if (((int32_t)((((int32_t)(this->m_selectionMethod)) | 2))) != 2) goto loc_1135ebc;
        }
        x0 = 0;
        loc_1135eac: // loop header
        return x0;
        loc_1135ebc:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) != 0) {
            loc_1135ec4: // loop header
            x0 = 1;
            goto loc_1135eac;
        }
        x9 = (int64_t)(this->m_availableSeeds);
        x21 = (int64_t)((((int64_t)((this->m_availableSeeds_end - this->m_availableSeeds)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((x9_end - x9) != 0) {
            x8 = 0;
            x9 = (int64_t)((x9 + 16));
            x10 = 0x7265746174696d69;
            do {
                auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x9) - 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x9) - 0x10)) >> 1) : *(int64_t*)((char*)(x9) - 0x8));
                x11 = (int64_t)(*(uint8_t*)((char*)(x9) - 0x10));
                if (v8_1 == 8) {
                    if (*(int64_t*)((((((int32_t)x11) & 1) == 0) ? (x9 - 0xf) : *(int64_t*)(x9))) == x10) goto loc_1135ec4;
                }
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 24));
            } while ((uint64_t)(x21) > (uint64_t)(x8));
        }
        if (*(int64_t*)((char*)(x20) + 0x90) != *(int64_t*)((char*)(x20) + 0x88)) goto loc_1135ec4;
        auto call_12_1 = sub_1136f20(this);
        x0 = (int64_t)(((uint64_t)(x21) > (uint64_t)(((int64_t)(int32_t)(((int32_t)(call_12_1)))))));
        goto loc_1135eac;
        // 0x1135e6c..0x1135f68: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1136264 (956 bytes, 239 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto vcall_0_2 = call_0_1->vfunc_18();
        x0 = (int64_t)(vcall_0_2);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(2)) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_28 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            local_30 = (int64_t)(call_1_6);
            auto call_1_7 = sub_5beed8(&local_28, 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_1_7 + 8));
            sub_14d90fc(&local_40, &local_38);
            sub_14d91c8((arg0 + 24), &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_1_14 = sub_14d8788();
            auto call_1_15 = sub_14d89ec(call_1_14, local_28);
            local_30 = (int64_t)(g_data_0x1c48058);
            x0 = (int64_t)(call_1_15);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x29))) != 0) goto loc_11363ec;
            goto loc_11364f0;
        }
        if ((nzcv & 4u) != 0u) {
            auto call_4_1 = sub_14d8788();
            auto call_4_2 = sub_14d8934(call_4_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_4_2)))));
            auto call_4_3 = sub_14d8788();
            sub_14d89c4(call_4_3, ((int32_t)(((int32_t)(call_4_2)))));
            auto call_4_5 = sub_14d8788();
            auto call_4_6 = sub_14d896c(call_4_5, ((int32_t)(((int32_t)(call_4_2)))));
            local_20 = (int64_t)(call_4_6);
            auto call_4_7 = sub_5beed8(&local_18, 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_4_7 + 8));
            sub_14d90fc(&local_40, &local_38);
            sub_14d91c8((arg0 + 24), &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_4_14 = sub_14d8788();
            auto call_4_15 = sub_14d89ec(call_4_14, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x0 = (int64_t)(call_4_15);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x29))) != 0) {
            loc_11363ec:
            auto call_6_1 = sub_14d8788();
            auto call_6_2 = sub_14d8934(call_6_1, "U");
            local_8 = (int64_t)(((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_3 = sub_14d8788();
            sub_14d89c4(call_6_3, ((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_5 = sub_14d8788();
            auto call_6_6 = sub_14d896c(call_6_5, ((int32_t)(((int32_t)(call_6_2)))));
            local_10 = (int64_t)(call_6_6);
            auto call_6_7 = sub_5beed8(&local_8, 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_6_7 + 8));
            sub_14d90fc(&local_40, &local_38);
            sub_14d91c8((arg0 + 32), &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_6_14 = sub_14d8788();
            sub_14d89ec(call_6_14, local_8);
            local_10 = (int64_t)(g_data_0x1c48058);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 32));
            auto vcall_10_2 = x20->vfunc_48(x19);
            x0 = (int64_t)(vcall_10_2);
        }
        loc_11364f0:
        return x0;
        // 0x1136264..0x1136620: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (7 unwind)
    }

    // helper @ 0x1136620 (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 24), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)((arg0 + 24));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1136698;
            }
        }
        x21 = 0;
        loc_1136698:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        x21->vfunc_49(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_8);
        x21 = (int64_t)((arg0 + 0x70));
        if (*(int64_t*)((char*)(x21) + 0x8) != *(int64_t*)(x21)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x29))) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x22->vfunc_50(x21);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x21->vfunc_51((arg0 + 136));
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_18_2 = x20->vfunc_52((arg0 + 160));
                x0 = (int64_t)(vcall_18_2);
            }
        }
        return x0;
        // 0x1136620..0x11368b8: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (9 unwind)
    }

    // helper @ 0x11368b8 (728 bytes, 182 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11368b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x29))) != 0) {
            local_28 = 0;
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90(/* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, (arg0 + 24), /* sret_x8= */ &local_8);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)((arg0 + 24));
            x21 = (int64_t)(((char*)(&local_20) + 8));
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x22 = (int64_t)(call_3_1);
                    goto loc_113694c;
                }
            }
            x22 = 0;
            loc_113694c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x22->vfunc_53(&local_20);
            sub_6b8c40(&local_8, local_20, x21);
            sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
            if (x21 == 0) goto loc_11369e4;
            x8 = (int64_t)(local_10);
            if (x8 == x21) goto loc_11369d8;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
            x0 = (int64_t)(local_8);
            goto loc_11369dc;
        }
        x20 = (int64_t)((arg0 + 24));
        loc_11369f8:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21->vfunc_48();
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_5bfbbc(x20, 1);
        auto call_24_3 = sub_1136fc0(arg0);
        x0 = (int64_t)(call_24_3);
        return x0;
        loc_11369d8:
        x0 = (int64_t)(x21);
        loc_11369dc:
        operator_delete@plt(x0);
        loc_11369e4:
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        sub_5c95e4(&local_20, local_28);
        goto loc_11369f8;
        // 0x11368b8..0x1136b90: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0x1136b90 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x29))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) {
                local_28 = 0;
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90(/* sret_x8= */ &local_20);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, (arg0 + 24), /* sret_x8= */ &local_8);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x20 = (int64_t)(((char*)(&local_20) + 8));
                x21 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x21 = (int64_t)(call_4_1);
                        goto loc_1136c24;
                    }
                }
                x21 = 0;
                loc_1136c24:
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x21->vfunc_53(&local_20);
                sub_6b8c40(&local_8, local_20, x20);
                sub_abba68(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
                if (x20 != 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != x20) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x21);
                        } while (x20 != x8);
                        x0 = (int64_t)(local_8);
                        goto loc_1136cac;
                    }
                    x0 = (int64_t)(x20);
                    loc_1136cac:
                    operator_delete@plt(x0);
                }
                *(uint16_t*)((char*)(arg0) + 0x28) = 0;
                sub_5c95e4(&local_20, local_28);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
        auto call_20_2 = sub_5bfbbc(x19, 0);
        x0 = (int64_t)(call_20_2);
        return x0;
        // 0x1136b90..0x1136de4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0x1136de4 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_10_2 = x20->vfunc_54(arg1);
                x0 = (int64_t)(vcall_10_2);
            }
        }
        return x0;
        // 0x1136de4..0x1136f20: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1136f20 (160 bytes, 40 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_1404f90(*(int32_t*)((char*)(call_0_1) + 0x134));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_3_2 = sub_1242c8c();
            return ((((int32_t)(call_3_2)) < ((int32_t)x19)) ? ((int32_t)(call_3_2)) : ((int32_t)x19));
        }
        return sub_a50220(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0));
        // 0x1136f20..0x1136fc0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1136fc0 (1208 bytes, 302 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_aab784(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x21 = 0x2593760;
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + 984));
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_5_2);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c2))) == 0) {
                auto call_6_1 = BoosteramaModule_getRtClass_0x115d4f0();
                auto call_6_2 = sub_a84a1c(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x3e0), call_6_1);
                x0 = (int64_t)(call_6_2);
                if (x0 == 0) {
                    auto call_7_1 = sub_75c2b8();
                    std::string sso_18 = "ZenGarden";
                    auto call_7_2 = sub_75c7c0(call_7_1, &sso_18);
                    x0 = (int64_t)(call_7_2);
                    x20 = (int64_t)(((int32_t)(call_7_2)));
                    if ((((int32_t)x20) & 1) != 0) {
                        local_20 = 0;
                        auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1130528);
                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                        x20 = (int64_t)(*(int64_t*)(0x2513070));
                        x21 = (int64_t)(*(int64_t*)(vcall_10_1));
                        x22 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                        x23 = (int64_t)(((char*)(&local_18) + 8));
                        if (x21 != x22) {
                            do {
                                x21->vfunc_5(&local_18);
                                x21 = (int64_t)((x21 + 48));
                            } while (x22 != x21);
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                        }
                        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                        if ((((int32_t)x8) - 1) == 0) {
                            sub_96c98c(x20);
                        }
                        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                        if (x20 == 0) {
                            auto call_16_1 = operator_new@plt(72);
                            sub_10cc164(call_16_1);
                            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
                        }
                        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
                        x21 = (int64_t)((arg0 + 0x30));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(arg0) + 0x38) = x0;
                            operator_delete@plt(x0);
                            *(int64_t*)(x21) = 0;
                            *(int64_t*)((char*)(x21) + 0x8) = 0;
                            *(int64_t*)((char*)(x21) + 0x10) = 0;
                        }
                        *(int64_t*)((char*)(arg0) + 0x30) = 0;
                        *(int64_t*)((char*)(arg0) + 0x38) = 0;
                        *(int64_t*)((char*)(arg0) + 0x40) = 0;
                        loc_11371d0: // loop header
                        if (x25 != x23) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x25 + 32));
                            auto call_22_3 = sub_1182b6c();
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                            auto call_22_6 = sub_1182bfc(call_22_3, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            auto call_22_8 = sub_10cc5b8(x20, ((int32_t)(((int32_t)(call_22_6)))));
                            x22 = (int64_t)(((int32_t)(call_22_6)));
                            if (((call_22_8) & 1) != 0) {
                                auto call_23_1 = sub_10cc830(x20, ((int32_t)x22));
                                local_0 = (int64_t)(((int32_t)x22));
                                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x40))) {
                                    *(int64_t*)(x8) = local_0;
                                    *(int64_t*)((char*)(x19) + 0x38) = (*(int64_t*)((char*)(x19) + 0x38) + 8);
                                } else {
                                    sub_1139394(x21, sp);
                                }
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) {
                                do {
                                    int64_t prev_x8_27 = x8;
                                    x8 = (int64_t)(*(int64_t*)(x8));
                                    x25 = (int64_t)(prev_x8_27);
                                } while (x25 != 0);
                                goto loc_11371d0;
                            }
                            x8 = (int64_t)((x25 + 0x10));
                            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                            if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_11371cc;
                            do {
                                bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                int64_t prev_x8_30 = x8;
                                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                            } while (cond_30);
                            goto loc_11371d0;
                        }
                        *(uint8_t*)((char*)(x19) + 0x48) = 1;
                        auto call_32_1 = sub_5f5ebc(x19);
                        x21 = (int64_t)(call_32_1);
                        x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                        x26 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                        if (x25 != x26) {
                            do {
                                auto vcall_34_1 = x21->vfunc_19(((int32_t)(*(int32_t*)(x25))));
                                x22 = (int64_t)(*(int32_t*)(x25));
                                if (((vcall_34_1) & 1) == 0) {
                                    sub_10cc578(x20, ((int32_t)x22));
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd98));
                                    if (x0 == 0) {
                                        auto call_36_1 = operator_new@plt(88);
                                        sub_119fd68(call_36_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd98));
                                    }
                                    sub_11a13f8(x0, ((int32_t)x22));
                                }
                                x25 = (int64_t)((x25 + 8));
                            } while (x26 != x25);
                            x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                            x26 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                        }
                        if (x26 != x25) {
                            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                                auto call_42_1 = operator_new@plt(232);
                                sub_9ea554(call_42_1);
                            }
                            sub_9ebcec();
                        }
                        auto call_44_1 = sub_961520(&local_18, local_20);
                        x0 = (int64_t)(call_44_1);
                    }
                }
            }
        }
        return x0;
        loc_11371cc: // loop header
        x25 = (int64_t)(x9);
        goto loc_11371d0;
        // 0x1136fc0..0x1137478: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 71 basic blocks (12 unwind)
    }

    // helper @ 0x1138b18 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1138b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantBoostPair;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1138b18..0x1138bec: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1138f9c (480 bytes, 120 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1138f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x88));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x90));
        if (x25 != x26) {
            x27 = (int64_t)((sp | 1));
            x28 = (int64_t)((arg1 + 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1139170;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_1139058;
                        goto loc_1139068;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_1139058:
                    memcpy@plt(x22, x21, x20);
                    loc_1139068:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_1139104;
                    if (x2 == 0) goto loc_113913c;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x27);
                    loc_11390cc: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_11390cc;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_113911c;
                        goto loc_1139124;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_113911c:
                    operator_delete@plt(local_10);
                }
                loc_1139124:
                if (((int32_t)x20) != 0) goto loc_113913c;
                x25 = (int64_t)((x25 + 32));
            } while (x25 != x26);
        }
        x0 = 0;
        loc_1139140:
        return x0;
        loc_1139104:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x20 = 0;
                goto loc_113911c;
            }
        }
        x20 = 1;
        goto loc_113911c;
        loc_113913c:
        x0 = 1;
        goto loc_1139140;
        loc_1139170:
        throw_length_error_0x5ac64c(sp);
        // 0x1138f9c..0x113917c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x113917c (480 bytes, 120 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113917c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x88));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x90));
        if (x25 != x26) {
            x27 = (int64_t)((sp | 1));
            x28 = (int64_t)((arg1 + 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1139350;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_1139238;
                        goto loc_1139248;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_1139238:
                    memcpy@plt(x22, x21, x20);
                    loc_1139248:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_11392e4;
                    if (x2 == 0) goto loc_113931c;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x27);
                    loc_11392ac: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_11392ac;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_11392fc;
                        goto loc_1139304;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_11392fc:
                    operator_delete@plt(local_10);
                }
                loc_1139304:
                if (((int32_t)x20) != 0) goto loc_113931c;
                x25 = (int64_t)((x25 + 32));
            } while (x25 != x26);
        }
        x0 = 0;
        loc_1139320:
        return x0;
        loc_11392e4:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x20 = 0;
                goto loc_11392fc;
            }
        }
        x20 = 1;
        goto loc_11392fc;
        loc_113931c:
        x0 = 1;
        goto loc_1139320;
        loc_1139350:
        throw_length_error_0x5ac64c(sp);
        // 0x113917c..0x113935c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x113935c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113935c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x113935c..0x1139378: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1139378 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1139378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1139378..0x1139394: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1139394 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1139394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11394b4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1139440;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1139440:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_113944c: // loop header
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
        loc_11394b4:
        x23 = 0;
        goto loc_113944c;
        // 0x1139394..0x11394d8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x119fd54 (4 bytes, 1 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x119fd54..0x119fd58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119fd60 (4 bytes, 1 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x119fd60..0x119fd64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a1298 (352 bytes, 88 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a1298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x18)) - 20));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg2)));
        do {
            bool cond_1 = (((int32_t)(*(int32_t*)((char*)(x8) + 0x24))) != ((int32_t)x19));
            x8 = (int64_t)((x8 + 40));
        } while (cond_1);
        *(int32_t*)(x8) = ((int32_t)x20);
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x119fd60);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = 0x2513070;
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(((int32_t)x19), ((int32_t)x20));
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(g_data_0x119fd54);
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
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x11a1298..0x11a13f8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x11a13f8 (72 bytes, 18 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a13f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            bool cond_1 = (*(int64_t*)(x9) == *(int64_t*)((char*)(x9) + 0x8));
            x8 = (int64_t)(*(int64_t*)(x9));
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (!cond_1) {
                do {
                    if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x1)) {
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) == 7) goto loc_11a1434;
                    }
                    x8 = (int64_t)((x8 + 40));
                } while (x9 != x8);
            }
        }
        return x0;
        loc_11a1434:
        return sub_11a1298(x0, *(int32_t*)((char*)(x8) + 0x10), 8);
        // 0x11a13f8..0x11a1440: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1242c8c (16 bytes, 4 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x190) - *(int64_t*)((char*)(arg0) + 0x188))) >> 2);
        // 0x1242c8c..0x1242c9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1243fb4 (224 bytes, 56 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x278) != *(int64_t*)((char*)(x0) + 0x270)) {
            x9 = (int64_t)(x10);
            loc_1243ff0: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1243ff0;
            }
        }
        if (x8 == x9) {
            if (x8 != *(int64_t*)((char*)(x0) + 0x280)) {
                *(int32_t*)(x8) = ((int32_t)x1);
                *(int64_t*)((char*)(x0) + 0x278) = (x8 + 0x4);
            } else {
                sub_5ff174((x0 + 624), &local_4);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_10_1 = sub_9ebcec();
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1243fb4..0x1244094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1404f90 (96 bytes, 24 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1404f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorSeedSlotCountModule_getRtClass_0x6f40e0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f4228(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f4228(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1404f90..0x1404ff0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a09d0 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a09d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_1243fb4(call_0_1, ((int32_t)(((int32_t)(arg0)))));
        auto call_0_3 = sub_14a0588();
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            loc_14a0a00: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a0a00;
                goto loc_14a0a38;
            }
            if (x8 != 0) {
                return sub_14561f4(x20, (x8 + 40), ((int32_t)x19));
            }
        }
        loc_14a0a38:
        return x0;
        // 0x14a09d0..0x14a0a44: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2499de8) ---
    //   [0] 0x11332e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11335a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1137a64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1137b4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1135f68  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x113595c  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1133e34  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
