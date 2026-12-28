// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMoonFlower | VTable: 0x243c850 (121 virtual slots) | type_info 0x2459880 | sizeof: 0x28 (40 bytes)
// C++ name: PlantMoonFlower
// Inheritance (RTTI primary bases): PlantMoonFlower -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMoonFlower : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint64_t m_boostRadius; // +0x10 (PlantMoonFlower :: RtWeakPtr<ComponentConditionRadius>)
    uint64_t m_shield; // +0x18 (PlantMoonFlower :: RtWeakPtr<GridItemInfinutShieldSegment>)
    uint64_t m_moonflowerSystem; // +0x20 (PlantMoonFlower :: RtWeakPtr<MoonFlowerPoweredTilesSubsystem>)

    // vtable[0] @ 0xe89e40 (104 bytes, 26 instructions)
    // strings: ["PlantMoonFlower"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ad0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586ad0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMoonFlower", call_1_2, &PlantMoonFlower_construct_0xe89ea8);
            PlantMoonFlower_registerClass_0xe89ee8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ad0));
        }
        return x0;
        // 0xe89e40..0xe89ea8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe89fac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe89fac..0xe89fb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe8a70c (136 bytes, 34 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantMoonFlower;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(&this->m_moonflowerSystem);
        RtWeakPtr_Reset_0x14d9154(&this->m_shield);
        RtWeakPtr_Reset_0x14d9154(&this->m_boostRadius);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xe8a70c..0xe8a794: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe8a794 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantMoonFlower_vfunc_2_0xe8a70c(this);
        return operator_delete@plt(this);
        // 0xe8a794..0xe8a7b8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe8a7b8 (856 bytes, 214 instructions)
    // strings: ["BoostRadius","MoonFlowerPoweredTilesSubsystem"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        MoonFlowerProps* props_0_1 = Get_MoonFlowerProps_0xe8ab10(this);
        auto call_0_2 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        std::string sso_0 = "BoostRadius";
        auto call_0_7 = sub_e8ac6c(call_0_2, &local_20, sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_7 + 8));
        sub_14d90fc(&local_30, &local_28);
        sub_14d91c8(&this->m_boostRadius, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(&this->m_boostRadius);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_8af6e8(x21, (x20 + 456));
        auto call_6_3 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_6_3);
        if (((x0) & 1) != 0) {
            auto call_7_1 = sub_ce4d8c();
            x20 = (int64_t)(call_7_1);
            if (*(int64_t*)(&g_data_0x2586ac0) == 0) {
                auto call_8_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x22) + 0xac0) = call_8_1;
                auto call_8_2 = GameSubSystem_getRtClass_0xd84eec();
                call_8_1->vfunc_8("MoonFlowerPoweredTilesSubsystem", call_8_2, &MoonFlowerPoweredTilesSubsystem_construct_0xe886e4);
                MoonFlowerPoweredTilesSubsystem_registerClass_0xe88724();
            }
            auto call_9_1 = sub_aab864(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_9_1 + 8));
            sub_14d90fc(sp, &local_30);
            sub_14d91c8(&this->m_moonflowerSystem, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_moonflowerSystem);
            sub_e88f48(x20, this->m_plant);
            auto vcall_13_3 = this->vfunc_36() /* PlantMoonFlower::vfunc_36 */;
            x0 = (int64_t)(vcall_13_3);
        }
        return x0;
        // 0xe8a7b8..0xe8ab10: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (9 unwind)
    }

    // vtable[31] @ 0xe8b64c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shield);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_shield);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xe8b64c..0xe8b718: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xe8ad28 (508 bytes, 127 instructions)
    // strings: ["PlantAnimRig_MoonFlower"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x8->m_state)) == 4) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(x8) + 0xd0));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s8); // 0xe8ada8
            if (*(float*)((char*)(x20) + 0x24) >= s8) {
                auto call_4_1 = sub_a43808();
                if (((call_4_1) & 1) != 0) {
                    PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    local_20 = 0;
                    local_20 = 14;
                    local_30 = 0;
                    local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    sub_9dbce4(props_5_1, &local_20, 0, &local_38);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    sub_12714fc(this->m_plant, 0);
                }
            }
        }
        PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_8_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MoonFlower>((void*)(x20));
        }
        sub_e8b044(this, /* sret_x8= */ &local_8);
        auto call_12_2 = sub_e8af24(x20, &local_8);
        x0 = (int64_t)(call_12_2);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xe8ad28..0xe8af24: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xe8bf6c (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shield);
        x20 = (int64_t)(&this->m_shield);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_1329c14(x19);
            if (((call_5_2) & 1) != 0) {
                x0 = 0;
                goto loc_e8c008;
            }
        }
        x0 = 1;
        loc_e8c008:
        return x0;
        // 0xe8bf6c..0xe8c048: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[41] @ 0xe8c048 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1274648(this->m_plant);
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe8c048..0xe8c070: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe8c070 (448 bytes, 112 instructions)
    // strings: ["moonflowershield"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        auto call_0_2 = sub_5d8abc(&this->m_shield);
        x19 = (int64_t)(&this->m_shield);
        x20 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x19, /* sret_x8= */ &local_8);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_e8c184;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_e8c184;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x19 = (int64_t)(call_3_1);
            goto loc_e8c188;
        }
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_28);
        auto call_4_2 = sub_ce4d8c();
        std::string sso_8 = "moonflowershield";
        auto call_4_3 = sub_aa230c(call_4_2, &sso_8, local_28, local_2c);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_4_3 + 8));
        sub_14d90fc(&local_30, &local_20);
        sub_14d91c8(x19, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_4_9 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_9);
        loc_e8c1a0:
        return x0;
        loc_e8c184:
        x19 = 0;
        loc_e8c188:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_7_2 = x19->vfunc_68();
        x0 = (int64_t)(vcall_7_2);
        goto loc_e8c1a0;
        // 0xe8c070..0xe8c230: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[69] @ 0xe8b718 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_e8b8a0(this, /* sret_x8= */ &local_8);
        sub_a431cc(&local_50, this->m_plant, &local_8, *(double*)((char*)(arg1) + 0x70), *(float*)((char*)(arg1) + 0x74));
        sub_a4329c(&local_50);
        local_8 = (int64_t)(&vtable_PowerPropertySheet);
        x19 = (int64_t)(this->m_plant);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_8 = (int64_t)(&vtable_PropertySheetBase);
        if (x19 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_18);
                goto loc_e8b7d8;
            }
            x0 = (int64_t)(x19);
            loc_e8b7d8:
            operator_delete@plt(x0);
        }
        auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xe8b718..0xe8b8a0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // vtable[70] @ 0xe8bf54 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MoonFlowerProps* props_0_1 = Get_MoonFlowerProps_0xe8ab10();
        return props_0_1;
        // 0xe8bf54..0xe8bf6c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xe8b49c (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_moonflowerSystem);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_moonflowerSystem);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_e88cdc(x19, 0);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xe8b49c..0xe8b56c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[93] @ 0xe8b56c (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_moonflowerSystem);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_moonflowerSystem);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_127323c(this->m_plant);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_6_2 = sub_e88f48(x20, this->m_plant);
                x0 = (int64_t)(call_6_2);
            }
        }
        return x0;
        // 0xe8b56c..0xe8b64c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[102] @ 0xe8b288 (260 bytes, 65 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_moonflowerSystem, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_e8b2f8;
            }
        }
        x20 = 0;
        loc_e8b2f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_12718f0(this->m_plant);
        x19 = (int64_t)(this->m_plant);
        if (((call_4_2) & 1) == 0) {
            auto call_5_1 = sub_5d8abc((x19 + 8));
            if (((call_5_1) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0xa4), 0.1f); // 0xe8b328
                if (*(float*)((char*)(x19) + 0xa4) > 0.1f) {
                    auto call_7_1 = sub_e88f48(x20, x19);
                    x0 = (int64_t)(call_7_1);
                    goto loc_e8b34c;
                }
            }
        }
        auto call_8_1 = sub_e88cdc(x20, x19);
        x0 = (int64_t)(call_8_1);
        loc_e8b34c:
        return x0;
        // 0xe8b288..0xe8b38c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[103] @ 0xe8b38c (272 bytes, 68 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_ce4d8c(this);
        auto call_0_2 = sub_aab660();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_moonflowerSystem);
            auto call_5_2 = sub_12718f0(this->m_plant);
            x19 = (int64_t)(this->m_plant);
            if (((call_5_2) & 1) == 0) {
                auto call_6_1 = sub_5d8abc((x19 + 8));
                if (((call_6_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0xa4), 0.1f); // 0xe8b438
                    if (*(float*)((char*)(x19) + 0xa4) > 0.1f) {
                        auto call_8_1 = sub_e88f48(x20, x19);
                        x0 = (int64_t)(call_8_1);
                        goto loc_e8b45c;
                    }
                }
            }
            auto call_9_1 = sub_e88cdc(x20, x19);
            x0 = (int64_t)(call_9_1);
        }
        loc_e8b45c:
        return x0;
        // 0xe8b38c..0xe8b49c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[118] @ 0xe8bdf4 (352 bytes, 88 instructions)
    // strings: ["\nSunFriends %d","\nSunBoost %d"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_e8bb9c(this);
        sub_14d5764("\nSunFriends %d", ((int32_t)(call_0_1)), /* sret_x8= */ sp);
        sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x20 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        MoonFlowerProps* props_2_1 = Get_MoonFlowerProps_0xe8ab10(this);
        auto call_2_2 = sub_e8bb9c(this);
        sub_14d5764("\nSunBoost %d", (((int32_t)(props_2_1->SunPerNeighbor)) * ((int32_t)(call_2_2))), /* sret_x8= */ sp);
        auto call_2_4 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xe8bdf4..0xe8bf54: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x806c9c (140 bytes, 35 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_8 = 0, local_c = 0;
        auto v0_1 = (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)(arg1))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))))) << 32));
        *(int64_t*)((char*)(arg0) + 0x120) = v0_1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x9 = (int64_t)(*(int32_t*)(arg1));
        if (((arg2) & 1) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222))))));
            auto vcall_1_1 = x0->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x806c9c..0x806d28: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8af6e8 (44 bytes, 11 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8af6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_8af714((arg0 + 376), arg1);
        // 0x8af6e8..0x8af714: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8af714 (256 bytes, 64 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8af714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
        if (arg0 != arg1) {
            sub_8b0560((arg0 + 192), *(int64_t*)((char*)(arg1) + 0xc0), *(int64_t*)((char*)(arg1) + 0xc8));
        }
        *(uint8_t*)((char*)(arg0) + 0xd8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8)));
        return arg0;
        // 0x8af714..0x8af814: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8b0560 (436 bytes, 109 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b0560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_8b070c;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_8b06f0:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_8b06ec;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_8b06f0;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_8b06ec;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_8b06ec:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_8b06f0;
        loc_8b070c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8b0560..0x8b0714: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xa431c4 (4 bytes, 1 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c4..0xa431c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431c8 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c8..0xa431cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431cc (208 bytes, 52 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x10) = arg2;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SunProducer;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x22->vfunc_5(arg0, arg1);
                x0 = (int64_t)(vcall_1_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xa431cc..0xa4329c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa4329c (1388 bytes, 347 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4329c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40))));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) >= 1) {
            x20 = 0xefc60000;
            x21 = 0xd20d20d20d20d21;
            x24 = 624;
            x25 = 0x2593760;
            x27 = 0x9d2c5680;
            s8 = (float)(0.0f);
            s9 = (float)(2.3283064e-10f);
            s10 = (float)(76.0f);
            s11 = (float)(80.0f);
            s12 = (float)(-40.0f);
            s13 = (float)(40.0f);
            s14 = (float)(170.0f);
            s15 = (float)(-160.0f);
            do {
                local_30 = 0;
                local_40 = 0;
                if (((int32_t)x23) >= 100) {
                    sub_5afa28(&local_30, "sun", 3);
                    loc_a433e0:
                    x22 = -50;
                    goto loc_a43408;
                }
                if (((int32_t)x23) < 75) goto loc_a4335c;
                sub_5afa28(&local_30, "sun_large", 9);
                x22 = -75;
                loc_a43408:
                auto call_12_1 = sub_aa3bc0(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_30);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c))));
                *(float*)(&local_20) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + *(float*)((char*)(arg0) + 0x18));
                local_10 = 0;
                local_18 = 0;
                *(float*)(&local_28) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20) - *(float*)((char*)(arg0) + 0x1c));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44), 0.0f); // 0xa43458
                x25 = (int64_t)(call_12_1);
                if (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) != 0.0f) {
                    auto call_13_1 = sub_14ceebc();
                    auto v13_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_3 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24)) << 3));
                    auto v13_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_5 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397) - (((uint64_t)(v13_4) >> 1) * x24)) << 3));
                    auto v13_6 = ((v13_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v13_3)) & 1)))) & 0x9908b0df) ^ v13_5) ^ ((uint64_t)(v13_6) >> 1));
                    *(int64_t*)((char*)(call_13_1) + 0x1380) = ((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24));
                    auto v13_7 = (((uint64_t)(*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v13_8 = (x27 & ((v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) << 7));
                    auto v13_9 = (x20 & ((v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))) << 15));
                    auto v13_10 = (v13_9 ^ (v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))));
                    float fv13_11 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) + ((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) + s12));
                    float fv13_12 = ((-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44)) - (((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8));
                    nzcv = arm64_fcmp_nzcv((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8), s13); // 0xa4351c
                    s0 = (float)((((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) < s13) ? fv13_12 : fv13_11)); // 0xa43520
                } else {
                    auto call_14_1 = sub_14ceebc();
                    auto v14_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_3 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24)) << 3));
                    auto v14_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_5 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397) - (((uint64_t)(v14_4) >> 1) * x24)) << 3));
                    auto v14_6 = ((v14_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_3)) & 1)))) & 0x9908b0df) ^ v14_5) ^ ((uint64_t)(v14_6) >> 1));
                    *(int64_t*)((char*)(call_14_1) + 0x1380) = ((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24));
                    auto v14_7 = (((uint64_t)(*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v14_8 = (x27 & ((v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) << 7));
                    auto v14_9 = (x20 & ((v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))) << 15));
                    auto v14_10 = (v14_9 ^ (v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))));
                    s0 = (float)(((((((float)((uint64_t)((v14_10 ^ ((uint64_t)(v14_10) >> 18))))) * s9) * s11) + s8) + s12));
                }
                *(float*)(&local_10) = s0;
                local_14 = 0x40a00000;
                auto call_15_1 = sub_14ceebc();
                auto v15_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_3 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24)) << 3));
                auto v15_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_5 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397) - (((uint64_t)(v15_4) >> 1) * x24)) << 3));
                auto v15_6 = ((v15_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v15_3)) & 1)))) & 0x9908b0df) ^ v15_5) ^ ((uint64_t)(v15_6) >> 1));
                *(int64_t*)((char*)(call_15_1) + 0x1380) = ((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24));
                auto v15_7 = (((uint64_t)(*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v15_8 = (x27 & ((v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) << 7));
                auto v15_9 = (x20 & ((v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))) << 15));
                auto v15_10 = (v15_9 ^ (v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))));
                *(float*)(&local_18) = ((((((float)((uint64_t)((v15_10 ^ ((uint64_t)(v15_10) >> 18))))) * s9) * s14) + s8) + s14);
                if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s15) / s10))))) >= 4) {
                    local_14 = 0;
                    *(float*)(&local_24) = (*(float*)(&local_24) + -10.0f);
                }
                x25->vfunc_13(&local_20);
                sub_65097c(x25, &local_10, sp, 1);
                sub_65043c(x25);
                auto vcall_17_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c4);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_17_4);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)((char*)(vcall_17_4) + 0x8));
                x26 = (int64_t)(*(int64_t*)(0x2513070));
                x27 = (int64_t)(*(int64_t*)(vcall_17_4));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_18_1 = x27->vfunc_5(x25);
                        x0 = (int64_t)(vcall_18_1);
                        x27 = (int64_t)((x27 + 48));
                    } while (x20 != x27);
                    x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x50));
                }
                *(int32_t*)((char*)(x26) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                x20 = 0xefc60000;
                x27 = 0x9d2c5680;
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_21_1 = sub_96c98c(x26);
                    x0 = (int64_t)(call_21_1);
                }
                x23 = (int64_t)((((int32_t)x22) + ((int32_t)x23)));
                if (((local_30) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_23_1);
                }
                x25 = 0x2593760;
            } while (((int32_t)x23) > 0);
        }
        return x0;
        loc_a4335c: // loop header
        if (((int32_t)x23) >= 50) {
            sub_5afa28(&local_30, "sun", 3);
        } else {
            if (((int32_t)x23) >= 25) {
                sub_5afa28(&local_30, "sun_medium", 10);
                x22 = 0xffffffe7;
                goto loc_a43408;
            }
            sub_5afa28(&local_30, "sun_small", 9);
            x22 = 0xfffffffb;
            goto loc_a43408;
        }
        goto loc_a433e0;
        // 0xa4329c..0xa43808: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xa43808 (68 bytes, 17 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            auto call_1_1 = sub_ab5d20();
            return (((int32_t)((((int32_t)(call_1_1)) ^ 1))) & 1);
        }
        return (0 & 1);
        // 0xa43808..0xa4384c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaad8f8 (264 bytes, 66 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aad998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad994:
        ((auto(*)(...))(x8))(x0);
        loc_aad998:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaad8f8..0xaada00: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xab5d20 (260 bytes, 65 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x309))) != 0) {
            x19 = 1;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x73))) != 0));
        }
        return ((int32_t)x19);
        // 0xab5d20..0xab5e24: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xe88cdc (228 bytes, 57 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_e89124(arg0, arg1, sp, 1);
        x0 = (int64_t)(local_0);
        if (local_8 != x0) {
            x21 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
                if (x19 != 0) {
                    auto call_3_1 = GridSquareMoonFlowerGlow_getRtClass_0x1102b54();
                    auto vcall_3_2 = x19->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        sub_11038e8(x19);
                        sub_8aeb28(x19);
                    }
                }
                x0 = (int64_t)(local_0);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe88cdc..0xe88dc0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe88dc0 (392 bytes, 98 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if (x20 != 0) {
                PlantMoonFlower* cast_vcall_4_1 = rt_dynamic_cast<PlantMoonFlower>((void*)(x20));
                if ((((int32_t)((cast_vcall_4_1 != nullptr))) & 1) == 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                    if (x20 == 0) goto loc_e88f2c;
                    PlantGloomVine* cast_vcall_8_1 = rt_dynamic_cast<PlantGloomVine>((void*)(x20));
                    if ((((int32_t)((cast_vcall_8_1 != nullptr))) & 1) == 0) goto loc_e88eb0;
                }
                x0 = 1;
                goto loc_e88f30;
            }
        }
        loc_e88f2c:
        x0 = 0;
        loc_e88f30:
        return x0;
        loc_e88eb0:
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        if (x19 != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            if (*(int64_t*)(&g_data_0x2588200) == 0) {
                local_8 = (int64_t)(x2);
                auto call_12_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x21) + 0x200) = call_12_1;
                auto call_12_2 = PlantFramework_getRtClass_0x7c6f38();
                call_12_1->vfunc_8("PlantNoctarineCloud", call_12_2, &PlantNoctarineCloud_construct_0xff2698);
                PlantNoctarineCloud_registerClass_0xff272c();
                x2 = (int64_t)(local_8);
            }
            return ((auto(*)(...))(x2))(x19);
        }
        goto loc_e88f2c;
        // 0xe88dc0..0xe88f48: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xe88f48 (476 bytes, 119 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d12 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_e88dc0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_12718f0(arg1);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                local_10 = 0;
                local_18 = 0;
                sub_e89124(arg0, arg1, &local_10, 0);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_70();
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xb8))); // 0xe88fd0
                nzcv = arm64_fcmp_nzcv((s2 - (vcall_2_2 + -0.5f)), ((vcall_2_2 + -0.5f) + s2)); // 0xe88fdc
                s0 = (float)(vcall_2_2);
                s1 = (float)((vcall_2_2 + -0.5f));
                s8 = (float)((s2 - (vcall_2_2 + -0.5f)));
                s9 = (float)(((vcall_2_2 + -0.5f) + s2));
                if ((s2 - (s0 + -0.5f)) <= ((s0 + -0.5f) + s2)) goto loc_e8902c;
                loc_e88fe4: // loop header
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    auto call_4_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        loc_e8902c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xbc))); // 0xe8903c
        x19 = (int64_t)(((int32_t)((s0 + s0))));
        x20 = 0;
        s10 = (float)(5.0f);
        s11 = (float)(9.0f);
        s12 = (float)((s0 - s1));
        s13 = (float)((s1 + s0));
        s14 = (float)(1.0f);
        do {
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xe89054
            if (s8 >= 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, s10); // 0xe8905c
                if (s8 < s10) {
                    nzcv = arm64_fcmp_nzcv(s12, s13); // 0xe89064
                    if (s12 > s13) goto loc_e890e4;
                    x22 = (int64_t)(((int32_t)(s8)));
                    x23 = (int64_t)((((int64_t)((uint64_t)(x20) << 32)) >> 29));
                    d15 = (double)(d12);
                    do {
                        nzcv = arm64_fcmp_nzcv(s15, 0.0f); // 0xe89078
                        if (s15 >= 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s15, s11); // 0xe89080
                            if (s15 < s11) {
                                if (*(int64_t*)((char*)(local_10) + x23) == 0) {
                                    auto call_15_1 = sub_ce4d8c();
                                    local_8 = (int64_t)(((int32_t)(((int32_t)(s15)))));
                                    auto call_15_2 = sub_aad8f8(call_15_1, &local_8);
                                    x24 = (int64_t)(((int32_t)(s15)));
                                    if (((call_15_2) & 1) == 0) {
                                        auto call_16_1 = GridSquareMoonFlowerGlow_getRtClass_0x1102b54();
                                        auto call_16_2 = sub_8ae4cc(call_16_1, 66, 1);
                                        sub_1103190(call_16_2, sp);
                                    }
                                }
                            }
                        }
                        nzcv = arm64_fcmp_nzcv((s15 + s14), s13); // 0xe890d0
                        x20 = (int64_t)((((int32_t)x20) + 1));
                        x23 = (int64_t)((x23 + 8));
                        s15 = (float)((s15 + s14));
                    } while (s15 <= s13);
                    goto loc_e890e4;
                }
            }
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x19)));
            loc_e890e4:
            nzcv = arm64_fcmp_nzcv((s8 + s14), s9); // 0xe890e8
            s8 = (float)((s8 + s14));
        } while (s8 <= s9);
        goto loc_e88fe4;
        // 0xe88f48..0xe89124: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xe89124 (624 bytes, 156 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e89124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_70();
            nzcv = arm64_fcmp_nzcv(vcall_1_1, 0.0f); // 0xe89174
            s8 = (float)(((vcall_1_1 == 0.0f) ? 2.0f : vcall_1_1)); // 0xe8917c
            *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
            x22 = (int64_t)(((int32_t)(((s8 + s8) * (s8 + s8)))));
            if (((int32_t)(x22)) != 0) {
                sub_1037cec(arg2, ((int32_t)(x22)));
                if (((int32_t)x22) >= 1) goto loc_e891d4;
            }
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            goto loc_e891fc;
        }
        *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
        sub_1037cec(arg2, 45);
        x22 = 45;
        s8 = (float)(0.0f);
        loc_e891d4:
        x8 = 0;
        x9 = (int64_t)(((int32_t)x22));
        do {
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + (x8 << 3)) = 0;
            x8 = (int64_t)((x8 + 1));
        } while (x9 != x8);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        if (arg1 != 0) {
            loc_e891fc:
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))));
            sub_9b1544(&local_8, /* sret_x8= */ &local_28);
            d1 = (double)(simd_add_2s(*(double*)(&local_28), 8.06358400725e-313)); // 0xe8922c
            *(float*)((char*)(&local_28) + 0) = simd_lane_f32(d1, 0);
            d1 = (double)(simd_scvtf_2s(d1)); // 0xe89238
            *(double*)(&local_28) = d1;
            auto call_8_2 = sub_86fae0(&local_10, 16, &local_28, -1, -1, ((s8 * 64.0f) + 20.0f), d1, 64.0f, 20.0f);
            x0 = (int64_t)(call_8_2);
        } else {
            auto call_9_1 = sub_86e940(&local_10, 16);
            x0 = (int64_t)(call_9_1);
        }
        if (x0 != x24) {
            x25 = (int64_t)(((int32_t)((s8 + s8))));
            x26 = (int64_t)(((int32_t)((s8 + -0.5f))));
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_13_1 = GridSquareMoonFlowerGlow_getRtClass_0x1102b54();
                    auto vcall_13_2 = x22->vfunc_4(call_13_1);
                    x0 = (int64_t)(vcall_13_2);
                    if (((x0) & 1) != 0) {
                        if (((int32_t)x19) == 1) {
                            auto call_15_1 = sub_e894dc(x0, x22, arg1);
                            if (((call_15_1) & 1) == 0) goto loc_e8930c;
                        }
                        sub_10b035c(x22, /* sret_x8= */ &local_28);
                        if (arg1 != 0) {
                            auto v17_1 = (((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc)))))) + ((int32_t)(local_28))))) + (((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)))))) + ((int32_t)(local_2c))))) * ((int32_t)x25)));
                            x8 = (int64_t)(v17_1);
                        } else {
                            x8 = (int64_t)((((int32_t)((((int32_t)(local_2c)) * 9))) + ((int32_t)(local_28))));
                        }
                        *(int64_t*)((char*)(*(int64_t*)(arg2)) + (((int64_t)(int32_t)(((int32_t)x8))) << 3)) = x22;
                    }
                }
                loc_e8930c:
                x24 = (int64_t)((x24 + 8));
            } while (x24 != local_18);
            x0 = (int64_t)(local_10);
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return 0;
        // 0xe89124..0xe89394: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xe894dc (632 bytes, 158 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e894dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_20);
        local_18 = (int64_t)(local_20);
        sub_9b1544(&local_18, /* sret_x8= */ sp);
        d0 = (double)(simd_add_2s(*(double*)(&local_0), 8.06358400725e-313)); // 0xe89540
        d9 = (double)(simd_scvtf_2s(d0)); // 0xe89544
        *(float*)((char*)(sp) + 0) = simd_lane_f32(d0, 0);
        local_0 = 0;
        local_8 = 0;
        auto call_0_3 = sub_86fae0(sp, 1, &local_28, -1, -1, 96.0f, 8.06358400725e-313);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg2);
        if (x19 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xbc));
            x22 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xb8));
        } else {
            x21 = -1;
            x22 = -1;
        }
        if (x0 != x23) {
            s10 = (float)(64.0f);
            d11 = (double)(simd_splat_imm(0x3f0000003f000000));
            do {
                x19 = (int64_t)(*(int64_t*)(x23));
                if (x19 != 0) {
                    auto call_6_1 = Plant_getRtClass_0x126b964();
                    auto vcall_6_2 = x19->vfunc_4(call_6_1);
                    x0 = (int64_t)(vcall_6_2);
                    x19 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x19 : 0));
                }
                auto call_7_1 = sub_e88dc0(x0, x19);
                x0 = (int64_t)(call_7_1);
                x24 = (int64_t)(*(int32_t*)((char*)(x19) + 0xb8));
                x25 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
                if (((x0) & 1) != 0) {
                    if (((int32_t)x21) == ((int32_t)x25)) {
                        if (((int32_t)x22) == ((int32_t)x24)) goto loc_e896ac;
                    }
                    auto call_10_1 = sub_12718f0(x19);
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) == 0) {
                        auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_70();
                        x0 = (int64_t)(vcall_11_1);
                        d8 = (double)(vcall_11_1);
                        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) & (1ULL << 2)) == 0) {
                            auto vcall_12_1 = x19->vfunc_20(/* sret_x8= */ &local_28);
                            *(double*)((char*)(x19) + 0x58) = *(double*)(&local_28);
                            *(double*)((char*)(x19) + 0x60) = *(double*)(&local_30);
                            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
                            x0 = (int64_t)(vcall_12_1);
                            d1 = (double)(*(double*)(&local_28));
                            d2 = (double)(*(double*)(&local_30));
                        } else {
                            d1 = (double)(*(double*)((char*)(x19) + 0x58));
                            d2 = (double)(*(double*)((char*)(x19) + 0x60));
                        }
                        d3 = (double)(simd_scvtf_2s(d1)); // 0xe89644
                        d1 = (double)(simd_scvtf_2s(d2)); // 0xe89648
                        double fv14_1 = simd_pack_f32x2(((simd_lane_f32(d1, 0) * s11) + simd_lane_f32(d3, 0)), ((simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)) + simd_lane_f32(d3, 1)));
                        float vl14_2_y = (((simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)) + simd_lane_f32(d3, 1)) - simd_lane_f32(d9, 1));
                        d2 = (double)(simd_fabs_2s(simd_pack_f32x2((((simd_lane_f32(d1, 0) * s11) + simd_lane_f32(d3, 0)) - s9), vl14_2_y))); // 0xe89660
                        nzcv = arm64_fcmp_nzcv(simd_lane_f32(d2, 1), ((s8 * s10) + (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)))); // 0xe8966c
                        bool cond_14 = (simd_lane_f32(d2, 1) > ((s8 * s10) + (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1))));
                        s0 = (float)((s8 * s10));
                        double prev_d1_14 = d1;
                        d1 = (double)(simd_pack_f32x2((simd_lane_f32(d1, 0) * s11), (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1))));
                        s3 = (float)((simd_lane_f32(prev_d1_14, 1) * simd_lane_f32(d11, 1)));
                        s4 = (float)(simd_lane_f32(d2, 1));
                        if (!cond_14) {
                            nzcv = arm64_fcmp_nzcv(s2, (s0 + s1)); // 0xe89678
                            if (s2 <= (s0 + s1)) {
                                nzcv = arm64_fcmp_nzcv(s4, s3); // 0xe89680
                                x19 = 0;
                                if (s4 <= s3) goto loc_e896c0;
                                nzcv = arm64_fcmp_nzcv(s2, s1); // 0xe8968c
                                if (s2 <= s1) goto loc_e896c0;
                                float vl18_1_y = ((simd_lane_f32(d2, 1) - simd_lane_f32(d1, 1)) * (simd_lane_f32(d2, 1) - simd_lane_f32(d1, 1)));
                                nzcv = arm64_fcmp_nzcv((((s2 - s1) * (s2 - s1)) + vl18_1_y), (s0 * s0)); // 0xe896a4
                                if ((((s2 - s1) * (s2 - s1)) + vl18_1_y) <= (s0 * s0)) goto loc_e89714;
                            }
                        }
                    }
                }
                loc_e896ac:
                x23 = (int64_t)((x23 + 8));
            } while (x23 != local_8);
            x19 = 1;
            loc_e896c0:
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_e896d4;
            goto loc_e896dc;
        }
        x19 = 1;
        if (x0 != 0) {
            loc_e896d4: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_e896dc: // loop header
        return ((int32_t)x19);
        loc_e89714:
        x0 = (int64_t)(local_0);
        x19 = 0;
        if (x0 != 0) goto loc_e896d4;
        goto loc_e896dc;
        // 0xe894dc..0xe89754: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0xe89dd8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantMoonFlower_getRtClass_0xe89dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ad0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586ad0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMoonFlower", call_1_2, &PlantMoonFlower_construct_0xe89ea8);
            PlantMoonFlower_registerClass_0xe89ee8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586ad0));
        }
        return x0;
        // 0xe89dd8..0xe89e40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe89ea8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantMoonFlower_construct_0xe89ea8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_e8a484();
        return call_0_1;
        // 0xe89ea8..0xe89ee8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe89ee8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantMoonFlower_registerClass_0xe89ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMoonFlower";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantMoonFlower_buildSymbols_0xe89fb4, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe89ee8..0xe89fac: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe89fb4 (1232 bytes, 308 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantMoonFlower_buildSymbols_0xe89fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586ad0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xad0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMoonFlower", call_1_2, &PlantMoonFlower_construct_0xe89ea8);
            PlantMoonFlower_registerClass_0xe89ee8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xad0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xad0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xad0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantMoonFlower", call_3_2, &PlantMoonFlower_construct_0xe89ea8);
            PlantMoonFlower_registerClass_0xe89ee8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xad0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_boostRadius";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 29557;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<ComponentConditionRadius>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ComponentConditionRadius>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x23) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 16, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 16;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x1f) = *(int64_t*)((char*)("RtWeakPtr<GridItemInfinutShieldSegment>") + 0x1f);
        *(__int128*)(call_12_1) = *(__int128*)("RtWeakPtr<GridItemInfinutShieldSegment>");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<GridItemInfinutShieldSegment>") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x27) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_12_3 = sub_161b22c(arg0, &local_30);
        auto vcall_12_4 = arg0->vfunc_10(3, call_12_3, 0);
        x21 = (int64_t)(vcall_12_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 24, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "m_moonflowerSystem";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_18_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x1a) = *(__int128*)((char*)("RtWeakPtr<MoonFlowerPoweredTilesSubsystem>") + 0x1a);
        *(__int128*)(call_18_1) = *(__int128*)("RtWeakPtr<MoonFlowerPoweredTilesSubsystem>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<MoonFlowerPoweredTilesSubsystem>") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x2a) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_18_3 = sub_161b22c(arg0, &local_30);
        auto vcall_18_4 = arg0->vfunc_10(3, call_18_3, 0);
        x21 = (int64_t)(vcall_18_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_20_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 32, x21);
        x0 = (int64_t)(vcall_20_1);
        if (((local_0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xe89fb4..0xe8a484: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0xe8a484 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8a484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_PlantMoonFlower;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe8a604);
        local_30 = (int64_t)(g_data_0x1037e64);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe8a700);
        local_30 = (int64_t)(g_data_0x1037e80);
        auto call_0_6 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xe8a484..0xe8a604: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (4 unwind)
    }

    // helper @ 0xe8a604 (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8a604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x8) == arg1) {
            auto call_1_1 = sub_5d8abc((arg0 + 24));
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)((arg0 + 24));
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_1273874(*(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto call_7_2 = sub_806c9c(x20, sp, 1);
                    x0 = (int64_t)(call_7_2);
                }
            }
        }
        return x0;
        // 0xe8a604..0xe8a700: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xe8a700 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8a700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12714fc(*(int64_t*)((char*)(arg0) + 0x8), 1);
        // 0xe8a700..0xe8a70c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe8ab10 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto Get_MoonFlowerProps_0xe8ab10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<MoonFlowerProps>((void*)(x19));
        }
        return x19;
        // 0xe8ab10..0xe8ac6c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe8ac6c (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8ac6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = ComponentConditionRadius_getRtClass_0x8aed0c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe8ac6c..0xe8ad28: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe8af24 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8af24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e8b020;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e8afc0;
                goto loc_e8afd0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e8afc0:
            memcpy@plt(x22, x21, x20);
            loc_e8afd0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1064), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e8b020:
        throw_length_error_0x5ac64c(sp);
        // 0xe8af24..0xe8b044: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe8b044 (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8b044(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0;
        sub_e8b8a0(this, /* sret_x8= */ sp);
        MoonFlowerProps* props_0_2 = Get_MoonFlowerProps_0xe8ab10(this);
        local_0 = (int64_t)(&vtable_PowerPropertySheet);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(props_0_2->MaxSunProduction);
        x21 = (int64_t)(local_40);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_0 = (int64_t)(&vtable_PropertySheetBase);
        if (x22 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_10);
                goto loc_e8b0f8;
            }
            x0 = (int64_t)(x22);
            loc_e8b0f8:
            operator_delete@plt(x0);
        }
        auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(sp);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_11_1);
        if (((int32_t)x21) < ((int32_t)x20)) {
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2586af0))) & 1) != 0) goto loc_e8b158;
            x8 = (int64_t)(g_data_0x2586af0);
            goto loc_e8b144;
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586ad8))) & 1) == 0) {
            x8 = (int64_t)(g_data_0x2586ad8);
            loc_e8b144:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_e8b1c8;
        }
        x8 = (int64_t)(g_data_0x2586ad8);
        loc_e8b16c:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_e8b1b4;
                goto loc_e8b1c4;
            }
            auto call_23_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_23_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_23_1);
            loc_e8b1b4:
            auto call_24_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_24_1);
            loc_e8b1c4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            loc_e8b1c8:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_e8b158:
        x8 = (int64_t)(g_data_0x2586af0);
        goto loc_e8b16c;
        // 0xe8b044..0xe8b288: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0xe8b8a0 (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8b8a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        Get_MoonFlowerProps_0xe8ab10(this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x22 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x22 + 176), 1, /* sret_x8= */ &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x22 != 0) {
            auto call_9_1 = PowerPropsSunProducer_getRtClass_0x13bb40c();
            auto vcall_9_2 = x22->vfunc_4(call_9_1);
            x22 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_8ae3a8(sret_x8);
        *(__int128*)((char*)(sret_x8) + 0x20) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x30) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)(sret_x8) = &vtable_PowerPropsSunProducer;
        *(int64_t*)((char*)(sret_x8) + 0x40) = *(int64_t*)((char*)(x22) + 0x40);
        auto call_10_4 = sub_12735f4(this->m_plant, 12);
        x0 = (int64_t)(call_10_4);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x2ac));
        } else {
            MoonFlowerProps* props_12_1 = Get_MoonFlowerProps_0xe8ab10(this);
            auto call_12_2 = sub_e8bb9c(this);
            auto v12_3 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x40))) + (((int32_t)(props_12_1->SunPerNeighbor)) * ((int32_t)(call_12_2))));
            auto v12_4 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x2ac))) < ((int32_t)(v12_3))) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x2ac))) : ((int32_t)(v12_3)));
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)(v12_4);
        }
        *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)x8);
        return x0;
        // 0xe8b8a0..0xe8bb68: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0xe8bb9c (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e8bb9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        Get_MoonFlowerProps_0xe8ab10(this);
        local_8 = 0;
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_boostRadius);
        x20->vfunc_17(&local_8);
        if (x20 != x25) {
            int64_t prev_x19_5 = x19;
            x19 = -1;
            x21 = (int64_t)((prev_x19_5 + 688));
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x88));
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x90));
                if (x22 != x26) {
                    do {
                        x23 = (int64_t)RtWeakPtr_Resolve(x22);
                        auto call_11_2 = sub_1364888(x21, x23);
                        if (((call_11_2) & 1) != 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(x22);
                            auto call_16_2 = sub_12718f0(x23);
                            x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((~((int32_t)(call_16_2))))) & 1)))));
                        }
                        x22 = (int64_t)((x22 + 8));
                    } while (x26 != x22);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x25);
            if (x20 != 0) goto loc_e8bd68;
            goto loc_e8bd74;
        }
        x19 = -1;
        if (x20 != 0) {
            loc_e8bd68:
            operator_delete@plt(x20);
        }
        loc_e8bd74:
        return ((int32_t)x19);
        // 0xe8bb9c..0xe8bdf4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x1037cec (376 bytes, 94 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_1037e48;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1037dc0;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_1037e40;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_1037dc4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_1037e28:
        return x0;
        loc_1037dc0:
        x26 = 0x1fffffffffffffff;
        loc_1037dc4:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_1037dd0: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1037e28;
        loc_1037e40:
        x23 = 0;
        goto loc_1037dd0;
        loc_1037e48:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1037cec..0x1037e64: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1037e64 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1037e64..0x1037e80: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1037e80 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1037e80..0x1037e9c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1103190 (236 bytes, 59 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1103190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((arg0 + 0x7c)) = *(int64_t*)(arg1);
        sub_9b1544((arg0 + 0x7c), /* sret_x8= */ &local_20);
        auto v0_2 = (((int32_t)(local_20)) + ((int32_t)(((int32_t)(((((int32_t)(local_28)) >= 0) ? ((int32_t)(local_28)) : (((int32_t)(local_28)) + 1))))) >> 1));
        auto v0_3 = (((int32_t)(local_24)) + ((int32_t)(((int32_t)(((((int32_t)(local_2c)) >= 0) ? ((int32_t)(local_2c)) : (((int32_t)(local_2c)) + 1))))) >> 1));
        *(float*)(&local_10) = ((float)((int32_t)(((int32_t)(v0_2)))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)(v0_3)))));
        Get_MoonFlowerGlowAnimEffect_0x110327c(arg0, ((float)((int32_t)(((int32_t)(v0_2))))), ((float)((int32_t)(((int32_t)(v0_3))))), 0.0f, /* sret_x8= */ &local_8);
        sub_14d90fc(&local_30, &local_8);
        sub_14d91c8((arg0 + 136), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_9 = sub_628058(arg0, &local_10);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x1103190..0x110327c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x110327c (624 bytes, 156 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto Get_MoonFlowerGlowAnimEffect_0x110327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0;
        *(float*)(&local_20) = farg0;
        *(float*)(&local_24) = farg1;
        *(float*)(&local_28) = farg2;
        auto call_0_1 = sub_ce4d8c(arg0);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)(&g_data_0x258b1b8) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b1b8) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("MoonFlowerGlowAnimEffect", call_1_2, &MoonFlowerGlowAnimEffect_construct_0x1102794);
            MoonFlowerGlowAnimEffect_registerClass_0x11027e4();
        }
        sub_aa1efc(x21);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 84;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x22 = (int64_t)(call_2_4);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x21, x22, 0);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        sub_11034f8(x0, x21);
        sub_ac46dc(x21, &local_20, -1);
        sub_12325f8(x21, 1);
        auto call_8_4 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x80), 0);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_8_4));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_8_9 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_9);
        return x0;
        // 0x110327c..0x11034ec: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x11034f8 (432 bytes, 108 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11034f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_1230928(&local_20, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "animation_loop";
        sub_1230b0c(&local_20, &sso_8, 0, 3.4028235e+38f);
        auto call_4_1 = sub_1232950(arg1, &local_20);
        x0 = (int64_t)(call_4_1);
        if (arg1 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1103600;
            }
            x0 = (int64_t)(arg1);
            loc_1103600:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x11034f8..0x11036a8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x11036a8 (576 bytes, 144 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto Get_MoonFlowerGlowAnimEffect_0x11036a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0;
        *(float*)(&local_20) = farg0;
        *(float*)(&local_24) = farg1;
        *(float*)(&local_28) = farg2;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(&g_data_0x258b1b8) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b1b8) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("MoonFlowerGlowAnimEffect", call_1_2, &MoonFlowerGlowAnimEffect_construct_0x1102794);
            MoonFlowerGlowAnimEffect_registerClass_0x11027e4();
        }
        sub_aa1efc(x20);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 84;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_2_4);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 6;
        sub_1232824(x20, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ac46dc(x20, &local_20, -1);
        sub_12325f8(x20, 1);
        auto call_10_3 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x80), 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_10_3));
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0x11036a8..0x11038e8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x11038e8 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11038e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 136));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x118))) != 0) {
                    MoonFlowerGlowAnimEffect* props_11_1 = Get_MoonFlowerGlowAnimEffect_0x11036a8(arg0, *(double*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg0) + 0x20));
                    x0 = (int64_t)(props_11_1);
                }
            }
        }
        return x0;
        // 0x11038e8..0x1103a2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1273874 (44 bytes, 11 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1273874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc0))) != 0) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xb8)))) <= (uint64_t)(4)) {
                return ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xbc)))) < (uint64_t)(9));
            }
        }
        return 0;
        // 0x1273874..0x12738a0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1329c14 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1329c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x118), *(float*)((char*)(arg0) + 0x11c)); // 0x1329c1c
        return (*(float*)((char*)(arg0) + 0x118) >= *(float*)((char*)(arg0) + 0x11c));
        // 0x1329c14..0x1329c28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243c850) ---
    //   [0] 0xe89e40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe89fac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe8a70c  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xe8a794  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe8a7b8  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0xe8b64c  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe8ad28  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe8bf6c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe8c048  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe8c070  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0xe8b718  own implementation (rendered above); introduced by PlantFramework
    //   [70] 0xe8bf54  own implementation (rendered above); introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0xe8b49c  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0xe8b56c  own implementation (rendered above); introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xe8b288  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0xe8b38c  own implementation (rendered above); introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0xe8bdf4  own implementation (rendered above); introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
