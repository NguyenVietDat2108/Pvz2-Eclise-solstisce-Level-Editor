// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeSimultaneousPlants | VTable: 0x23a9640 (32 virtual slots) | type_info 0x23a9740
// C++ name: StarChallengeSimultaneousPlants
// Inheritance (RTTI primary bases): StarChallengeSimultaneousPlants -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeSimultaneousPlants : public Challenge {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_28; // +0x28

    // vtable[0] @ 0x8a13a8 (104 bytes, 26 instructions)
    // strings: ["StarChallengeSimultaneousPlants"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572930));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572930) = call_1_1;
            auto call_1_2 = sub_788e2c();
            call_1_1->vfunc_8("StarChallengeSimultaneousPlants", call_1_2, g_data_0x8a1410);
            sub_8a1450();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572930));
        }
        return x0;
        // 0x8a13a8..0x8a1410: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8a15dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8a15dc..0x8a15e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8a2548 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeSimultaneousPlants;
        RtWeakPtr_Reset_0x14d9154((this + 0x30));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8a2548..0x8a2594: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8a2594 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeSimultaneousPlants;
        RtWeakPtr_Reset_0x14d9154((this + 0x30));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x8a2594..0x8a25e8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x8a19a8 (628 bytes, 157 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x8a1c1c);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8a1eec);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8a1f20);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x108) = (*(int64_t*)((char*)(x0) + 0x108) + 48);
        } else {
            sub_5c433c((x0 + 256), &local_8);
        }
        local_98 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x8a20a0);
        auto call_9_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_98);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x8a19a8..0x8a1c1c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x8a197c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14061b4(this);
        this->u8_28 = ((int32_t)((((int32_t)((~((int32_t)(call_0_1))))) & 1)));
        return call_0_1;
        // 0x8a197c..0x8a19a8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x8a25e8 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 48));
        x19 = (int64_t)((this + 48));
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x21 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x19, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_8a26c8;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_8a26c8;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_8a26cc;
            }
        }
        auto call_9_1 = Challenge_vfunc_31_0x78968c(this);
        x0 = (int64_t)(call_9_1);
        loc_8a2700:
        return x0;
        loc_8a26c8:
        x19 = 0;
        loc_8a26cc:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_12_1 = sub_810408();
            auto vcall_12_2 = x19->vfunc_4(call_12_1);
            x0 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        goto loc_8a2700;
        // 0x8a25e8..0x8a2748: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x810408 (104 bytes, 26 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_810408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25718a8) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("ChallengeUI", call_1_2, g_data_0x8104d8);
            sub_810518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        }
        return x0;
        // 0x810408..0x810470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x810518 (200 bytes, 50 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_810518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeUI";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8105e8, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x810518..0x8105e0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8a1450 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a1450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("StarChallengeSimultaneousPlants") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeSimultaneousPlants");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8a15e4, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8a1450..0x8a1530: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8ca668 (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ca668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e30) = call_1_1;
            auto call_1_2 = sub_788584();
            call_1_1->vfunc_8("BaseChallengeModule", call_1_2, g_data_0x8ca738);
            sub_8ca7b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        }
        return x0;
        // 0x8ca668..0x8ca6d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6c328 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6c328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584c30) = call_1_1;
            auto call_1_2 = sub_8ca668();
            call_1_1->vfunc_8("BonusChallengeModule", call_1_2, g_data_0xd6c3f8);
            sub_d6c470();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c30));
        }
        return x0;
        // 0xd6c328..0xd6c390: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6c470 (204 bytes, 51 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6c470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BonusChallengeModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd6c544, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd6c470..0xd6c53c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14061b4 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto sub_14061b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_d6c328();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            local_8 = 0;
            local_0 = 0;
            x0->vfunc_21(sp);
            x0 = (int64_t)(local_0);
            x20 = (int64_t)(local_8);
            x22 = (int64_t)(local_0);
            if (x20 != x0) {
                loc_140621c: // loop header
                if (*(int64_t*)(x22) != this) {
                    x22 = (int64_t)((x22 + 8));
                    if (x20 != x22) goto loc_140621c;
                }
            }
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (x20 != x22) {
                x0 = 1;
                goto loc_1406254;
            }
        }
        x0 = 0;
        loc_1406254:
        return x0;
        // 0x14061b4..0x140629c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23a9640) ---
    //   [0] 0x8a13a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8a15dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8a2548  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x8a2594  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x8a19a8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x8a197c  own implementation (rendered above); introduced by LevelModule
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x60a148  inherited, implemented by Challenge; introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x8a25e8  own implementation (rendered above); introduced by Challenge
};
