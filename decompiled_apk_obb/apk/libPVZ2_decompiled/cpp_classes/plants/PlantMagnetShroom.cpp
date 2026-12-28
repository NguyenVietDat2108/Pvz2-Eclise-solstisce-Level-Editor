// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMagnetShroom | VTable: 0x244a7e8 (122 virtual slots) | type_info 0x244abc0 | sizeof: 0x58 (88 bytes)
// C++ name: PlantMagnetShroom
// Inheritance (RTTI primary bases): PlantMagnetShroom -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMagnetShroom : public PlantFramework {
public:
    // Member Fields (12 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_nextTargetSearchTime; // +0x10 (PlantMagnetShroom :: float)
    float m_startThrowingTime; // +0x14 (PlantMagnetShroom :: float)
    bool m_doneWithPlantfood; // +0x18 (PlantMagnetShroom :: bool)
    int64_t m_pulledEntity; // +0x20 (PlantMagnetShroom :: MagnetShroomPulledEntity)
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    int64_t m_plantfoodPulledEntities; // +0x38 (PlantMagnetShroom :: std::vector<MagnetShroomPulledEntity>, default=[])
    int64_t m_plantfoodPulledEntities_end; // +0x40 (PlantMagnetShroom::m_plantfoodPulledEntities.__end_ :: int64_t)
    int64_t m_plantfoodPulledEntities_cap; // +0x48 (PlantMagnetShroom::m_plantfoodPulledEntities.__end_cap_ :: int64_t)
    float m_stateStartTime; // +0x50 (PlantMagnetShroom :: float)
    int32_t MagnetShroomState; // +0x54 (PlantMagnetShroom :: long)

    // vtable[0] @ 0xe15b98 (104 bytes, 26 instructions)
    // strings: ["PlantMagnetShroom"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586178) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMagnetShroom", call_1_2, &PlantMagnetShroom_construct_0xe15c00);
            PlantMagnetShroom_registerClass_0xe15c78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        }
        return x0;
        // 0xe15b98..0xe15c00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe15dc4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe15dc4..0xe15dcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10133a4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantMagnetShroom;
        x21 = (int64_t)(this->m_plantfoodPulledEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodPulledEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodPulledEntities);
                goto loc_10133fc;
            }
            x0 = (int64_t)(x21);
            loc_10133fc:
            this->m_plantfoodPulledEntities_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_pulledEntity);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x10133a4..0x1013420: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013420 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantMagnetShroom;
        x21 = (int64_t)(this->m_plantfoodPulledEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodPulledEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodPulledEntities);
                goto loc_1013478;
            }
            x0 = (int64_t)(x21);
            loc_1013478:
            this->m_plantfoodPulledEntities_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_pulledEntity);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1013420..0x10134a4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe16648 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_stateStartTime = 0x7f7fffff;
        this->m_startThrowingTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_doneWithPlantfood = 0;
        return this->vfunc_121(0, 1) /* PlantMagnetShroom::vfunc_121 */;
        // 0xe16648..0xe1666c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xe1682c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((this->m_plantfoodPulledEntities_end - this->m_plantfoodPulledEntities)) >> 3))) * 0xaaaaaaab);
        return v0_1;
        // 0xe1682c..0xe16848: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xe1749c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_e168ac(this, &this->m_pulledEntity);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->m_plantfoodPulledEntities);
        x21 = (int64_t)(this->m_plantfoodPulledEntities_end);
        if (x20 != x20_end) {
            do {
                auto call_1_1 = sub_e168ac(this, x20);
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 24));
            } while (x21 != x20);
        }
        return x0;
        // 0xe1749c..0xe174ec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe16848 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_121(this->MagnetShroomState, 2) /* PlantMagnetShroom::vfunc_121 */;
        // 0xe16848..0xe1685c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xe19878 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_doneWithPlantfood;
        // 0xe19878..0xe19880: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe19814 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe19814..0xe1981c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe1981c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        x1 = (int64_t)(this->MagnetShroomState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantMagnetShroom::vfunc_121 */;
        }
        this->MagnetShroomState = 3;
        return this->vfunc_121(3, 1) /* PlantMagnetShroom::vfunc_121 */;
        // 0xe1981c..0xe19878: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe19880 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(this->MagnetShroomState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantMagnetShroom::vfunc_121 */;
        }
        this->MagnetShroomState = 0;
        this->vfunc_121(0, 1) /* PlantMagnetShroom::vfunc_121 */;
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xe19880..0xe198dc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xe16bc0 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((arg1) & 1) != 0) {
            if ((((int32_t)x2) & 1) == 0) {
                auto call_2_1 = sub_e168ac(this, &this->m_pulledEntity);
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)(this->m_plantfoodPulledEntities);
                x21 = (int64_t)(this->m_plantfoodPulledEntities_end);
                if (x20 != x20_end) {
                    do {
                        auto call_3_1 = sub_e168ac(this, x20);
                        x0 = (int64_t)(call_3_1);
                        x20 = (int64_t)((x20 + 24));
                    } while (x21 != x20);
                }
            }
        }
        return x0;
        // 0xe16bc0..0xe16c1c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xe1666c (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_10);
        auto call_0_2 = sub_e16718(this);
        auto call_0_3 = sub_e16718(this);
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x1c4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x1c4))) : (((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x1c4))) + 1));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x1c8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x1c8))) : (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x1c8))) + 1));
        local_8 = (int64_t)(((int32_t)((((int32_t)(local_10)) - ((int32_t)(((int32_t)(v0_4))) >> 1)))));
        auto call_0_6 = sub_9b1570(&local_8, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xe1666c..0xe16718: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe198dc (524 bytes, 131 instructions)
    // strings: ["throw_object"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "throw_object", 12);
            if (((int32_t)(call_1_1)) == 0) {
                x8 = (int64_t)(this->m_plantfoodPulledEntities_end);
                if (x8 != this->m_plantfoodPulledEntities) goto loc_e19978;
            }
        }
        x0 = 0;
        loc_e19950: // loop header
        return x0;
        loc_e19978: // loop header
        auto call_6_1 = sub_5d8abc((x8 - 24));
        x20 = (int64_t)((x8 - 24));
        if (((call_6_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 == 0) goto loc_e19a9c;
            auto call_12_1 = ZombieParticle_getRtClass_0x897bd0();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) == 0) goto loc_e19a9c;
            auto call_13_1 = sub_89906c(x21, 1);
            if (((call_13_1) & 1) == 0) goto loc_e19a9c;
        }
        RtWeakPtr_Reset_0x14d9154((this->m_plantfoodPulledEntities_end - 24));
        this->m_plantfoodPulledEntities_end = (this->m_plantfoodPulledEntities_end - 24);
        auto call_14_2 = sub_5d8abc(x20);
        if (((call_14_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x20);
        }
        x0 = 0;
        x8 = (int64_t)(this->m_plantfoodPulledEntities_end);
        if (x8 != this->m_plantfoodPulledEntities) goto loc_e19978;
        goto loc_e19950;
        loc_e19a9c:
        sub_e17028(this, x20);
        RtWeakPtr_Reset_0x14d9154((this->m_plantfoodPulledEntities_end - 24));
        this->m_plantfoodPulledEntities_end = (this->m_plantfoodPulledEntities_end - 24);
        x0 = 1;
        goto loc_e19950;
        // 0xe198dc..0xe19ae8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[96] @ 0xe1a1a4 (940 bytes, 235 instructions)
    // strings: ["plantfood_on","plantfood_collection","plantfood","onAnimStoppedCallback"]
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->MagnetShroomState);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->MagnetShroomState)) != 3) {
            if (((int32_t)x8) != 2) goto loc_e1a48c;
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_18 = 0;
            local_20 = 0;
            local_18 = 8;
            local_28 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            local_88 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            local_90 = 0;
            auto call_2_2 = sub_9dbedc(props_2_1, &local_18, 0, &local_88);
            x0 = (int64_t)(call_2_2);
            x19 = (int64_t)(props_2_1);
            loc_e1a234: // loop header
            if (((local_18) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_4_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) == 14) goto loc_e1a48c;
            *(double*)((x19 + 588)) = 7e-323;
            goto loc_e1a48c;
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(x1));
        x9 = (int64_t)(v7_1);
        if (x9 != 9) {
            if (x9 != 12) goto loc_e1a48c;
            auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "plantfood_on", 12);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(x0)) != 0) goto loc_e1a48c;
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_12_1 = sub_e16718(this);
            this->m_startThrowingTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_12_1) + 0x1dc));
            PlantAnimRig* props_12_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_18 = 0;
            local_20 = 0;
            local_18 = 40;
            local_28 = 0;
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            std::string sso_18 = "plantfood_collection";
            local_88 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_12_3 = sub_9dbedc(props_12_2, &sso_18, 0, &local_88);
            x0 = (int64_t)(call_12_3);
            x19 = (int64_t)(props_12_2);
            goto loc_e1a234;
        }
        auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "plantfood", 9);
        x0 = (int64_t)(call_13_1);
        x20 = (int64_t)("plantfood");
        if (((int32_t)(x0)) == 0) {
            if (this->m_plantfoodPulledEntities_end == this->m_plantfoodPulledEntities) {
                this->m_doneWithPlantfood = 1;
            } else {
                PlantAnimRig* props_16_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                local_88 = 0;
                local_90 = 0;
                local_88 = 18;
                local_98 = 0;
                *(uint16_t*)((char*)(&local_88) + 0x9) = 100;
                *(int64_t*)((char*)(&local_88) + 0x1) = *(int64_t*)(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_10, &local_8);
                sso_18 = "onAnimStoppedCallback";
                sub_6fdddc(&local_30, &local_10, &sso_18);
                sub_9dbdb8(props_16_1, &local_88, 0, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_20_2);
                if (((local_88) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(local_98);
                    x0 = (int64_t)(call_21_1);
                }
            }
        }
        loc_e1a48c:
        return x0;
        // 0xe1a1a4..0xe1a550: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // vtable[121] @ 0xe174ec (5172 bytes, 1293 instructions)
    // strings: ["onAnimStoppedCallback","plantfood","onAnimStoppedCallback","MagnetShroomSubSystem","Play_Plant_DarkAges_MagnetShroom_Attract","MagnetShroomSubSystem","Play_Plant_DarkAges_MagnetShroom_Attract","plantfood_on","onAnimStoppedCallback"]
    // floats: [1,1,1]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_190 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            x22 = (int64_t)(&local_b0);
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf8190
                case 0: goto loc_e17544;
                case 1: goto loc_e17784;
                case 2: goto loc_e175b8;
                case 3: goto loc_e176c0;
                default: goto loc_e18610;
            }
            loc_e17544:
            if (((int32_t)x2) != 2) {
                if (((int32_t)x2) != 1) goto loc_e18610;
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_nextTargetSearchTime = (((TimeMgr*)(x20))->m_curTime + 1.0f);
                PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant, (((TimeMgr*)(x20))->m_curTime + 1.0f), 1.0f);
                auto vcall_6_2 = props_6_1->vfunc_33();
                x0 = (int64_t)(vcall_6_2);
                goto loc_e18610;
            }
            auto call_39_1 = sub_12718f0(this->m_plant);
            x0 = (int64_t)(call_39_1);
            if (((x0) & 1) == 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextTargetSearchTime); // 0xe178fc
                if (((TimeMgr*)(x20))->m_curTime > this->m_nextTargetSearchTime) {
                    if (x20 == 0) {
                        auto call_44_1 = operator_new@plt(104);
                        memset@plt(call_44_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_44_1;
                        *(int64_t*)(call_44_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_44_1);
                    }
                    this->m_nextTargetSearchTime = (((TimeMgr*)(x20))->m_curTime + 1.0f);
                    local_b0 = 0;
                    local_b8 = 0;
                    local_c0 = 0;
                    this->vfunc_75(0, (((TimeMgr*)(x20))->m_curTime + 1.0f), 1.0f, /* sret_x8= */ &local_60) /* PlantMagnetShroom::vfunc_75 */;
                    sub_e1898c(this, &local_60, 0, &local_b0);
                    local_98 = (int64_t)(this->m_plant->m_position);
                    auto call_45_3 = sub_103367c(local_b0, local_b8, &local_98);
                    x0 = (int64_t)(call_45_3);
                    if (x21 != x22) {
                        do {
                            auto call_46_1 = sub_e18d98(this, *(int64_t*)(x21));
                            x0 = (int64_t)(call_46_1);
                            x20 = (int64_t)(call_46_1);
                            if (x0 != 0) goto loc_e181e4;
                            x21 = (int64_t)((x21 + 8));
                        } while (x22 != x21);
                    }
                    if (x21 != 0) {
                        x0 = (int64_t)(x21);
                        loc_e1860c:
                        auto call_171_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_171_1);
                    }
                }
            }
        }
        loc_e18610:
        return x0;
        loc_e175b8:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_e18610;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_stateStartTime = ((TimeMgr*)(x20))->m_curTime;
            PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_90, &local_88);
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            local_b0 = 42;
            *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("onAnimStoppedCallback");
            *(int64_t*)((char*)(x22) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
            sub_6fdddc(&local_178, &local_90, &local_b0);
            sub_e19418(props_11_1, &local_178);
            if (((local_180) & 1) != 0) {
                operator_delete@plt(local_190);
            }
            RtWeakPtr_Reset_0x14d9154(&local_178);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_90);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_15_2);
            goto loc_e18610;
        }
        auto call_34_1 = sub_5d8abc(&this->m_pulledEntity);
        x20 = (int64_t)(&this->m_pulledEntity);
        if (((call_34_1) & 1) != 0) {
            auto call_35_1 = sub_5d8abc(x20);
            if (((call_35_1) & 1) == 0) goto loc_e17e94;
            auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_1, x20, /* sret_x8= */ &local_b0);
            auto call_36_3 = RtWeakPtr_IsNull_0x14d926c(&local_b0);
            x21 = (int64_t)(call_36_1);
            if (((call_36_3) & 1) != 0) goto loc_e17e58;
            auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b0);
            auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_37_1)));
            x0 = (int64_t)(call_37_2);
            if (x0 == 0) goto loc_e17e58;
            auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b0);
            x21 = (int64_t)(call_38_1);
            goto loc_e17e5c;
        }
        x1 = (int64_t)(this->MagnetShroomState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantMagnetShroom::vfunc_121 */;
        }
        this->MagnetShroomState = 0;
        auto vcall_87_1 = this->vfunc_121(0, 1) /* PlantMagnetShroom::vfunc_121 */;
        x0 = (int64_t)(vcall_87_1);
        goto loc_e18610;
        loc_e176c0:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_e17b34;
            if (((int32_t)x2) != 1) goto loc_e18610;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_doneWithPlantfood = 0;
            this->m_startThrowingTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            this->m_stateStartTime = ((TimeMgr*)(x20))->m_curTime;
            sub_e168ac(this, &this->m_pulledEntity);
            x20 = (int64_t)(this->m_plantfoodPulledEntities_end);
            x21 = (int64_t)(this->m_plantfoodPulledEntities);
            if (x21 == x20) goto loc_e17d4c;
            do {
                sub_e168ac(this, x21);
                x21 = (int64_t)((x21 + 24));
            } while (x20 != x21);
            x20 = (int64_t)((this + 0x38));
            x21 = (int64_t)(*(int64_t*)((this + 0x38)));
            x22 = (int64_t)(*(int64_t*)((char*)((this + 0x38)) + 0x8));
            if (*(int64_t*)((char*)(x20) + 0x8) == *(int64_t*)(x20)) goto loc_e17d50;
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 24));
                x22 = (int64_t)((x22 - 24));
            } while (x21 != x22);
            goto loc_e17d50;
        }
        x20 = (int64_t)(this->m_plantfoodPulledEntities);
        x23 = (int64_t)(this->m_plantfoodPulledEntities_end);
        if (x20 != x20_end) {
            x21 = (int64_t)(&this->m_pulledEntity);
            x24 = (int64_t)(((char*)(&local_b0) + 8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_b0, x20);
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
                *(int64_t*)(x24) = *(int64_t*)((char*)(x20) + 0x8);
                auto call_53_3 = sub_5d8abc(&local_b0);
                if (((call_53_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_b0);
                    if (x22 != 0) {
                        auto call_59_1 = ZombieParticle_getRtClass_0x897bd0();
                        auto vcall_59_2 = x22->vfunc_4(call_59_1);
                        if (((vcall_59_2) & 1) != 0) {
                            auto call_60_1 = sub_89906c(x22, 1);
                            if (((call_60_1) & 1) != 0) {
                                auto call_61_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_61_1, x21, /* sret_x8= */ &local_60);
                                auto call_61_3 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                                x22 = (int64_t)(call_61_1);
                                if (((call_61_3) & 1) != 0) goto loc_e17b1c;
                                auto call_62_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                                auto call_62_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_62_1)));
                                x0 = (int64_t)(call_62_2);
                                if (x0 == 0) goto loc_e17b1c;
                                auto call_63_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                                x22 = (int64_t)(call_63_1);
                                goto loc_e17b20;
                            }
                        }
                    }
                    sub_e17028(this, &local_b0);
                }
                loc_e17b04: // loop header
                auto call_65_1 = RtWeakPtr_Reset_0x14d9154(&local_b0);
                x0 = (int64_t)(call_65_1);
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x23);
            x20 = (int64_t)(this->m_plantfoodPulledEntities);
            x21 = (int64_t)(this->m_plantfoodPulledEntities_end);
            if (x20_end != x20) {
                do {
                    auto call_140_1 = RtWeakPtr_Reset_0x14d9154((x21 - 24));
                    x0 = (int64_t)(call_140_1);
                    x21 = (int64_t)((x21 - 24));
                } while (x20 != x21);
            }
        }
        this->m_plantfoodPulledEntities_end = x20;
        goto loc_e18610;
        loc_e17784:
        if (((int32_t)x2) != 3) {
            if (((int32_t)x2) == 2) goto loc_e17bdc;
            if (((int32_t)x2) != 1) goto loc_e18610;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_stateStartTime = ((TimeMgr*)(x20))->m_curTime;
            PlantAnimRig* props_31_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_14d90e4(&local_m60, 0);
            local_m58 = 0;
            local_m48 = 0;
            sub_e19218(props_31_1, &local_m60);
            if (((local_m58) & 1) != 0) {
                operator_delete@plt(local_m48);
            }
            auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_m60);
            x0 = (int64_t)(call_33_1);
            goto loc_e18610;
        }
        this->ptr_28 = 0;
        this->i32_30 = 0;
        goto loc_e18610;
        loc_e17b1c:
        x22 = 0;
        loc_e17b20:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_8aeb28(x22);
        goto loc_e17b04;
        loc_e17b34:
        x20 = (int64_t)(this->m_plantfoodPulledEntities);
        x23 = (int64_t)(this->m_plantfoodPulledEntities_end);
        if (x20 != x20_end) {
            x21 = 0;
            do {
                auto call_71_1 = sub_e19670(this, x20, ((int32_t)x21));
                x0 = (int64_t)(call_71_1);
                x20 = (int64_t)((x20 + 24));
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (x23 != x20);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_startThrowingTime); // 0xe17ba8
        if (((TimeMgr*)(x20))->m_curTime > this->m_startThrowingTime) {
            this->m_startThrowingTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            if (this->m_plantfoodPulledEntities_end == this->m_plantfoodPulledEntities) {
                this->m_doneWithPlantfood = 1;
            } else {
                PlantAnimRig* props_123_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                local_b0 = 0;
                local_b8 = 0;
                local_b0 = 18;
                local_c0 = 0;
                *(uint16_t*)((char*)(x22) + 0x9) = 100;
                *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("plantfood");
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_30, &local_28);
                std::string sso_60 = "onAnimStoppedCallback";
                sub_6fdddc(&local_c8, &local_30, &sso_60);
                sub_9dbdb8(props_123_1, &local_b0, 0, &local_c8);
                if (((local_d0) & 1) != 0) {
                    operator_delete@plt(local_e0);
                }
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                auto call_127_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                x0 = (int64_t)(call_127_2);
                if (((local_b0) & 1) != 0) {
                    x0 = (int64_t)(local_c0);
                    goto loc_e1860c;
                }
            }
        }
        goto loc_e18610;
        loc_e17bdc:
        auto call_78_1 = sub_5d8abc(&this->m_pulledEntity);
        x20 = (int64_t)(&this->m_pulledEntity);
        if (((call_78_1) & 1) != 0) {
            auto call_79_1 = sub_e1729c(this);
            *(float*)(&local_b0) = call_79_1;
            *(float*)(&local_b4) = s1;
            *(float*)(&local_b8) = s2;
            auto call_79_2 = sub_e16718(this);
            auto call_79_3 = sub_e16718(this);
            x0 = (int64_t)(call_79_3);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(call_79_2) + 0x1cc));
            s9 = (float)(*(float*)((char*)(call_79_3) + 0x1d0));
            if (x21 == 0) {
                auto call_80_1 = operator_new@plt(104);
                auto call_80_2 = memset@plt(call_80_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_80_1;
                *(int64_t*)(call_80_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_80_2);
                x21 = (int64_t)(call_80_1);
            }
            auto call_81_1 = sub_e16cc0(x0, x20, &local_b0, (((TimeMgr*)(x21))->m_curTime - this->m_stateStartTime), d8, d9);
            x0 = (int64_t)(call_81_1);
            if (((x0) & 1) == 0) goto loc_e18610;
            x1 = (int64_t)(this->MagnetShroomState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_121(x1, 3) /* PlantMagnetShroom::vfunc_121 */;
            }
            this->MagnetShroomState = 2;
            auto vcall_84_1 = this->vfunc_121(2, 1) /* PlantMagnetShroom::vfunc_121 */;
            x0 = (int64_t)(vcall_84_1);
            goto loc_e18610;
        }
        PlantAnimRig* props_88_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        props_88_1->vfunc_33();
        x1 = (int64_t)(this->MagnetShroomState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantMagnetShroom::vfunc_121 */;
        }
        this->MagnetShroomState = 0;
        auto vcall_90_1 = this->vfunc_121(0, 1) /* PlantMagnetShroom::vfunc_121 */;
        x0 = (int64_t)(vcall_90_1);
        goto loc_e18610;
        loc_e17d4c:
        x20 = (int64_t)(&this->m_plantfoodPulledEntities);
        loc_e17d50:
        this->m_plantfoodPulledEntities_end = x21;
        sub_9b151c(0, 0, *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc), /* sret_x8= */ &local_78);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_e1898c(this, &local_78, 1, &local_b0);
        local_60 = (int64_t)(this->m_plant->m_position);
        local_68 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20))));
        sub_103367c(local_b0, local_b8, &local_60);
        auto call_92_4 = sub_e16718(this);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        x8 = (int64_t)(local_b0);
        x21 = (int64_t)(*(int32_t*)((char*)(call_92_4) + 0x1d8));
        x26 = 0x2593760;
        if (local_b8 == x8) {
            x21 = (int64_t)(((char*)(&local_60) + 8));
        } else {
            if (((int32_t)x21) != 0) {
                x24 = 0;
                do {
                    auto call_96_1 = sub_e18d98(this, *(int64_t*)((char*)(x8) + (x24 << 3)));
                    local_98 = (int64_t)(call_96_1);
                    x0 = (int64_t)(call_96_1);
                    if (x0 != 0) {
                        x8 = (int64_t)(local_68);
                        if (x8 != local_70) {
                            *(int64_t*)(x8) = x0;
                            local_68 = (int64_t)((local_68 + 8));
                        } else {
                            sub_87262c(&local_60, &local_98);
                        }
                    }
                    x8 = (int64_t)(local_b0);
                    x24 = (int64_t)((x24 + 1));
                    if ((uint64_t)(((int64_t)((local_b8 - x8)) >> 3)) <= (uint64_t)(x24)) goto loc_e1835c;
                } while ((uint64_t)(((int64_t)((x22 - x23)) >> 3)) < (uint64_t)(x21));
                goto loc_e18360;
            }
            x22 = 0;
            x23 = 0;
            loc_e18360:
            x21 = (int64_t)(((char*)(&local_60) + 8));
            if (x23 != x22) {
                local_18 = (int64_t)(((char*)(&local_98) + 8));
                do {
                    sub_e16578(&local_98, *(int64_t*)(x23));
                    x24 = (int64_t)(*(int64_t*)(x23));
                    x25 = (int64_t)(this->m_plantfoodPulledEntities_end);
                    if ((uint64_t)(x25) < (uint64_t)(this->m_plantfoodPulledEntities_cap)) {
                        sub_14d90ec(x25, &local_98);
                        *(int32_t*)((char*)(x25) + 0x10) = ((int32_t)(*(int32_t*)((char*)(local_18) + 0x8)));
                        *(int64_t*)((char*)(x25) + 0x8) = *(int64_t*)(local_18);
                        this->m_plantfoodPulledEntities_end = (this->m_plantfoodPulledEntities_end + 24);
                    } else {
                        sub_103348c(x20, &local_98);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_98);
                    x21 = (int64_t)(x26);
                    x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8));
                    if (*(int64_t*)(&g_data_0x2586180) == 0) {
                        auto call_156_1 = RtClass_construct_0x163a068();
                        *(int64_t*)(&g_data_0x2586180) = call_156_1;
                        auto call_156_2 = GameSubSystem_getRtClass_0xd84eec();
                        call_156_1->vfunc_8("MagnetShroomSubSystem", call_156_2, &MagnetShroomSubSystem_construct_0xe1a804);
                        MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
                    }
                    auto call_157_1 = sub_aab864(x25);
                    sub_e18f84(call_157_1, this->m_plant, x24);
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_158_1 = operator_new@plt(72);
                        memset@plt(call_158_1, 0, 72);
                        *(int64_t*)(&g_data_0x256a180) = call_158_1;
                        *(int64_t*)((char*)(call_158_1) + 0x20) = 0;
                        *(int64_t*)(call_158_1) = local_10;
                        *(int64_t*)((call_158_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(call_158_1) + 0x10) = (call_158_1 + 0x18);
                        auto call_158_3 = operator_new@plt(16);
                        *(int32_t*)(call_158_3) = 0;
                        *(int64_t*)((char*)(call_158_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_158_1 + 56)), call_158_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_158_1 + 48)), call_158_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_158_1) + 0x28) = call_158_3;
                        *(int64_t*)((char*)(call_158_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    }
                    sub_a38d18(x8, "Play_Plant_DarkAges_MagnetShroom_Attract", 0);
                    x23 = (int64_t)((x23 + 8));
                    x26 = (int64_t)(x21);
                } while (x22 != x23);
            }
        }
        PlantAnimRig* props_161_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        std::string sso_98 = "plantfood_on";
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_58, &local_50);
        std::string sso_38 = "onAnimStoppedCallback";
        sub_6fdddc(&local_120, &local_58, &sso_38);
        sub_9dbdb8(props_161_1, &sso_98, 0, &local_120);
        if (((local_128) & 1) != 0) {
            operator_delete@plt(local_138);
        }
        RtWeakPtr_Reset_0x14d9154(&local_120);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            *(int64_t*)(x21) = x0;
            operator_delete@plt(x0);
        }
        loc_e18600:
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            local_b8 = (int64_t)(x0);
            goto loc_e1860c;
        }
        goto loc_e18610;
        loc_e17e58:
        x21 = 0;
        loc_e17e5c:
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        if (x21 != 0) {
            auto call_105_1 = ZombieParticle_getRtClass_0x897bd0();
            auto vcall_105_2 = x21->vfunc_4(call_105_1);
            if (((vcall_105_2) & 1) != 0) {
                auto call_106_1 = sub_89906c(x21, 1);
                if (((call_106_1) & 1) != 0) {
                    loc_e17e94:
                    x22 = 0;
                    goto loc_e17ea0;
                }
            }
        }
        x22 = 1;
        loc_e17ea0:
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_111_1 = sub_e16718(this);
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - this->m_stateStartTime) / *(float*)((char*)(call_111_1) + 0x1d4)), 1.0f); // 0xe17efc
        s8 = (float)(((((TimeMgr*)(x21))->m_curTime - this->m_stateStartTime) / *(float*)((char*)(call_111_1) + 0x1d4)));
        s9 = (float)(1.0f);
        if (s8 < s9) {
            if (((int32_t)x22) == 0) goto loc_e180e4;
            auto call_113_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_113_1, x20, /* sret_x8= */ &local_b0);
            auto call_113_3 = RtWeakPtr_IsNull_0x14d926c(&local_b0);
            x21 = (int64_t)(call_113_1);
            if (((call_113_3) & 1) != 0) goto loc_e18104;
            auto call_114_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b0);
            auto call_114_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_114_1)));
            x0 = (int64_t)(call_114_2);
            if (x0 == 0) goto loc_e18104;
            auto call_115_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b0);
            x21 = (int64_t)(call_115_1);
            goto loc_e18108;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_8aeb28(x20);
        x1 = (int64_t)(this->MagnetShroomState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantMagnetShroom::vfunc_121 */;
        }
        this->MagnetShroomState = 0;
        auto vcall_122_1 = this->vfunc_121(0, 1) /* PlantMagnetShroom::vfunc_121 */;
        x0 = (int64_t)(vcall_122_1);
        goto loc_e18610;
        loc_e180e4:
        auto call_129_1 = sub_e19670(this, x20, 0);
        x0 = (int64_t)(call_129_1);
        goto loc_e18610;
        loc_e18104:
        x21 = 0;
        loc_e18108:
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        auto call_132_2 = sub_e1729c(this);
        *(float*)(&local_b0) = call_132_2;
        *(float*)(&local_b4) = s1;
        *(float*)(&local_b8) = s2;
        x21->vfunc_13(&local_b0);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)(call_136_1);
        if (x19 != 0) {
            auto call_137_1 = ZombieParticle_getRtClass_0x897bd0();
            auto vcall_137_2 = x19->vfunc_4(call_137_1);
            x0 = (int64_t)(vcall_137_2);
            if (((x0) & 1) != 0) {
                auto call_138_1 = sub_89986c(x19, (s9 - s8));
                x0 = (int64_t)(call_138_1);
            }
        }
        goto loc_e18610;
        loc_e181e4:
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x20 + 8));
        sub_14d90fc(&local_98, &local_38);
        sub_14d91c8(&this->m_pulledEntity, &local_98);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586180) == 0) {
            auto call_143_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x180) = call_143_1;
            auto call_143_2 = GameSubSystem_getRtClass_0xd84eec();
            call_143_1->vfunc_8("MagnetShroomSubSystem", call_143_2, &MagnetShroomSubSystem_construct_0xe1a804);
            MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
        }
        auto call_144_1 = sub_aab864(x21);
        sub_e18f84(call_144_1, this->m_plant, x20);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_145_1 = operator_new@plt(72);
            memset@plt(call_145_1, 0, 72);
            *(int64_t*)(call_145_1) = &vtable_AudioMgr;
            *(int64_t*)((call_145_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_145_1;
            *(int64_t*)((char*)(call_145_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_145_1) + 0x10) = (call_145_1 + 0x18);
            auto call_145_3 = operator_new@plt(16);
            *(int32_t*)(call_145_3) = 0;
            *(int64_t*)((char*)(call_145_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_145_1 + 56)), call_145_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_145_1 + 48)), call_145_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_145_1) + 0x28) = call_145_3;
            *(int64_t*)((char*)(call_145_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant_DarkAges_MagnetShroom_Attract", 0);
        x1 = (int64_t)(this->MagnetShroomState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantMagnetShroom::vfunc_121 */;
        }
        this->MagnetShroomState = 1;
        this->vfunc_121(1, 1) /* PlantMagnetShroom::vfunc_121 */;
        goto loc_e18600;
        loc_e1835c:
        goto loc_e18360;
        // 0xe174ec..0xe18920: 1293 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 257 basic blocks (35 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62867c (184 bytes, 46 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x9)))) + 25))) | ((int32_t)((((int32_t)x8) + ((int32_t)x11)))));
        x8 = (int64_t)((((int32_t)x8) < 601));
        x9 = (int64_t)((((int32_t)x9) < 826));
        x10 = (int64_t)((((int32_t)(v3_1)) >= 0));
        return (((int32_t)x8) & ((int32_t)((((int32_t)x9) & ((int32_t)x10)))));
        // 0x62867c..0x628734: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x69dc40 (356 bytes, 89 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69dc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_c9e51c(arg0, 1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 376), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        } else {
            sub_14d90e4(&local_10, 0);
            sub_14d91c8((arg0 + 376), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154();
        auto call_3_2 = sub_69dda4((arg0 + 376));
        x0 = (int64_t)(call_3_2);
        x20 = (int64_t)((arg0 + 376));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_8_2 = sub_89959c(x19, 0);
            x0 = (int64_t)(call_8_2);
        }
        return x0;
        // 0x69dc40..0x69dda4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x69dda4 (208 bytes, 52 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69dda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_69de34;
        // 0x69dda4..0x69de74: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x6b15f0 (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b15f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(((farg3 / farg0) * 6.2831855f), 6.2831855f);
        return call_0_1;
        // 0x6b15f0..0x6b1640: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86f110 (112 bytes, 28 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86f110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x18))));
            x9 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) goto loc_86f138;
            return 0;
        }
        return 0;
        loc_86f138:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + ((int32_t)x9)))) > ((int32_t)x8)) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x1c))));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + ((int32_t)x9)))) > ((int32_t)x8));
            }
            return 0;
        }
        return 0;
        // 0x86f110..0x86f180: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8727c4 (28 bytes, 7 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8727c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8727c4..0x8727e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x89906c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89906c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0xfc))) & ((int32_t)(arg1))) != 0);
        // 0x89906c..0x89907c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x89959c (272 bytes, 68 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89959c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf8))) != ((int32_t)(x20))) {
            *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)x20);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            if (((int32_t)x20) == 1) {
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                float fv4_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
                auto call_4_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((fv4_1 * 0.5f) * 0.5f), 0.5f);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_4_2); // 0x899650
                x0 = (int64_t)(call_4_2);
                s0 = (float)(call_4_2);
                if (*(float*)((char*)(arg0) + 0x20) < x0) {
                    *(float*)(&local_10) = (s0 + 1.0f);
                    local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    auto vcall_5_1 = arg0->vfunc_13(&local_8, (s0 + 1.0f), 1.0f);
                    x0 = (int64_t)(vcall_5_1);
                }
            }
        }
        return x0;
        // 0x89959c..0x8996ac: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8996ac (276 bytes, 69 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8996ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc8) = 0xc47a0000;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(float*)((char*)(arg0) + 0xb4) = farg0;
        *(float*)((char*)(arg0) + 0xb8) = farg1;
        *(float*)((char*)(arg0) + 0xbc) = farg2;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf8))) != 1) {
            *(int32_t*)((char*)(arg0) + 0xf8) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            float fv3_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
            auto call_3_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((fv3_1 * 0.5f) * 0.5f), 0.5f);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_3_2); // 0x899768
            x0 = (int64_t)(call_3_2);
            s0 = (float)(call_3_2);
            if (*(float*)((char*)(arg0) + 0x20) < x0) {
                *(float*)(&local_10) = (s0 + 1.0f);
                local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                auto vcall_4_1 = arg0->vfunc_13(&local_8, (s0 + 1.0f), 1.0f);
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x8996ac..0x8997c0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x89a668 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89a668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x9c) = 0x7f7fffff;
        return;
        // 0x89a668..0x89a674: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b1570 (48 bytes, 12 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b1570..0x9b15a0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dfbd4 (104 bytes, 26 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9dfbd4..0x9dfc3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc46690 (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c46690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        sub_c46834(/* sret_x8= */ sp);
        s0 = (float)(1.0f);
        d1 = (double)(1.0f);
        d8 = (double)(farg0);
        if (x20 != x8) {
            x9 = (int64_t)(x20);
            s1 = (float)(1.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 32));
                s1 = (float)((s1 * *(float*)((char*)(prev_x9_2) + 0x1c)));
            } while (x8 != x9);
        }
        nzcv = arm64_fcmp_nzcv((s1 + s8), 0.0f); // 0xc466f8
        float prev_s8_3_1 = s8;
        s8 = (float)((((s1 + s8) > 0.0f) ? fminf((s1 + s8), s0) : 0.0f)); // 0xc46700
        if (x20 != 0) {
            if (x20 != x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c4673c;
            }
            x0 = (int64_t)(x20);
            loc_c4673c:
            operator_delete@plt(x0);
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc46750
        x0 = (int64_t)((s8 < 1.0f));
        return x0;
        // 0xc46690..0xc4677c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc47e24 (1300 bytes, 325 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 4)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 3.4028235e+38f); // 0xc47e84
                if (*(float*)((char*)(x22) + 0x44) >= 3.4028235e+38f) goto loc_c47ef4;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            *(int32_t*)((char*)(x22) + 0x44) = 0x7f7fffff;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4) = 1;
            sub_c4987c(arg0, 4);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            loc_c47ef4:
            *(double*)((char*)(x22) + 0x30) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3) = 0;
            sub_c4bc48(arg0, 3);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x390) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39) = 0;
            sub_c4bc48(arg0, 57);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x20) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2) = 0;
            sub_c4bc48(arg0, 2);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x430) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x43) = 0;
            sub_c4bc48(arg0, 67);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x440) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x44) = 0;
            sub_c4bc48(arg0, 68);
            ZombieAnimRig* props_6_8 = Zombie_GetAnimRig_0x6de754(arg0);
            props_6_8->vfunc_42();
            sub_c47024(arg0, arg1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (*(int64_t*)((char*)(arg0) + 0x220) != x25) {
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x21->vfunc_14(arg1);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x220) - x25)) >> 3)) > (uint64_t)(x24));
            }
            auto vcall_13_1 = arg0->vfunc_117();
            if (((vcall_13_1) & 1) == 0) goto loc_c48168;
            ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_14_2 = props_14_1->vfunc_40(arg0);
            x20 = (int64_t)(vcall_14_2);
            if (x20 == 0) goto loc_c48220;
            sub_899048(x20, 1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 1088));
            auto call_15_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_4, &local_20, /* sret_x8= */ sp);
            auto call_15_6 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)((arg0 + 1088));
            x22 = (int64_t)(call_15_4);
            if (((call_15_6) & 1) != 0) goto loc_c48170;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c48170;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_17_1);
            goto loc_c48174;
        }
        x20 = 0;
        loc_c48280:
        return x20;
        loc_c48168:
        x20 = 0;
        loc_c48220:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        sub_c40910(arg0);
        arg0->vfunc_171();
        goto loc_c48280;
        loc_c48170:
        x22 = 0;
        loc_c48174:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        goto loc_c48220;
        // 0xc47e24..0xc48338: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xc48964 (676 bytes, 169 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c48964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x21 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        if (x20 != x26) {
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x38));
                if (((int32_t)(x8)) != 0) {
                    if ((((int32_t)x8) & ((int32_t)x21)) != 0) goto loc_c48a94;
                    goto loc_c48af4;
                }
                x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x24 == 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve((x23 + 24));
                    *(int64_t*)((char*)(x23) + 0x10) = x24;
                }
                if ((((int32_t)(*(int32_t*)((char*)(x24) + 0x5c))) & ((int32_t)x21)) != 0) {
                    loc_c48a94:
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x34))) == 0) goto loc_c48b14;
                }
                loc_c48af4:
                x23 = 1;
                loc_c48af8: // loop header
                if ((((int32_t)x23) & 1) == 0) goto loc_c48b90;
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        x22 = 0;
        loc_c48b90:
        return x22;
        loc_c48b14:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_28_2 = x22->vfunc_14(arg2);
        x22 = (int64_t)(vcall_28_2);
        x23 = 0;
        goto loc_c48af8;
        // 0xc48964..0xc48c08: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0xc9e51c (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9e51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v0_1));
        return;
        // 0xc9e51c..0xc9e538: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe15b30 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantMagnetShroom_getRtClass_0xe15b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586178) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMagnetShroom", call_1_2, &PlantMagnetShroom_construct_0xe15c00);
            PlantMagnetShroom_registerClass_0xe15c78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        }
        return x0;
        // 0xe15b30..0xe15b98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe15c00 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantMagnetShroom_construct_0xe15c00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantMagnetShroom;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0xe15c00..0xe15c78: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xe15c78 (332 bytes, 83 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantMagnetShroom_registerClass_0xe15c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("MagnetShroomPulledEntity") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("MagnetShroomPulledEntity");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(sp, &MagnetShroomPulledEntity_buildSymbols_0xe15dcc, 24, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMagnetShroom";
                auto vcall_6_1 = x0->vfunc_5(sp, &PlantMagnetShroom_buildSymbols_0xe16020, 88, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xe15c78..0xe15dc4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe15dcc (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto MagnetShroomPulledEntity_buildSymbols_0xe15dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 24;
        std::string sso_18 = "PulledEntity";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 0, x21);
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        std::string sso_30 = "ImpartedVelocity";
        sso_18 = "SexyVector3";
        auto call_6_1 = sub_161b22c(arg0, &sso_18);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_30, 8, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0xe15dcc..0xe16020: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xe16020 (1368 bytes, 342 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantMagnetShroom_buildSymbols_0xe16020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586178) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMagnetShroom", call_1_2, &PlantMagnetShroom_construct_0xe15c00);
            PlantMagnetShroom_registerClass_0xe15c78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586178) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantMagnetShroom", call_3_2, &PlantMagnetShroom_construct_0xe15c00);
            PlantMagnetShroom_registerClass_0xe15c78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586178));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_nextTargetSearchTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        sso_20 = "m_startThrowingTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 20, vcall_8_1);
        sso_20 = "m_doneWithPlantfood";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_10_1);
        sso_20 = "m_pulledEntity";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("MagnetShroomPulledEntity") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("MagnetShroomPulledEntity");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 32, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x19) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_16_1) + 0x9) = *(__int128*)((char*)("m_plantfoodPulledEntities") + 0x9);
        *(__int128*)(call_16_1) = *(__int128*)("m_plantfoodPulledEntities");
        local_10 = 0;
        auto call_16_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_16_2) + 0x1d) = *(int64_t*)((char*)("std::vector<MagnetShroomPulledEntity>") + 0x1d);
        *(__int128*)(call_16_2) = *(__int128*)("std::vector<MagnetShroomPulledEntity>");
        *(__int128*)((char*)(call_16_2) + 0x10) = *(__int128*)((char*)("std::vector<MagnetShroomPulledEntity>") + 0x10);
        *(uint8_t*)((char*)(call_16_2) + 0x25) = 0;
        auto call_16_3 = sub_1029974(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 56, call_16_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_stateStartTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_20_1);
        sso_20 = "MagnetShroomState";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_20, 84, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        return x0;
        // 0xe16020..0xe16578: 342 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0xe16578 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e16578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0xe16578..0xe16648: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xe16718 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e16718(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = MagnetShroomProps_getRtClass_0x61c43c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe16718..0xe1682c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe168ac (788 bytes, 197 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e168ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_e16930;
            }
        }
        x20 = 0;
        loc_e16930:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x25 = 0x2593760;
            if (*(int64_t*)(&g_data_0x2586180) == 0) {
                auto call_6_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x26) + 0x180) = call_6_1;
                auto call_6_2 = GameSubSystem_getRtClass_0xd84eec();
                call_6_1->vfunc_8("MagnetShroomSubSystem", call_6_2, &MagnetShroomSubSystem_construct_0xe1a804);
                MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
            }
            auto call_7_1 = sub_aab864(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(call_7_1) + 0x10));
            x22 = (int64_t)(call_7_1);
            if (*(int64_t*)((char*)(x22) + 0x18) != x8) {
                x23 = 0;
                x26 = 0;
                x27 = 0;
                x28 = 0x100000000;
                loc_e169bc: // loop header
                auto call_9_1 = sub_e1aff4((x8 + x27), x20);
                if (((call_9_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    x23 = (int64_t)((x23 + x28));
                    x26 = (int64_t)((x26 + 1));
                    x27 = (int64_t)((x27 + 32));
                    if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x18) - x8)) >> 5)) > (uint64_t)(x26)) goto loc_e169bc;
                    goto loc_e16a04;
                }
                if ((((int32_t)x26) & (1ULL << 31)) == 0) {
                    sub_e1b0e0((*(int64_t*)((char*)(x22) + 0x10) + ((int64_t)(x23) >> 27)), x20);
                }
            }
            loc_e16a04:
            sub_14d90e4(&local_8, 0);
            sub_14d91c8(arg1, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_14_4 = ZombieParticle_getRtClass_0x897bd0();
            auto vcall_14_5 = x20->vfunc_4(call_14_4);
            if (((vcall_14_5) & 1) != 0) {
                sub_8996ac(x20, *(double*)((char*)(arg1) + 0x8), *(float*)((char*)(arg1) + 0xc), *(float*)((char*)(arg1) + 0x10));
                auto call_15_2 = sub_89986c(x20, 1.0f);
                x0 = (int64_t)(call_15_2);
            } else {
                auto call_16_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_16_2 = x20->vfunc_4(call_16_1);
                x0 = (int64_t)(vcall_16_2);
                if (((x0) & 1) != 0) {
                    sub_10b035c(x20, /* sret_x8= */ &local_18);
                    local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
                    *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_1c)) * 76))) + 222))))));
                    auto call_17_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
                    auto call_17_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), call_17_2);
                    sub_14d90e4(&local_20, 0, *(float*)((char*)(x20) + 0x20), 70.0f);
                    local_38 = 0;
                    local_28 = 0;
                    sub_69f640(call_17_3, x20, &local_8, &local_20, 1, this->m_plant, (*(float*)((char*)(x20) + 0x20) + 70.0f), 0.6f);
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_19_1);
                }
            }
        }
        return x0;
        // 0xe168ac..0xe16bc0: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xe16cc0 (872 bytes, 218 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e16cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s11 = 0.0f;
        double d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        d8 = (double)(farg1);
        d9 = (double)(farg2);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, arg1, /* sret_x8= */ &local_30);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x21_3 = x21;
            x21 = (int64_t)(call_3_1);
            s11 = (float)(*(float*)((char*)(prev_x21_3) + 0x28));
            if (((call_3_3) & 1) != 0) goto loc_e16d98;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_e16d98;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x21 = (int64_t)(call_5_1);
            goto loc_e16d9c;
        }
        x0 = 1;
        loc_e16fa0:
        return x0;
        loc_e16d98:
        x21 = 0;
        loc_e16d9c:
        *(__int128*)(&local_0) = ((farg0 * s9) + s8);
        *(__int128*)(&local_20) = (((farg0 * s9) + s8) * s11);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        double fv8_2 = simd_pack_f32x2((*(float*)(arg2) - *(float*)((char*)(x21) + 0x18)), (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(x21) + 0x1c)));
        float fv8_3 = ((*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(x21) + 0x1c)) * (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(x21) + 0x1c)));
        float fv8_4 = ((*(float*)((char*)(arg2) + 0x8) - *(float*)((char*)(x21) + 0x20)) * (*(float*)((char*)(arg2) + 0x8) - *(float*)((char*)(x21) + 0x20)));
        nzcv = arm64_fcmp_nzcv(sqrtf((((fv8_2 * (*(float*)(arg2) - *(float*)((char*)(x21) + 0x18))) + fv8_3) + fv8_4)), sqrtf((((fv8_2 * (*(float*)(arg2) - *(float*)((char*)(x21) + 0x18))) + fv8_3) + fv8_4))); // 0xe16dec
        s0 = (float)(sqrtf((((fv8_2 * (*(float*)(arg2) - *(float*)((char*)(x21) + 0x18))) + fv8_3) + fv8_4)));
        d2 = (double)(fv8_2);
        s8 = (float)((((fv8_2 * (*(float*)(arg2) - *(float*)((char*)(x21) + 0x18))) + fv8_3) + fv8_4));
        s9 = (float)((*(float*)((char*)(arg2) + 0x8) - *(float*)((char*)(x21) + 0x20)));
        if __overflow(s0, s0) {
            *(__int128*)(&local_10) = d2;
            auto call_9_1 = sqrtf@plt(d8);
            s0 = (float)(call_9_1);
            d2 = (double)(*(__int128*)(&local_10));
        }
        nzcv = arm64_fcmp_nzcv(s0, *(__int128*)(&local_20)); // 0xe16e08
        if (s0 < *(__int128*)(&local_20)) {
            auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, arg1, /* sret_x8= */ &local_30);
            auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_11_1);
            if (((call_11_3) & 1) != 0) goto loc_e16ec8;
            auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
            x0 = (int64_t)(call_12_2);
            if (x0 == 0) goto loc_e16ec8;
            auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x19 = (int64_t)(call_13_1);
            goto loc_e16ecc;
        }
        nzcv = arm64_fcmp_nzcv(sqrtf(s8), sqrtf(s8)); // 0xe16e5c
        s0 = (float)(sqrtf(s8));
        if (!__overflow(s0, s0)) {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xe16e64
            if (s0 != 0.0f) {
                loc_e16e6c: // loop header
                d2 = (double)(simd_pack_f32x2((s2 * (1.0f / s0)), (simd_lane_f32(d2, 1) * (1.0f / s0))));
                s9 = (float)((s9 * (1.0f / s0)));
            }
            loc_e16e7c: // loop header
            *(__int128*)(&local_10) = d2;
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            double fv23_2 = simd_pack_f32x2((*(float*)(&local_10) * *(float*)(&local_20)), (*(float*)(&local_14) * *(float*)(&local_20)));
            float vl23_3_x = ((*(float*)(&local_10) * *(float*)(&local_20)) + *(float*)((char*)(x20) + 0x18));
            float vl23_4_y = ((*(float*)(&local_14) * *(float*)(&local_20)) + *(float*)((char*)(x20) + 0x1c));
            double fv23_5 = simd_pack_f32x2((*(float*)(&local_10) * *(float*)(&local_0)), (*(float*)(&local_14) * *(float*)(&local_0)));
            *(float*)(&local_30) = vl23_3_x;
            *(float*)(&local_34) = vl23_4_y;
            *(float*)(&local_38) = ((*(__int128*)(&local_20) * s9) + *(float*)((char*)(x20) + 0x20));
            *(float*)((char*)(arg1) + 0x8) = (*(float*)(&local_10) * *(float*)(&local_0));
            *(float*)((char*)(arg1) + 0xc) = (*(float*)(&local_14) * *(float*)(&local_0));
            *(float*)((char*)(arg1) + 0x10) = (*(__int128*)(&local_0) * s9);
            auto call_23_6 = RtObjectIdMgr_GetInstance_0x14ead90(simd_pack_f32x2(vl23_3_x, vl23_4_y), ((*(__int128*)(&local_20) * s9) + *(float*)((char*)(x20) + 0x20)), fv23_2, (*(__int128*)(&local_20) * s9));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_6, arg1, /* sret_x8= */ &local_40);
            auto call_23_8 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x20 = (int64_t)(call_23_6);
            if (((call_23_8) & 1) == 0) {
                auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_24_1)));
                x0 = (int64_t)(call_24_2);
                if (x0 != 0) {
                    auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x19 = (int64_t)(call_25_1);
                    goto loc_e16f80;
                }
            }
            x19 = 0;
            loc_e16f80:
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x19->vfunc_13(&local_30);
            x0 = 0;
            goto loc_e16fa0;
        }
        *(__int128*)(&local_10) = d2;
        auto call_30_1 = sqrtf@plt(d8);
        nzcv = arm64_fcmp_nzcv(call_30_1, 0.0f); // 0xe16fe0
        s0 = (float)(call_30_1);
        d2 = (double)(*(__int128*)(&local_10));
        if (s0 != 0.0f) goto loc_e16e6c;
        goto loc_e16e7c;
        loc_e16ec8:
        x19 = 0;
        loc_e16ecc:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19->vfunc_13(arg2);
        x0 = 1;
        goto loc_e16fa0;
        // 0xe16cc0..0xe17028: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0xe17028 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e17028(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = sub_e16718(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_5_2 + 480));
            sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, this->m_plant, *(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c), *(float*)((char*)(x21) + 0x20));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)(call_5_7);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_69dc40(x20, x19);
            *(int64_t*)((char*)(x20) + 0xf8) = (*(int64_t*)((char*)(x20) + 0xf8) | 0x201000);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_10_1 = operator_new@plt(72);
                memset@plt(call_10_1, 0, 72);
                *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                *(int64_t*)((call_10_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                auto call_10_3 = operator_new@plt(16);
                *(int32_t*)(call_10_3) = 0;
                *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_11_1 = sub_a38d18(x8, "Play_Plant_DarkAges_MagnetShroom_Throw", 0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xe17028..0xe1729c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xe1729c (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1729c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s3 = 0.0f;
        double d3 = 0.0;
        int64_t local_20 = 0, local_24 = 0, local_8 = 0;
        local_20 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        std::string sso_8 = "Magnet_Item";
        auto call_0_2 = sub_9dfbd4(props_0_1, &sso_8, &local_20);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 312));
            auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, sp, /* sret_x8= */ &local_8);
            auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_3_3);
            if (((call_3_5) & 1) != 0) goto loc_e173e8;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_e173e8;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x20 = (int64_t)(call_5_1);
            goto loc_e173ec;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_8_1 = sub_6b15f0(3.0f, 45.0f, 55.0f, ((TimeMgr*)(x20))->m_curTime);
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s3 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        loc_e17424:
        return d3;
        loc_e173e8:
        x20 = 0;
        loc_e173ec:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        double fv10_2 = simd_pack_f32x2((*(float*)(&local_20) - *(float*)((char*)(x20) + 0xe0)), (*(float*)(&local_24) - *(float*)((char*)(x20) + 0xe4)));
        *(float*)(&local_20) = (*(float*)(&local_20) - *(float*)((char*)(x20) + 0xe0));
        *(float*)(&local_24) = (*(float*)(&local_24) - *(float*)((char*)(x20) + 0xe4));
        auto call_10_3 = RtWeakPtr_Reset_0x14d9154(sp, fv10_2, *(double*)(&local_20));
        x0 = (int64_t)(call_10_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s3 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + *(float*)(&local_20)));
        goto loc_e17424;
        // 0xe1729c..0xe1749c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe1898c (940 bytes, 235 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1898c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2586180) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MagnetShroomSubSystem", call_1_2, &MagnetShroomSubSystem_construct_0xe1a804);
            MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
        }
        auto call_2_1 = sub_aab864(x20);
        local_30 = 0;
        local_38 = 0;
        auto call_2_2 = sub_86efa4(&local_30, 2, arg1);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_1);
        if (x26 == x27) {
            loc_e18a50: // loop header
            if (((local_c) & 1) != 0) {
                local_38 = (int64_t)(local_30);
                auto call_4_1 = sub_86efa4(&local_30, 16, x21);
                x0 = (int64_t)(call_4_1);
                if (x21 == arg0) goto loc_e18b38;
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    x22 = (int64_t)(*(int64_t*)(x21));
                    if (*(int64_t*)((char*)(x20) + 0x18) != x8) {
                        x24 = 0;
                        x26 = 0;
                        loc_e18a94: // loop header
                        auto call_7_1 = sub_e1aff4((x8 + x26), x22);
                        x0 = (int64_t)(call_7_1);
                        if (((x0) & 1) == 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                            x24 = (int64_t)((x24 + 1));
                            x26 = (int64_t)((x26 + 32));
                            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x18) - x8)) >> 5)) > (uint64_t)(x24)) goto loc_e18a94;
                            goto loc_e18ac8;
                        }
                        if ((((int32_t)x24) & (1ULL << 31)) == 0) goto loc_e18b28;
                    }
                    loc_e18ac8:
                    if (x22 != 0) {
                        auto call_12_1 = ZombieParticle_getRtClass_0x897bd0();
                        auto vcall_12_2 = x22->vfunc_4(call_12_1);
                        x0 = (int64_t)(vcall_12_2);
                        if (((x0) & 1) != 0) {
                            auto call_13_1 = sub_89906c(x22, 4);
                            x0 = (int64_t)(call_13_1);
                            if (((x0) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                                    *(int64_t*)(x8) = x22;
                                    *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                                } else {
                                    auto call_16_1 = sub_8724e8(arg3, &local_10);
                                    x0 = (int64_t)(call_16_1);
                                }
                            }
                        }
                    }
                    loc_e18b28:
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != arg0);
            }
            loc_e18b38:
            if (x21 != 0) {
                auto call_20_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_20_1);
            }
            return x0;
        }
        loc_e18b84: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x24 = (int64_t)(*(int64_t*)(x26));
        if (*(int64_t*)((char*)(x20) + 0x18) != x8) {
            x22 = 0;
            x28 = 0;
            loc_e18ba0: // loop header
            auto call_26_1 = sub_e1aff4((x8 + x22), x24);
            x0 = (int64_t)(call_26_1);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                x22 = (int64_t)((x22 + 32));
                x28 = (int64_t)((x28 + 1));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x18) - x8)) >> 5)) > (uint64_t)(x28)) goto loc_e18ba0;
                goto loc_e18bd4;
            }
            if ((((int32_t)x28) & (1ULL << 31)) == 0) goto loc_e18b78;
            loc_e18bd4:
        }
        local_10 = 0;
        local_20 = 0;
        auto call_31_1 = sub_c4677c(x24, *(int64_t*)((char*)(arg0) + 0x8), &local_10);
        x0 = (int64_t)(call_31_1);
        if (((x0) & 1) != 0) {
            if (x24 != 0) {
                auto vcall_33_1 = x24->vfunc_85();
                if (((vcall_33_1) & 1) == 0) {
                    auto vcall_34_1 = x24->vfunc_86();
                    if (((vcall_34_1) & 1) == 0) goto loc_e18c5c;
                }
                auto call_35_1 = sub_62867c(x24);
                if (((call_35_1) & 1) != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x24))) & (1ULL << 1)) != 0) {
                        auto call_37_1 = sub_c40cb8(x24);
                        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_37_1) + 0x8)) + 0x17))) == 0) {
                            auto call_38_1 = sub_c40cb8(x24);
                            x0 = (int64_t)(call_38_1);
                            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x29))) == 0) goto loc_e18c84;
                        }
                    }
                }
            }
            loc_e18c5c:
            auto call_39_1 = sub_e19bec(arg0, x24);
            x0 = (int64_t)(call_39_1);
            x24 = (int64_t)(((int32_t)(call_39_1)));
            if (((local_10) & 1) != 0) {
                auto call_40_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_40_1);
            }
            if ((((int32_t)x24) & 1) == 0) goto loc_e18b78;
            goto loc_e18c94;
        }
        loc_e18c84:
        if (((local_10) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_44_1);
        }
        loc_e18c94:
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
            *(int64_t*)(x8) = local_28;
            *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
            x26 = (int64_t)((x26 + 8));
            if (x26 != x27) goto loc_e18b84;
            goto loc_e18a50;
        }
        auto call_48_1 = sub_87262c(arg3, &local_28);
        x0 = (int64_t)(call_48_1);
        goto loc_e18b78;
        loc_e18b78: // loop header
        x26 = (int64_t)((x26 + 8));
        if (x26 == x27) goto loc_e18a50;
        goto loc_e18b84;
        // 0xe1898c..0xe18d38: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 61 basic blocks (5 unwind)
    }

    // helper @ 0xe18d98 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e18d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 272));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_47();
                std::string sso_8 = "MagnetPull Absolute";
                auto call_6_3 = sub_c46690(arg1, (x21 + 120), &sso_8);
                x21 = (int64_t)(((int32_t)(call_6_3)));
                if ((((int32_t)x21) & 1) != 0) goto loc_e18f14;
                auto call_9_1 = sub_e19e08(arg0, arg1);
                x0 = (int64_t)(call_9_1);
                if (x0 != 0) goto loc_e18f18;
                auto call_10_1 = sub_e19f3c(arg0, arg1);
                x0 = (int64_t)(call_10_1);
                if (x0 != 0) goto loc_e18f18;
            }
            auto call_11_1 = ZombieParticle_getRtClass_0x897bd0();
            auto vcall_11_2 = arg1->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                sub_89959c(arg1, 0);
                sub_89a668(arg1);
                x0 = (int64_t)(arg1);
                goto loc_e18f18;
            }
        }
        loc_e18f14:
        x0 = 0;
        loc_e18f18:
        return x0;
        // 0xe18d98..0xe18f84: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xe18f84 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e18f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x19 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
            x23 = 0;
            x25 = 0;
            x26 = 0;
            x27 = 0x100000000;
            loc_e18fe0: // loop header
            auto call_2_1 = sub_e1aff4((x8 + x26), arg2);
            if (((call_2_1) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x23 = (int64_t)((x23 + x27));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 32));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 5)) > (uint64_t)(x25)) goto loc_e18fe0;
                goto loc_e19028;
            }
            if ((((int32_t)x25) & (1ULL << 31)) == 0) {
                sub_e1b0e0((*(int64_t*)(arg0) + ((int64_t)(x23) >> 27)), arg2);
            }
        }
        loc_e19028:
        auto call_7_1 = sub_e1b6c4(arg0, arg1);
        x23 = (int64_t)(((int32_t)(call_7_1)));
        if ((((int32_t)(x23)) & (1ULL << 31)) == 0) {
            x21 = (int64_t)(*(int64_t*)(arg0));
        } else {
            sub_e1aec8(&local_8, arg1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                sub_14d90ec(x22, &local_8);
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&local_10);
                *(int64_t*)((char*)(x22) + 0x18) = local_20;
                local_20 = 0;
                local_10 = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 32);
            } else {
                sub_10344c8(arg0, &local_8);
                if (x22 != 0) {
                    if (arg0 != x22) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x22 != x21);
                        x0 = (int64_t)(local_10);
                        goto loc_e190d8;
                    }
                    x0 = (int64_t)(x22);
                    loc_e190d8:
                    operator_delete@plt(x0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto v17_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5))) - 1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)(v17_2);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)(((x21 + (((int32_t)(x23)) << 5)) + 0x10)));
        x8 = (int64_t)((x21 + (((int32_t)(x23)) << 5)));
        x19 = (int64_t)(((x21 + (((int32_t)(x23)) << 5)) + 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)((x8 + 0x10)) + 0x8))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)(x19) = (*(int64_t*)(x19) + 8);
        } else {
            sub_7ca3c0((x8 + 8), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_21_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_21_2);
        return x0;
        // 0xe18f84..0xe19218: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0xe19218 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e19218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e193c8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e192f0;
                goto loc_e19300;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e192f0:
            memcpy@plt(x23, x22, x21);
            loc_e19300:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e193c8:
        throw_length_error_0x5ac64c();
        // 0xe19218..0xe19418: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe19418 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e19418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e195c8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e194f0;
                goto loc_e19500;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e194f0:
            memcpy@plt(x23, x22, x21);
            loc_e19500:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e195c8:
        throw_length_error_0x5ac64c();
        // 0xe19418..0xe19618: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe19670 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e19670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_e1729c(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((((float)((int32_t)(((int32_t)(((int32_t)(arg2))))))) * 6.2831855f) * 0.618034f));
        s9 = (float)((s1 + 0.0f));
        s10 = (float)((call_0_1 + 0.0f));
        s11 = (float)((s2 + -20.0f));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sinf@plt((s8 + (*(float*)((char*)(x21) + 0x24) * 4.1887903f)), 4.1887903f);
        auto call_2_2 = cosf@plt((s8 + (*(float*)((char*)(x21) + 0x24) * 4.1887903f)), 1.618034f);
        *(float*)(&local_8) = (s10 + ((call_2_1 * 22.0f) * 1.618034f));
        *(float*)(&local_c) = (s9 + ((call_2_2 * 22.0f) / -10.0f));
        *(float*)(&local_10) = (s11 + (call_2_2 * 22.0f));
        auto call_2_3 = sub_e16718(arg0);
        auto call_2_4 = sub_e16718(arg0);
        x0 = (int64_t)(call_2_4);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(call_2_3) + 0x1cc));
        s9 = (float)(*(float*)((char*)(call_2_4) + 0x1d0));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(104);
            auto call_3_2 = memset@plt(call_3_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_e16cc0(x0, arg1, &local_8, (*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x50)), d8, d9);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xe19670..0xe19814: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe19bec (540 bytes, 135 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e19bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            auto call_1_1 = sub_62867c(arg1);
            if (((call_1_1) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & (1ULL << 1)) != 0) {
                    auto call_3_1 = sub_c40cb8(arg1);
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x8)) + 0x17))) == 0) {
                        auto call_4_1 = sub_c3e258(arg1);
                        if (((call_4_1) & 1) == 0) {
                            auto call_5_1 = sub_c3e204(arg1);
                            if (((call_5_1) & 1) == 0) {
                                auto call_6_1 = sub_e16718(arg0);
                                x22 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x200));
                                x23 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x208));
                                if (x22 != x23) {
                                    x19 = (int64_t)((arg1 + 160));
                                    do {
                                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                                        auto v12_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
                                        auto v12_3 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                                        x2 = (int64_t)(v12_2);
                                        x8 = (int64_t)((x20 + 0x8));
                                        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
                                        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1));
                                        x11 = (int64_t)(*(uint8_t*)(x22));
                                        if (x2 == v12_3) {
                                            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                                            if ((((int32_t)x9) & 1) != 0) goto loc_e19d70;
                                            if (x2 == 0) goto loc_e19dc8;
                                            x8 = (int64_t)((x8 + 1));
                                            x9 = (int64_t)((-x10));
                                            loc_e19d40: // loop header
                                            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                                x1 = (int64_t)((x1 + 1));
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                if (x9 != 0) goto loc_e19d40;
                                                goto loc_e19dc8;
                                            }
                                        }
                                        loc_e19d88:
                                        x0 = 0;
                                        x22 = (int64_t)((x22 + 24));
                                    } while (x22 != x23);
                                    goto loc_e19da0;
                                }
                            }
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_e19da0: // loop header
        return x0;
        loc_e19d70:
        if (x2 != 0) {
            auto call_21_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(((int32_t)(call_21_1)))) == 0) goto loc_e19dd0;
            goto loc_e19d88;
        }
        loc_e19dc8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_e19dd0:
        x0 = 1;
        goto loc_e19da0;
        // 0xe19bec..0xe19e08: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xe19e08 (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e19e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_85();
            if (((vcall_1_1) & 1) == 0) {
                auto vcall_2_1 = arg1->vfunc_86();
                if (((vcall_2_1) & 1) == 0) goto loc_e19e80;
            }
            auto call_3_1 = sub_62867c(arg1);
            if (((call_3_1) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & (1ULL << 1)) != 0) {
                    auto call_5_1 = sub_c40cb8(arg1);
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_5_1) + 0x8)) + 0x17))) == 0) {
                        auto call_6_1 = sub_c40cb8(arg1);
                        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_6_1) + 0x8)) + 0x29))) == 0) goto loc_e19e94;
                    }
                }
            }
        }
        loc_e19e80:
        x20 = 0;
        loc_e19e84: // loop header
        return x20;
        loc_e19e94:
        auto vcall_9_1 = arg1->vfunc_85();
        if (((vcall_9_1) & 1) != 0) {
            auto call_10_1 = sub_c47024(arg1, 0x200000);
            x20 = (int64_t)(call_10_1);
        } else {
            x20 = 0;
        }
        auto vcall_12_1 = arg1->vfunc_86();
        if (((vcall_12_1) & 1) != 0) {
            auto call_13_1 = sub_c48964(arg1, 1, 0x200000);
            x20 = (int64_t)(call_13_1);
        }
        if (x20 == 0) goto loc_e19e84;
        sub_89959c(x20, 0);
        sub_89a668(x20);
        goto loc_e19e84;
        // 0xe19e08..0xe19f04: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xe19f3c (616 bytes, 154 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e19f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_e19bec(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_c47e24(arg1, 0x200000);
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = sub_89906c(x19, 1);
                if (((call_2_1) & 1) != 0) {
                    sub_c3e730(arg1, *(int64_t*)((char*)(arg0) + 0x8));
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v9_2 == 13) {
            auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "eighties_punk", 13);
            if (((int32_t)(((int32_t)(call_10_1)))) != 0) goto loc_e1a120;
            auto call_11_1 = sub_8a52f4();
            local_18 = 0;
            local_8 = 0;
            auto call_11_2 = strlen@plt(*(int64_t*)(0x2513370));
            x20 = (int64_t)(call_11_1);
            x21 = (int64_t)(*(int64_t*)(0x2513370));
            x22 = (int64_t)(call_11_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_e1a154;
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_e1a0c0;
            local_8 = (int64_t)(((int32_t)((x22 << 1))));
            x23 = (int64_t)((&local_8 | 1));
            if (x22 != 0) goto loc_e1a0e0;
            goto loc_e1a0f0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_e1a120;
        loc_e1a0c0:
        auto call_16_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_16_1);
        loc_e1a0e0:
        memcpy@plt(x23, x21, x22);
        loc_e1a0f0:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, &local_8, 100.0f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_8a52f4();
        sub_8a8674();
        goto loc_e1a120;
        loc_e1a154:
        throw_length_error_0x5ac64c(&local_8);
        // 0xe19f3c..0xe1a1a4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xe1aec8 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1aec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0xe1aec8..0xe1aff4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xe1aff4 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1aff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 == arg1) goto loc_e1b098;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_e1b09c:
        return x0;
        loc_e1b098:
        x0 = 1;
        goto loc_e1b09c;
        // 0xe1aff4..0xe1b0e0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xe1b0e0 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1b0e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x8)) {
            loc_e1b11c: // loop header
            return x0;
        }
        x22 = 0;
        x24 = 0;
        loc_e1b150: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
        x0 = (int64_t)(call_8_1);
        if (x21 != arg1) {
            x22 = (int64_t)((x22 + 8));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x25)) >> 3)) > (uint64_t)(x24)) goto loc_e1b150;
            goto loc_e1b11c;
        }
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x22));
        x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x8) + x22) + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((x20 + 8) != x24) {
            do {
                auto call_12_1 = sub_14d91c8(x20, (x20 + 8));
                bool cond_12 = ((x20 + 16) != x24);
                x0 = (int64_t)(call_12_1);
                int64_t prev_x20_12 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_12 + 8));
            } while (cond_12);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 == x20) goto loc_e1b224;
        }
        do {
            auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x0 = (int64_t)(call_14_1);
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_e1b224:
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        goto loc_e1b11c;
        // 0xe1b0e0..0xe1b248: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xe1b6c4 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1b6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) == x25) {
            loc_e1b700: // loop header
            x19 = -1;
            loc_e1b704: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        x24 = 0;
        do {
            x22 = (int64_t)RtWeakPtr_Resolve((x25 + x24));
            if (x22 == arg1) goto loc_e1b704;
            x19 = (int64_t)((x19 + 1));
            x24 = (int64_t)((x24 + 32));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 5)) > (uint64_t)(x19));
        goto loc_e1b700;
        // 0xe1b6c4..0xe1b7d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1029974 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1029974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MagnetShroomPulledEntity;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1029974..0x1029a48: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x102a54c (220 bytes, 55 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102a54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x24 - 32));
                RtWeakPtr_CopyAssign_0x14d920c((x24 - 32), (x25 - 32));
                auto call_2_3 = sub_870fcc((x24 - 24), (x25 - 24));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 32);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 32));
                x25 = (int64_t)((x25 - 32));
            } while (x23 != x25);
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102a5c8;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102a5c8:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102a54c..0x102a628: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x103348c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103348c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_103360c;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_1033520: // loop header
            auto call_4_1 = sub_14d90ec((x19 + (x23 * 24)), arg1);
            *(int32_t*)((char*)((x19 + (x23 * 24))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(int64_t*)((char*)((x19 + (x23 * 24))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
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
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x28) - 0x8)));
                    *(int64_t*)((char*)(x21) - 0x10) = *(int64_t*)((char*)(x28) - 0x10);
                    x0 = (int64_t)(call_5_2);
                    x21 = (int64_t)((x21 - 24));
                    x28 = (int64_t)((x28 - 24));
                } while (x23 != x28);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10335a4;
            }
            x24 = (int64_t)(x23);
            loc_10335a4:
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
        loc_103360c:
        x19 = 0;
        goto loc_1033520;
        // 0x103348c..0x103367c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x103367c (1792 bytes, 448 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103367c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x26 = 7993;
        x27 = 1;
        loc_10336c4: // loop header
        x22 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_10336e4:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_1033bbc;
            x23 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_1034098(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, x21);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_1033d7c(x20, x23, x22, x21);
                x0 = (int64_t)(call_8_1);
            }
            double fv9_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x20)) + 0x18), *(float*)((char*)((*(int64_t*)(x23) + 24)) + 0));
            double fv9_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x20)) + 0x1c), *(float*)((char*)((*(int64_t*)(x23) + 28)) + 0));
            double fv9_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x20)) + 0x20), *(float*)((char*)((*(int64_t*)(x23) + 32)) + 0));
            double fv9_4 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x20)) + 0x18) - *(float*)(x21)), (*(float*)((char*)((*(int64_t*)(x23) + 24)) + 0) - *(float*)(x21)));
            float vl9_5_x = (*(float*)((char*)(*(int64_t*)(x20)) + 0x1c) - *(float*)((char*)(x21) + 0x4));
            float vl9_6_y = (*(float*)((char*)((*(int64_t*)(x23) + 28)) + 0) - *(float*)((char*)(x21) + 0x4));
            float vl9_7_x = (*(float*)((char*)(*(int64_t*)(x20)) + 0x20) - *(float*)((char*)(x21) + 0x8));
            float vl9_8_y = (*(float*)((char*)((*(int64_t*)(x23) + 32)) + 0) - *(float*)((char*)(x21) + 0x8));
            float vl9_9_x = ((*(float*)((char*)(*(int64_t*)(x20)) + 0x18) - *(float*)(x21)) * (*(float*)((char*)(*(int64_t*)(x20)) + 0x18) - *(float*)(x21)));
            float vl9_10_y = ((*(float*)((char*)((*(int64_t*)(x23) + 24)) + 0) - *(float*)(x21)) * (*(float*)((char*)((*(int64_t*)(x23) + 24)) + 0) - *(float*)(x21)));
            double fv9_11 = simd_pack_f32x2(((vl9_9_x + (vl9_5_x * vl9_5_x)) + (vl9_7_x * vl9_7_x)), ((vl9_10_y + (vl9_6_y * vl9_6_y)) + (vl9_8_y * vl9_8_y)));
            nzcv = arm64_fcmp_nzcv(fv9_11, ((vl9_10_y + (vl9_6_y * vl9_6_y)) + (vl9_8_y * vl9_8_y))); // 0x10337c0
            x9 = (int64_t)(*(int64_t*)(x20));
            s0 = (float)(*(float*)(x21));
            s1 = (float)(*(float*)((char*)(x21) + 0x4));
            s2 = (float)(*(float*)((char*)(x21) + 0x8));
            d3 = (double)(simd_pack_f32x2(*(float*)(x21), *(float*)(x21)));
            d4 = (double)(simd_pack_f32x2(*(float*)((char*)(x21) + 0x4), *(float*)((char*)(x21) + 0x4)));
            d5 = (double)(simd_pack_f32x2(*(float*)((char*)(x21) + 0x8), *(float*)((char*)(x21) + 0x8)));
            d6 = (double)(fv9_11);
            s7 = (float)(((vl9_10_y + (vl9_6_y * vl9_6_y)) + (vl9_8_y * vl9_8_y)));
            if (d6 < s7) {
                x8 = (int64_t)(x22);
            } else {
                x8 = (int64_t)(x28);
                if (x20 == x8) goto loc_10339b0;
                loc_10337dc: // loop header
                float fv12_1 = ((*(float*)((char*)(*(int64_t*)(x8)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(x8)) + 0x18) - s0));
                float fv12_2 = ((*(float*)((char*)(*(int64_t*)(x8)) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)(x8)) + 0x1c) - s1));
                float fv12_3 = ((*(float*)((char*)(*(int64_t*)(x8)) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)(x8)) + 0x20) - s2));
                nzcv = arm64_fcmp_nzcv(((fv12_1 + fv12_2) + fv12_3), s7); // 0x1033808
                x10 = (int64_t)(*(int64_t*)(x8));
                if (((fv12_1 + fv12_2) + fv12_3) >= s7) {
                    x8 = (int64_t)((x8 - 8));
                    if (x20 != x8) goto loc_10337dc;
                    goto loc_10339b0;
                }
                *(int64_t*)(x20) = x10;
                *(int64_t*)(x8) = x9;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x24 = (int64_t)((x20 + 8));
            if ((uint64_t)(x24) >= (uint64_t)(x8)) {
                if (x24 != x23) goto loc_1033908;
                goto loc_1033968;
            }
            loc_1033858:
            float fv20_1 = ((*(float*)((char*)(*(int64_t*)(x23)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(x23)) + 0x18) - s0));
            float fv20_2 = ((*(float*)((char*)(*(int64_t*)(x23)) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)(x23)) + 0x1c) - s1));
            float fv20_3 = ((*(float*)((char*)(*(int64_t*)(x23)) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)(x23)) + 0x20) - s2));
            x9 = (int64_t)((x24 - 8));
            s6 = (float)(((fv20_1 + fv20_2) + fv20_3));
            do {
                float fv21_1 = ((*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x18) - s0));
                float fv21_2 = ((*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x1c) - s1));
                float fv21_3 = ((*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x20) - s2));
                nzcv = arm64_fcmp_nzcv(((fv21_1 + fv21_2) + fv21_3), s6); // 0x10338b4
                int64_t prev_x9_21 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)(*(int64_t*)((prev_x9_21 + 0x8)));
            } while (((fv21_1 + fv21_2) + fv21_3) < s6);
            x24 = (int64_t)((x9 + 8));
            do {
                float fv23_1 = ((*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x18) - s0));
                float fv23_2 = ((*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x1c) - s1));
                float fv23_3 = ((*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x20) - s2));
                nzcv = arm64_fcmp_nzcv(((fv23_1 + fv23_2) + fv23_3), s6); // 0x10338ec
                int64_t prev_x8_23 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x8_23 - 0x8)));
            } while (((fv23_1 + fv23_2) + fv23_3) >= s6);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_1033844;
            x24 = (int64_t)(x9);
            if (x24 != x23) {
                loc_1033908:
                double fv26_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x23)) + 0x18), *(float*)((char*)((*(int64_t*)(x24) + 24)) + 0));
                double fv26_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x23)) + 0x1c), *(float*)((char*)((*(int64_t*)(x24) + 28)) + 0));
                double fv26_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x23)) + 0x20), *(float*)((char*)((*(int64_t*)(x24) + 32)) + 0));
                double fv26_4 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x23)) + 0x18) - s3), (*(float*)((char*)((*(int64_t*)(x24) + 24)) + 0) - simd_lane_f32(d3, 1)));
                double fv26_5 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x23)) + 0x1c) - s4), (*(float*)((char*)((*(int64_t*)(x24) + 28)) + 0) - simd_lane_f32(d4, 1)));
                double fv26_6 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x23)) + 0x20) - s5), (*(float*)((char*)((*(int64_t*)(x24) + 32)) + 0) - simd_lane_f32(d5, 1)));
                float vl26_7_x = ((*(float*)((char*)(*(int64_t*)(x23)) + 0x18) - s3) * (*(float*)((char*)(*(int64_t*)(x23)) + 0x18) - s3));
                float vl26_8_y = ((*(float*)((char*)((*(int64_t*)(x24) + 24)) + 0) - simd_lane_f32(d3, 1)) * (*(float*)((char*)((*(int64_t*)(x24) + 24)) + 0) - simd_lane_f32(d3, 1)));
                float vl26_9_x = ((*(float*)((char*)(*(int64_t*)(x23)) + 0x1c) - s4) * (*(float*)((char*)(*(int64_t*)(x23)) + 0x1c) - s4));
                float vl26_10_y = ((*(float*)((char*)((*(int64_t*)(x24) + 28)) + 0) - simd_lane_f32(d4, 1)) * (*(float*)((char*)((*(int64_t*)(x24) + 28)) + 0) - simd_lane_f32(d4, 1)));
                float vl26_11_x = ((*(float*)((char*)(*(int64_t*)(x23)) + 0x20) - s5) * (*(float*)((char*)(*(int64_t*)(x23)) + 0x20) - s5));
                float vl26_12_y = ((*(float*)((char*)((*(int64_t*)(x24) + 32)) + 0) - simd_lane_f32(d5, 1)) * (*(float*)((char*)((*(int64_t*)(x24) + 32)) + 0) - simd_lane_f32(d5, 1)));
                nzcv = arm64_fcmp_nzcv(simd_pack_f32x2(((vl26_7_x + vl26_9_x) + vl26_11_x), ((vl26_8_y + vl26_10_y) + vl26_12_y)), ((vl26_8_y + vl26_10_y) + vl26_12_y)); // 0x1033954
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (simd_pack_f32x2(((vl26_7_x + vl26_9_x) + vl26_11_x), ((vl26_8_y + vl26_10_y) + vl26_12_y)) < ((vl26_8_y + vl26_10_y) + vl26_12_y)) {
                    *(int64_t*)(x24) = x8;
                    *(int64_t*)(x23) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_1033968:
            if (((int32_t)x0) == 0) {
                auto call_29_1 = sub_103427c(x20, x24, x21);
                auto call_29_2 = sub_103427c((x24 + 8), x19, x21);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x24 + 8));
                x25 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_1033b1c;
                if ((((int32_t)x25) & 1) != 0) goto loc_1033b2c;
            }
            if ((x24 - x20) < (x19 - x24)) goto loc_10336d0;
            goto loc_10336b0;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bf89f4) + (x8 << 2)) + g_data_0x1bf89f4)))(x0);
        loc_10336b0: // loop header
        auto call_1_1 = sub_103367c((x24 + 8), x19, x21);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x24);
        goto loc_10336c4;
        loc_10336d0: // loop header
        auto call_3_1 = sub_103367c(x20, x24, x21);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x24 + 8));
        goto loc_10336e4;
        loc_1033844: // loop header
        *(int64_t*)(x9) = x11;
        *(int64_t*)(x8) = x10;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x23 = (int64_t)(((x23 == x9) ? x8 : x23));
        goto loc_1033858;
        loc_10339b0:
        float fv33_1 = ((*(float*)((char*)(*(int64_t*)(x22)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(x22)) + 0x18) - s0));
        float fv33_2 = ((*(float*)((char*)(*(int64_t*)(x22)) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)(x22)) + 0x1c) - s1));
        float fv33_3 = ((*(float*)((char*)(*(int64_t*)(x22)) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)(x22)) + 0x20) - s2));
        nzcv = arm64_fcmp_nzcv(s6, ((fv33_1 + fv33_2) + fv33_3)); // 0x10339e0
        x8 = (int64_t)((x20 + 8));
        x9 = (int64_t)(*(int64_t*)(x22));
        if (s6 >= ((fv33_1 + fv33_2) + fv33_3)) {
            if (x8 == x22) {
                loc_1033cd0:
                return x0;
            }
            x8 = (int64_t)((x20 + 16));
            loc_10339f4: // loop header
            float fv36_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18) - s0));
            float fv36_2 = ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c) - s1));
            float fv36_3 = ((*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x20) - s2));
            nzcv = arm64_fcmp_nzcv(s6, ((fv36_1 + fv36_2) + fv36_3)); // 0x1033a20
            x10 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (s6 >= ((fv36_1 + fv36_2) + fv36_3)) {
                x8 = (int64_t)((x8 + 8));
                if (x19 != x8) goto loc_10339f4;
                goto loc_1033cd0;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x9;
            *(int64_t*)(x22) = x10;
        }
        if (x8 == x22) {
        } else {
            loc_1033a54:
            float fv43_1 = ((*(float*)((char*)(*(int64_t*)(x20)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(x20)) + 0x18) - s0));
            float fv43_2 = ((*(float*)((char*)(*(int64_t*)(x20)) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)(x20)) + 0x1c) - s1));
            float fv43_3 = ((*(float*)((char*)(*(int64_t*)(x20)) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)(x20)) + 0x20) - s2));
            s3 = (float)(((fv43_1 + fv43_2) + fv43_3));
            do {
                float fv44_1 = ((*(float*)((char*)(*(int64_t*)(x8)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(x8)) + 0x18) - s0));
                float fv44_2 = ((*(float*)((char*)(*(int64_t*)(x8)) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)(x8)) + 0x1c) - s1));
                float fv44_3 = ((*(float*)((char*)(*(int64_t*)(x8)) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)(x8)) + 0x20) - s2));
                nzcv = arm64_fcmp_nzcv(s3, ((fv44_1 + fv44_2) + fv44_3)); // 0x1033aac
                int64_t prev_x8_44 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_44));
            } while (s3 >= ((fv44_1 + fv44_2) + fv44_3));
            x10 = (int64_t)((x8 - 8));
            do {
                float fv46_1 = ((*(float*)((char*)(*(int64_t*)((x22 - 0x8))) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)((x22 - 0x8))) + 0x18) - s0));
                float fv46_2 = ((*(float*)((char*)(*(int64_t*)((x22 - 0x8))) + 0x1c) - s1) * (*(float*)((char*)(*(int64_t*)((x22 - 0x8))) + 0x1c) - s1));
                float fv46_3 = ((*(float*)((char*)(*(int64_t*)((x22 - 0x8))) + 0x20) - s2) * (*(float*)((char*)(*(int64_t*)((x22 - 0x8))) + 0x20) - s2));
                nzcv = arm64_fcmp_nzcv(s3, ((fv46_1 + fv46_2) + fv46_3)); // 0x1033ae4
                x11 = (int64_t)(*(int64_t*)((x22 - 0x8)));
                x22 = (int64_t)((x22 - 0x8));
            } while (s3 < ((fv46_1 + fv46_2) + fv46_3));
            if ((uint64_t)(x10) < (uint64_t)(x22)) goto loc_1033a4c;
            x8 = 4;
            x20 = (int64_t)(x10);
            loc_1033afc: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x27) << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_10336c4;
            }
        }
        goto loc_1033cd0;
        loc_1033a4c: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x11;
        *(int64_t*)(x22) = x9;
        goto loc_1033a54;
        loc_1033b1c:
        x8 = (int64_t)((((((int32_t)x25) & 1) != 0) ? ((int32_t)x27) : (((int32_t)x27) + 1)));
        x19 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x19 : x24));
        goto loc_1033afc;
        loc_1033b2c:
        x8 = 2;
        x20 = (int64_t)(x23);
        goto loc_1033afc;
        loc_1033bbc:
        auto call_57_1 = sub_1033d7c(x20, (x20 + 8), (x20 + 16), x21);
        x0 = (int64_t)(call_57_1);
        x9 = (int64_t)((x20 + 24));
        x22 = (int64_t)((x20 + 16));
        if (x9 != x19) {
            x8 = 0;
            d0 = (double)(simd_pack_f32x2(*(float*)((char*)(x21) + 0), *(float*)((char*)(x21) + 0)));
            d1 = (double)(simd_pack_f32x2(*(float*)((char*)((x21 + 8)) + 0), *(float*)((char*)((x21 + 8)) + 0)));
            d2 = (double)(simd_pack_f32x2(*(float*)((char*)((x21 + 0x4)) + 0), *(float*)((char*)((x21 + 0x4)) + 0)));
            do {
                double fv59_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x9)) + 0x18), *(float*)((char*)((*(int64_t*)(x22) + 24)) + 0));
                double fv59_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x9)) + 0x1c), *(float*)((char*)((*(int64_t*)(x22) + 28)) + 0));
                double fv59_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x9)) + 0x20), *(float*)((char*)((*(int64_t*)(x22) + 32)) + 0));
                double fv59_4 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x9)) + 0x18) - s0), (*(float*)((char*)((*(int64_t*)(x22) + 24)) + 0) - simd_lane_f32(d0, 1)));
                double fv59_5 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x9)) + 0x1c) - s2), (*(float*)((char*)((*(int64_t*)(x22) + 28)) + 0) - simd_lane_f32(d2, 1)));
                double fv59_6 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x9)) + 0x20) - s1), (*(float*)((char*)((*(int64_t*)(x22) + 32)) + 0) - simd_lane_f32(d1, 1)));
                float vl59_7_x = ((*(float*)((char*)(*(int64_t*)(x9)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(x9)) + 0x18) - s0));
                float vl59_8_y = ((*(float*)((char*)((*(int64_t*)(x22) + 24)) + 0) - simd_lane_f32(d0, 1)) * (*(float*)((char*)((*(int64_t*)(x22) + 24)) + 0) - simd_lane_f32(d0, 1)));
                float vl59_9_x = ((*(float*)((char*)(*(int64_t*)(x9)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(x9)) + 0x1c) - s2));
                float vl59_10_y = ((*(float*)((char*)((*(int64_t*)(x22) + 28)) + 0) - simd_lane_f32(d2, 1)) * (*(float*)((char*)((*(int64_t*)(x22) + 28)) + 0) - simd_lane_f32(d2, 1)));
                float vl59_11_x = ((*(float*)((char*)(*(int64_t*)(x9)) + 0x20) - s1) * (*(float*)((char*)(*(int64_t*)(x9)) + 0x20) - s1));
                float vl59_12_y = ((*(float*)((char*)((*(int64_t*)(x22) + 32)) + 0) - simd_lane_f32(d1, 1)) * (*(float*)((char*)((*(int64_t*)(x22) + 32)) + 0) - simd_lane_f32(d1, 1)));
                nzcv = arm64_fcmp_nzcv(simd_pack_f32x2(((vl59_7_x + vl59_9_x) + vl59_11_x), ((vl59_8_y + vl59_10_y) + vl59_12_y)), ((vl59_8_y + vl59_10_y) + vl59_12_y)); // 0x1033c48
                int64_t prev_x9_59 = x9;
                x9 = (int64_t)(*(int64_t*)(x9));
                x22 = (int64_t)(prev_x9_59);
                if (simd_pack_f32x2(((vl59_7_x + vl59_9_x) + vl59_11_x), ((vl59_8_y + vl59_10_y) + vl59_12_y)) < ((vl59_8_y + vl59_10_y) + vl59_12_y)) {
                    x10 = (int64_t)(x8);
                    loc_1033c54: // loop header
                    *(int64_t*)((char*)((x20 + x10)) + 0x18) = *(int64_t*)((char*)((x20 + x10)) + 0x10);
                    x11 = (int64_t)((x20 + x10));
                    if (x10 != -16) {
                        double fv62_1 = simd_pack_f32x2(*(float*)((char*)(x9) + 0x18), *(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 24)) + 0));
                        double fv62_2 = simd_pack_f32x2(*(float*)((char*)(x9) + 0x1c), *(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 28)) + 0));
                        double fv62_3 = simd_pack_f32x2(*(float*)((char*)(x9) + 0x20), *(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 32)) + 0));
                        float vl62_4_y = (*(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 24)) + 0) - simd_lane_f32(d0, 1));
                        float vl62_5_y = (*(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 28)) + 0) - simd_lane_f32(d2, 1));
                        float vl62_6_y = (*(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 32)) + 0) - simd_lane_f32(d1, 1));
                        float vl62_7_x = ((*(float*)((char*)(x9) + 0x18) - s0) * (*(float*)((char*)(x9) + 0x18) - s0));
                        float vl62_8_x = ((*(float*)((char*)(x9) + 0x1c) - s2) * (*(float*)((char*)(x9) + 0x1c) - s2));
                        float vl62_9_x = ((*(float*)((char*)(x9) + 0x20) - s1) * (*(float*)((char*)(x9) + 0x20) - s1));
                        float vl62_10_y = (((vl62_4_y * vl62_4_y) + (vl62_5_y * vl62_5_y)) + (vl62_6_y * vl62_6_y));
                        nzcv = arm64_fcmp_nzcv(simd_pack_f32x2(((vl62_7_x + vl62_8_x) + vl62_9_x), vl62_10_y), vl62_10_y); // 0x1033cb4
                        x10 = (int64_t)((x10 - 8));
                        if (simd_pack_f32x2(((vl62_7_x + vl62_8_x) + vl62_9_x), vl62_10_y) < vl62_10_y) goto loc_1033c54;
                    }
                    *(int64_t*)((char*)(x11) + 0x10) = x9;
                }
                x8 = (int64_t)((x8 + 8));
                x9 = (int64_t)((x22 + 8));
            } while (x9 != x19);
        }
        goto loc_1033cd0;
        // 0x103367c..0x1033d7c: 448 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 69 basic blocks (4 unwind)
    }

    // helper @ 0x1033d7c (416 bytes, 104 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1033d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        double fv0_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x18), *(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0));
        double fv0_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0));
        double fv0_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x20), *(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0));
        float fv0_4 = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) - *(float*)(arg3)) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) - *(float*)(arg3)));
        float fv0_5 = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c) - *(float*)((char*)(arg3) + 0x4)) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c) - *(float*)((char*)(arg3) + 0x4)));
        double fv0_6 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) - *(float*)(arg3)), (*(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0) - *(float*)(arg3)));
        float vl0_7_x = (*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c) - *(float*)((char*)(arg3) + 0x4));
        float vl0_8_y = (*(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0) - *(float*)((char*)(arg3) + 0x4));
        float vl0_9_x = (*(float*)((char*)(*(int64_t*)(arg1)) + 0x20) - *(float*)((char*)(arg3) + 0x8));
        float vl0_10_y = (*(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0) - *(float*)((char*)(arg3) + 0x8));
        float vl0_11_x = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) - *(float*)(arg3)) * (*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) - *(float*)(arg3)));
        float vl0_12_y = ((*(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0) - *(float*)(arg3)) * (*(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0) - *(float*)(arg3)));
        double fv0_13 = simd_pack_f32x2(((vl0_11_x + (vl0_7_x * vl0_7_x)) + (vl0_9_x * vl0_9_x)), ((vl0_12_y + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y)));
        float fv0_14 = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x20) - *(float*)((char*)(arg3) + 0x8)) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x20) - *(float*)((char*)(arg3) + 0x8)));
        nzcv = arm64_fcmp_nzcv(fv0_13, ((vl0_12_y + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))); // 0x1033e04
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x10 = (int64_t)(*(int64_t*)(arg2));
        d0 = (double)(simd_pack_f32x2(*(float*)((char*)(arg3) + 0x8), *(float*)((char*)(arg3) + 0x8)));
        d1 = (double)(simd_pack_f32x2(*(float*)(arg3), *(float*)(arg3)));
        d2 = (double)(simd_pack_f32x2(*(float*)((char*)(arg3) + 0x4), *(float*)((char*)(arg3) + 0x4)));
        d3 = (double)(fv0_13);
        s4 = (float)(((fv0_4 + fv0_5) + fv0_14));
        if (d3 < ((vl0_12_y + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))) {
            nzcv = arm64_fcmp_nzcv(s4, s3); // 0x1033e10
            if (s4 >= s3) goto loc_1033e9c;
            *(int64_t*)(x0) = x10;
            *(int64_t*)(x2) = x8;
            return 1;
        }
        nzcv = arm64_fcmp_nzcv(s4, s3); // 0x1033e28
        if (s4 < s3) {
            *(int64_t*)(x1) = x10;
            *(int64_t*)(x2) = x9;
            double fv4_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x1)) + 0x18), *(float*)((char*)((*(int64_t*)(x0) + 24)) + 0));
            double fv4_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x1)) + 0x1c), *(float*)((char*)((*(int64_t*)(x0) + 28)) + 0));
            double fv4_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x1)) + 0x20), *(float*)((char*)((*(int64_t*)(x0) + 32)) + 0));
            double fv4_4 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x1)) + 0x18) - s1), (*(float*)((char*)((*(int64_t*)(x0) + 24)) + 0) - simd_lane_f32(d1, 1)));
            double fv4_5 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x1)) + 0x1c) - s2), (*(float*)((char*)((*(int64_t*)(x0) + 28)) + 0) - simd_lane_f32(d2, 1)));
            double fv4_6 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x1)) + 0x20) - s0), (*(float*)((char*)((*(int64_t*)(x0) + 32)) + 0) - simd_lane_f32(d0, 1)));
            float vl4_7_x = ((*(float*)((char*)(*(int64_t*)(x1)) + 0x18) - s1) * (*(float*)((char*)(*(int64_t*)(x1)) + 0x18) - s1));
            float vl4_8_y = ((*(float*)((char*)((*(int64_t*)(x0) + 24)) + 0) - simd_lane_f32(d1, 1)) * (*(float*)((char*)((*(int64_t*)(x0) + 24)) + 0) - simd_lane_f32(d1, 1)));
            float vl4_9_x = ((*(float*)((char*)(*(int64_t*)(x1)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(x1)) + 0x1c) - s2));
            float vl4_10_y = ((*(float*)((char*)((*(int64_t*)(x0) + 28)) + 0) - simd_lane_f32(d2, 1)) * (*(float*)((char*)((*(int64_t*)(x0) + 28)) + 0) - simd_lane_f32(d2, 1)));
            float vl4_11_x = ((*(float*)((char*)(*(int64_t*)(x1)) + 0x20) - s0) * (*(float*)((char*)(*(int64_t*)(x1)) + 0x20) - s0));
            float vl4_12_y = ((*(float*)((char*)((*(int64_t*)(x0) + 32)) + 0) - simd_lane_f32(d0, 1)) * (*(float*)((char*)((*(int64_t*)(x0) + 32)) + 0) - simd_lane_f32(d0, 1)));
            nzcv = arm64_fcmp_nzcv(simd_pack_f32x2(((vl4_7_x + vl4_9_x) + vl4_11_x), ((vl4_8_y + vl4_10_y) + vl4_12_y)), ((vl4_8_y + vl4_10_y) + vl4_12_y)); // 0x1033e84
            x8 = (int64_t)(*(int64_t*)(x1));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (simd_pack_f32x2(((vl4_7_x + vl4_9_x) + vl4_11_x), ((vl4_8_y + vl4_10_y) + vl4_12_y)) >= ((vl4_8_y + vl4_10_y) + vl4_12_y)) {
                return 1;
            }
            *(int64_t*)(x0) = x8;
            *(int64_t*)(x1) = x9;
            return 2;
        }
        return 0;
        loc_1033e9c:
        *(int64_t*)(x0) = x9;
        *(int64_t*)(x1) = x8;
        double fv6_1 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x2)) + 0x18) - s1), (*(float*)((char*)((x8 + 24)) + 0) - simd_lane_f32(d1, 1)));
        double fv6_2 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x2)) + 0x1c) - s2), (*(float*)((char*)((x8 + 28)) + 0) - simd_lane_f32(d2, 1)));
        double fv6_3 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x2)) + 0x20) - s0), (*(float*)((char*)((x8 + 32)) + 0) - simd_lane_f32(d0, 1)));
        float vl6_4_x = ((*(float*)((char*)(*(int64_t*)(x2)) + 0x18) - s1) * (*(float*)((char*)(*(int64_t*)(x2)) + 0x18) - s1));
        float vl6_5_y = ((*(float*)((char*)((x8 + 24)) + 0) - simd_lane_f32(d1, 1)) * (*(float*)((char*)((x8 + 24)) + 0) - simd_lane_f32(d1, 1)));
        float vl6_6_x = ((*(float*)((char*)(*(int64_t*)(x2)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(x2)) + 0x1c) - s2));
        float vl6_7_y = ((*(float*)((char*)((x8 + 28)) + 0) - simd_lane_f32(d2, 1)) * (*(float*)((char*)((x8 + 28)) + 0) - simd_lane_f32(d2, 1)));
        float vl6_8_x = ((*(float*)((char*)(*(int64_t*)(x2)) + 0x20) - s0) * (*(float*)((char*)(*(int64_t*)(x2)) + 0x20) - s0));
        float vl6_9_y = ((*(float*)((char*)((x8 + 32)) + 0) - simd_lane_f32(d0, 1)) * (*(float*)((char*)((x8 + 32)) + 0) - simd_lane_f32(d0, 1)));
        nzcv = arm64_fcmp_nzcv(simd_pack_f32x2(((vl6_4_x + vl6_6_x) + vl6_8_x), ((vl6_5_y + vl6_7_y) + vl6_9_y)), ((vl6_5_y + vl6_7_y) + vl6_9_y)); // 0x1033eec
        x9 = (int64_t)(*(int64_t*)(x2));
        if (simd_pack_f32x2(((vl6_4_x + vl6_6_x) + vl6_8_x), ((vl6_5_y + vl6_7_y) + vl6_9_y)) < ((vl6_5_y + vl6_7_y) + vl6_9_y)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x8;
            return 2;
        }
        return 1;
        // 0x1033d7c..0x1033f1c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1033f1c (380 bytes, 95 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1033f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        auto call_0_1 = sub_1033d7c(arg0, arg1, arg2, arg4);
        double fv0_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg3)) + 0x18), *(float*)((char*)((*(int64_t*)(arg2) + 24)) + 0));
        double fv0_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg3)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg2) + 28)) + 0));
        double fv0_4 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg3)) + 0x20), *(float*)((char*)((*(int64_t*)(arg2) + 32)) + 0));
        float vl0_5_x = (*(float*)((char*)(*(int64_t*)(arg3)) + 0x18) - *(float*)((char*)(arg4) + 0));
        float vl0_6_y = (*(float*)((char*)((*(int64_t*)(arg2) + 24)) + 0) - *(float*)((char*)(arg4) + 0));
        float vl0_7_x = (*(float*)((char*)(*(int64_t*)(arg3)) + 0x1c) - *(float*)((char*)((arg4 + 0x4)) + 0));
        float vl0_8_y = (*(float*)((char*)((*(int64_t*)(arg2) + 28)) + 0) - *(float*)((char*)((arg4 + 0x4)) + 0));
        float vl0_9_x = (*(float*)((char*)(*(int64_t*)(arg3)) + 0x20) - *(float*)((char*)((arg4 + 8)) + 0));
        float vl0_10_y = (*(float*)((char*)((*(int64_t*)(arg2) + 32)) + 0) - *(float*)((char*)((arg4 + 8)) + 0));
        double fv0_11 = simd_pack_f32x2(((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)), ((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)));
        double fv0_12 = simd_pack_f32x2((((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)) + (vl0_9_x * vl0_9_x)), (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y)));
        nzcv = arm64_fcmp_nzcv(fv0_12, (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))); // 0x1033fa8
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(arg3));
        x9 = (int64_t)(*(int64_t*)(arg2));
        d0 = (double)(simd_pack_f32x2(*(float*)((char*)(arg4) + 0), *(float*)((char*)(arg4) + 0)));
        d1 = (double)(simd_pack_f32x2(*(float*)((char*)((arg4 + 8)) + 0), *(float*)((char*)((arg4 + 8)) + 0)));
        d2 = (double)(simd_pack_f32x2(*(float*)((char*)((arg4 + 0x4)) + 0), *(float*)((char*)((arg4 + 0x4)) + 0)));
        if (fv0_12 < (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))) {
            *(int64_t*)(arg2) = x8;
            *(int64_t*)(arg3) = x9;
            double fv1_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg2)) + 0x18), *(float*)((char*)((*(int64_t*)(arg1) + 24)) + 0));
            double fv1_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg1) + 28)) + 0));
            double fv1_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg2)) + 0x20), *(float*)((char*)((*(int64_t*)(arg1) + 32)) + 0));
            float vl1_4_y = (*(float*)((char*)((*(int64_t*)(arg1) + 24)) + 0) - simd_lane_f32(d0, 1));
            float vl1_5_y = (*(float*)((char*)((*(int64_t*)(arg1) + 28)) + 0) - simd_lane_f32(d2, 1));
            float vl1_6_y = (*(float*)((char*)((*(int64_t*)(arg1) + 32)) + 0) - simd_lane_f32(d1, 1));
            float vl1_7_x = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) - s0));
            float vl1_8_x = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c) - s2));
            float vl1_9_x = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x20) - s1) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x20) - s1));
            double fv1_10 = simd_pack_f32x2(((vl1_7_x + vl1_8_x) + vl1_9_x), (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y)));
            nzcv = arm64_fcmp_nzcv(fv1_10, (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y))); // 0x1034004
            x8 = (int64_t)(*(int64_t*)(arg2));
            x9 = (int64_t)(*(int64_t*)(arg1));
            if (fv1_10 < (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y))) {
                *(int64_t*)(arg1) = x8;
                *(int64_t*)(arg2) = x9;
                double fv2_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x18), *(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0));
                double fv2_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0));
                double fv2_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x20), *(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0));
                float vl2_4_y = (*(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0) - simd_lane_f32(d0, 1));
                float vl2_5_y = (*(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0) - simd_lane_f32(d2, 1));
                float vl2_6_y = (*(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0) - simd_lane_f32(d1, 1));
                float vl2_7_x = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) - s0));
                float vl2_8_x = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c) - s2));
                float vl2_9_x = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x20) - s1) * (*(float*)((char*)(*(int64_t*)(arg1)) + 0x20) - s1));
                double fv2_10 = simd_pack_f32x2(((vl2_7_x + vl2_8_x) + vl2_9_x), (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y)));
                nzcv = arm64_fcmp_nzcv(fv2_10, (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y))); // 0x1034060
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (fv2_10 >= (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y))) goto loc_1034080;
                *(int64_t*)(arg0) = x8;
                *(int64_t*)(arg1) = x9;
                x0 = (int64_t)((((int32_t)x0) + 3));
                goto loc_1034084;
            }
            x0 = (int64_t)((((int32_t)x0) + 1));
        }
        loc_1034084:
        return x0;
        loc_1034080:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1034084;
        // 0x1033f1c..0x1034098: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1034098 (484 bytes, 121 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1034098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        auto call_0_1 = sub_1033f1c(arg0, arg1, arg2, arg3, arg5);
        double fv0_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg4)) + 0x18), *(float*)((char*)((*(int64_t*)(arg3) + 24)) + 0));
        double fv0_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg4)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg3) + 28)) + 0));
        double fv0_4 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg4)) + 0x20), *(float*)((char*)((*(int64_t*)(arg3) + 32)) + 0));
        float vl0_5_x = (*(float*)((char*)(*(int64_t*)(arg4)) + 0x18) - *(float*)((char*)(arg5) + 0));
        float vl0_6_y = (*(float*)((char*)((*(int64_t*)(arg3) + 24)) + 0) - *(float*)((char*)(arg5) + 0));
        float vl0_7_x = (*(float*)((char*)(*(int64_t*)(arg4)) + 0x1c) - *(float*)((char*)((arg5 + 0x4)) + 0));
        float vl0_8_y = (*(float*)((char*)((*(int64_t*)(arg3) + 28)) + 0) - *(float*)((char*)((arg5 + 0x4)) + 0));
        float vl0_9_x = (*(float*)((char*)(*(int64_t*)(arg4)) + 0x20) - *(float*)((char*)((arg5 + 8)) + 0));
        float vl0_10_y = (*(float*)((char*)((*(int64_t*)(arg3) + 32)) + 0) - *(float*)((char*)((arg5 + 8)) + 0));
        double fv0_11 = simd_pack_f32x2(((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)), ((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)));
        double fv0_12 = simd_pack_f32x2((((vl0_5_x * vl0_5_x) + (vl0_7_x * vl0_7_x)) + (vl0_9_x * vl0_9_x)), (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y)));
        nzcv = arm64_fcmp_nzcv(fv0_12, (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))); // 0x1034128
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(arg4));
        x9 = (int64_t)(*(int64_t*)(arg3));
        d0 = (double)(simd_pack_f32x2(*(float*)((char*)(arg5) + 0), *(float*)((char*)(arg5) + 0)));
        d1 = (double)(simd_pack_f32x2(*(float*)((char*)((arg5 + 8)) + 0), *(float*)((char*)((arg5 + 8)) + 0)));
        d2 = (double)(simd_pack_f32x2(*(float*)((char*)((arg5 + 0x4)) + 0), *(float*)((char*)((arg5 + 0x4)) + 0)));
        if (fv0_12 < (((vl0_6_y * vl0_6_y) + (vl0_8_y * vl0_8_y)) + (vl0_10_y * vl0_10_y))) {
            *(int64_t*)(arg3) = x8;
            *(int64_t*)(arg4) = x9;
            double fv1_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg3)) + 0x18), *(float*)((char*)((*(int64_t*)(arg2) + 24)) + 0));
            double fv1_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg3)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg2) + 28)) + 0));
            double fv1_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg3)) + 0x20), *(float*)((char*)((*(int64_t*)(arg2) + 32)) + 0));
            float vl1_4_y = (*(float*)((char*)((*(int64_t*)(arg2) + 24)) + 0) - simd_lane_f32(d0, 1));
            float vl1_5_y = (*(float*)((char*)((*(int64_t*)(arg2) + 28)) + 0) - simd_lane_f32(d2, 1));
            float vl1_6_y = (*(float*)((char*)((*(int64_t*)(arg2) + 32)) + 0) - simd_lane_f32(d1, 1));
            float vl1_7_x = ((*(float*)((char*)(*(int64_t*)(arg3)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(arg3)) + 0x18) - s0));
            float vl1_8_x = ((*(float*)((char*)(*(int64_t*)(arg3)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(arg3)) + 0x1c) - s2));
            float vl1_9_x = ((*(float*)((char*)(*(int64_t*)(arg3)) + 0x20) - s1) * (*(float*)((char*)(*(int64_t*)(arg3)) + 0x20) - s1));
            double fv1_10 = simd_pack_f32x2(((vl1_7_x + vl1_8_x) + vl1_9_x), (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y)));
            nzcv = arm64_fcmp_nzcv(fv1_10, (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y))); // 0x1034184
            x8 = (int64_t)(*(int64_t*)(arg3));
            x9 = (int64_t)(*(int64_t*)(arg2));
            if (fv1_10 < (((vl1_4_y * vl1_4_y) + (vl1_5_y * vl1_5_y)) + (vl1_6_y * vl1_6_y))) {
                *(int64_t*)(arg2) = x8;
                *(int64_t*)(arg3) = x9;
                double fv2_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg2)) + 0x18), *(float*)((char*)((*(int64_t*)(arg1) + 24)) + 0));
                double fv2_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg1) + 28)) + 0));
                double fv2_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg2)) + 0x20), *(float*)((char*)((*(int64_t*)(arg1) + 32)) + 0));
                float vl2_4_y = (*(float*)((char*)((*(int64_t*)(arg1) + 24)) + 0) - simd_lane_f32(d0, 1));
                float vl2_5_y = (*(float*)((char*)((*(int64_t*)(arg1) + 28)) + 0) - simd_lane_f32(d2, 1));
                float vl2_6_y = (*(float*)((char*)((*(int64_t*)(arg1) + 32)) + 0) - simd_lane_f32(d1, 1));
                float vl2_7_x = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) - s0));
                float vl2_8_x = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c) - s2));
                float vl2_9_x = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x20) - s1) * (*(float*)((char*)(*(int64_t*)(arg2)) + 0x20) - s1));
                double fv2_10 = simd_pack_f32x2(((vl2_7_x + vl2_8_x) + vl2_9_x), (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y)));
                nzcv = arm64_fcmp_nzcv(fv2_10, (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y))); // 0x10341e0
                x8 = (int64_t)(*(int64_t*)(arg2));
                x9 = (int64_t)(*(int64_t*)(arg1));
                if (fv2_10 >= (((vl2_4_y * vl2_4_y) + (vl2_5_y * vl2_5_y)) + (vl2_6_y * vl2_6_y))) goto loc_103425c;
                *(int64_t*)(arg1) = x8;
                *(int64_t*)(arg2) = x9;
                double fv3_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x18), *(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0));
                double fv3_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0));
                double fv3_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(arg1)) + 0x20), *(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0));
                float vl3_4_y = (*(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0) - simd_lane_f32(d0, 1));
                float vl3_5_y = (*(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0) - simd_lane_f32(d2, 1));
                float vl3_6_y = (*(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0) - simd_lane_f32(d1, 1));
                float vl3_7_x = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) - s0));
                float vl3_8_x = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c) - s2));
                float vl3_9_x = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x20) - s1) * (*(float*)((char*)(*(int64_t*)(arg1)) + 0x20) - s1));
                double fv3_10 = simd_pack_f32x2(((vl3_7_x + vl3_8_x) + vl3_9_x), (((vl3_4_y * vl3_4_y) + (vl3_5_y * vl3_5_y)) + (vl3_6_y * vl3_6_y)));
                nzcv = arm64_fcmp_nzcv(fv3_10, (((vl3_4_y * vl3_4_y) + (vl3_5_y * vl3_5_y)) + (vl3_6_y * vl3_6_y))); // 0x103423c
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (fv3_10 >= (((vl3_4_y * vl3_4_y) + (vl3_5_y * vl3_5_y)) + (vl3_6_y * vl3_6_y))) goto loc_1034264;
                *(int64_t*)(arg0) = x8;
                *(int64_t*)(arg1) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1034268;
            }
            x0 = (int64_t)((((int32_t)x0) + 1));
        }
        loc_1034268:
        return x0;
        loc_103425c:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1034268;
        loc_1034264:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1034268;
        // 0x1034098..0x103427c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x103427c (588 bytes, 147 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x22 = (int64_t)(arg2);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8a0c) + (x8 << 2)) + g_data_0x1bf8a0c)))))) { // jump table @ 0x1bf8a0c
                case 0: case 1: goto loc_10344b8;
                case 2: goto loc_10342c0;
                case 3: goto loc_1034330;
                case 4: goto loc_103447c;
                case 5: goto loc_1034498;
                default: goto loc_1034348;
            }
            loc_10344b8:
            return x0;
        }
        loc_1034348:
        sub_1033d7c(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x10 = (int64_t)((arg0 + 24));
        x21 = (int64_t)((arg0 + 16));
        if (x10 != arg1) {
            x8 = 0;
            x9 = 0;
            d0 = (double)(simd_pack_f32x2(*(float*)((char*)(arg2) + 0), *(float*)((char*)(arg2) + 0)));
            d1 = (double)(simd_pack_f32x2(*(float*)((char*)((arg2 + 8)) + 0), *(float*)((char*)((arg2 + 8)) + 0)));
            d2 = (double)(simd_pack_f32x2(*(float*)((char*)((arg2 + 0x4)) + 0), *(float*)((char*)((arg2 + 0x4)) + 0)));
            do {
                double fv7_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x10)) + 0x18), *(float*)((char*)((*(int64_t*)(x21) + 24)) + 0));
                double fv7_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x10)) + 0x1c), *(float*)((char*)((*(int64_t*)(x21) + 28)) + 0));
                double fv7_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)(x10)) + 0x20), *(float*)((char*)((*(int64_t*)(x21) + 32)) + 0));
                double fv7_4 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x10)) + 0x18) - s0), (*(float*)((char*)((*(int64_t*)(x21) + 24)) + 0) - simd_lane_f32(d0, 1)));
                double fv7_5 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x10)) + 0x1c) - s2), (*(float*)((char*)((*(int64_t*)(x21) + 28)) + 0) - simd_lane_f32(d2, 1)));
                double fv7_6 = simd_pack_f32x2((*(float*)((char*)(*(int64_t*)(x10)) + 0x20) - s1), (*(float*)((char*)((*(int64_t*)(x21) + 32)) + 0) - simd_lane_f32(d1, 1)));
                float vl7_7_x = ((*(float*)((char*)(*(int64_t*)(x10)) + 0x18) - s0) * (*(float*)((char*)(*(int64_t*)(x10)) + 0x18) - s0));
                float vl7_8_y = ((*(float*)((char*)((*(int64_t*)(x21) + 24)) + 0) - simd_lane_f32(d0, 1)) * (*(float*)((char*)((*(int64_t*)(x21) + 24)) + 0) - simd_lane_f32(d0, 1)));
                float vl7_9_x = ((*(float*)((char*)(*(int64_t*)(x10)) + 0x1c) - s2) * (*(float*)((char*)(*(int64_t*)(x10)) + 0x1c) - s2));
                float vl7_10_y = ((*(float*)((char*)((*(int64_t*)(x21) + 28)) + 0) - simd_lane_f32(d2, 1)) * (*(float*)((char*)((*(int64_t*)(x21) + 28)) + 0) - simd_lane_f32(d2, 1)));
                float vl7_11_x = ((*(float*)((char*)(*(int64_t*)(x10)) + 0x20) - s1) * (*(float*)((char*)(*(int64_t*)(x10)) + 0x20) - s1));
                float vl7_12_y = ((*(float*)((char*)((*(int64_t*)(x21) + 32)) + 0) - simd_lane_f32(d1, 1)) * (*(float*)((char*)((*(int64_t*)(x21) + 32)) + 0) - simd_lane_f32(d1, 1)));
                nzcv = arm64_fcmp_nzcv(simd_pack_f32x2(((vl7_7_x + vl7_9_x) + vl7_11_x), ((vl7_8_y + vl7_10_y) + vl7_12_y)), ((vl7_8_y + vl7_10_y) + vl7_12_y)); // 0x10343d8
                int64_t prev_x10_7 = x10;
                x10 = (int64_t)(*(int64_t*)(x10));
                x21 = (int64_t)(prev_x10_7);
                if (simd_pack_f32x2(((vl7_7_x + vl7_9_x) + vl7_11_x), ((vl7_8_y + vl7_10_y) + vl7_12_y)) < ((vl7_8_y + vl7_10_y) + vl7_12_y)) {
                    x12 = (int64_t)(x8);
                    loc_10343e4: // loop header
                    *(int64_t*)((char*)((arg0 + x12)) + 0x18) = *(int64_t*)((char*)((arg0 + x12)) + 0x10);
                    x11 = (int64_t)((arg0 + x12));
                    if (x12 != -16) {
                        double fv10_1 = simd_pack_f32x2(*(float*)((char*)(x10) + 0x18), *(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 24)) + 0));
                        double fv10_2 = simd_pack_f32x2(*(float*)((char*)(x10) + 0x1c), *(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 28)) + 0));
                        double fv10_3 = simd_pack_f32x2(*(float*)((char*)(x10) + 0x20), *(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 32)) + 0));
                        float vl10_4_y = (*(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 24)) + 0) - simd_lane_f32(d0, 1));
                        float vl10_5_y = (*(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 28)) + 0) - simd_lane_f32(d2, 1));
                        float vl10_6_y = (*(float*)((char*)((*(int64_t*)((char*)(x11) + 0x8) + 32)) + 0) - simd_lane_f32(d1, 1));
                        float vl10_7_x = ((*(float*)((char*)(x10) + 0x18) - s0) * (*(float*)((char*)(x10) + 0x18) - s0));
                        float vl10_8_x = ((*(float*)((char*)(x10) + 0x1c) - s2) * (*(float*)((char*)(x10) + 0x1c) - s2));
                        float vl10_9_x = ((*(float*)((char*)(x10) + 0x20) - s1) * (*(float*)((char*)(x10) + 0x20) - s1));
                        float vl10_10_y = (((vl10_4_y * vl10_4_y) + (vl10_5_y * vl10_5_y)) + (vl10_6_y * vl10_6_y));
                        nzcv = arm64_fcmp_nzcv(simd_pack_f32x2(((vl10_7_x + vl10_8_x) + vl10_9_x), vl10_10_y), vl10_10_y); // 0x1034444
                        x12 = (int64_t)((x12 - 8));
                        if (simd_pack_f32x2(((vl10_7_x + vl10_8_x) + vl10_9_x), vl10_10_y) < vl10_10_y) goto loc_10343e4;
                    }
                    *(int64_t*)((char*)(x11) + 0x10) = x10;
                    x0 = (int64_t)(((x21 + 8) == arg1));
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x9)) == 8) goto loc_10344b8;
                }
                x8 = (int64_t)((x8 + 8));
                x10 = (int64_t)((x21 + 8));
            } while (x10 != arg1);
        }
        loc_10344b4:
        x0 = 1;
        goto loc_10344b8;
        loc_10342c0:
        double fv2_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x18), *(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0));
        double fv2_2 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x1c), *(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0));
        double fv2_3 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x20), *(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0));
        float vl2_4_x = (*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x18) - *(float*)((char*)(arg2) + 0));
        float vl2_5_y = (*(float*)((char*)((*(int64_t*)(arg0) + 24)) + 0) - *(float*)((char*)(arg2) + 0));
        float vl2_6_x = (*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x1c) - *(float*)((char*)((arg2 + 0x4)) + 0));
        float vl2_7_y = (*(float*)((char*)((*(int64_t*)(arg0) + 28)) + 0) - *(float*)((char*)((arg2 + 0x4)) + 0));
        float vl2_8_x = (*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x20) - *(float*)((char*)((arg2 + 8)) + 0));
        float vl2_9_y = (*(float*)((char*)((*(int64_t*)(arg0) + 32)) + 0) - *(float*)((char*)((arg2 + 8)) + 0));
        double fv2_10 = simd_pack_f32x2(((vl2_4_x * vl2_4_x) + (vl2_6_x * vl2_6_x)), ((vl2_5_y * vl2_5_y) + (vl2_7_y * vl2_7_y)));
        double fv2_11 = simd_pack_f32x2((((vl2_4_x * vl2_4_x) + (vl2_6_x * vl2_6_x)) + (vl2_8_x * vl2_8_x)), (((vl2_5_y * vl2_5_y) + (vl2_7_y * vl2_7_y)) + (vl2_9_y * vl2_9_y)));
        nzcv = arm64_fcmp_nzcv(fv2_11, (((vl2_5_y * vl2_5_y) + (vl2_7_y * vl2_7_y)) + (vl2_9_y * vl2_9_y))); // 0x103431c
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (fv2_11 < (((vl2_5_y * vl2_5_y) + (vl2_7_y * vl2_7_y)) + (vl2_9_y * vl2_9_y))) {
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
        }
        goto loc_10344b4;
        loc_1034330:
        sub_1033d7c(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_10344b4;
        loc_103447c:
        sub_1033f1c(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_10344b4;
        loc_1034498:
        sub_1034098(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_10344b4;
        // 0x103427c..0x10344c8: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x10344c8 (600 bytes, 150 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10344c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5)) >= (uint64_t)(0x3ffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x23 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 4)));
                if (x23 == 0) goto loc_103467c;
                if (((uint64_t)(x23) >> 59) == 0) goto loc_103458c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x23 = 0x7ffffffffffffff;
            loc_103458c:
            auto call_6_1 = operator_new@plt((x23 << 5));
            x0 = (int64_t)(call_6_1);
            loc_1034594: // loop header
            local_0 = (int64_t)(x0);
            sub_14d90ec((x0 + (x21 << 5)), arg1);
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x18) = 0;
            *(__int128*)((char*)((x0 + (x21 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            local_10 = (int64_t)((local_10 + 32));
            sub_102a54c(arg0, sp);
            x21 = (int64_t)((x0 + (x21 << 5)));
            loc_10345f4:
            if (x23 != x21) {
                x19 = (int64_t)((x23 - 32));
                x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                if (x24 == 0) goto loc_10345ec;
                x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                if (x20 != x24) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x20 - 8));
                        x20 = (int64_t)((x20 - 8));
                    } while (x24 != x20);
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                    goto loc_103463c;
                }
                x0 = (int64_t)(x24);
                loc_103463c:
                *(int64_t*)((char*)(x23) - 0x10) = x24;
                operator_delete@plt(x0);
                goto loc_10345ec;
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_17_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_17_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10345ec: // loop header
        RtWeakPtr_Reset_0x14d9154(x19);
        goto loc_10345f4;
        loc_103467c:
        x0 = 0;
        goto loc_1034594;
        // 0x10344c8..0x1034720: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (122 slots of 0x244a7e8) ---
    //   [0] 0xe15b98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe15dc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10133a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1013420  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe16648  own implementation (rendered above); introduced by PlantFramework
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
    //   [28] 0xe1682c  own implementation (rendered above); introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0xe1749c  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe16848  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0xe19878  own implementation (rendered above); introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe19814  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe1981c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe19880  own implementation (rendered above); introduced by PlantFramework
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
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0xe16bc0  own implementation (rendered above); introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0xe1666c  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xe198dc  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe1a1a4  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0xe174ec  own implementation (rendered above); introduced by PlantMagnetShroom
};
