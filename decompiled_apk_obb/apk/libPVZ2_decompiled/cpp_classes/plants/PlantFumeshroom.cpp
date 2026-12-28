// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantFumeshroom | VTable: 0x2449f48 (121 virtual slots) | type_info 0x244a310 | sizeof: 0x38 (56 bytes)
// C++ name: PlantFumeshroom
// Inheritance (RTTI primary bases): PlantFumeshroom -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantFumeshroom : public PlantFramework {
public:
    // Member Fields (8 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_plantfoodPushedZombies; // +0x10 (PlantFumeshroom :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_plantfoodPushedZombies_end; // +0x18 (PlantFumeshroom::m_plantfoodPushedZombies.__end_ :: int64_t)
    float m_plantfoodDamageApplied; // +0x28 (PlantFumeshroom :: float)
    float m_plantfoodNextHitEffect; // +0x2c (PlantFumeshroom :: float)
    int64_t ptr_2d; // +0x2d
    float m_plantfoodAttackDuration; // +0x30 (PlantFumeshroom :: float)
    bool m_hasStartedPlantfoodAttack; // +0x34 (PlantFumeshroom :: bool)

    // vtable[0] @ 0xe0fb54 (104 bytes, 26 instructions)
    // strings: ["PlantFumeshroom"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586158));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586158) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantFumeshroom", call_1_2, &PlantFumeshroom_construct_0xe0fbbc);
            PlantFumeshroom_registerClass_0xe0fc14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586158));
        }
        return x0;
        // 0xe0fb54..0xe0fbbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe0fcd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe0fcd8..0xe0fce0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1012fc0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantFumeshroom;
        x21 = (int64_t)(this->m_plantfoodPushedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodPushedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodPushedZombies);
                goto loc_1013018;
            }
            x0 = (int64_t)(x21);
            loc_1013018:
            this->m_plantfoodPushedZombies_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1012fc0..0x1013034: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013034 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantFumeshroom;
        x21 = (int64_t)(this->m_plantfoodPushedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodPushedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodPushedZombies);
                goto loc_101308c;
            }
            x0 = (int64_t)(x21);
            loc_101308c:
            this->m_plantfoodPushedZombies_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1013034..0x10130b0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe10138 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_2d = 0;
        this->m_plantfoodDamageApplied = 0;
        return;
        // 0xe10138..0xe10144: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe10cbc (940 bytes, 235 instructions)
    // strings: ["POPANIM_EFFECTS_FUMESHROOM_BUBBLES","plantfood"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        auto call_0_4 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_4);
        *(uint16_t*)((char*)(call_0_4) + 0x20) = 21317;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_FUMESHROOM_BUBBLES");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FUMESHROOM_BUBBLES") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x22) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_28);
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)(call_0_6);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = sub_abb938(412000, this->m_plant->m_row, 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_6_1));
        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto vcall_10_3 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x98));
        if (((vcall_10_3) & 1) != 0) {
            std::string sso_10 = "plantfood";
            sub_1232824(x20, &sso_10, 0);
            this->m_hasStartedPlantfoodAttack = 1;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x25 = (int64_t)(this->m_plant);
            s8 = (float)(this->m_plant->m_plantFoodEndTime);
            if (x22 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x26) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_14_1);
            }
            this->m_plantfoodAttackDuration = (s8 - *(float*)((char*)(x22) + 0x24));
            goto loc_e10f6c;
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 14;
        sub_1232824(x20, &local_10, 0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_e11068(this, ((int32_t)x19));
        x25 = (int64_t)(this->m_plant);
        loc_e10f6c:
        float vl19_1_x = (*(float*)((char*)(x25) + 0x18) + *(float*)((char*)((x24 + (((int32_t)x19) * 120))) + 0x70));
        float vl19_2_y = (*(float*)((char*)(x25) + 0x1c) + *(float*)((char*)((x24 + (((int32_t)x19) * 120))) + 0x74));
        *(float*)(&local_10) = vl19_1_x;
        *(float*)(&local_14) = vl19_2_y;
        local_18 = 0;
        sub_ac46dc(x20, &local_10, -1, simd_pack_f32x2(vl19_1_x, vl19_2_y), *(double*)((char*)((x24 + (((int32_t)x19) * 120))) + 0x70));
        return 0;
        // 0xe10cbc..0xe11068: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // vtable[38] @ 0xe108dc (992 bytes, 248 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_d0 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_hasStartedPlantfoodAttack)) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_88);
            local_98 = (int64_t)((local_98 | 0x1000));
            nzcv = arm64_fcmp_nzcv(this->m_plantfoodDamageApplied, *(float*)(&local_90)); // 0xe109b4
            s8 = (float)(this->m_plantfoodDamageApplied);
            s9 = (float)(*(float*)(&local_90));
            if (s8 < s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((s8 + (s9 * (((TimeMgr*)(x20))->m_deltaTime / this->m_plantfoodAttackDuration))), s9); // 0xe10a0c
                s0 = (float)((s9 * (((TimeMgr*)(x20))->m_deltaTime / this->m_plantfoodAttackDuration)));
                if ((s8 + s0) > s9) {
                    nzcv = arm64_fcmp_nzcv((s9 - s8), 0.0f); // 0xe10a18
                    s0 = (float)((s9 - s8));
                    if (s0 <= 0.0f) goto loc_e10ac8;
                }
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xe10a20
                if (s0 > 0.0f) {
                    *(float*)(&local_90) = s0;
                    this->m_plantfoodDamageApplied = (s8 + s0);
                    sub_7ca164(&local_8, &local_88);
                    sub_e10520(this, 1, &local_8);
                    if (this != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != this) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (this != x8);
                            x0 = (int64_t)(local_68);
                            goto loc_e10a90;
                        }
                        x0 = (int64_t)(this);
                        loc_e10a90:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_50);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_38);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
            }
            loc_e10ac8:
            if (this != 0) {
                x8 = (int64_t)(local_f0);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_e8);
                    goto loc_e10b08;
                }
                x0 = (int64_t)(this);
                loc_e10b08:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_d0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_b8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_a0);
            if (x0 != 0) {
                auto call_40_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_40_1);
            }
        }
        return x0;
        // 0xe108dc..0xe10cbc: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 82 basic blocks (4 unwind)
    }

    // vtable[40] @ 0xe10144 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe10144..0xe1014c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe1014c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        this->m_plantfoodDamageApplied = 0;
        return call_0_1;
        // 0xe1014c..0xe10170: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe10170 (944 bytes, 236 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_100 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c = 0, local_c8 = 0, local_e0 = 0, local_f8 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_98);
        nzcv = arm64_fcmp_nzcv(this->m_plantfoodDamageApplied, *(float*)(&local_a0)); // 0xe10234
        x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x98) + 120));
        s0 = (float)(this->m_plantfoodDamageApplied);
        s1 = (float)(*(float*)(&local_a0));
        if (s0 < s1) {
            nzcv = arm64_fcmp_nzcv((s1 - s0), 0.0f); // 0xe10244
            local_c = 0;
            *(float*)(&local_8) = (s1 - s0);
            local_a0 = (int64_t)(((int32_t)(*(int32_t*)((((s1 - s0) > 0.0f) ? &local_8 : &local_c)))));
            local_a8 = (int64_t)((local_a8 | 0x1000));
            sub_7ca164(&local_18, &local_98);
            sub_e10520(this, 1, &local_18);
            if (x20 != 0) {
                x8 = (int64_t)(local_80);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_78);
                    goto loc_e102c8;
                }
                x0 = (int64_t)(x20);
                loc_e102c8:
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
                operator_delete@plt(x0);
            }
        }
        this->m_plantfoodDamageApplied = std::bit_cast<float>((int32_t)(0));
        this->m_hasStartedPlantfoodAttack = 0;
        x20 = (int64_t)(this->m_plantfoodPushedZombies_end);
        x22 = (int64_t)(this->m_plantfoodPushedZombies);
        if (x20 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        this->m_plantfoodPushedZombies_end = x22;
        if (this != 0) {
            x8 = (int64_t)(local_100);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_f8);
                goto loc_e1036c;
            }
            x0 = (int64_t)(this);
            loc_e1036c:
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
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0xe10170..0xe10520: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 77 basic blocks (4 unwind)
    }

    // vtable[64] @ 0xe11450 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_39() /* PlantFramework::vfunc_39 */;
        // 0xe11450..0xe1145c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe113b0 (160 bytes, 40 instructions)
    // strings: ["PlaySample","Play_Plant_DarkAges_FumeShroom_PF_Attack"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "PlaySample", 10);
            if (((int32_t)(call_1_1)) == 0) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg2));
                if (v2_1 == 40) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "Play_Plant_DarkAges_FumeShroom_PF_Attack", 40);
                    if (((int32_t)(call_3_1)) == 0) {
                        this->m_hasStartedPlantfoodAttack = 0;
                    }
                }
            }
        }
        return 0;
        // 0xe113b0..0xe11450: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[114] @ 0xe1145c (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)(arg1))) == 3) {
                auto vcall_2_1 = this->vfunc_28() /* PlantFramework::vfunc_28 */;
                *(float*)((char*)(arg2) + 0x8) = (*(float*)((char*)(arg2) + 0x8) * ((float)((int32_t)(((int32_t)(vcall_2_1))))));
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe1145c..0xe114c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0xc56f40 (724 bytes, 181 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c56f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_8 = 0;
        sub_c4643c(arg0, arg2, &local_14, &local_10);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_10), 1.0f); // 0xc56f9c
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        d9 = (double)(farg1);
        s12 = (float)(1.0f);
        if (*(float*)(&local_10) >= s12) {
            arg0->vfunc_178();
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), s8); // 0xc56fbc
            *(float*)(&local_0) = *(float*)((char*)(arg0) + 0x18);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
            s10 = (float)(*(float*)((char*)(arg0) + 0x18));
            if (s10 <= s8) goto loc_c56fd8;
            if ((((int32_t)x20) & 1) != 0) goto loc_c56fd8;
        }
        x0 = 0;
        loc_c571d8:
        return x0;
        loc_c56fd8:
        nzcv = arm64_fcmp_nzcv(s10, s8); // 0xc56fe8
        s1 = (float)(((s10 > s8) ? -1.0f : s12)); // 0xc56ff0
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s11 = (float)(-1.0f);
        s12 = (float)(((s9 * 64.0f) * s1));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv((s10 + (s12 * *(float*)((char*)(x20) + 0x28))), s8); // 0xc5703c
        nzcv = arm64_fcmp_nzcv(s10, s8); // 0xc57048
        auto v6_1 = ((s10 > s8) ? ((int32_t)(((s10 + (s12 * *(float*)((char*)(x20) + 0x28))) < s8))) : ((int32_t)(((s10 + (s12 * *(float*)((char*)(x20) + 0x28))) > s8))));
        s0 = (float)(((((int32_t)(v6_1)) != 0) ? s8 : (s10 + (s12 * *(float*)((char*)(x20) + 0x28))))); // 0xc57054
        nzcv = arm64_fcmp_nzcv(s0, s8); // 0xc57058
        *(float*)(&local_0) = s0;
        s9 = (float)(std::bit_cast<float>(((int32_t)x23)));
        if (s0 != s8) {
            auto call_7_1 = sinf@plt((s0 + s0));
            s0 = (float)((((call_7_1 + s11) * 0.5f) * 10.0f));
        } else {
            auto call_8_1 = sub_14ceebc();
            auto v8_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v8_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v8_4 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * 624)) << 3));
            auto v8_5 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397) - (((uint64_t)(v8_3) >> 1) * 624)) << 3));
            auto v8_6 = ((v8_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_4)) & 1)))) & 0x9908b0df) ^ v8_5) ^ ((uint64_t)(v8_6) >> 1));
            *(int64_t*)((char*)(call_8_1) + 0x1380) = ((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * 624));
            auto v8_7 = (((uint64_t)(*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v8_8 = (0x9d2c5680 & ((v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) << 7));
            auto v8_9 = (0xefc60000 & ((v8_8 ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)))) << 15));
            auto v8_10 = (v8_9 ^ (v8_8 ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)))));
            s0 = (float)((-(((((float)((uint64_t)((v8_10 ^ ((uint64_t)(v8_10) >> 18))))) * 2.3283064e-10f) * 10.0f) + 0.0f)));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        s8 = (float)((s0 - s9));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(104);
            memset@plt(call_10_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
            *(int64_t*)(call_10_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_10_1);
        }
        nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f), 0.0f); // 0xc571ac
        s1 = (float)(((((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f) >= 0.0f) ? 0.0f : ((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f))); // 0xc571b0
        nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f), -10.0f); // 0xc571b4
        s0 = (float)(((((s8 * *(float*)((char*)(x20) + 0x28)) * 10.0f) > -10.0f) ? s1 : -10.0f)); // 0xc571b8
        *(float*)(&local_8) = s0;
        arg0->vfunc_13(sp, s0, s1, 0.0f, -10.0f);
        x0 = 1;
        goto loc_c571d8;
        // 0xc56f40..0xc57214: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xe0faec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantFumeshroom_getRtClass_0xe0faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586158));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586158) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantFumeshroom", call_1_2, &PlantFumeshroom_construct_0xe0fbbc);
            PlantFumeshroom_registerClass_0xe0fc14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586158));
        }
        return x0;
        // 0xe0faec..0xe0fb54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe0fbbc (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantFumeshroom_construct_0xe0fbbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantFumeshroom;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xe0fbbc..0xe0fc14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe0fc14 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantFumeshroom_registerClass_0xe0fc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantFumeshroom";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantFumeshroom_buildSymbols_0xe0fce0, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe0fc14..0xe0fcd8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe0fce0 (1112 bytes, 278 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantFumeshroom_buildSymbols_0xe0fce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586158));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x158) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantFumeshroom", call_1_2, &PlantFumeshroom_construct_0xe0fbbc);
            PlantFumeshroom_registerClass_0xe0fc14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x158));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x158));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x158) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantFumeshroom", call_3_2, &PlantFumeshroom_construct_0xe0fbbc);
            PlantFumeshroom_registerClass_0xe0fc14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x158));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("m_plantfoodPushedZombies") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("m_plantfoodPushedZombies");
        local_20 = 0;
        auto call_6_3 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_3);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_3) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_6_3) + 0x1e) = 0;
        auto call_6_4 = sub_c13864(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 16, call_6_4);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("m_hasStartedPlantfoodAttack") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("m_hasStartedPlantfoodAttack");
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 52, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("m_plantfoodDamageApplied") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("m_plantfoodDamageApplied");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 40, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("m_plantfoodNextHitEffect") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("m_plantfoodNextHitEffect");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 44, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_16_1) + 0x9) = *(__int128*)((char*)("m_plantfoodAttackDuration") + 0x9);
        *(__int128*)(call_16_1) = *(__int128*)("m_plantfoodAttackDuration");
        *(uint8_t*)((char*)(call_16_1) + 0x19) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &local_30, 48, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_30) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe0fce0..0xe10138: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0xe10520 (956 bytes, 239 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e10520(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0;
        auto vcall_0_1 = this->vfunc_58() /* PlantFramework::vfunc_58 */;
        *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) | vcall_0_1);
        local_10 = 0;
        local_18 = 0;
        this->vfunc_75(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp) /* PlantFramework::vfunc_75 */;
        sub_86f340(&local_10, 6, sp, this->m_plant->m_row, ((int32_t)(this->m_plant->m_row)));
        x0 = (int64_t)(local_10);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (local_18 == x0) {
            loc_e105c8: // loop header
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                auto call_2_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_2_1);
            }
            return x0;
        }
        x25 = 0;
        x26 = 624;
        x27 = (int64_t)(&vtable_TimeMgr);
        x28 = (int64_t)(&vtable_TimeMgr);
        s8 = (float)(-40.0f);
        s9 = (float)(-10.0f);
        s10 = (float)(2.3283064e-10f);
        s11 = (float)(0.5f);
        s12 = (float)(0.0f);
        s13 = (float)(1.5f);
        do {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + (x25 << 3)));
            if (x22 != 0) {
                auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_7_2 = x22->vfunc_4(call_7_1);
                if (((vcall_7_2) & 1) != 0) {
                    auto call_8_1 = sub_c56b90(x22, 8197, this->m_plant);
                    if (((call_8_1) & 1) != 0) goto loc_e1087c;
                    auto call_9_1 = sub_c3e258(x22);
                    if (((call_9_1) & 1) != 0) goto loc_e1087c;
                    if (((int32_t)x21) != 1) goto loc_e10898;
                    auto vcall_11_1 = x22->vfunc_97(0);
                    if (((vcall_11_1) & 1) != 0) {
                        auto call_12_1 = sub_c4d588(x22);
                        if (((call_12_1) & 1) == 0) {
                            sub_e114c4(this, x22);
                        }
                    }
                    nzcv = arm64_fcmp_nzcv(this->m_plantfoodNextHitEffect, 0.0f); // 0xe106d0
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s14 = (float)(this->m_plantfoodNextHitEffect);
                    if (s14 != 0.0f) {
                        if (x23 == 0) {
                            auto call_16_1 = operator_new@plt(104);
                            memset@plt(call_16_1, 0, 104);
                            *(int64_t*)(&g_data_0x256a010) = call_16_1;
                            *(int64_t*)(call_16_1) = (x27 + 16);
                            x23 = (int64_t)(call_16_1);
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), s14); // 0xe1070c
                        if (*(float*)((char*)(x23) + 0x24) <= s14) goto loc_e10864;
                    }
                    if (x23 == 0) {
                        auto call_19_1 = operator_new@plt(104);
                        memset@plt(call_19_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_19_1;
                        *(int64_t*)(call_19_1) = x28;
                        x23 = (int64_t)(call_19_1);
                    }
                    auto call_20_1 = sub_14ceebc();
                    auto v20_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v20_3 = *(int64_t*)((char*)(call_20_1) + (((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1) - (((uint64_t)(v20_2) >> 1) * x26)) << 3));
                    auto v20_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_20_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v20_5 = *(int64_t*)((char*)(call_20_1) + (((*(int64_t*)((char*)(call_20_1) + 0x1380) + 397) - (((uint64_t)(v20_4) >> 1) * x26)) << 3));
                    auto v20_6 = ((v20_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v20_3)) & 1)))) & 0x9908b0df) ^ v20_5) ^ ((uint64_t)(v20_6) >> 1));
                    *(int64_t*)((char*)(call_20_1) + 0x1380) = ((*(int64_t*)((char*)(call_20_1) + 0x1380) + 1) - (((uint64_t)(v20_2) >> 1) * x26));
                    auto v20_7 = (((uint64_t)(*(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v20_8 = (0x9d2c5680 & ((v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3))) << 7));
                    auto v20_9 = (0xefc60000 & ((v20_8 ^ (v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)))) << 15));
                    auto v20_10 = (v20_9 ^ (v20_8 ^ (v20_7 ^ *(int64_t*)((char*)(call_20_1) + (*(int64_t*)((char*)(call_20_1) + 0x1380) << 3)))));
                    float fv20_11 = ((*(float*)((char*)(x23) + 0x24) + s13) + (((((float)((uint64_t)((v20_10 ^ ((uint64_t)(v20_10) >> 18))))) * s10) * s11) + s12));
                    this->m_plantfoodNextHitEffect = fv20_11;
                    sub_e116a0(this, x22, d9, d8, 0.0f);
                    goto loc_e10864;
                }
                x0 = (int64_t)(local_10);
            }
            auto call_22_1 = GridItem_getRtClass_0x8051ec(x0);
            auto vcall_22_2 = ((RtObject*)(*(int64_t*)((char*)(x0) + (x25 << 3))))->vfunc_4(call_22_1);
            auto v22_3 = *(int64_t*)((char*)(*(int64_t*)(((((vcall_22_2) & 1) != 0) ? *(int64_t*)((char*)(x0) + (x25 << 3)) : 0))) + 0x1a0);
            auto vcall_22_4 = ((RtObject*)(((((vcall_22_2) & 1) != 0) ? *(int64_t*)((char*)(x0) + (x25 << 3)) : 0)))->vfunc_52();
            if (((vcall_22_4) & 1) != 0) {
                loc_e10864: // loop header
                ((RtObject*)(*(int64_t*)((char*)(local_10) + (x25 << 3))))->vfunc_35(arg2);
            }
            loc_e1087c:
            x0 = (int64_t)(local_10);
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x25));
        goto loc_e105c8;
        loc_e10898:
        sub_e116a0(this, x22, d9, d8, 0.0f);
        goto loc_e10864;
        // 0xe10520..0xe108dc: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0xe11068 (840 bytes, 210 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e11068(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_d0 = 0, local_e8 = 0, local_f0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(120))), /* sret_x8= */ &local_88);
        sub_7ca164(&local_8, &local_88);
        sub_e10520(this, ((int32_t)x20), &local_8);
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_e11184;
            }
            x0 = (int64_t)(this);
            loc_e11184:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_e8);
                goto loc_e111fc;
            }
            x0 = (int64_t)(this);
            loc_e111fc:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_d0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            auto call_33_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0xe11068..0xe113b0: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 74 basic blocks (4 unwind)
    }

    // helper @ 0xe114c4 (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e114c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x18), 200.0f); // 0xe11500
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg1) + 0x18));
        if (s0 > 200.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 776.0f); // 0xe11510
            s8 = (float)(776.0f);
            if (s0 <= s8) {
                std::string sso_8 = "FumePush Absolute";
                auto call_2_1 = sub_c4677c(arg1, *(int64_t*)((char*)(arg0) + 0x8), &sso_8);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if ((((int32_t)x21) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
                    if (x21 != 0) {
                        auto call_10_1 = FumeshroomProps_getRtClass_0x61b784();
                        auto vcall_10_2 = x21->vfunc_4(call_10_1);
                        x21 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x21 : 0));
                    }
                    sub_c56f40(arg1, 1, 0, d8, *(float*)((char*)(x21) + 0x1c4));
                    auto call_11_3 = sub_e118f4(arg0, arg1);
                    x0 = (int64_t)(call_11_3);
                }
            }
        }
        return x0;
        // 0xe114c4..0xe116a0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xe116a0 (596 bytes, 149 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e116a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x1e) = *(int64_t*)((char*)("POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT") + 0x1e);
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x26) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_6);
        s11 = (float)(*(float*)((char*)(arg1) + 0x18));
        s12 = (float)(*(float*)((char*)(arg1) + 0x1c));
        s13 = (float)(*(float*)((char*)(arg1) + 0x20));
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18, 0.0f, (s12 - s13));
        float prev_s11_4 = s11;
        s11 = (float)(((s12 - s13) + 0.0f));
        s12 = (float)((prev_s11_4 + 0.0f));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x19, 1);
        *(float*)(&local_0) = (farg0 + s12);
        *(float*)(&local_4) = (farg1 + s11);
        *(float*)(&local_8) = (farg2 + 0.0f);
        sub_ac46dc(x19, sp, -1);
        auto call_6_3 = sub_abb938(412001, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8), 0);
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)(call_6_3));
        std::string sso_0 = "animation";
        auto call_6_4 = sub_1232824(x19, sp, 2);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xe116a0..0xe118f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xe118f4 (464 bytes, 116 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e118f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x23 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        loc_e11950:
        if (x23 != x22) {
            auto call_3_1 = sub_5ab660(x22, &local_10);
            if (((call_3_1) & 1) == 0) goto loc_e1194c;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (*(int64_t*)((char*)(arg0) + 0x18) == x22) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_5_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x23 != x25) {
                do {
                    x23->vfunc_5(0);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
            } else {
                sub_6a1bd8(x20, &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        loc_e1194c: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_e11950;
        // 0xe118f4..0xe11ac4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2449f48) ---
    //   [0] 0xe0fb54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe0fcd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1012fc0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1013034  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe10138  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0xe10cbc  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xe108dc  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe10144  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe1014c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe10170  own implementation (rendered above); introduced by PlantFramework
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
    //   [64] 0xe11450  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xe113b0  own implementation (rendered above); introduced by PlantFramework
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
    //   [114] 0xe1145c  own implementation (rendered above); introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
