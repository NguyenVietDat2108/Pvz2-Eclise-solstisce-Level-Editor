// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantLaserBean | VTable: 0x2450478 (121 virtual slots) | type_info 0x2450840 | sizeof: 0x30 (48 bytes)
// C++ name: PlantLaserBean
// Inheritance (RTTI primary bases): PlantLaserBean -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantLaserBean : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_hitEntities; // +0x10 (PlantLaserBean :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_hitEntities_end; // +0x18 (PlantLaserBean::m_hitEntities.__end_ :: int64_t)
    int64_t m_hitEntities_cap; // +0x20 (PlantLaserBean::m_hitEntities.__end_cap_ :: int64_t)
    float m_nextLaserDamageTime; // +0x28 (PlantLaserBean :: float)
    bool m_idlePostAttack; // +0x2c (PlantLaserBean :: bool)

    // vtable[0] @ 0xe45e7c (104 bytes, 26 instructions)
    // strings: ["PlantLaserBean"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586468));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586468) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantLaserBean", call_1_2, &PlantLaserBean_construct_0xe45ee4);
            PlantLaserBean_registerClass_0xe45f3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586468));
        }
        return x0;
        // 0xe45e7c..0xe45ee4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe46000 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe46000..0xe46008: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1014cd0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantLaserBean;
        x21 = (int64_t)(this->m_hitEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hitEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hitEntities);
                goto loc_1014d28;
            }
            x0 = (int64_t)(x21);
            loc_1014d28:
            this->m_hitEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1014cd0..0x1014d44: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014d44 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantLaserBean;
        x21 = (int64_t)(this->m_hitEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hitEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hitEntities);
                goto loc_1014d9c;
            }
            x0 = (int64_t)(x21);
            loc_1014d9c:
            this->m_hitEntities_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1014d44..0x1014dc0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe464bc (208 bytes, 52 instructions)
    // strings: ["PlantAnimRig_LaserBean"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->m_idlePostAttack = 0;
        this->m_nextLaserDamageTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        if (x0 != 0) {
            PlantAnimRig_LaserBean* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_LaserBean>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            if (((x0) & 1) != 0) {
                *(int64_t*)((char*)(x20) + 0x440) = this;
                *(int32_t*)((char*)(x20) + 0x448) = 1;
                *(__int128*)((char*)(x20) + 0x430) = simd_insert_u64(0.0, 0, g_data_0xe465ac);
                *(int64_t*)((char*)(x20) + 0x450) = g_data_0x103520c;
            }
        }
        return x0;
        // 0xe464bc..0xe4658c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xe46630 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            return sub_abb938(412000, this->m_plant->m_row, 0);
        }
        return PlantFramework_vfunc_12_0x7c94b4(this);
        // 0xe46630..0xe46680: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe46e48 (1428 bytes, 357 instructions)
    // strings: ["Play_LaserBean_Fire","POPANIM_EFFECTS_LASERBEAN_LASER","animation"]
    // floats: [2.1219957984e-314,0,-79164888260608]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0;
        this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_1272260(this->m_plant, *(int64_t*)((char*)(x21) + 0x98), /* sret_x8= */ &local_68);
        local_78 = (int64_t)((local_78 | x20));
        local_30 = 0;
        local_38 = 0;
        *(double*)(&local_50) = 2.1219957984e-314;
        local_48 = (int64_t)(((int32_t)(this->m_plant->m_column)));
        sub_86f180(&local_30, 6, &local_48);
        x8 = (int64_t)(local_30);
        if (local_38 == x8) {
            loc_e46f58: // loop header
            std::string sso_10 = "Play_LaserBean_Fire";
            sub_10b0608(this->m_plant, &sso_10, 0.0f);
            auto call_7_1 = sub_ce4d8c();
            auto call_7_2 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_7_3 = sub_aa1efc(call_7_1, call_7_2);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_7_4 = operator_new@plt(32);
            local_20 = (int64_t)(call_7_4);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_7_4) + 0xf) = *(__int128*)((char*)("POPANIM_EFFECTS_LASERBEAN_LASER") + 0xf);
            *(__int128*)(call_7_4) = *(__int128*)("POPANIM_EFFECTS_LASERBEAN_LASER");
            *(uint8_t*)((char*)(call_7_4) + 0x1f) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_8);
            auto call_7_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_6, &local_8, /* sret_x8= */ &local_60);
            auto call_7_8 = RtWeakPtr_IsNull_0x14d926c(&local_60);
            x20 = (int64_t)(call_7_3);
            x21 = (int64_t)(call_7_6);
            if (((call_7_8) & 1) != 0) goto loc_e47100;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_e47100;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
            x21 = (int64_t)(call_9_1);
            goto loc_e47104;
        }
        x21 = 0;
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (x20 != 0) {
                auto call_12_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_12_2 = x20->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    auto call_13_1 = sub_c56b90(x20, 8197, this->m_plant);
                    if (((call_13_1) & 1) != 0) goto loc_e470e4;
                }
            }
            x20 = (int64_t)(*(int64_t*)((char*)(local_30) + (x21 << 3)));
            if (x20 != 0) {
                auto call_15_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_15_2 = x20->vfunc_4(call_15_1);
                if (((vcall_15_2) & 1) != 0) {
                    auto vcall_16_1 = x20->vfunc_52();
                    if (((vcall_16_1) & 1) == 0) goto loc_e470e4;
                }
            }
            ((RtObject*)(*(int64_t*)((char*)(local_30) + (x21 << 3))))->vfunc_35(&local_68);
            loc_e470e4:
            x8 = (int64_t)(local_30);
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((local_38 - x8)) >> 3)) > (uint64_t)(x21));
        goto loc_e46f58;
        loc_e47100:
        x21 = 0;
        loc_e47104:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_18 = 0;
        *(float*)(&local_10) = (this->m_plant->m_position + -100.0f);
        *(float*)(&local_14) = (this->m_plant->m_position_mY + -105.0f);
        sub_ac46dc(x20, &local_10, -1, simd_pack_f32x2((this->m_plant->m_position + -100.0f), (this->m_plant->m_position_mY + -105.0f)), this->m_plant->m_position);
        auto call_23_2 = sub_abb938(412000, this->m_plant->m_row, 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_23_2));
        sso_10 = "animation";
        sub_1232824(x20, &sso_10, 0);
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_c8);
                goto loc_e47214;
            }
            x0 = (int64_t)(this);
            loc_e47214:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return 0;
        // 0xe46e48..0xe473dc: 357 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (10 unwind)
    }

    // vtable[36] @ 0xe465f4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_idlePostAttack)) != 0) {
            auto call_1_1 = sub_1272850(this->m_plant, this->m_plant->m_row, 0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                this->m_idlePostAttack = 0;
            }
        }
        return x0;
        // 0xe465f4..0xe46630: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xe467b0 (1568 bytes, 392 instructions)
    // strings: ["laserbean_blast_base"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0;
        local_50 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        std::string sso_58 = "laserbean_blast_base";
        auto call_0_2 = sub_9df8cc(props_0_1, &sso_58, &local_54, &local_50);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextLaserDamageTime); // 0xe46884
            if (((TimeMgr*)(x20))->m_curTime >= this->m_nextLaserDamageTime) {
                auto call_6_1 = sub_9b17d0(this->m_plant->m_position);
                auto call_6_2 = sub_9b17d0((this->m_plant->m_position + *(float*)(&local_54)), *(float*)(&local_54));
                auto v6_3 = ((((int32_t)(((((int32_t)(((int32_t)(call_6_2)))) == -1) ? 10 : ((int32_t)(((int32_t)(call_6_2))))))) > ((int32_t)(((int32_t)(call_6_1))))) ? ((int32_t)(((((int32_t)(((int32_t)(call_6_2)))) == -1) ? 10 : ((int32_t)(((int32_t)(call_6_2))))))) : (((int32_t)(((int32_t)(call_6_1)))) + 1));
                auto vcall_6_4 = this->vfunc_58(1) /* PlantFramework::vfunc_58 */;
                x21 = (int64_t)(((int32_t)(call_6_1)));
                x22 = (int64_t)(vcall_6_4);
                x23 = (int64_t)(call_6_7);
                x27 = (int64_t)(v6_3);
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                sub_1272260(this->m_plant, (*(int64_t*)((char*)(x23) + 0x98) + 120), /* sret_x8= */ &local_58);
                local_30 = 0;
                local_68 = (int64_t)(((x22 | local_68) | 0x1000));
                local_20 = (int64_t)(((int32_t)(this->m_plant->m_column)));
                sub_86f180(&local_30, 6, &local_20);
                x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x98));
                if (x8 == x22) {
                    loc_e469c0: // loop header
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if (x20 == 0) {
                        auto call_12_1 = operator_new@plt(104);
                        memset@plt(call_12_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_12_1;
                        *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_12_1);
                    }
                    this->m_nextLaserDamageTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(x26) + 0xa0));
                    if (x22 != 0) {
                        operator_delete@plt(x22);
                    }
                    if (this == 0) goto loc_e46c0c;
                    x8 = (int64_t)(local_c0);
                    if (x8 == this) goto loc_e46c00;
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_b8);
                    goto loc_e46c04;
                }
                local_8 = (int64_t)(&this->m_hitEntities);
                x27 = 0;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(x22) + (x27 << 3)) + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x8 = (int64_t)(this->m_hitEntities);
                    int64_t prev_x22_23 = x22;
                    x22 = (int64_t)((*(int64_t*)((char*)(x22) + (x27 << 3)) + 8));
                    x23 = (int64_t)(*(int64_t*)((char*)(prev_x22_23) + (x27 << 3)));
                    if (x8_end != x8) {
                        x21 = 0;
                        x28 = 0;
                        do {
                            auto call_25_1 = sub_5ab660((x8 + x28), &local_20);
                            if (((call_25_1) & 1) != 0) goto loc_e46bdc;
                            x8 = (int64_t)(this->m_hitEntities);
                            x21 = (int64_t)((x21 + 1));
                            x28 = (int64_t)((x28 + 8));
                        } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x8_end - x8)) >> 3)));
                    }
                    if (((int32_t)x20) != -1) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x18), (this->m_plant->m_position + *(float*)(&local_54))); // 0xe46af0
                        if (*(float*)((char*)(x23) + 0x18) <= (this->m_plant->m_position + *(float*)(&local_54))) goto loc_e46b00;
                        goto loc_e46bdc;
                    }
                    if (x23 != 0) {
                        loc_e46b00:
                        auto call_31_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_31_2 = x23->vfunc_4(call_31_1);
                        if (((vcall_31_2) & 1) != 0) {
                            auto call_32_1 = sub_c56b90(x23, 8196, this->m_plant);
                            if (((call_32_1) & 1) != 0) goto loc_e46bdc;
                        }
                        auto call_33_1 = GridItem_getRtClass_0x8051ec();
                        auto vcall_33_2 = x23->vfunc_4(call_33_1);
                        if (((vcall_33_2) & 1) != 0) {
                            auto vcall_34_1 = x23->vfunc_52();
                            if (((vcall_34_1) & 1) == 0) goto loc_e46bdc;
                        }
                    }
                    x23->vfunc_35(&local_58);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, x22);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
                    x0 = (int64_t)(this->m_hitEntities_end);
                    if ((uint64_t)(x0) < (uint64_t)(this->m_hitEntities_cap)) {
                        sub_14d90ec(x0, &local_18);
                        this->m_hitEntities_end = (this->m_hitEntities_end + 8);
                    } else {
                        sub_7ca3c0(local_8, &local_18);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    loc_e46bdc:
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    x27 = (int64_t)((x27 + 1));
                } while ((uint64_t)(((int64_t)((x8 - x22)) >> 3)) > (uint64_t)(x27));
                goto loc_e469c0;
            }
        }
        loc_e46c3c:
        return x0;
        loc_e46c00:
        x0 = (int64_t)(this);
        loc_e46c04:
        operator_delete@plt(x0);
        loc_e46c0c:
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            auto call_48_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_48_1);
        }
        goto loc_e46c3c;
        // 0xe467b0..0xe46dd0: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 94 basic blocks (10 unwind)
    }

    // vtable[40] @ 0xe46680 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe46680..0xe46688: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe46688 (296 bytes, 74 instructions)
    // strings: ["Play_LaserBean_Food"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextLaserDamageTime = ((TimeMgr*)(x20))->m_curTime;
        x21 = (int64_t)(this->m_hitEntities_end);
        x23 = (int64_t)(this->m_hitEntities);
        if (x21 != x23) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x23 != x21);
        }
        this->m_hitEntities_end = x23;
        this->m_idlePostAttack = 0;
        std::string sso_0 = "Play_LaserBean_Food";
        auto call_4_1 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xe46688..0xe467b0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xe46dd0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->m_hitEntities_end);
        x21 = (int64_t)(this->m_hitEntities);
        if (x20 != x21) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_hitEntities_end = x21;
        return x0;
        // 0xe46dd0..0xe46e1c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xe46e1c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_12723ec(this->m_plant);
        this->m_idlePostAttack = 1;
        return call_0_1;
        // 0xe46e1c..0xe46e48: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe45e14 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantLaserBean_getRtClass_0xe45e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586468));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586468) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantLaserBean", call_1_2, &PlantLaserBean_construct_0xe45ee4);
            PlantLaserBean_registerClass_0xe45f3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586468));
        }
        return x0;
        // 0xe45e14..0xe45e7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe45ee4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantLaserBean_construct_0xe45ee4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantLaserBean;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xe45ee4..0xe45f3c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe45f3c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantLaserBean_registerClass_0xe45f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantLaserBean";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantLaserBean_buildSymbols_0xe46008, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe45f3c..0xe46000: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe46008 (1204 bytes, 301 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantLaserBean_buildSymbols_0xe46008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586468));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x468) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantLaserBean", call_1_2, &PlantLaserBean_construct_0xe45ee4);
            PlantLaserBean_registerClass_0xe45f3c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x468));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x468));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x468) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantLaserBean", call_3_2, &PlantLaserBean_construct_0xe45ee4);
            PlantLaserBean_registerClass_0xe45f3c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x468));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_hitEntities";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(int32_t*)((char*)(call_6_2) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x24) = 0;
        auto call_6_3 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_nextLaserDamageTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        sso_20 = "m_idlePostAttack";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_12_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588410), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e462e8: // loop header
            auto call_15_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_15_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_15_1) + 0xa) = *(__int128*)((char*)("onPlantFoodMainAnimStopped") + 0xa);
            *(__int128*)(call_15_1) = *(__int128*)("onPlantFoodMainAnimStopped");
            *(uint8_t*)((char*)(call_15_1) + 0x1a) = 0;
            auto vcall_15_2 = arg0->vfunc_7(2, 0);
            std::string sso_0 = "const std::string&";
            auto call_15_3 = sub_709e68(arg0, sp);
            auto call_15_4 = sub_161be6c(arg0, 6, arg1, vcall_15_2, 1, call_15_3);
            auto vcall_15_5 = arg0->vfunc_15(arg1, &local_20, g_data_0x25883e0, call_15_4, 0);
            x0 = (int64_t)(vcall_15_5);
            if (((local_20) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        auto call_21_1 = __cxa_guard_acquire@plt(g_data_0x2588410);
        if (((int32_t)(call_21_1)) == 0) goto loc_e462e8;
        *(int32_t*)((char*)(g_data_0x25883e0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25883e0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25883e0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xe465ac);
        *(int64_t*)(g_data_0x25883e0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25883e0) + 0x28) = g_data_0x103520c;
        __cxa_guard_release@plt(g_data_0x2588410);
        goto loc_e462e8;
        // 0xe46008..0xe464bc: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xe465ac (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e465ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x21;
        return x0;
        // 0xe465ac..0xe465f4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103520c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103520c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103520c..0x1035228: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12723ec (304 bytes, 76 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12723ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x19 = (int64_t)(call_2_1);
                goto loc_127245c;
            }
        }
        x19 = 0;
        loc_127245c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        x19->vfunc_34(&local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12723ec..0x127251c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1272850 (116 bytes, 29 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        sub_12728c4(/* sret_x8= */ sp);
        auto call_0_2 = sub_5d8abc(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        return (((int32_t)x19) & 1);
        // 0x1272850..0x12728c4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12728c4 (704 bytes, 176 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12728c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_112(((int32_t)(((int32_t)(arg2)))));
        local_28 = (int64_t)(vcall_0_1);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_113(((int32_t)(((int32_t)(arg2)))));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(vcall_0_2)));
        if ((((int32_t)(x23)) & (1ULL << 1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_22(((int32_t)x22), ((int32_t)x20), &local_24, &local_28, /* sret_x8= */ &local_30);
            auto call_1_2 = sub_5d8abc(&local_30);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_30, /* sret_x8= */ &local_8);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x20 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1272a80;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1272a80;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_4_1);
                goto loc_1272a84;
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        if ((((int32_t)x23) & (1ULL << 2)) != 0) {
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
            *(double*)(&local_10) = 2.1219957954e-314;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_24(&local_8, ((int32_t)x20), /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
                goto loc_1272abc;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_1272ac4:
        return x0;
        loc_1272a80:
        x20 = 0;
        loc_1272a84:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_1272abc:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_16_1);
        goto loc_1272ac4;
        // 0x12728c4..0x1272b84: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2450478) ---
    //   [0] 0xe45e7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe46000  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1014cd0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1014d44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe464bc  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0xe46630  own implementation (rendered above); introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe46e48  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe465f4  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xe467b0  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe46680  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe46688  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe46dd0  own implementation (rendered above); introduced by PlantFramework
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
    //   [59] 0xe46e1c  own implementation (rendered above); introduced by PlantFramework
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
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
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
};
