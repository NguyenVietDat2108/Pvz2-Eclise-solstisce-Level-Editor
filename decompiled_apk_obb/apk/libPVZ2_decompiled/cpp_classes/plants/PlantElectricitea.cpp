// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantElectricitea | VTable: 0x24782e8 (121 virtual slots) | type_info 0x24786b0 | sizeof: 0x28 (40 bytes)
// C++ name: PlantElectricitea
// Inheritance (RTTI primary bases): PlantElectricitea -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantElectricitea : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_timeOfNextSpark; // +0x10 (PlantElectricitea :: float)

    // vtable[0] @ 0xf88f34 (104 bytes, 26 instructions)
    // strings: ["PlantElectricitea"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587928) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricitea", call_1_2, &PlantElectricitea_construct_0xf88f9c);
            PlantElectricitea_registerClass_0xf89024();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        }
        return x0;
        // 0xf88f34..0xf88f9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf89170 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf89170..0xf89178: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1022000 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantElectricitea;
        RtWeakPtr_Reset_0x14d9154((this + 32));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1022000..0x1022044: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022044 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantElectricitea;
        RtWeakPtr_Reset_0x14d9154((this + 32));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1022044..0x1022090: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf89774 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        ElectriciteaProps* props_0_1 = Get_ElectriciteaProps_0xf8bfd0(this);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_timeOfNextSpark = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        this->m_plant->m_state = 4;
        return (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        // 0xf89774..0xf897f8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf8b3f8 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)(this->m_plant->m_state);
            do {
                if (((int32_t)x20) == 4) {
                    Plant_GetAnimRig_0x783f8c();
                    auto call_3_2 = sub_9dc500();
                    if (((call_3_2) & 1) == 0) {
                        PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                        props_4_1->vfunc_33();
                    }
                    ElectriciteaProps* props_5_1 = Get_ElectriciteaProps_0xf8b47c(this);
                    if (((props_5_1) & 1) != 0) {
                        sub_f89870(this, 10);
                    }
                }
                bool cond_7 = (((int32_t)x20) != ((int32_t)(this->m_plant->m_state)));
                x0 = (int64_t)(this->m_plant);
                x20 = (int64_t)(((int32_t)(this->m_plant->m_state)));
            } while (cond_7);
        }
        return x0;
        // 0xf8b3f8..0xf8b47c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf8a040 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) != 11);
        // 0xf8a040..0xf8a054: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf8a054 (612 bytes, 153 instructions)
    // strings: ["onPlantfoodLoopedCallback"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        sub_14d90e4(&local_e0, 0);
        local_f8 = 0;
        local_e8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("onPlantfoodLoopedCallback") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("onPlantfoodLoopedCallback");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        sub_68c408(&local_88, &local_28, sp);
        sub_14d90e4(&local_30, 0);
        local_38 = 0;
        local_48 = 0;
        sub_1277aec(this->m_plant, &local_e0, &local_88, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_88);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_e8) & 1) != 0) {
            operator_delete@plt(local_f8);
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_e0);
        this->m_plant->m_state = 11;
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xf8a054..0xf8a2b8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // vtable[42] @ 0xf8b298 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        ElectriciteaProps* props_0_2 = Get_ElectriciteaProps_0xf8bfd0(this);
        x20 = (int64_t)(props_0_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_timeOfNextSpark = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        auto call_2_1 = sub_5d8abc((this + 24), (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28)), *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        x21 = (int64_t)((this + 24));
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((this + 32), sp);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->m_plant->m_state = 4;
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xf8b298..0xf8b3f8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[77] @ 0xf8be8c (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 5) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x22 != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = x22->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, 0.0f); // 0xf8bf04
                    s0 = (float)(this->m_plant->m_PlantHealth);
                    if (s0 >= 0.0f) {
                        nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xf8bf14
                        if ((s0 - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) {
                            local_0 = (int64_t)(*(int64_t*)(arg1));
                            ElectriciteaProps* props_5_1 = Get_ElectriciteaProps_0xf8bfd0(this);
                            s8 = (float)(simd_scvtf(*(float*)((char*)(props_5_1->Actions) + 0x11c))); // 0xf8bf50
                            auto call_5_2 = sub_ce4d8c(*(float*)((char*)(props_5_1->Actions) + 0x11c));
                            auto call_5_3 = PlantElectriciteaSubSystem_getRtClass_0xc5ab9c();
                            auto call_5_4 = sub_aab864(call_5_2, call_5_3);
                            *(float*)(&local_18) = s8;
                            sub_c5c3d8(call_5_4, local_0, &local_8);
                        }
                    }
                }
            }
        }
        auto call_6_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xf8be8c..0xf8bfd0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf8b6f8 (108 bytes, 27 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_f8b74c;
        }
        x0 = 0;
        loc_f8b758:
        return x0;
        loc_f8b74c:
        sub_f8b764(this);
        x0 = 1;
        goto loc_f8b758;
        // 0xf8b6f8..0xf8b764: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf8b694 (100 bytes, 25 instructions)
    // strings: ["attack"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                this->m_plant->m_state = 4;
            }
        }
        return x0;
        // 0xf8b694..0xf8b6f8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xf8a2b8 (1976 bytes, 494 instructions)
    // strings: ["POPANIM_EFFECTS_ELECTRICI_TEA_BOLT","POPANIM_EFFECTS_LIGHTNINGREED_HIT","idle","lightningreed_bolt_start_med","lightningreed_bolt_middle_large","electricitea"]
    // floats: [314572.81328125,0,3.4028235e+38]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (this + 32));
        auto call_0_3 = sub_f8aa70(this, &local_e0);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 32));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, (this + 24), /* sret_x8= */ &local_50);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_f8a5e8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_f8a5e8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x21 = (int64_t)(call_3_1);
            goto loc_f8a5ec;
        }
        auto call_4_1 = sub_f8b0bc(this);
        x21 = (int64_t)(call_4_1);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x21 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_d0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_50);
            auto call_5_5 = sub_f8aa70(this, &local_d0);
            RtWeakPtr_Reset_0x14d9154(&local_d0);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x22 = (int64_t)((x21 + 8));
            if ((((int32_t)(((int32_t)(call_5_5)))) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x22);
                sub_14d90fc(&local_50, &local_30);
                sub_14d91c8(x20, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_afea5c(&local_50);
                sub_5afa28(&local_50, "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT", 34);
                sub_5afa28(((char*)(&local_50) + 24), "POPANIM_EFFECTS_LIGHTNINGREED_HIT", 33);
                sub_5afa28(((char*)(&local_50) + 48), "idle", 4);
                sub_5afa28(((char*)(&local_50) + 72), "lightningreed_bolt_start_med", 28);
                sub_5afa28(((char*)(&local_50) + 96), "lightningreed_bolt_middle_large", 31, /* sret_x8= */ &local_50);
                *(double*)(&local_c8) = 314572.81328125 /* rodata 0x1be2500: f32x2={6.4f, 9.2f} */;
                auto call_6_13 = LightningBolt_getRtClass_0x11008d0();
                auto call_6_14 = sub_8ae4cc(call_6_13, 66, 1);
                local_30 = (int64_t)(this->m_plant->m_position);
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20))));
                sub_628058(call_6_14, &local_30);
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                auto call_6_16 = operator_new@plt(48);
                *(__int128*)(call_6_16) = *(__int128*)("POPANIM_EFFECTS_ELECTRICI_TEA_BOLT");
                *(__int128*)((char*)(call_6_16) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRICI_TEA_BOLT") + 0x10);
                *(uint16_t*)((char*)(call_6_16) + 0x20) = 21580;
                local_40 = (int64_t)(call_6_16);
                *(uint8_t*)((char*)(call_6_16) + 0x22) = 0;
                local_18 = 0;
                local_18 = 24;
                *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                std::string sso_18 = "electricitea";
                sub_1101250(call_6_14, 0, &local_30, &sso_18, 0.0f);
                x23 = (int64_t)(call_6_14);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                *(int64_t*)((char*)(x23) + 0x158) = 0;
                *(int32_t*)((char*)(x23) + 0x160) = 0;
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                sub_134d92c(x23, &local_50, &local_10, 3.4028235e+38f);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_10_4 = sub_5d8abc((this + 24));
                x24 = (int64_t)((this + 24));
                if (((call_10_4) & 1) == 0) goto loc_f8a6ac;
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, x24, /* sret_x8= */ &local_30);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x25 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_f8a698;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_f8a698;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x25 = (int64_t)(call_13_1);
                goto loc_f8a69c;
            }
        }
        auto call_16_1 = sub_5d8abc((this + 24));
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)((this + 24));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_21_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_21_2);
        }
        loc_f8a800: // loop header
        return x0;
        loc_f8a5e8:
        x21 = 0;
        loc_f8a5ec:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_134e9c4(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_d8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d8, x20);
        sub_f8acc8(this, &local_d8);
        auto call_15_6 = RtWeakPtr_Reset_0x14d9154(&local_d8);
        x0 = (int64_t)(call_15_6);
        goto loc_f8a800;
        loc_f8a698:
        x25 = 0;
        loc_f8a69c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_8aeb28(x25);
        loc_f8a6ac:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 8));
        sub_14d90fc(&local_30, &local_18);
        sub_14d91c8(x24, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x23 = (int64_t)RtWeakPtr_Resolve(x24);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x22);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
        x23->vfunc_50(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        sub_f8acc8(this, sp);
        auto call_28_15 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_28_15);
        if (((local_b0) & 1) == 0) {
            if (((local_98) & 1) != 0) goto loc_f8a840;
            loc_f8a7e0: // loop header
            if (((local_80) & 1) != 0) goto loc_f8a850;
            loc_f8a7e8: // loop header
            if (((local_68) & 1) != 0) goto loc_f8a860;
            loc_f8a7f0: // loop header
            if (((local_50) & 1) != 0) {
                loc_f8a7f8: // loop header
                auto call_33_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_33_1);
            }
            goto loc_f8a800;
        }
        auto call_36_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_36_1);
        if (((local_98) & 1) == 0) goto loc_f8a7e0;
        loc_f8a840:
        auto call_37_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_37_1);
        if (((local_80) & 1) == 0) goto loc_f8a7e8;
        loc_f8a850:
        auto call_38_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_38_1);
        if (((local_68) & 1) == 0) goto loc_f8a7f0;
        loc_f8a860:
        auto call_39_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_39_1);
        if (((local_50) & 1) != 0) goto loc_f8a7f8;
        goto loc_f8a800;
        // 0xf8a2b8..0xf8aa70: 494 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 100 basic blocks (25 unwind)
    }

    // vtable[116] @ 0xf89fc8 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        ElectriciteaProps* props_0_1 = Get_ElectriciteaProps_0xf8bfd0(this);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_timeOfNextSpark = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        return (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        // 0xf89fc8..0xf8a040: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ec3c (380 bytes, 95 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ec3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86edb8);
        local_28 = (int64_t)(*(int64_t*)(arg2));
        *(float*)(&local_34) = (farg0 * farg0);
        sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86ed30;
            }
            x0 = (int64_t)(arg0);
            loc_86ed30:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ec3c..0x86edb8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86edb8 (72 bytes, 18 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)), (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float vl1_2_x = ((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)) * (*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)));
            float vl1_3_y = ((*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)) * (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float fv1_4 = (((*(float*)((char*)(x1) + 0x18) - *(float*)(x0)) * (*(float*)((char*)(x1) + 0x18) - *(float*)(x0))) + simd_pack_f32x2(vl1_2_x, vl1_3_y));
            nzcv = arm64_fcmp_nzcv((fv1_4 + vl1_3_y), *(float*)((char*)(x0) + 0xc)); // 0x86edec
            return ((fv1_4 + vl1_3_y) <= *(float*)((char*)(x0) + 0xc));
        }
        return 0;
        // 0x86edb8..0x86ee00: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x87278c (28 bytes, 7 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87278c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87278c..0x8727a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xafea5c (312 bytes, 78 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afea5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 120);
        sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 48), "idle", 4);
        sub_5afa28((arg0 + 72), "lightningreed_bolt_start", 24);
        auto call_0_6 = sub_5afa28((arg0 + 96), "lightningreed_bolt_middle", 25);
        *(float*)((char*)(arg0) + 0x78) = 10.0f;
        *(float*)((char*)(arg0) + 0x7c) = 10.0f;
        return call_0_6;
        // 0xafea5c..0xafeb94: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc5c2ac (300 bytes, 75 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5c2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        if (arg1 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg1 + 8));
            x21 = (int64_t)((arg1 + 8));
            if (((call_1_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x20 != 0) {
                    auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_7_2 = arg1->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) == 0) goto loc_c5c3b4;
                    auto call_8_1 = sub_c56a54(arg1, 13);
                    if (((call_8_1) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                                auto call_11_1 = sub_c3e258(arg1);
                                x8 = (int64_t)((((int32_t)(call_11_1)) ^ 1));
                                goto loc_c5c38c;
                            }
                        }
                    }
                }
            }
        }
        x8 = 0;
        loc_c5c38c: // loop header
        return (((int32_t)x8) & 1);
        loc_c5c3b4:
        x8 = 1;
        goto loc_c5c38c;
        // 0xc5c2ac..0xc5c3d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xc5c3d8 (1184 bytes, 296 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5c3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        auto call_0_1 = sub_c5c2ac(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            *(int32_t*)((char*)(arg1) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x170))) | 0x2000000)));
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
            *(float*)(&local_14) = (*(float*)((char*)(arg1) + 0x1c) + -50.0f);
            auto call_1_1 = sub_ce4d8c((*(float*)((char*)(arg1) + 0x1c) + -50.0f), -50.0f);
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_1_3 = sub_aa1efc(call_1_1, call_1_2);
            auto call_1_4 = sub_abb938(414000, ((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))), 0, ((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
            *(int32_t*)((char*)(call_1_3) + 0x1c) = ((int32_t)(call_1_4));
            auto call_1_5 = operator_new@plt(48);
            local_40 = (int64_t)(call_1_5);
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
            *(__int128*)((char*)(call_1_5) + 0x1a) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK") + 0x1a);
            *(__int128*)(call_1_5) = *(__int128*)("POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK");
            *(__int128*)((char*)(call_1_5) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK") + 0x10);
            *(uint8_t*)((char*)(call_1_5) + 0x2a) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_8);
            x23 = (int64_t)(call_1_7);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_123251c(x22, x23, 0);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            std::string sso_30 = "animation";
            sub_1232824(x22, &sso_30, 0);
            sub_ac46dc(x22, &local_10, -1);
            sub_12325f8(x22, 1);
            arg1->vfunc_68(0, 1.0f);
            sub_c4c828(arg1, 1);
            sub_c3cdc4(arg1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            local_38 = 0;
            local_40 = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_20, &local_8);
            sub_14d91c8(&local_30, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x23 = (int64_t)(&local_30);
            s8 = (float)(1.0f);
            if (x22 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_10_1);
            }
            *(float*)(&local_44) = (*(float*)((char*)(x22) + 0x24) + s8);
            *(__int128*)((char*)((x23 + 28)) + 0x10) = *(__int128*)((char*)(arg2) + 0x10);
            *(__int128*)((x23 + 28)) = *(__int128*)(arg2);
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) == 0) {
                arg1->vfunc_20(/* sret_x8= */ &local_20);
                *(int32_t*)((char*)(arg1) + 0x58) = ((int32_t)(local_20));
                *(int32_t*)((char*)(arg1) + 0x5c) = ((int32_t)(local_24));
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
                *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(local_28));
                *(int32_t*)((char*)(arg1) + 0x64) = ((int32_t)(local_2c));
                x8 = (int64_t)(local_24);
                x9 = (int64_t)(local_20);
                x10 = (int64_t)(local_28);
                x11 = (int64_t)(local_2c);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x5c));
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
                x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
                x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x64));
            }
            *(float*)(&local_38) = ((((float)((int32_t)x10)) * 0.5f) + ((float)((int32_t)x9)));
            *(float*)(&local_3c) = ((((float)((int32_t)x11)) / 3.0f) + ((float)((int32_t)x8)));
            local_40 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
                RtWeakPtr_InitNull_0x14d90dc(x20);
                RtWeakPtr_CopyAssign_0x14d920c(x20, &local_30);
                *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(((char*)(&local_30) + 8)) + 0x30)));
                *(__int128*)((char*)(x20) + 0x28) = *(__int128*)((char*)(((char*)(&local_30) + 8)) + 0x20);
                *(__int128*)((char*)(x20) + 0x18) = *(__int128*)((char*)(((char*)(&local_30) + 8)) + 0x10);
                *(__int128*)((char*)(x20) + 0x8) = *(__int128*)(((char*)(&local_30) + 8));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 64);
            } else {
                sub_c5d50c((arg0 + 16), &local_30);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xc5c3d8..0xc5c878: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0xc5cd58 (220 bytes, 55 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xc5cd58..0xc5ce34: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc5d50c (604 bytes, 151 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5d50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        if (((uint64_t)(x8) >> 58) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 6)) <= (uint64_t)(0x1fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 5)));
                if (x26 == 0) goto loc_c5d6d4;
                if (((uint64_t)(x26) >> 58) == 0) goto loc_c5d5bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x3ffffffffffffff;
            loc_c5d5bc:
            auto call_6_1 = operator_new@plt((x26 << 6));
            x19 = (int64_t)(call_6_1);
            loc_c5d5c8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 6)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 6)), arg1);
            *(int32_t*)((char*)((x19 + (x23 << 6))) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
            *(__int128*)((char*)((x19 + (x23 << 6))) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
            *(__int128*)((char*)((x19 + (x23 << 6))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x19 + (x23 << 6))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 6)));
            x22 = (int64_t)(((x19 + (x23 << 6)) + 64));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 64));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 64), (x27 - 64));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x27) - 0x18);
                    *(__int128*)((char*)(x20) - 0x28) = *(__int128*)((char*)(x27) - 0x28);
                    *(__int128*)((char*)(x20) - 0x38) = *(__int128*)((char*)(x27) - 0x38);
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 64));
                    x27 = (int64_t)((x27 - 64));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c5d66c;
            }
            x24 = (int64_t)(x23);
            loc_c5d66c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 6));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 64));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 64));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c5d6d4:
        x19 = 0;
        goto loc_c5d5c8;
        // 0xc5d50c..0xc5d768: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xf4c794 (936 bytes, 234 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4c794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x9c) = farg0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_3 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8((arg0 + 128), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_10);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x21, x22, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12328b8(x21, arg2, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4638(x20, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x19, 0);
        auto call_24_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0xf4c794..0xf4cb3c: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (13 unwind)
    }

    // helper @ 0xf4d254 (1856 bytes, 464 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4d254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), arg2);
        auto call_0_3 = sub_5d8abc((arg0 + 136));
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)((arg0 + 136));
        x20 = (int64_t)((arg0 + 144));
        x21 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x20);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x98) = 1;
                x22 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(arg0) + 0xa0) = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(arg0) + 0x9c));
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90((((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(arg0) + 0x9c)), *(float*)((char*)(arg0) + 0x9c));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, (arg0 + 128), /* sret_x8= */ sp);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x22 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) == 0) {
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 != 0) {
                        auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x22 = (int64_t)(call_6_1);
                        goto loc_f4d354;
                    }
                }
                x22 = 0;
                loc_f4d354:
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_ac4638(x22, *(uint8_t*)((char*)(arg0) + 0x98));
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_9_1 = operator_new@plt(72);
                    memset@plt(call_9_1, 0, 72);
                    *(int64_t*)(call_9_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_9_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_9_1;
                    *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
                    auto call_9_3 = operator_new@plt(16);
                    *(int32_t*)(call_9_3) = 0;
                    *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
                    *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38d18(x8, "Play_ElectricPeashooter_Bolt_Fire", 0);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, x19, /* sret_x8= */ sp);
                auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x21_14 = x21;
                x21 = (int64_t)(call_14_2);
                s8 = (float)(*(float*)((char*)(prev_x21_14) + 0x20));
                if (((call_14_4) & 1) == 0) {
                    auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
                    x0 = (int64_t)(call_15_2);
                    if (x0 != 0) {
                        auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x21 = (int64_t)(call_16_1);
                        goto loc_f4d494;
                    }
                }
                x21 = 0;
                loc_f4d494:
                RtWeakPtr_Reset_0x14d9154(sp);
                local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20))));
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    auto call_23_1 = BoardEntity_getRtClass_0x624138();
                    auto vcall_23_2 = x21->vfunc_4(call_23_1);
                    if (((vcall_23_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x68));
                        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
                            x20->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x20) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4));
                        }
                        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
                            x20->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x20) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                        }
                    }
                }
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x20 != 0) {
                    auto call_37_1 = BoardEntity_getRtClass_0x624138();
                    auto vcall_37_2 = x20->vfunc_4(call_37_1);
                    if (((vcall_37_2) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x68));
                        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
                            x19->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x19) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4));
                            x9 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
                            x10 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_8)));
                        } else {
                            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x58));
                            x10 = (int64_t)(*(int32_t*)((char*)(x19) + 0x60));
                        }
                        auto v45_1 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                        s9 = (float)(((float)((int32_t)(((int32_t)(v45_1))))));
                        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
                            x19->vfunc_20(/* sret_x8= */ sp);
                            *(int32_t*)((char*)(x19) + 0x58) = ((int32_t)(local_0));
                            *(double*)((char*)(x19) + 0x5c) = *(double*)(&local_4);
                            *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)(local_c));
                            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
                            x8 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_4)));
                            x9 = (int64_t)(local_c);
                        } else {
                            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x5c));
                            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x64));
                        }
                        auto v48_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
                        *(float*)(&local_20) = s9;
                        *(float*)(&local_24) = (s8 + ((float)((int32_t)(((int32_t)(v48_1))))));
                    }
                }
                auto call_49_1 = Effect_PopAnim_getRtClass_0x1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_49_1);
                auto call_49_3 = operator_new@plt(48);
                local_10 = (int64_t)(call_49_3);
                *(uint8_t*)((char*)(call_49_3) + 0x20) = 84;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_49_3) = *(__int128*)("POPANIM_EFFECTS_LIGHTNINGREED_HIT");
                *(__int128*)((char*)(call_49_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_LIGHTNINGREED_HIT") + 0x10);
                *(uint8_t*)((char*)(call_49_3) + 0x21) = 0;
                sub_105cef0(sp, /* sret_x8= */ &local_18);
                x20 = (int64_t)(call_49_5);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_123251c(x19, x20, 0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                sub_1232824(x19, sp, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                *(float*)(&local_0) = (*(float*)(&local_20) + -96.0f);
                *(float*)(&local_4) = (*(float*)(&local_24) + -133.0f);
                local_8 = (int64_t)(((int32_t)(local_28)));
                sub_ac46dc(x19, sp, -1, simd_pack_f32x2((*(float*)(&local_20) + -96.0f), (*(float*)(&local_24) + -133.0f)), simd_pack_f32x2(-96.0f, -133.0f) /* rodata 0x1bf7fe0 */);
                auto call_57_2 = sub_628444(&local_20);
                *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(call_57_2)) + 1)));
                x0 = (int64_t)(call_57_2);
            }
        }
        return x0;
        // 0xf4d254..0xf4d994: 464 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 85 basic blocks (16 unwind)
    }

    // helper @ 0xf88ecc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantElectricitea_getRtClass_0xf88ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587928) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricitea", call_1_2, &PlantElectricitea_construct_0xf88f9c);
            PlantElectricitea_registerClass_0xf89024();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        }
        return x0;
        // 0xf88ecc..0xf88f34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf88f9c (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantElectricitea_construct_0xf88f9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantElectricitea;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        return call_0_1;
        // 0xf88f9c..0xf89024: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xf89024 (332 bytes, 83 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantElectricitea_registerClass_0xf89024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ElectriciteaBurstProperties") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ElectriciteaBurstProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, &ElectriciteaBurstProperties_buildSymbols_0xf89178, 32, 0);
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
                std::string sso_0 = "PlantElectricitea";
                auto vcall_6_1 = x0->vfunc_5(sp, &PlantElectricitea_buildSymbols_0xf8957c, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xf89024..0xf89170: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xf89178 (1028 bytes, 257 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ElectriciteaBurstProperties_buildSymbols_0xf89178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "BoltCount";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "BoltRange";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "NumBounces";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "BounceDelay";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        local_10 = 0;
        local_0 = 12;
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "BounceDamagePercent";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("MasteryResistancePiercing") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("MasteryResistancePiercing");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "DecayDelay";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, sp, 28, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0xf89178..0xf8957c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xf8957c (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantElectricitea_buildSymbols_0xf8957c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587928) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricitea", call_1_2, &PlantElectricitea_construct_0xf88f9c);
            PlantElectricitea_registerClass_0xf89024();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587928) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantElectricitea", call_3_2, &PlantElectricitea_construct_0xf88f9c);
            PlantElectricitea_registerClass_0xf89024();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587928));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_timeOfNextSpark";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xf8957c..0xf89774: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xf89870 (1880 bytes, 470 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f89870(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_34 = 0, local_35 = 0, local_37 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x21 = (int64_t)(this);
        if (((int32_t)(arg1)) == 10) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_50, &local_48);
            std::string sso_30 = "onAnimStoppedCallback";
            sub_6fdddc(&local_60, &local_50, &sso_30);
            props_1_1->vfunc_34(&local_60);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            auto call_5_3 = sub_ce4d8c();
            auto call_5_4 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_5_5 = sub_aa1efc(call_5_3, call_5_4);
            auto call_5_6 = sub_ce4d8c();
            auto call_5_7 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_5_6, call_5_7);
            auto call_5_9 = operator_new@plt(64);
            local_40 = (int64_t)(call_5_9);
            *(__int128*)(&local_30) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
            *(__int128*)(call_5_9) = *(__int128*)("POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_TOP_EFFECTS");
            *(__int128*)((char*)(call_5_9) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_TOP_EFFECTS") + 0x10);
            *(__int128*)((char*)(call_5_9) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_TOP_EFFECTS") + 0x20);
            *(uint8_t*)((char*)(call_5_9) + 0x30) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_28);
            x20 = (int64_t)(call_5_5);
            x22 = (int64_t)(call_5_11);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_123251c(x20, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_11_1 = operator_new@plt(64);
            *(__int128*)(&local_30) = *(__int128*)(&"A") /* rodata 0x1b901f0: i32x4={65, 0, 51, 0} */;
            memcpy@plt(call_11_1, "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_BOTTOM_EFFECTS", 51);
            *(uint8_t*)((char*)(call_11_1) + 0x33) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_28);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_123251c(x19, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_17_1 = sub_abb938(403000, this->m_plant->m_row, 1);
            auto call_17_2 = sub_abb938(403000, this->m_plant->m_row, -1);
            *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(((int32_t)(call_17_1))));
            *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)(call_17_2));
            s8 = (float)(this->m_plant->m_position);
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_propertySheet);
            auto call_21_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_4, &local_18, /* sret_x8= */ &local_58);
            auto call_21_6 = RtWeakPtr_IsNull_0x14d926c(&local_58);
            int64_t prev_x22_21 = x22;
            x22 = (int64_t)(call_21_4);
            s9 = (float)(this->m_plant->m_position_mY);
            s10 = (float)(*(float*)((char*)(prev_x22_21) + 0xe0));
            if (((call_21_6) & 1) == 0) {
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_22_1)));
                x0 = (int64_t)(call_22_2);
                if (x0 != 0) {
                    auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                    x22 = (int64_t)(call_23_1);
                    goto loc_f89c3c;
                }
            }
            x22 = 0;
            loc_f89c3c:
            RtWeakPtr_Reset_0x14d9154(&local_58);
            local_38 = 0;
            *(float*)(&local_30) = (s8 - s10);
            *(float*)(&local_34) = (s9 - *(float*)((char*)(x22) + 0xe4));
            sub_ac46dc(x20, &local_30, -1);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            s8 = (float)(this->m_plant->m_position);
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            s9 = (float)(this->m_plant->m_position_mY);
            s10 = (float)(*(float*)((char*)(x22) + 0xe0));
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            local_38 = 0;
            *(float*)(&local_30) = (s8 - s10);
            *(float*)(&local_34) = (s9 - *(float*)((char*)(x21) + 0xe4));
            sub_ac46dc(x19, &local_30, -1);
            local_38 = 0;
            local_40 = 0;
            local_30 = 12;
            local_35 = 27491;
            local_31 = 0x61747461;
            local_37 = 0;
            sub_1232824(x20, &local_30, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_38 = 0;
            local_40 = 0;
            local_30 = 12;
            local_35 = 27491;
            local_31 = 0x61747461;
            local_37 = 0;
            auto call_35_1 = sub_1232824(x19, &local_30, 0);
            x0 = (int64_t)(call_35_1);
            if (((local_30) & 1) != 0) {
                auto call_36_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_36_1);
            }
        }
        return x0;
        // 0xf89870..0xf89fc8: 470 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 87 basic blocks (18 unwind)
    }

    // helper @ 0xf8aa70 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f8aa70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = sub_5d8abc((x21 + 8));
            if (((call_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                if (x21 != 0) {
                    auto call_11_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_11_2 = x21->vfunc_4(call_11_1);
                    if (((vcall_11_2) & 1) != 0) {
                        auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, arg1, /* sret_x8= */ &local_10);
                        auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x21 = (int64_t)(call_12_1);
                        if (((call_12_3) & 1) != 0) goto loc_f8abcc;
                        auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
                        x0 = (int64_t)(call_13_2);
                        if (x0 == 0) goto loc_f8abcc;
                        auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x20 = (int64_t)(call_14_1);
                        goto loc_f8abd0;
                    }
                }
                x19 = 1;
                goto loc_f8ac54;
            }
        }
        loc_f8ac50:
        x19 = 0;
        loc_f8ac54:
        return (((int32_t)x19) & 1);
        loc_f8abcc:
        x20 = 0;
        loc_f8abd0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_17_2 = sub_c56a54(x20, 13);
        if (((call_17_2) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this->m_plant + 272));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    auto vcall_20_5 = x20->vfunc_93(&local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x19 = (int64_t)(((int32_t)(vcall_20_5)));
                    goto loc_f8ac54;
                }
            }
        }
        goto loc_f8ac50;
        // 0xf8aa70..0xf8acc8: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0xf8acc8 (1012 bytes, 253 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f8acc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        x24 = (int64_t)(&local_18);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<ElectriciteaProps>((void*)(x21));
        }
        memset@plt((x24 + 24), 0, 100);
        s0 = (float)(simd_scvtf(*(float*)((char*)(((ElectriciteaProps*)(x21))->Actions) + 0xa4))); // 0xf8adf8
        *(float*)(&local_20) = s0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this->m_plant + 272));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        x0 = (int64_t)(((char*)(&local_18) + 96));
        if (x0 != (x20 + 120)) {
            sub_644574(x0, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x19->vfunc_35(&local_18);
        if (x19 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_78);
                goto loc_f8af48;
            }
            x0 = (int64_t)(x19);
            loc_f8af48:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0xf8acc8..0xf8b0bc: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0xf8b0bc (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f8b0bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        *(double*)(&local_8) = 5e-324;
        this->vfunc_74(1, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_10, 1, &local_8, /* sret_x8= */ &local_20) /* PlantFramework::vfunc_21 */;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x20 == 0) {
            x19->vfunc_74(1, /* sret_x8= */ &local_10);
            x19->vfunc_24(&local_10, 1, /* sret_x8= */ sp);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        return x20;
        // 0xf8b0bc..0xf8b298: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xf8b47c (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto Get_ElectriciteaProps_0xf8b47c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x20 != 0) {
            x21 = (int64_t)rt_dynamic_cast<ElectriciteaProps>((void*)(x20));
            goto loc_f8b584;
        }
        x21 = 0;
        loc_f8b584:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeOfNextSpark); // 0xf8b5cc
        if (((TimeMgr*)(x20))->m_curTime < this->m_timeOfNextSpark) {
            x19 = 0;
        } else {
            sub_f8c12c(this, 1, ((int32_t)(((ElectriciteaProps*)(x21))->BoltRange)), ((ElectriciteaProps*)(x21))->BoltRange, /* sret_x8= */ &local_8);
            x19 = (int64_t)((x21 != x20));
            if (x21 != 0) {
                if (x20 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x20 - 8));
                        x20 = (int64_t)((x20 - 8));
                    } while (x21 != x20);
                    x0 = (int64_t)(local_8);
                    goto loc_f8b62c;
                }
                x0 = (int64_t)(x21);
                loc_f8b62c:
                operator_delete@plt(x0);
            }
        }
        return ((int32_t)x19);
        // 0xf8b47c..0xf8b694: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf8b764 (1832 bytes, 458 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f8b764(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_e0 = 0, local_f8 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x20 != 0) {
            x25 = (int64_t)rt_dynamic_cast<ElectriciteaProps>((void*)(x20));
            goto loc_f8b874;
        }
        x25 = 0;
        loc_f8b874:
        auto call_9_2 = sub_163a83c("ElectricBoltEffect");
        sub_f8c12c(this, ((ElectriciteaProps*)(x25))->BoltCount, ((int32_t)(((ElectriciteaProps*)(x25))->BoltRange)), ((ElectriciteaProps*)(x25))->BoltRange, /* sret_x8= */ &local_70);
        x8 = (int64_t)(local_70);
        x20 = (int64_t)(call_9_2);
        if (local_78 == x8) {
            loc_f8b8b0: // loop header
            ElectriciteaProps* props_10_1 = Get_ElectriciteaProps_0xf8bfd0(this);
            x0 = (int64_t)(props_10_1);
            x20 = (int64_t)(props_10_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            this->m_timeOfNextSpark = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
            loc_f8b90c: // loop header
            if (x20 == 0) goto loc_f8bc94;
            if (this == x20) goto loc_f8bc88;
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
            x0 = (int64_t)(local_70);
            goto loc_f8bc8c;
        }
        local_8 = (int64_t)(((char*)(&local_98) + 24));
        *(__int128*)(&local_10) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
        x21 = (int64_t)(((char*)(&local_98) + 96));
        x26 = 0;
        x27 = (int64_t)((&local_38 | 1));
        x28 = (int64_t)("POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS");
        s8 = (float)(0.15f);
        do {
            auto call_18_1 = sub_5d8abc((x8 + (x26 << 3)));
            x0 = (int64_t)(call_18_1);
            if (((x0) & 1) == 0) goto loc_f8b90c;
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, &this->m_plant->m_thisPtr);
            auto call_19_3 = sub_5d8abc(&local_98);
            auto call_19_4 = RtWeakPtr_Reset_0x14d9154(&local_98);
            x0 = (int64_t)(call_19_4);
            x22 = (int64_t)(this->m_plant);
            if ((((int32_t)(((int32_t)(call_19_3)))) & 1) == 0) goto loc_f8b90c;
            auto call_20_1 = sub_8ae4cc(x20, 66, 1);
            local_50 = 0;
            local_60 = 0;
            auto call_20_2 = operator_new@plt(64);
            *(int64_t*)((char*)(call_20_2) + 0x2f) = *(int64_t*)((char*)(x28) + 0x2f);
            *(__int128*)((char*)(call_20_2) + 0x10) = *(__int128*)((char*)(x28) + 0x10);
            *(__int128*)((char*)(call_20_2) + 0x20) = *(__int128*)((char*)(x28) + 0x20);
            local_38 = 0;
            local_38 = 18;
            local_60 = (int64_t)(call_20_2);
            *(__int128*)(&local_50) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_20_2) + 0x37) = 0;
            local_48 = 0;
            *(uint8_t*)((char*)(x27) + 0x8) = 110;
            *(__int128*)(call_20_2) = *(__int128*)(x28);
            *(int64_t*)(x27) = *(int64_t*)("animation");
            sub_f4c794(call_20_1, &local_50, &local_38, d8);
            x23 = (int64_t)(call_20_1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + (x26 << 3)));
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, &this->m_plant->m_thisPtr);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_98);
            sub_f4d254(x23, &local_30, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            memset@plt(local_8, 0, 100);
            s0 = (float)(simd_scvtf(*(float*)((char*)(((ElectriciteaProps*)(x25))->Actions) + 0x2c))); // 0xf8bae4
            *(float*)(&local_a0) = s0;
            x23 = (int64_t)(call_24_14);
            x22 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
            if (x21 != (x23 + 120)) {
                sub_644574(x21, *(int64_t*)((char*)(x23) + 0x78), *(int64_t*)((char*)(x23) + 0x80));
            }
            x23 = (int64_t)RtWeakPtr_Resolve((x22 + (x26 << 3)));
            x23->vfunc_35(&local_98);
            if (x23 != 0) {
                x8 = (int64_t)(local_100);
                if (x8 != x23) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x23 != x8);
                    x0 = (int64_t)(local_f8);
                    goto loc_f8bc34;
                }
                x0 = (int64_t)(x23);
                loc_f8bc34:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_e0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_c8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_b0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x8 = (int64_t)(local_70);
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)(((int64_t)((local_78 - x8)) >> 3)) > (uint64_t)(x26));
        goto loc_f8b8b0;
        loc_f8bc88:
        x0 = (int64_t)(x20);
        loc_f8bc8c:
        auto call_52_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_52_1);
        loc_f8bc94:
        return x0;
        // 0xf8b764..0xf8be8c: 458 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 112 basic blocks (12 unwind)
    }

    // helper @ 0xf8bfd0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto Get_ElectriciteaProps_0xf8bfd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ElectriciteaProps>((void*)(x19));
        }
        return x19;
        // 0xf8bfd0..0xf8c12c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf8c12c (972 bytes, 243 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f8c12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((int32_t)(x20)) >= 1) {
            local_40 = 0;
            local_48 = 0;
            local_20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
            local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20))));
            sub_86ec3c(&local_40, 2, &local_20, ((float)((int32_t)(((int32_t)((((int32_t)x2) << 6)))))));
            sub_c5cd58(local_40, local_48);
            s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x2) << 6)))))));
            if (x25 != x26) {
                x27 = (int64_t)(((int32_t)(x20)));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)(x25) + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_20);
                    auto call_3_5 = sub_f8aa70(arg0, &local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    x22 = (int64_t)((*(int64_t*)(x25) + 8));
                    if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x22);
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_10);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_20);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_20);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        if (((int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - *(int64_t*)(sret_x8))) >> 3) == x27) goto loc_f8c394;
                    }
                    x25 = (int64_t)((x25 + 8));
                } while (x26 != x25);
            }
            local_20 = 0;
            local_28 = 0;
            local_10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
            sub_86ec3c(&local_20, 4, &local_10, d8);
            sub_c5cd58(local_20, local_28);
            if (arg0 != x22) {
                x20 = (int64_t)(((int32_t)(x20)));
                do {
                    x23 = (int64_t)(*(int64_t*)(x21));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_10);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_10);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        if (((int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - *(int64_t*)(sret_x8))) >> 3) == x20) goto loc_f8c380;
                    }
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
                loc_f8c380:
            }
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
            loc_f8c394:
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                local_48 = (int64_t)(x0);
                auto call_21_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        // 0xf8c12c..0xf8c4f8: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0;
        std::string sso_0 = "plantfood_on";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(arg0, sp, 0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x24c) = 1;
        return 1;
        // 0x1060eac..0x1060f80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1101250 (120 bytes, 30 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1101250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0x184) = farg0;
        x0 = (int64_t)((arg0 + 392));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 416));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x1101250..0x11012c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12777bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x128))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x128) = 1;
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
            sub_153bc90(sp, 1);
            sub_9e06dc(x21, sp);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1060eac(x20);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_10_1);
            }
            s8 = (float)((*(float*)((char*)(x20) + 0x24) + 0.75f));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x44), s8); // 0x127791c
                if (*(float*)((char*)(x21) + 0x44) >= s8) goto loc_1277990;
            }
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            *(float*)((char*)(x21) + 0x44) = s8;
            *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4) = 1;
            sub_1279f84(arg0);
            arg0->vfunc_52(4);
            loc_1277990:
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b93c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_16_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_21_1)))))); // 0x1277a30
            auto v21_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_21_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_21_1)));
            *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v21_2)))));
            std::string sso_0 = "Play_FoodApply";
            auto call_21_3 = sub_10b0608(arg0, sp, 0.0f, ((float)((int32_t)(((int32_t)(vcall_21_1))))));
            x0 = (int64_t)(call_21_3);
        }
        return x0;
        // 0x12777bc..0x1277aec: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x1277aec (2888 bytes, 722 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1277aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_18 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        sub_12777bc(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(call_0_4);
        x28 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x60));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1277bb8;
            goto loc_1277c20;
        }
        if (*(int64_t*)((char*)(x23) + 0x68) != 0) {
            loc_1277bb8:
            x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_10b0608(arg0, (x23 + 96), 0.0f);
        }
        loc_1277c20:
        auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_28();
        x23 = (int64_t)(((int32_t)(vcall_13_1)));
        x26 = (int64_t)(&local_90);
        if (((int32_t)(x23)) >= 1) {
            x24 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, (arg0 + 280), /* sret_x8= */ &local_30);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x24_16 = x24;
            x24 = (int64_t)((arg0 + 280));
            x25 = (int64_t)(call_16_1);
            s8 = (float)(*(float*)((char*)(prev_x24_16) + 0x24));
            if (((call_16_3) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x25 = (int64_t)(call_18_1);
                    goto loc_1277cd4;
                }
            }
            x25 = 0;
            loc_1277cd4:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto vcall_20_2 = x25->vfunc_49(((int32_t)x23));
            *(float*)((char*)(arg0) + 0xd4) = (s8 + vcall_20_2);
            x22 = (int64_t)RtWeakPtr_Resolve(x24);
            sub_14d90fc(&local_m60, arg1);
            local_m50 = 0;
            local_m48 = 0;
            local_m58 = 0;
            x0 = (int64_t)(((char*)(&local_m60) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1277dec;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            x22 = (int64_t)(x28);
            goto loc_1277fec;
        }
        x24 = (int64_t)(call_26_1);
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
        auto vcall_34_2 = x24->vfunc_49(0);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_34_2);
        if (x24 == 0) {
            auto call_35_1 = operator_new@plt(104);
            memset@plt(call_35_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_35_1;
            *(int64_t*)(call_35_1) = &vtable_TimeMgr;
            x24 = (int64_t)(call_35_1);
        }
        auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_1, &local_28, /* sret_x8= */ &local_30);
        auto call_36_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x24_36 = x24;
        x24 = (int64_t)(call_36_1);
        s9 = (float)(*(float*)((char*)(prev_x24_36) + 0x24));
        if (((call_36_3) & 1) == 0) {
            auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_37_1)));
            x0 = (int64_t)(call_37_2);
            if (x0 != 0) {
                auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x24 = (int64_t)(call_38_1);
                goto loc_1277ed0;
            }
        }
        x24 = 0;
        loc_1277ed0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(float*)((char*)(arg0) + 0xd4) = ((s8 + s9) + *(float*)((char*)(x24) + 0x54));
        auto call_40_2 = RtObjectIdMgr_GetInstance_0x14ead90(((s8 + s9) + *(float*)((char*)(x24) + 0x54)), (s8 + s9));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_2, x23, /* sret_x8= */ &local_30);
        auto call_40_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_40_2);
        if (((call_40_4) & 1) == 0) {
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 != 0) {
                auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x22 = (int64_t)(call_42_1);
                goto loc_1277f38;
            }
        }
        x22 = 0;
        loc_1277f38:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d90fc(&local_e8, arg1);
        local_100 = 0;
        local_f0 = 0;
        x0 = (int64_t)(((char*)(&local_e8) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x120));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12784b4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((x0 + 1));
                if (x23 != 0) goto loc_1278234;
                goto loc_1278244;
            }
            auto call_78_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_78_1);
            x26 = (int64_t)(&local_90);
            loc_1278234:
            memcpy@plt(x25, x24, x23);
            loc_1278244:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(__int128*)((char*)(x26) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
        sub_14d90fc(&local_90, arg2);
        local_a8 = 0;
        local_98 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784b8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1278304;
                goto loc_1278314;
            }
            auto call_87_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_87_1);
            loc_1278304:
            memcpy@plt(x24, x23, x21);
            loc_1278314:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(__int128*)((char*)(&local_90) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_14d90fc(&local_38, arg3);
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(((char*)(&local_38) + 8));
        x8 = (int64_t)((arg3 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784bc;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_12783cc;
                goto loc_12783dc;
            }
            auto call_96_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_96_1);
            loc_12783cc:
            memcpy@plt(x23, x21, x20);
            loc_12783dc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)(&local_6c) = *(__int128*)((char*)(arg3) + 0x34);
        *(__int128*)(&local_60) = *(__int128*)((char*)(arg3) + 0x28);
        ((auto(*)(...))(x27))(x22, -1, &local_e8, &local_90, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        loc_1278464:
        RtWeakPtr_Reset_0x14d9154();
        auto call_106_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_106_2);
        return x0;
        loc_1277dec:
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_m58 = (int64_t)(((int32_t)((x24 << 1))));
                x22 = (int64_t)(x28);
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_1277fd4;
                goto loc_1277fe4;
            }
            auto call_50_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_m50 = (int64_t)(x24);
            local_m48 = (int64_t)(call_50_1);
            local_m58 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(x28);
            x26 = (int64_t)(call_50_1);
            loc_1277fd4:
            memcpy@plt(x26, x25, x24);
            loc_1277fe4:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            x26 = (int64_t)(&local_90);
            loc_1277fec:
            *(__int128*)((char*)(&local_198) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)((char*)(&local_198) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
            sub_14d90fc(&local_198, arg2);
            local_1b0 = 0;
            local_1a0 = 0;
            x0 = (int64_t)(((char*)(&local_198) + 8));
            x8 = (int64_t)((arg2 + 0x8));
            x27 = (int64_t)(&vtable_Sexy_Delegate0);
            x28 = (int64_t)(&local_198);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784ac;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_1a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x25 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_12780ac;
                    goto loc_12780bc;
                }
                auto call_59_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_1a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_59_1);
                x26 = (int64_t)(&local_90);
                loc_12780ac:
                memcpy@plt(x25, x24, x21);
                loc_12780bc:
                *(uint8_t*)((char*)(x25) + x21) = 0;
            }
            *(__int128*)((char*)(x28) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
            *(__int128*)((char*)(x28) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
            sub_14d90fc(&local_140, arg3);
            local_158 = 0;
            local_148 = 0;
            x0 = (int64_t)(((char*)(&local_140) + 8));
            x8 = (int64_t)((arg3 + 0x8));
            x28 = (int64_t)(x22);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784b0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_148 = (int64_t)(((int32_t)((x20 << 1))));
                    x24 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_1278174;
                    goto loc_1278184;
                }
                auto call_68_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_148 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_68_1);
                loc_1278174:
                memcpy@plt(x24, x21, x20);
                loc_1278184:
                *(uint8_t*)((char*)(x24) + x20) = 0;
            }
            *(__int128*)((char*)(x26) + 0xe4) = *(__int128*)((char*)(arg3) + 0x34);
            *(__int128*)((char*)(x26) + 0xd8) = *(__int128*)((char*)(arg3) + 0x28);
            ((auto(*)(...))(local_10))(local_18, ((int32_t)x23), &local_m60, &local_198, &local_140);
            if (((local_148) & 1) != 0) {
                operator_delete@plt(local_158);
            }
            RtWeakPtr_Reset_0x14d9154(&local_140);
            if (((local_1a0) & 1) != 0) {
                operator_delete@plt(local_1b0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_198);
            if (((local_m58) & 1) != 0) {
                operator_delete@plt(local_m48);
            }
            goto loc_1278464;
        }
        throw_length_error_0x5ac64c();
        loc_12784ac:
        throw_length_error_0x5ac64c();
        loc_12784b0:
        throw_length_error_0x5ac64c();
        loc_12784b4:
        throw_length_error_0x5ac64c();
        loc_12784b8:
        throw_length_error_0x5ac64c();
        loc_12784bc:
        throw_length_error_0x5ac64c();
        // 0x1277aec..0x1278634: 722 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 161 basic blocks (27 unwind)
    }

    // helper @ 0x134d92c (68 bytes, 17 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_134d970((arg0 + 128));
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 256), arg2);
        *(float*)((char*)(arg0) + 0x10c) = farg0;
        return call_0_2;
        // 0x134d92c..0x134d970: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134d970 (228 bytes, 57 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_12, v1_13);
        }
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return arg0;
        // 0x134d970..0x134da54: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134e9c4 (440 bytes, 110 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134e9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x98)));
        x21 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x98)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_134ea0c;
            goto loc_134eb20;
        }
        if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
            loc_134ea0c:
            *(__int128*)(&local_0) = *(float*)((char*)(arg0) + 0x11c);
            sub_ce4d8c();
            *(__int128*)(&local_0) = simd_pack_f32x2(*(float*)(&local_0), *(float*)((char*)((arg0 + 288)) + 0));
            sub_ce4d8c();
            auto call_4_3 = sub_ce4d8c();
            auto call_4_4 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_4_3, call_4_4);
            sub_105cef0(arg0, /* sret_x8= */ &local_20);
            x21 = (int64_t)(call_4_7);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x20, x21, 0);
            d1 = (double)(simd_scvtf_2s(*(__int128*)(&local_0))); // 0x134eacc
            RtWeakPtr_Reset_0x14d9154(&local_20, simd_pack_f32x2(96.0f, 114.0f) /* rodata 0x1c37978 */, d1);
            sub_1232824(x20, (arg0 + 176), 0);
            double fv8_5 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x110) - (simd_lane_f32(d1, 0) + 96.0f)), (*(float*)((char*)(arg0) + 0x114) - (simd_lane_f32(d1, 1) + 114.0f)));
            *(float*)(&local_10) = (*(float*)((char*)(arg0) + 0x110) - (simd_lane_f32(d1, 0) + 96.0f));
            *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0x114) - (simd_lane_f32(d1, 1) + 114.0f));
            sub_ac46dc(x20, &local_10, -1);
            auto vcall_8_7 = arg0->vfunc_44();
            *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_8_7)) + 1)));
            x0 = (int64_t)(vcall_8_7);
        }
        loc_134eb20:
        return x0;
        // 0x134e9c4..0x134eb7c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24782e8) ---
    //   [0] 0xf88f34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf89170  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1022000  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1022044  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf89774  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf8b3f8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf8a040  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf8a054  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf8b298  own implementation (rendered above); introduced by PlantFramework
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
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0xf8be8c  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf8b6f8  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf8b694  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0xf8a2b8  own implementation (rendered above); introduced by PlantFramework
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
    //   [116] 0xf89fc8  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
