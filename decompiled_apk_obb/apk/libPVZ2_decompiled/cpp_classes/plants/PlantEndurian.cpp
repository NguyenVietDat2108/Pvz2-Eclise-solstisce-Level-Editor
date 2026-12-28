// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantEndurian | VTable: 0x24584d8 (121 virtual slots) | type_info 0x24588a0 | sizeof: 0x20 (32 bytes)
// C++ name: PlantEndurian
// Inheritance (RTTI primary bases): PlantEndurian -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantEndurian : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_lastAttack; // +0x10 (PlantEndurian :: float)
    float m_shieldHealth; // +0x14 (PlantEndurian :: float)
    int32_t m_pfDamageHits; // +0x18 (PlantEndurian :: long)

    // vtable[0] @ 0xe81edc (104 bytes, 26 instructions)
    // strings: ["PlantEndurian"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867e8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantEndurian", call_1_2, &PlantEndurian_construct_0xe81f44);
            PlantEndurian_registerClass_0xe81f94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        }
        return x0;
        // 0xe81edc..0xe81f44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe8205c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe8205c..0xe82064: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1017094 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1017094..0x10170b8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe82344 (20 bytes, 5 instructions)
    // floats: [1.056853372e-314]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_pfDamageHits = 0;
        this->m_lastAttack = 1.056853372e-314;
        return sub_e82358(this);
        // 0xe82344..0xe82358: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe8240c (1116 bytes, 279 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            loc_e82450: // loop header
            return x0;
        }
        x21 = (int64_t)(this->m_plant);
        x24 = (int64_t)(this->m_plant->m_state);
        x25 = 120;
        x27 = (int64_t)(&vtable_TimeMgr);
        do {
            if (((int32_t)x24) != 11) {
                if (((int32_t)x24) != 4) goto loc_e827c0;
                nzcv = arm64_fcmp_nzcv(this->m_shieldHealth, 0.0f); // 0xe824c4
                auto vcall_6_1 = this->vfunc_112(((int32_t)((this->m_shieldHealth > 0.0f))), this->m_shieldHealth) /* PlantFramework::vfunc_112 */;
                local_20 = (int64_t)(vcall_6_1);
                this->vfunc_74(((int32_t)((this->m_shieldHealth > 0.0f))), /* sret_x8= */ &local_28) /* PlantFramework::vfunc_74 */;
                this->vfunc_21(&local_28, ((int32_t)((this->m_shieldHealth > 0.0f))), &local_20, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_21 */;
                auto call_6_4 = sub_5d8abc(&local_18);
                auto call_6_5 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_6_5);
                if ((((int32_t)(((int32_t)(call_6_4)))) & 1) == 0) goto loc_e827c0;
                goto loc_e827b8;
            }
            nzcv = arm64_fcmp_nzcv(this->m_shieldHealth, 0.0f); // 0xe82538
            x21 = (int64_t)(call_8_3);
            s8 = (float)(this->m_shieldHealth);
            s9 = (float)(this->m_lastAttack);
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + 312));
            auto v12_2 = (*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)((s8 > 0.0f)))) * (uint64_t)(uint32_t)(((int32_t)x25))));
            x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            x28 = (int64_t)((s8 > 0.0f));
            s10 = (float)(*(float*)((char*)(v12_2) + 0x28));
            if (x21 == 0) {
                auto call_13_1 = operator_new@plt(104);
                memset@plt(call_13_1, 0, 104);
                *(int64_t*)((char*)(x26) + 0x10) = call_13_1;
                *(int64_t*)(call_13_1) = x27;
                x21 = (int64_t)(call_13_1);
            }
            nzcv = arm64_fcmp_nzcv((s9 + s10), *(float*)((char*)(x21) + 0x24)); // 0xe825fc
            if ((s9 + s10) <= *(float*)((char*)(x21) + 0x24)) {
                this->vfunc_58(((int32_t)x20)) /* PlantFramework::vfunc_58 */;
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xe82620
                x22 = (int64_t)(call_15_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                sub_1272014(this->m_plant, ((int32_t)x20), ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x22) + 0x98) + (x28 * x25))) + 0x2c))), x21);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                this->m_lastAttack = (*(float*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (x28 * x25))) + 0x28) + this->m_lastAttack);
                RtWeakPtr_Reset_0x14d9154(sp, (*(float*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (x28 * x25))) + 0x28) + this->m_lastAttack), this->m_lastAttack);
            }
            auto vcall_24_1 = this->vfunc_112(((int32_t)x20)) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_24_1);
            this->vfunc_74(((int32_t)x20), /* sret_x8= */ &local_28) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_28, ((int32_t)x20), &local_20, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_21 */;
            auto call_24_4 = sub_5d8abc(&local_18);
            auto call_24_5 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_24_5);
            if ((((int32_t)(((int32_t)(call_24_4)))) & 1) == 0) {
                loc_e827b8:
                auto call_26_1 = sub_e82868(this);
                x0 = (int64_t)(call_26_1);
            }
            loc_e827c0:
            bool cond_27 = (((int32_t)x24) != ((int32_t)(this->m_plant->m_state)));
            x21 = (int64_t)(this->m_plant);
            x24 = (int64_t)(((int32_t)(this->m_plant->m_state)));
        } while (cond_27);
        goto loc_e82450;
        // 0xe8240c..0xe82868: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // vtable[40] @ 0xe83a28 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        EndurianProps* props_0_1 = Get_EndurianProps_0xe83a54(this);
        nzcv = arm64_fcmp_nzcv(this->m_shieldHealth, props_0_1->PlantFoodShieldHitpoints); // 0xe83a44
        return (this->m_shieldHealth != props_0_1->PlantFoodShieldHitpoints);
        // 0xe83a28..0xe83a54: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe83bb0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1274648(this->m_plant);
        this->m_plant->m_state = 5;
        PlantFramework_vfunc_41_0x7c8834(this);
        EndurianProps* props_0_3 = Get_EndurianProps_0xe83a54(this);
        this->m_shieldHealth = props_0_3->PlantFoodShieldHitpoints;
        return sub_e82358(this);
        // 0xe83bb0..0xe83bfc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe83bfc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 4;
        return call_0_1;
        // 0xe83bfc..0xe83c28: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xe83c28 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(this->m_shieldHealth, 0.0f); // 0xe83c2c
        return (this->m_shieldHealth > 0.0f);
        // 0xe83c28..0xe83c38: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xe83c38 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg1) = ((int32_t)(((int32_t)(this->m_shieldHealth))));
        EndurianProps* props_0_1 = Get_EndurianProps_0xe83a54(this, this->m_shieldHealth);
        *(int32_t*)(arg2) = ((int32_t)(((int32_t)(props_0_1->PlantFoodShieldHitpoints))));
        return props_0_1;
        // 0xe83c38..0xe83c70: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe8379c (616 bytes, 154 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_shieldHealth, 0.0f); // 0xe837d0
        x20 = (int64_t)(this);
        if (x20->m_shieldHealth > 0.0f) {
            sub_7ca164(&local_8, arg1);
            nzcv = arm64_fcmp_nzcv((this->m_shieldHealth - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xe837f8
            s8 = (float)((((this->m_shieldHealth - *(float*)((char*)(arg1) + 0x8)) < 0.0f) ? (-(this->m_shieldHealth - *(float*)((char*)(arg1) + 0x8))) : 0.0f)); // 0xe83800
            this->m_shieldHealth = fmaxf((this->m_shieldHealth - *(float*)((char*)(arg1) + 0x8)), 0.0f);
            sub_e82358(this, (this->m_shieldHealth - *(float*)((char*)(arg1) + 0x8)), (-(this->m_shieldHealth - *(float*)((char*)(arg1) + 0x8))), 0.0f);
            nzcv = arm64_fcmp_nzcv(this->m_shieldHealth, 0.0f); // 0xe83814
            if (this->m_shieldHealth <= 0.0f) goto loc_e838b4;
            local_10 = 0;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(int64_t*)((char*)(sret_x8) + 0x28) = local_30;
            *(__int128*)((char*)(sret_x8) + 0x18) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(sret_x8) + 0x40) = local_48;
            *(__int128*)((char*)(sret_x8) + 0x30) = *(__int128*)(&local_38);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            local_40 = 0;
            local_48 = 0;
            *(__int128*)((char*)(sret_x8) + 0x48) = *(__int128*)(&local_50);
            local_38 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            local_70 = 0;
            local_78 = 0;
            local_68 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x58) = local_60;
            *(int64_t*)((char*)(sret_x8) + 0x70) = local_78;
            *(__int128*)((char*)(sret_x8) + 0x60) = *(__int128*)(&local_68);
            *(int32_t*)((char*)(sret_x8) + 0x78) = ((int32_t)(local_80));
            x0 = 0;
            if (0 != 0) goto loc_e83914;
            goto loc_e8391c;
        }
        auto call_4_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_4_1);
        loc_e8393c:
        return x0;
        loc_e838b4:
        *(float*)(&local_10) = s8;
        sub_7ca164(sret_x8, &local_8);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_68);
                goto loc_e83904;
            }
            x0 = (int64_t)(sret_x8);
            loc_e83904:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            loc_e83914:
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_e8391c:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_e8393c;
        // 0xe8379c..0xe83a04: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // vtable[81] @ 0xe83a04 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_shieldHealth, 0.0f); // 0xe83a08
        x0 = (int64_t)(this);
        if (x0->m_shieldHealth > 0.0f) {
            *(int32_t*)((char*)(x0) + 0x14) = 0;
            return sub_e82358(x0);
        }
        return sub_1273244(*(int64_t*)((char*)(x0) + 0x8), 0x1000000000, 0);
        // 0xe83a04..0xe83a28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe84614 (764 bytes, 191 instructions)
    // strings: ["attack_start","attack_loop","onAnimStoppedCallback","attack_end"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = (int64_t)(((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)) + v0_1));
        x25 = (int64_t)(v0_1);
        if (x25 > 11) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack_start");
            loc_e84674: // loop header
            if ((x8 - 11) != 0) {
                auto call_3_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x21, x20, 12);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 12) goto loc_e84674;
                        goto loc_e846d8;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            auto call_9_1 = sub_e82868(this, 11);
                            x0 = (int64_t)(call_9_1);
                            goto loc_e84880;
                        }
                    }
                }
            }
        }
        loc_e846d8:
        if (x25 > 10) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack_loop");
            loc_e846f0: // loop header
            if ((x8 - 10) != 0) {
                auto call_13_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)(call_13_1);
                if (x0 != 0) {
                    auto call_14_1 = memcmp@plt(x21, x20, 11);
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) > 10) goto loc_e846f0;
                        goto loc_e847f8;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            PlantAnimRig* props_19_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                            sub_14d90fc(&local_28, &local_20);
                            std::string sso_8 = "onAnimStoppedCallback";
                            sub_6fdddc(&local_30, &local_28, &sso_8);
                            sub_e83008(props_19_1, &local_30);
                            if (((local_38) & 1) != 0) {
                                operator_delete@plt(local_48);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            auto call_23_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                            x0 = (int64_t)(call_23_2);
                            goto loc_e84880;
                        }
                    }
                }
            }
        }
        loc_e847f8:
        if (x25 >= 10) {
            x0 = (int64_t)(x23);
            x20 = (int64_t)("attack_end");
            loc_e8480c: // loop header
            if ((x25 - 9) != 0) {
                auto call_27_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_27_1);
                x21 = (int64_t)(call_27_1);
                if (x0 != 0) {
                    auto call_28_1 = memcmp@plt(x21, x20, 10);
                    x0 = (int64_t)(call_28_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x25 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 10) goto loc_e8480c;
                        goto loc_e84880;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            PlantAnimRig* props_33_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            auto vcall_33_2 = props_33_1->vfunc_33();
                            this->m_plant->m_state = 4;
                            x0 = (int64_t)(vcall_33_2);
                        }
                    }
                }
            }
        }
        loc_e84880:
        return x0;
        // 0xe84614..0xe84910: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x575b30 (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25867f8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_575b8c;
            loc_575b54: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_575b5c: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_575b64: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x25867f8))) & 1) != 0) goto loc_575ba0;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_575b54;
        loc_575b8c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_575b5c;
        goto loc_575b64;
        loc_575ba0:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575b30..0x575bb0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x575bb0 (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586880);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_575c0c;
            loc_575bd4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_575bdc: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_575be4: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2586880))) & 1) != 0) goto loc_575c20;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_575bd4;
        loc_575c0c:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_575bdc;
        goto loc_575be4;
        loc_575c20:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575bb0..0x575c30: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x575c30 (92 bytes, 23 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586908);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586908))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575c30..0x575c8c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x575c8c (272 bytes, 68 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586978);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586978) + 0x30));
        if (*(int64_t*)((char*)(x19) + 0x30) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                goto loc_575ce4;
            }
            x0 = (int64_t)(x20);
            loc_575ce4:
            *(int64_t*)((char*)(x19) + 0x38) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_575d2c;
            }
            x0 = (int64_t)(x20);
            loc_575d2c:
            *(int64_t*)((char*)(x19) + 0x20) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2586978));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x8 == x20) goto loc_575d84;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x978));
            goto loc_575d88;
        }
        return x0;
        loc_575d84:
        x0 = (int64_t)(x20);
        loc_575d88:
        *(int64_t*)((char*)(x19) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x575c8c..0x575d9c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x575d9c (92 bytes, 23 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25869e8);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25869e8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575d9c..0x575df8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb70454 (188 bytes, 47 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b70454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_b704f4;
            x21 = (int64_t)(x22);
            do {
                int64_t prev_x21_3 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_b704c4;
                    }
                    x0 = (int64_t)(x23);
                    loc_b704c4:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x21);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b704f8;
        }
        return x0;
        loc_b704f4:
        x0 = (int64_t)(x20);
        loc_b704f8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xb70454..0xb70510: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xe81e74 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantEndurian_getRtClass_0xe81e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867e8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantEndurian", call_1_2, &PlantEndurian_construct_0xe81f44);
            PlantEndurian_registerClass_0xe81f94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        }
        return x0;
        // 0xe81e74..0xe81edc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe81f44 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantEndurian_construct_0xe81f44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantEndurian;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xe81f44..0xe81f94: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe81f94 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantEndurian_registerClass_0xe81f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantEndurian";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantEndurian_buildSymbols_0xe82064, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe81f94..0xe8205c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe82064 (736 bytes, 184 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantEndurian_buildSymbols_0xe82064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867e8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantEndurian", call_1_2, &PlantEndurian_construct_0xe81f44);
            PlantEndurian_registerClass_0xe81f94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867e8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantEndurian", call_3_2, &PlantEndurian_construct_0xe81f44);
            PlantEndurian_registerClass_0xe81f94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_shieldHealth";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_6_2);
        sso_0 = "m_pfDamageHits";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_8_1);
        sso_0 = "m_lastAttack";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 16, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0xe82064..0xe82344: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe82358 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e82358(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        float s8 = 0.0f;
        EndurianProps* props_0_1 = Get_EndurianProps_0xe83a54(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_2);
        s8 = (float)(props_0_1->PlantFoodShieldHitpoints);
        if (x20 != 0) {
            PlantAnimRig_Endurian* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_Endurian>((void*)(x20));
        }
        return sub_e83c70((this->m_shieldHealth / s8));
        // 0xe82358..0xe8240c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xe82868 (976 bytes, 244 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e82868(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 12) {
            if (((int32_t)x1) != 11) {
                if (((int32_t)x1) != 10) goto loc_e82af8;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_48, &local_40);
                std::string sso_28 = "onAnimStoppedCallback";
                sub_6fdddc(&local_100, &local_48, &sso_28);
                sub_e82c38(props_3_1, &local_100);
                if (((local_108) & 1) != 0) {
                    operator_delete@plt(local_118);
                }
                RtWeakPtr_Reset_0x14d9154(&local_100);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
                x0 = (int64_t)(call_7_2);
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_lastAttack = ((TimeMgr*)(x20))->m_curTime;
                goto loc_e82af8;
            }
            PlantAnimRig* props_10_1 = Plant_GetAnimRig_0x783f8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            sso_28 = "onAnimStoppedCallback";
            sub_6fdddc(&local_a8, &local_20, &sso_28);
            sub_e83008(props_10_1, &local_a8);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_a8);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            goto loc_e82af4;
        }
        PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_28 = "onAnimStoppedCallback";
        sub_6fdddc(&local_50, &local_10, &sso_28);
        sub_e833d4(props_15_1, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_e82af4:
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_20_1);
        loc_e82af8:
        return x0;
        // 0xe82868..0xe82c38: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 53 basic blocks (9 unwind)
    }

    // helper @ 0xe82c38 (976 bytes, 244 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e82c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28c));
        if (((int32_t)(x8)) != 0) {
            std::string sso_8 = "attack_start_damage";
            sub_9dc3e4(arg0, &sso_8, (((int32_t)x8) - 1), /* sret_x8= */ &local_20);
            sub_14d90fc(&local_38, arg1);
            local_50 = 0;
            local_40 = 0;
            x0 = (int64_t)(((char*)(&local_38) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_e82d58;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            goto loc_e82de4;
        }
        std::string sso_20 = "attack_start";
        sub_14d90fc(&local_90, arg1);
        local_a8 = 0;
        local_98 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e82f54;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e82e80;
                goto loc_e82e90;
            }
            auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_22_1);
            loc_e82e80:
            memcpy@plt(x23, x22, x21);
            loc_e82e90:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(&local_90) + 0x34) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_20, 3, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_90);
        x0 = (int64_t)(call_27_1);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_e82f00:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        loc_e82f04:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e82d58:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e82dd0;
                goto loc_e82de0;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_e82dd0:
            memcpy@plt(x23, x22, x21);
            loc_e82de0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_e82de4:
            *(__int128*)(&local_6c) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_60) = *(__int128*)((char*)(arg1) + 0x28);
            sub_9dbdb8(arg0, &local_20, 0, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_18_1);
            if (((local_20) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_19_1);
            }
            goto loc_e82f04;
        }
        throw_length_error_0x5ac64c();
        loc_e82f54:
        throw_length_error_0x5ac64c();
        // 0xe82c38..0xe83008: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (6 unwind)
    }

    // helper @ 0xe83008 (972 bytes, 243 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e83008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28c));
        if (((int32_t)(x8)) != 0) {
            std::string sso_8 = "attack_loop_damage";
            sub_9dc3e4(arg0, &sso_8, (((int32_t)x8) - 1), /* sret_x8= */ &local_20);
            sub_14d90fc(&local_38, arg1);
            local_50 = 0;
            local_40 = 0;
            x0 = (int64_t)(((char*)(&local_38) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_e83124;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            goto loc_e831b0;
        }
        std::string sso_20 = "attack_loop";
        sub_14d90fc(&local_90, arg1);
        local_a8 = 0;
        local_98 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e83320;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e8324c;
                goto loc_e8325c;
            }
            auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_22_1);
            loc_e8324c:
            memcpy@plt(x23, x22, x21);
            loc_e8325c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(&local_90) + 0x34) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_20, 0, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_90);
        x0 = (int64_t)(call_27_1);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_e832cc:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        loc_e832d0:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e83124:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e8319c;
                goto loc_e831ac;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_e8319c:
            memcpy@plt(x23, x22, x21);
            loc_e831ac:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_e831b0:
            *(__int128*)(&local_6c) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_60) = *(__int128*)((char*)(arg1) + 0x28);
            sub_9dbdb8(arg0, &local_20, 0, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_18_1);
            if (((local_20) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_19_1);
            }
            goto loc_e832d0;
        }
        throw_length_error_0x5ac64c();
        loc_e83320:
        throw_length_error_0x5ac64c();
        // 0xe83008..0xe833d4: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (6 unwind)
    }

    // helper @ 0xe833d4 (968 bytes, 242 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e833d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28c));
        if (((int32_t)(x8)) != 0) {
            std::string sso_8 = "attack_end_damage";
            sub_9dc3e4(arg0, &sso_8, (((int32_t)x8) - 1), /* sret_x8= */ &local_20);
            sub_14d90fc(&local_38, arg1);
            local_50 = 0;
            local_40 = 0;
            x0 = (int64_t)(((char*)(&local_38) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_e834ec;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            goto loc_e83578;
        }
        std::string sso_20 = "attack_end";
        sub_14d90fc(&local_90, arg1);
        local_a8 = 0;
        local_98 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e836e8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e83614;
                goto loc_e83624;
            }
            auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_22_1);
            loc_e83614:
            memcpy@plt(x23, x22, x21);
            loc_e83624:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)((char*)(&local_90) + 0x34) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_20, 0, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_90);
        x0 = (int64_t)(call_27_1);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_e83694:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        loc_e83698:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e834ec:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e83564;
                goto loc_e83574;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_e83564:
            memcpy@plt(x23, x22, x21);
            loc_e83574:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_e83578:
            *(__int128*)(&local_6c) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_60) = *(__int128*)((char*)(arg1) + 0x28);
            sub_9dbdb8(arg0, &local_20, 0, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_18_1);
            if (((local_20) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_19_1);
            }
            goto loc_e83698;
        }
        throw_length_error_0x5ac64c();
        loc_e836e8:
        throw_length_error_0x5ac64c();
        // 0xe833d4..0xe8379c: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (6 unwind)
    }

    // helper @ 0xe83a54 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto Get_EndurianProps_0xe83a54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EndurianProps>((void*)(x19));
        }
        return x19;
        // 0xe83a54..0xe83bb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe83c70 (2468 bytes, 617 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e83c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586858), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e83cb0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586878), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e83f8c;
            loc_e83cc0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25868e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e83fec;
            loc_e83cd0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586900), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e840d0;
            loc_e83ce0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586950), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84130;
            loc_e83cf0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586970), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e841e4;
            loc_e83d00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25869c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84244;
            loc_e83d10: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25869e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e842c8;
            loc_e83d20: // loop header
            auto v8_1 = (((int64_t)((*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) - *(int64_t*)(g_data_0x25869c8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)(g_data_0x25869c8));
            x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x25869c8) + 0x8));
            x21 = (int64_t)(((int32_t)(((1.0f - s0) * ((float)((uint64_t)(v8_1)))))));
            x23 = (int64_t)(g_data_0x25869c8);
            x24 = 0xaaaaaaaaaaaaaaab;
            if ((x9 - x8) != 0) {
                x25 = 0;
                x26 = (int64_t)(((int32_t)(x21)));
                x27 = 24;
                do {
                    x20 = (int64_t)(*(int64_t*)((x8 + (x25 * x27))));
                    x28 = (int64_t)(*(int64_t*)((char*)((x8 + (x25 * x27))) + 0x8));
                    if (x20 != x28) {
                        do {
                            auto call_11_1 = sub_9db8d0(arg0, x20, (x25 >= x26));
                            x0 = (int64_t)(call_11_1);
                            x20 = (int64_t)((x20 + 24));
                        } while (x28 != x20);
                        x8 = (int64_t)(*(int64_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    }
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x24)) > (uint64_t)(x25));
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586a30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84374;
            loc_e83dc0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586a50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e84424;
            loc_e83dd0: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x2586a38));
            x23 = (int64_t)(g_data_0x2586a38);
            if (*(int64_t*)((char*)(x23) + 0x8) != x8) {
                x20 = (int64_t)("_attack");
                x24 = 0;
                x25 = 0;
                x26 = (int64_t)(((int32_t)x21));
                x28 = 0xaaaaaaaaaaaaaaab;
                do {
                    sub_9db8d0(arg0, (x8 + x24), ((int32_t)((x26 == x25))));
                    sub_66f5bc((*(int64_t*)((char*)(x27) + 0xa38) + x24), x20, /* sret_x8= */ &local_10);
                    auto call_18_3 = sub_9db8d0(arg0, &local_10, ((int32_t)((x26 == x25))));
                    x0 = (int64_t)(call_18_3);
                    if (((local_10) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(local_20);
                        x0 = (int64_t)(call_19_1);
                    }
                    x8 = (int64_t)(*(int64_t*)(x23));
                    x24 = (int64_t)((x24 + 24));
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x23) + 0x8) - x8)) >> 3) * x28)) > (uint64_t)(x25));
            }
            return x0;
        }
        *(float*)(&local_c) = s0;
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x2586858);
        x0 = (int64_t)(call_23_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cb0;
        *(__int128*)(g_data_0x25867f8) = 0.0;
        *(__int128*)((char*)(g_data_0x25867f8) + 0x10) = 0.0;
        *(uint16_t*)((char*)(g_data_0x25867f8) + 0x9) = 12639;
        *(__int128*)((char*)(g_data_0x25867f8) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x25867f8) + 0x21) = 49;
        *(__int128*)((char*)(g_data_0x25867f8) + 0x38) = 0.0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x39) = 55;
        *(uint8_t*)(g_data_0x25867f8) = 20;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x18) = 18;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x30) = 18;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x48) = 18;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x51) = 56;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x19) = *(int64_t*)("PF_spike1");
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x1) = *(int64_t*)("PF_armor_1");
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0xb) = 0;
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x3a) = 0;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x31) = *(int64_t*)("PF_spike7");
        *(int64_t*)((char*)(g_data_0x25867f8) + 0x49) = *(int64_t*)("PF_spike8");
        *(uint8_t*)((char*)(g_data_0x25867f8) + 0x52) = 0;
        __cxa_atexit@plt(g_data_0x575b30, 0, g_data_0x2513000);
        auto call_24_2 = __cxa_guard_release@plt(g_data_0x2586858);
        x0 = (int64_t)(call_24_2);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cb0;
        loc_e83f8c:
        *(float*)(&local_c) = s0;
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x2586878);
        x0 = (int64_t)(call_25_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cc0;
        sub_5db468(g_data_0x2586860, g_data_0x25867f8, (g_data_0x25867f8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586860, g_data_0x2513000);
        auto call_26_3 = __cxa_guard_release@plt(g_data_0x2586878);
        x0 = (int64_t)(call_26_3);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cc0;
        loc_e83fec:
        *(float*)(&local_c) = s0;
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x25868e0);
        x0 = (int64_t)(call_27_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cd0;
        *(uint8_t*)(g_data_0x2586880) = 12;
        *(int32_t*)((char*)(g_data_0x2586880) + 0x1) = 0x6f6d7261;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x20) = 0;
        *(uint16_t*)((char*)(g_data_0x2586880) + 0x21) = 50;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x39) = 51;
        *(uint16_t*)((char*)(g_data_0x2586880) + 0x5) = 12914;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x18) = 18;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x30) = 18;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x48) = 18;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x51) = 54;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x19) = *(int64_t*)("PF_spike2");
        *(int64_t*)((char*)(g_data_0x2586880) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x7) = 0;
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x3a) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2586880) + 0x31) = *(int64_t*)("PF_spike3");
        *(int64_t*)((char*)(g_data_0x2586880) + 0x49) = *(int64_t*)("PF_spike6");
        *(uint8_t*)((char*)(g_data_0x2586880) + 0x52) = 0;
        __cxa_atexit@plt(g_data_0x575bb0, 0, g_data_0x2513000);
        auto call_28_2 = __cxa_guard_release@plt(g_data_0x25868e0);
        x0 = (int64_t)(call_28_2);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cd0;
        loc_e840d0:
        *(float*)(&local_c) = s0;
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x2586900);
        x0 = (int64_t)(call_29_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83ce0;
        sub_5db468(g_data_0x25868e8, g_data_0x2586880, (g_data_0x2586880 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25868e8, g_data_0x2513000);
        auto call_30_3 = __cxa_guard_release@plt(g_data_0x2586900);
        x0 = (int64_t)(call_30_3);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83ce0;
        loc_e84130:
        *(float*)(&local_c) = s0;
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x2586950);
        x0 = (int64_t)(call_31_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83cf0;
        *(__int128*)(g_data_0x2586908) = 0.0;
        *(__int128*)((char*)(g_data_0x2586908) + 0x10) = 0.0;
        *(int64_t*)((char*)(g_data_0x2586908) + 0x1) = 0x335f726f6d7261;
        *(uint8_t*)(g_data_0x2586908) = 14;
        *(__int128*)((char*)(g_data_0x2586908) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x2586908) + 0x30) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2586908) + 0x21) = 52;
        *(uint8_t*)((char*)(g_data_0x2586908) + 0x18) = 18;
        *(uint8_t*)((char*)(g_data_0x2586908) + 0x30) = 18;
        *(int64_t*)((char*)(g_data_0x2586908) + 0x19) = *(int64_t*)("PF_spike4");
        *(int64_t*)((char*)(g_data_0x2586908) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x2586908) + 0x31) = *(int64_t*)("PF_spike5");
        *(uint16_t*)((char*)(g_data_0x2586908) + 0x39) = 53;
        __cxa_atexit@plt(g_data_0x575c30, 0, g_data_0x2513000);
        auto call_32_2 = __cxa_guard_release@plt(g_data_0x2586950);
        x0 = (int64_t)(call_32_2);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83cf0;
        loc_e841e4:
        *(float*)(&local_c) = s0;
        auto call_33_1 = __cxa_guard_acquire@plt(g_data_0x2586970);
        x0 = (int64_t)(call_33_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83d00;
        sub_5db468(g_data_0x2586958, g_data_0x2586908, (g_data_0x2586908 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586958, g_data_0x2513000);
        auto call_34_3 = __cxa_guard_release@plt(g_data_0x2586970);
        x0 = (int64_t)(call_34_3);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83d00;
        loc_e84244:
        *(float*)(&local_c) = s0;
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x25869c0);
        x0 = (int64_t)(call_35_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83d10;
        sub_603560(g_data_0x2586978, g_data_0x2586860);
        sub_603560((g_data_0x2586978 + 24), g_data_0x25868e8);
        sub_603560((g_data_0x2586978 + 48), g_data_0x2586958);
        __cxa_atexit@plt(g_data_0x575c8c, 0, g_data_0x2513000);
        auto call_36_5 = __cxa_guard_release@plt(g_data_0x25869c0);
        x0 = (int64_t)(call_36_5);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83d10;
        loc_e842c8:
        *(float*)(&local_c) = s0;
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x25869e0);
        x0 = (int64_t)(call_37_1);
        s0 = (float)(*(float*)(&local_c));
        if (((int32_t)(x0)) == 0) goto loc_e83d20;
        *(int64_t*)(g_data_0x25869c8) = 0;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x10) = 0;
        auto call_38_1 = operator_new@plt(72);
        *(int64_t*)(g_data_0x25869c8) = call_38_1;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = call_38_1;
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x10) = (call_38_1 + 72);
        sub_603560(call_38_1, g_data_0x2586978);
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24), (g_data_0x2586978 + 24));
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24);
        sub_603560((*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24), (g_data_0x2586978 + 48));
        *(int64_t*)((char*)(g_data_0x25869c8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25869c8) + 0x8) + 24);
        __cxa_atexit@plt(g_data_0xb70454, g_data_0x25869c8, g_data_0x2513000);
        auto call_38_6 = __cxa_guard_release@plt(g_data_0x25869e0);
        x0 = (int64_t)(call_38_6);
        s0 = (float)(*(float*)(&local_c));
        goto loc_e83d20;
        loc_e84374:
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x2586a30);
        x0 = (int64_t)(call_39_1);
        if (((int32_t)(x0)) == 0) goto loc_e83dc0;
        *(uint8_t*)(g_data_0x25869e8) = 28;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x18) = 28;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x30) = 28;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x7) = *(int64_t*)((char*)("armor_damage_1") + 0x6);
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x1) = *(int64_t*)("armor_damage_1");
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x19) = *(int64_t*)("armor_damage_2");
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0xf) = 0;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x28) = 0;
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x27) = 0;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x1f) = *(int64_t*)((char*)("armor_damage_2") + 0x6);
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x31) = *(int64_t*)("armor_damage_3");
        *(int64_t*)((char*)(g_data_0x25869e8) + 0x37) = *(int64_t*)((char*)("armor_damage_3") + 0x6);
        *(uint8_t*)((char*)(g_data_0x25869e8) + 0x3f) = 0;
        __cxa_atexit@plt(g_data_0x575d9c, 0, g_data_0x2513000);
        auto call_40_2 = __cxa_guard_release@plt(g_data_0x2586a30);
        x0 = (int64_t)(call_40_2);
        goto loc_e83dc0;
        loc_e84424:
        auto call_41_1 = __cxa_guard_acquire@plt(g_data_0x2586a50);
        x0 = (int64_t)(call_41_1);
        if (((int32_t)(x0)) == 0) goto loc_e83dd0;
        sub_5db468(g_data_0x2586a38, g_data_0x25869e8, (g_data_0x25869e8 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586a38, g_data_0x2513000);
        auto call_42_3 = __cxa_guard_release@plt(g_data_0x2586a50);
        x0 = (int64_t)(call_42_3);
        goto loc_e83dd0;
        // 0xe83c70..0xe84614: 617 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 76 basic blocks (3 unwind)
    }

    // helper @ 0x1272014 (588 bytes, 147 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(arg2)))));
        memset@plt(((char*)(&local_28) + 24), 0, 100);
        local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_75(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_86f340(&local_10, 2, sp, *(int32_t*)((char*)(arg0) + 0xb8), ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x24) {
            x23 = 0;
            do {
                auto call_2_1 = sub_c56b90(*(int64_t*)(x20), 40964, arg0);
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((call_2_1) & 1) == 0) {
                    x21->vfunc_35(&local_28);
                    x23 = 1;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            if (x20 != 0) goto loc_12720fc;
            goto loc_1272108;
        }
        x23 = 0;
        if (x20 != 0) {
            loc_12720fc:
            operator_delete@plt(x20);
        }
        loc_1272108:
        if (arg0 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_88);
                goto loc_1272148;
            }
            x0 = (int64_t)(arg0);
            loc_1272148:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return (((int32_t)x23) & 1);
        // 0x1272014..0x1272260: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24584d8) ---
    //   [0] 0xe81edc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe8205c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1017094  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe82344  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe8240c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe83a28  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe83bb0  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe83bfc  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0xe83c28  own implementation (rendered above); introduced by PlantFramework
    //   [50] 0xe83c38  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe8379c  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xe83a04  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xe84614  own implementation (rendered above); introduced by PlantFramework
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
