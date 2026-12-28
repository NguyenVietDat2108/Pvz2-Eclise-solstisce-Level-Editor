// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProtectThePlantChallengeModule | VTable: 0x23a2c38 (32 virtual slots) | type_info 0x23a2d40 | sizeof: 0x48 (72 bytes)
// C++ name: ProtectThePlantChallengeModule
// Inheritance (RTTI primary bases): ProtectThePlantChallengeModule -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ProtectThePlantChallengeModule : public Challenge {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    int64_t m_spawnedPlants; // +0x20 (ProtectThePlantChallengeModule :: std::vector<SpawnedPlant>, default=[])
    int64_t m_spawnedPlants_end; // +0x28 (ProtectThePlantChallengeModule::m_spawnedPlants.__end_ :: int64_t)
    uint64_t m_protectTileRig; // +0x38 (ProtectThePlantChallengeModule :: RtWeakPtr<RtObject>)
    int32_t m_failureText; // +0x40 (ProtectThePlantChallengeModule :: long)

    // vtable[0] @ 0x82599c (104 bytes, 26 instructions)
    // strings: ["ProtectThePlantChallengeModule"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a48) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("ProtectThePlantChallengeModule", call_1_2, &ProtectThePlantChallengeModule_construct_0x825a04);
            SpawnedPlant_registerClass_0x825a44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a48));
        }
        return x0;
        // 0x82599c..0x825a04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x825c90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x825c90..0x825c98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x827e3c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ProtectThePlantChallengeModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_protectTileRig);
        x21 = (int64_t)(this->m_spawnedPlants);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_spawnedPlants_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_spawnedPlants);
                goto loc_827e9c;
            }
            x0 = (int64_t)(x21);
            loc_827e9c:
            this->m_spawnedPlants_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x827e3c..0x827ed0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x827ed0 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ProtectThePlantChallengeModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_protectTileRig);
        x21 = (int64_t)(this->m_spawnedPlants);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_spawnedPlants_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_spawnedPlants);
                goto loc_827f30;
            }
            x0 = (int64_t)(x21);
            loc_827f30:
            this->m_spawnedPlants_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x827ed0..0x827f6c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x8262ec (1308 bytes, 327 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x826808);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_120 = (int64_t)(g_data_0x828a88);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_f8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_f8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_120;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_f8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x826b80);
        local_c8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_c8);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x826c70);
        local_98 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_98);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x826dc8);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_90 = (int64_t)(g_data_0x828aa4);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_68);
        }
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x826ed8);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0xe8));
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
        auto call_15_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x826f20);
        local_8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_8);
        }
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x826f34);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_150 = (int64_t)(g_data_0x828ac0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x826f38);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_150 = (int64_t)(g_data_0x828ac0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b94c, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x826f3c);
        local_128 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_150 = (int64_t)(g_data_0x828adc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x827120);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_GridItemRailcart);
        local_150 = (int64_t)(g_data_0x828af8);
        auto call_18_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0xd3c9a0, &local_128);
        x0 = (int64_t)(call_18_4);
        return x0;
        // 0x8262ec..0x826808: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x8275c4 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(this);
        if (x0->m_spawnedPlants_end != x0->m_spawnedPlants) {
            x20 = (int64_t)(&this->m_protectTileRig);
            x23 = 0;
            x24 = 16;
            x25 = 0xaaaaaaaaaaaaaaab;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                *(int64_t*)((char*)(this->m_spawnedPlants) + x24) = x21;
                x0 = (int64_t)(call_6_1);
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 24));
            } while ((uint64_t)((((int64_t)((this->m_spawnedPlants_end - this->m_spawnedPlants)) >> 3) * x25)) > (uint64_t)(x23));
        }
        return x0;
        // 0x8275c4..0x8276d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x8262e0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_failureText = 2;
        return;
        // 0x8262e0..0x8262ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x827f6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x827f6c..0x827f74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x827f74 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = OutroModule_getRtClass_0x105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_3);
        if (x0 != 0) {
            auto call_1_1 = ZombiesAteYourBrainsOutro_getRtClass_0x6567d8();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x0 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        return x0;
        // 0x827f74..0x827fcc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x827fcc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_failureText;
        // 0x827fcc..0x827fd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x78857c (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78857c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x78857c..0x788580: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x824d18 (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_824d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            auto call_1_1 = sub_5d8abc(arg0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) != 3) {
                    sub_9b1544((arg0 + 8), /* sret_x8= */ sp);
                    auto call_7_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), -66);
                    auto call_7_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), -81);
                    d8 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_7_2))))), 1, ((int32_t)(call_7_3))))); // 0x824e04
                    auto call_7_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_0, simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_7_2))))), 1, ((int32_t)(call_7_3))));
                    auto call_7_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_4);
                    d0 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_7_4))))), 1, ((int32_t)(call_7_5))))); // 0x824e28
                    double fv7_6 = simd_pack_f32x2((simd_lane_f32(d8, 0) + simd_lane_f32(d0, 0)), (simd_lane_f32(d8, 1) + simd_lane_f32(d0, 1)));
                    sub_154e9ac(arg1, d0);
                    float vl7_8_x = ((simd_lane_f32(d8, 0) + simd_lane_f32(d0, 0)) - *(float*)((char*)(arg1) + 0x20));
                    float vl7_9_y = ((simd_lane_f32(d8, 1) + simd_lane_f32(d0, 1)) - *(float*)((char*)(arg1) + 0x24));
                    double fv7_10 = simd_pack_f32x2((vl7_8_x * *(float*)((char*)(arg1) + 0x18)), (vl7_9_y * *(float*)((char*)(arg1) + 0x1c)));
                    d1 = (double)(simd_frintm_2s(fv7_10)); // 0x824e48
                    double fv7_11 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d1, 1)));
                    float vl7_12_x = (*(float*)((char*)(arg1) + 0x10) + (*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d1, 0)));
                    float vl7_13_y = (*(float*)((char*)(arg1) + 0x14) + (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d1, 1)));
                    *(float*)((char*)(arg1) + 0x10) = vl7_12_x;
                    *(float*)((char*)(arg1) + 0x14) = vl7_13_y;
                    sub_14cd32c(&local_10, simd_pack_f32x2(vl7_12_x, vl7_13_y), d1, *(double*)((char*)(arg1) + 0x10), simd_pack_f32x2(vl7_8_x, vl7_9_y));
                    sub_14cd340(&local_10);
                    double fv7_16 = simd_pack_f32x2((*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18)));
                    *(float*)(&local_10) = (*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18));
                    *(float*)(&local_14) = (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18));
                    double fv7_17 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_18)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_1c)));
                    *(float*)(&local_18) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_18));
                    *(float*)(&local_1c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_1c));
                    double fv7_18 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x1c)));
                    *(float*)(&local_20) = (*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c));
                    *(float*)(&local_24) = (*(float*)(&local_24) * *(float*)((char*)(arg1) + 0x1c));
                    sub_9dd6b0(*(int64_t*)((char*)(arg0) + 0x10), arg1, &local_10, fv7_18, *(double*)(&local_20));
                    auto call_7_20 = sub_154eb48(arg1);
                    x0 = (int64_t)(call_7_20);
                }
            }
        }
        return x0;
        // 0x824d18..0x824f0c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x824f0c (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_824f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_5d8abc(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_5_2 = sub_10b035c(x20, /* sret_x8= */ sp);
            *(int64_t*)((char*)(arg0) + 0x8) = local_0;
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x824f0c..0x824fe0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x825934 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ProtectThePlantChallengeModule_getRtClass_0x825934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a48) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("ProtectThePlantChallengeModule", call_1_2, &ProtectThePlantChallengeModule_construct_0x825a04);
            SpawnedPlant_registerClass_0x825a44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a48));
        }
        return x0;
        // 0x825934..0x82599c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x825a04 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ProtectThePlantChallengeModule_construct_0x825a04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_825b98();
        return call_0_1;
        // 0x825a04..0x825a44: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x825a44 (340 bytes, 85 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto SpawnedPlant_registerClass_0x825a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SpawnedPlant";
                x0->vfunc_5(sp, &SpawnedPlant_buildSymbols_0x825c98, 24, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xe) = *(__int128*)((char*)("ProtectThePlantChallengeModule") + 0xe);
                *(__int128*)(call_6_1) = *(__int128*)("ProtectThePlantChallengeModule");
                *(uint8_t*)((char*)(call_6_1) + 0x1e) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &ProtectThePlantChallengeModule_buildSymbols_0x825ee0, 72, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x825a44..0x825b98: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x825b98 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_825b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x18) = 0x17f7fffff;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_ProtectThePlantChallengeModule;
        *(int64_t*)((arg0 + 0x20)) = 0;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        return call_0_3;
        // 0x825b98..0x825c90: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x825c98 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto SpawnedPlant_buildSymbols_0x825c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x746e616c705f6d;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_30 = "m_gridLoc";
        local_18 = 0;
        local_20 = 0;
        local_19 = 0x6e696f50;
        local_18 = 10;
        local_28 = 0;
        auto call_6_1 = sub_161b22c(arg0, &local_18);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_30, 8, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_18) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x825c98..0x825ee0: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x825ee0 (1024 bytes, 256 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ProtectThePlantChallengeModule_buildSymbols_0x825ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571a48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa48) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("ProtectThePlantChallengeModule", call_1_2, &ProtectThePlantChallengeModule_construct_0x825a04);
            SpawnedPlant_registerClass_0x825a44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa48) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("ProtectThePlantChallengeModule", call_3_2, &ProtectThePlantChallengeModule_construct_0x825a04);
            SpawnedPlant_registerClass_0x825a44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_40 = 30;
        local_20 = 0;
        local_30 = 0;
        sso_40 = "m_spawnedPlants";
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("std::vector<SpawnedPlant>") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<SpawnedPlant>");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto call_6_3 = sub_82850c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 32, call_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "m_protectTileRig";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 56, x21);
        sso_40 = "m_failureText";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_40, 64, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x825ee0..0x8262e0: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // helper @ 0x826808 (888 bytes, 222 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        sub_8272bc(arg0);
        auto call_0_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_2);
        *(uint8_t*)((char*)(call_0_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_BACKGROUNDS_PROTECT_TILE");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_BACKGROUNDS_PROTECT_TILE") + 0x10);
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_4_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_4_3 = sub_9da144(x20, call_4_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_4_3 + 8));
        sub_14d90fc(&local_30, &local_28);
        sub_14d91c8((arg0 + 56), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x20 = (int64_t)((arg0 + 56));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_0 = 0;
        local_0 = 18;
        local_10 = 0;
        std::string sso_0 = "animation";
        local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, sp, 0, &local_38);
        if (*(int64_t*)((char*)(arg0) + 0x28) != *(int64_t*)((char*)(arg0) + 0x20)) {
            x23 = 0;
            x24 = 16;
            x25 = 0xaaaaaaaaaaaaaaab;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + x24) = x21;
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 24));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - *(int64_t*)((char*)(arg0) + 0x20))) >> 3) * x25)) > (uint64_t)(x23));
        }
        auto call_19_1 = sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b) = 0;
        x0 = (int64_t)(call_19_1);
        return x0;
        // 0x826808..0x826b80: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // helper @ 0x826b80 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 56));
        x19 = (int64_t)((arg0 + 56));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x826b80..0x826c70: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x826c70 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x19) + 0x28) != x8) {
            x20 = 0;
            x22 = 0;
            x23 = 0xaaaaaaaaaaaaaaab;
            do {
                sub_824f0c((x8 + x20));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        auto call_3_1 = sub_5d8abc((arg0 + 56));
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((arg0 + 56));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_10_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x826c70..0x826dc8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x826dc8 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x20)) {
            x22 = 0;
            x23 = 12;
            x24 = 1;
            x25 = (int64_t)(g_data_0x824d18);
            x28 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_abb938(400005, *(int32_t*)((char*)(x8) + x23), 0);
                *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, x25);
                auto call_2_2 = sub_135a5cc(arg1, ((int32_t)(call_2_1)), &local_8);
                x0 = (int64_t)(call_2_2);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 24));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 3) * x28)) > (uint64_t)(x22));
        }
        return x0;
        // 0x826dc8..0x826ed8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x826ed8 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14063d0();
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b) = 1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x826ed8..0x826f20: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x826f20 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            return sub_789668();
        }
        return x0;
        // 0x826f20..0x826f34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x826f34 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_827850(arg0);
        // 0x826f34..0x826f38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x826f38 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_827850(arg0);
        // 0x826f38..0x826f3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x826f3c (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_826f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_24 = 0, local_8 = 0;
        local_8 = (int64_t)(arg3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x20)) {
            local_10 = (int64_t)((arg2 + 9));
            x19 = 0xaaaaaaaaaaaaaaab;
            x26 = 0;
            x28 = 24;
            do {
                if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x28))) + 0x8)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)((x8 + (x26 * x28))) + 0xc)))) {
                        auto call_4_1 = sub_5d8abc((x8 + (x26 * x28)));
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            auto call_5_1 = sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                            x0 = (int64_t)(call_5_1);
                            x25 = (int64_t)(*(int64_t*)((char*)(call_5_1) + 0xe8));
                            x27 = (int64_t)(*(int64_t*)((char*)(call_5_1) + 0xe0));
                            if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xe0)) {
                                auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
                                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? local_10 : *(int64_t*)((char*)(arg2) + 0x18));
                                x23 = (int64_t)(v6_1);
                                x24 = (int64_t)(v6_2);
                                do {
                                    auto v7_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                                    x8 = (int64_t)(*(uint8_t*)(x27));
                                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                                    if (v7_1 == x23) {
                                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                                        if ((((int32_t)x8) & 1) == 0) {
                                            if (x23 == 0) goto loc_827094;
                                            x8 = (int64_t)((x27 + 1));
                                            x9 = (int64_t)((-x9));
                                            x10 = (int64_t)(x24);
                                            do {
                                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_827088;
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                x10 = (int64_t)((x10 + 1));
                                            } while (x9 != 0);
                                            goto loc_827094;
                                        }
                                        if (x23 == 0) goto loc_827094;
                                        auto call_15_1 = memcmp@plt(x0, x24, x23);
                                        x0 = (int64_t)(call_15_1);
                                        if (((int32_t)(x0)) == 0) goto loc_827094;
                                    }
                                    loc_827088:
                                    x27 = (int64_t)((x27 + 24));
                                } while (x27 != x25);
                            }
                            loc_827094:
                            if (x25 != x27) goto loc_8270ec;
                        }
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 3) * x19)) > (uint64_t)(x26));
        }
        loc_8270b8: // loop header
        return x0;
        loc_8270ec:
        local_24 = 51;
        x0 = (int64_t)(local_8);
        x8 = 51;
        x9 = (int64_t)(*(int64_t*)((char*)(local_8) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(x0) + 0x8) = (x9 + 0x4);
            goto loc_8270b8;
        }
        auto call_23_1 = sub_80e174(x0, &local_24);
        x0 = (int64_t)(call_23_1);
        goto loc_8270b8;
        // 0x826f3c..0x827120: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x827120 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_827120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x120));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x19 = (int64_t)(arg0);
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x0, &local_8);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if (x20 == x23) {
            } else {
                loc_827198:
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                if (x21 == x24) goto loc_82718c;
                do {
                    auto call_7_1 = sub_5ab660(x21, x20);
                    if (((call_7_1) & 1) != 0) {
                        sub_824f0c(x21);
                    }
                    x21 = (int64_t)((x21 + 24));
                } while (x24 != x21);
                goto loc_82718c;
            }
        }
        do {
            x20 = (int64_t)RtWeakPtr_Resolve((x19 + 56));
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_17_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
            x0 = (int64_t)(call_17_1);
            return x0;
            loc_82718c: // loop header
            x20 = (int64_t)((x20 + 8));
        } while (x20 == x23);
        goto loc_827198;
        // 0x827120..0x8272bc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x8272bc (776 bytes, 194 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8272bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        if (*(int64_t*)((char*)(x0) + 0x88) == *(int64_t*)((char*)(x0) + 0x80)) {
            loc_827304: // loop header
            return x0;
        }
        local_8 = (int64_t)((arg0 + 32));
        local_10 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x26 = 0;
        x27 = 0;
        do {
            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
            if (x22 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((char*)(x28) + 0x18) = call_5_1;
                *(int64_t*)(call_5_1) = local_10;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x22 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5badac((x22 + 8), (x21 + x26));
            x23 = (int64_t)(call_6_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            local_48 = 0;
            auto v9_1 = ((((int32_t)(*(int32_t*)((char*)((x21 + x26)) + 0x20))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + x26)) + 0x20))) - 1))) : (~0));
            x21 = (int64_t)((x21 + x26));
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x22 == 0) {
                auto call_10_1 = operator_new@plt(8);
                sub_9b9a50(call_10_1);
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_60);
            auto call_11_3 = sub_9bb1e0(x22, ((int32_t)(*(int32_t*)((char*)(x21) + 0x18))), ((int32_t)(*(int32_t*)((char*)(x21) + 0x1c))), &local_40, &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            *(uint8_t*)((char*)(call_11_3) + 0x129) = 1;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_11_3 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            local_30 = 0;
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
            auto v11_11 = (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x18))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x1c))))) << 32));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
                sub_14d90ec(x22, &local_28);
                *(int64_t*)((char*)(x22) + 0x8) = local_30;
                *(int64_t*)((char*)(x22) + 0x10) = local_38;
                *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 24);
            } else {
                sub_828b54(local_8, &local_28);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_14_4 = RtWeakPtr_Reset_0x14d9154(&local_60);
            auto v14_5 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - *(int64_t*)((char*)(x20) + 0x80))) >> 3) * 0xcccccccccccccccd);
            x0 = (int64_t)(call_14_4);
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            x26 = (int64_t)((x26 + 40));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(v14_5) > (uint64_t)(x27));
        goto loc_827304;
        // 0x8272bc..0x8275c4: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0x8276d4 (380 bytes, 95 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8276d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - *(int64_t*)((char*)(arg0) + 0x20)));
        if ((x9 - x8) != 0) {
            if (x9 != x8) goto loc_827728;
            x22 = 0;
            goto loc_8277d0;
        }
        x0 = 0;
        loc_827804:
        return x0;
        loc_827728:
        x22 = 0;
        x24 = 0;
        x25 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        do {
            auto call_5_1 = sub_5d8abc((x8 + x24));
            if (((call_5_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x20) + x24));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xa4), 0.0f); // 0x8277a4
                if (*(float*)((char*)(x20) + 0xa4) > 0.0f) {
                    x22 = (int64_t)((((int32_t)x22) + 1));
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)((x24 + 24));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 3) * x26)) > (uint64_t)(x25));
        loc_8277d0:
        auto call_13_1 = sub_5f5ebc(arg0);
        auto v13_2 = ((uint64_t)((((int64_t)(x23) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x22)))));
        auto v13_3 = ((((int32_t)(*(int32_t*)((char*)(call_13_1) + 0x98))) == 0) ? ((int32_t)(v13_2)) : ((int32_t)((((int32_t)x22) < ((int32_t)(*(int32_t*)((char*)(call_13_1) + 0x98)))))));
        x0 = (int64_t)(v13_3);
        goto loc_827804;
        // 0x8276d4..0x827850: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x827850 (1124 bytes, 281 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_827850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            auto call_1_1 = sub_8276d4(arg0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                x8 = (int64_t)((x21 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                if (v6_2 == 10) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1)), "puffshroom", 10);
                    if (((int32_t)(call_7_1)) == 0) goto loc_827b38;
                }
                loc_827948: // loop header
                sub_7894ac(arg0);
                auto call_9_2 = sub_ce4d8c();
                auto call_9_3 = BaseChallengeModule_getRtClass_0x8ca668();
                auto call_9_4 = sub_a84a1c(*(int64_t*)((char*)(call_9_2) + 0x3e0), call_9_3);
                x0 = (int64_t)(call_9_4);
                if (x0 != 0) {
                    local_10 = 0;
                    local_18 = 0;
                    local_8 = 0;
                    x0->vfunc_21(&local_8);
                    x8 = (int64_t)(local_8);
                    x9 = (int64_t)(local_10);
                    if (x9 == x8) {
                    } else {
                        loc_8279a0:
                        if (*(int64_t*)(x8) != arg0) goto loc_827994;
                    }
                    loc_8279ac:
                    if (x9 == x8) goto loc_827a60;
                    loc_8279b4: // loop header
                    x0 = (int64_t)(local_8);
                    if (x0 == 0) goto loc_827a38;
                    local_10 = (int64_t)(x0);
                    auto call_16_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_16_1);
                    goto loc_827a38;
                }
                auto vcall_17_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x78857c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_17_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_17_1));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_17_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_18_1 = x21->vfunc_5(arg0);
                        x0 = (int64_t)(vcall_18_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_21_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_21_1);
                }
            }
        }
        loc_827a38:
        return x0;
        loc_827994: // loop header
        x8 = (int64_t)((x8 + 8));
        if (x9 == x8) goto loc_8279ac;
        goto loc_8279a0;
        loc_827a60:
        auto call_24_1 = sub_ce4d8c();
        auto call_24_2 = BonusChallengeModule_getRtClass_0xd6c328();
        auto call_24_3 = sub_a84a1c(*(int64_t*)((char*)(call_24_1) + 0x3e0), call_24_2);
        x0 = (int64_t)(call_24_3);
        if (x0 != 0) {
            local_10 = (int64_t)(local_8);
            x0->vfunc_21(&local_8);
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_10);
            if (x9 == x8) {
            } else {
                loc_827ab0:
                if (*(int64_t*)(x8) != arg0) goto loc_827aa4;
            }
            loc_827abc:
            if (x9 != x8) goto loc_8279b4;
            auto vcall_30_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x78857c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_30_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_30_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) != 0) goto loc_8279b4;
            sub_96c98c(x20);
            goto loc_8279b4;
        }
        auto vcall_40_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x78857c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_40_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_40_1) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(arg0);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_8279b4;
        sub_96c98c(x20);
        goto loc_8279b4;
        loc_827aa4: // loop header
        x8 = (int64_t)((x8 + 8));
        if (x9 == x8) goto loc_827abc;
        goto loc_827ab0;
        loc_827b38:
        auto call_35_1 = sub_e0e450(*(int64_t*)((char*)(arg1) + 0x80));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)(((int32_t)(call_35_1)))) & 1) == 0) goto loc_827948;
        *(int32_t*)((char*)(arg0) + 0x40) = 3;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 28);
        x0 = (int64_t)((*(int64_t*)(0x2593760) + 3232));
        x20 = (int64_t)(&local_8);
        if (x0 != x20) {
            sub_5ba964(x0, ((((local_8) & 1) == 0) ? (x20 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        }
        if (((local_8) & 1) == 0) goto loc_827948;
        operator_delete@plt(local_18);
        goto loc_827948;
        // 0x827850..0x827cb4: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // helper @ 0x82850c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82850c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SpawnedPlant;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x82850c..0x8285e0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x828a88 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_828a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x828a88..0x828aa4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x828aa4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_828aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x828aa4..0x828ac0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x828ac0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_828ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x828ac0..0x828adc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x828adc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_828adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x828adc..0x828af8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x828af8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_828af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x828af8..0x828b14: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x828b54 (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_828b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_828cd4;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_828be8: // loop header
            auto call_4_1 = sub_14d90ec((x19 + (x23 * 24)), arg1);
            *(int64_t*)((char*)((x19 + (x23 * 24))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x19 + (x23 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)((x19 + (x23 * 24)));
            x22 = (int64_t)(((x19 + (x23 * 24)) + 24));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = 24;
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x28 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 24));
                    auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 24), (x28 - 24));
                    *(int64_t*)((char*)(x21) - 0x10) = *(int64_t*)((char*)(x28) - 0x10);
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x28) - 0x8);
                    x0 = (int64_t)(call_5_2);
                    x21 = (int64_t)((x21 - 24));
                    x28 = (int64_t)((x28 - 24));
                } while (x23 != x28);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_828c6c;
            }
            x24 = (int64_t)(x23);
            loc_828c6c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 * x27));
            if (x23 != x24) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x23 - 24));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 24));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_828cd4:
        x19 = 0;
        goto loc_828be8;
        // 0x828b54..0x828d44: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x828d44 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_828d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x828d44..0x828d60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0xd3c9a0 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3c9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd3c9a0..0xd3c9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe0e450 (20 bytes, 5 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0e450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c))) == 10);
        // 0xe0e450..0xe0e464: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b94c (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b94c..0x126b950: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14063d0 (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14063d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = LastStandMinigameModule_getRtClass_0x965c54();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            if (call_1_3 != 0) {
                auto call_2_1 = sub_96a110();
                x8 = (int64_t)((((int32_t)(call_2_1)) ^ 1));
                goto loc_1406410;
            }
        }
        x8 = 0;
        loc_1406410:
        return (((int32_t)x8) & 1);
        // 0x14063d0..0x1406420: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23a2c38) ---
    //   [0] 0x82599c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x825c90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x827e3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x827ed0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x8262ec  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x8275c4  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x8262e0  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x60a148  inherited, implemented by Challenge; introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x827f6c  own implementation (rendered above); introduced by Challenge
    //   [26] 0x827f74  own implementation (rendered above); introduced by Challenge
    //   [27] 0x827fcc  own implementation (rendered above); introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x78968c  inherited, implemented by Challenge; introduced by Challenge
};
