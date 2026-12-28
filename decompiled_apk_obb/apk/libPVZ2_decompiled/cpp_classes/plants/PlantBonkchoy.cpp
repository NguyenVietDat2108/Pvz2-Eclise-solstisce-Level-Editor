// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBonkchoy | VTable: 0x243a120 (121 virtual slots) | type_info 0x244dc20 | sizeof: 0x28 (40 bytes)
// C++ name: PlantBonkchoy
// Inheritance (RTTI primary bases): PlantBonkchoy -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBonkchoy : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    bool m_searchingLeft; // +0x10 (PlantBonkchoy :: bool)
    float m_plantfoodDamageEndTime; // +0x14 (PlantBonkchoy :: float)
    int32_t m_attackAnimPlayed; // +0x18 (PlantBonkchoy :: long, default=0)
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0xe2bf48 (104 bytes, 26 instructions)
    // strings: ["PlantBonkchoy"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25862f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25862f8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBonkchoy", call_1_2, &PlantBonkchoy_construct_0xe2bfb0);
            PlantBonkchoy_registerClass_0xe2c008();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25862f8));
        }
        return x0;
        // 0xe2bf48..0xe2bfb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe2c0d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe2c0d0..0xe2c0d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10140b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10140b8..0x10140dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe2c3f8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_searchingLeft = 0;
        this->m_plant->m_state = 10;
        return;
        // 0xe2c3f8..0xe2c40c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xe2ce90 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            return sub_abb938(409000, (((int32_t)(this->m_plant->m_row)) + 1), 2);
        }
        return PlantFramework_vfunc_12_0x7c94b4(this);
        // 0xe2ce90..0xe2cee4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xe2cfb0 (1552 bytes, 388 instructions)
    // strings: ["Play_Plant_BonkChoy_Impact_Final","Play_Bonk"]
    // floats: [2000,0,0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0;
        if (((int32_t)((((int32_t)(this->m_plant->m_state)) | 2))) == 14) {
            x20 = 1;
        } else {
            x20 = 0;
        }
        sub_e2d5c0(this, ((int32_t)x20), /* sret_x8= */ &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_7_3 = sub_5d8abc(&local_18);
        x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x2c));
        if (((call_7_3) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
            auto call_8_3 = sub_e2d688(this, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)(((int32_t)(call_8_3)));
            if (((int32_t)((((int32_t)(this->m_attackAnimPlayed)) | 1))) != 3) goto loc_e2d1e8;
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, &local_18, /* sret_x8= */ &local_20);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_e2d1d8;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_e2d1d8;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_11_1);
            goto loc_e2d1dc;
        }
        auto call_12_1 = sub_e2d7f8(this, ((int32_t)x20));
        x21 = (int64_t)(call_12_1);
        if (x21 != 0) {
            auto call_13_1 = sub_e2d910(this, x21);
            auto vcall_13_2 = this->vfunc_58(0) /* PlantBonkchoy::vfunc_58 */;
            local_30 = (int64_t)(vcall_13_2);
            local_20 = (int64_t)(this->m_plant);
            *(float*)(&local_28) = ((float)((int32_t)x23));
            memset@plt(((char*)(&local_20) + 24), 0, 100);
            x21->vfunc_35(&local_20);
            x20 = (int64_t)(((int32_t)(call_13_1)));
            if (x21 == 0) goto loc_e2d378;
            x8 = (int64_t)(local_88);
            if (x8 == x21) goto loc_e2d36c;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x21 != x8);
            x0 = (int64_t)(local_80);
            goto loc_e2d370;
        }
        x21 = (int64_t)(this->m_plant);
        loc_e2d3b0:
        std::string sso_20 = "Play_Bonk";
        sub_10b0608(x21, &sso_20, 0.0f);
        loc_e2d3e8:
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x8->m_state)) == 13) {
            *(int32_t*)((char*)(x8) + 0x9c) = 14;
        }
        auto call_58_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_58_1);
        return x0;
        loc_e2d1d8:
        x21 = 0;
        loc_e2d1dc:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->ptr_20 = x21;
        loc_e2d1e8:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto vcall_27_2 = this->vfunc_58(0) /* PlantBonkchoy::vfunc_58 */;
        s0 = (float)((((((int32_t)x20) & 1) != 0) ? 2000.0f : ((float)((int32_t)x23)))); // 0xe2d274
        local_30 = (int64_t)(vcall_27_2);
        local_20 = (int64_t)(this->m_plant);
        *(float*)(&local_28) = s0;
        memset@plt(((char*)(&local_20) + 24), 0, 100, s0, ((float)((int32_t)x23)));
        x21->vfunc_35(&local_20);
        if (x21 != 0) {
            x8 = (int64_t)(local_88);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_80);
                goto loc_e2d2e0;
            }
            x0 = (int64_t)(x21);
            loc_e2d2e0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        this->ptr_20 = 0;
        x21 = (int64_t)(this->m_plant);
        if ((((int32_t)x20) & 1) != 0) {
            loc_e2d324: // loop header
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_43_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_43_1);
            *(uint8_t*)((char*)(call_43_1) + 0x20) = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_43_1) = *(__int128*)("Play_Plant_BonkChoy_Impact_Final");
            *(__int128*)((char*)(call_43_1) + 0x10) = *(__int128*)((char*)("Play_Plant_BonkChoy_Impact_Final") + 0x10);
            sub_10b0608(x21, &local_20, 0.0f);
            goto loc_e2d3e8;
        }
        goto loc_e2d3b0;
        loc_e2d36c:
        x0 = (int64_t)(x21);
        loc_e2d370:
        operator_delete@plt(x0);
        loc_e2d378:
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_plant);
        if ((((int32_t)x20) & 1) != 0) goto loc_e2d324;
        goto loc_e2d3b0;
        // 0xe2cfb0..0xe2d5c0: 388 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 105 basic blocks (15 unwind)
    }

    // vtable[36] @ 0xe2c534 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(this->m_plant->m_state);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_state)) - 11)))) < (uint64_t)(2)) {
            Plant_GetAnimRig_0x783f8c();
            auto call_1_2 = sub_9dc500();
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                loc_e2c59c:
                return x0;
            }
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto vcall_2_2 = props_2_1->vfunc_33();
            this->m_plant->m_state = 10;
            x0 = (int64_t)(vcall_2_2);
            goto loc_e2c59c;
        }
        if (((int32_t)x8) == 10) {
            sub_ce4d8c();
            auto call_4_2 = sub_ab5ab4();
            x0 = (int64_t)(call_4_2);
            if (((x0) & 1) == 0) goto loc_e2c5a8;
        }
        goto loc_e2c59c;
        loc_e2c5a8:
        return sub_e2c5b8(this);
        // 0xe2c534..0xe2c5b8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xe2c908 (1416 bytes, 354 instructions)
    // strings: ["Play_Plant_BonkChoy_Nitro","Play_Plant_BonkChoy_Nitro","Play_Plant_BonkChoy_Impact_Nitro"]
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_plantfoodDamageEndTime); // 0xe2c974
        if (((TimeMgr*)(x20))->m_curTime > this->m_plantfoodDamageEndTime) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            sub_1272260(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_48);
            auto vcall_7_4 = this->vfunc_58(1) /* PlantBonkchoy::vfunc_58 */;
            local_58 = (int64_t)((local_58 | vcall_7_4));
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            x23 = (int64_t)(*(int64_t*)((char*)(prev_x20_7) + 0x98));
            if (x20 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_8_1);
            }
            this->m_plantfoodDamageEndTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(x23) + 0xa0));
            this->vfunc_75(1, (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(x23) + 0xa0)), *(float*)((char*)(x23) + 0xa0), /* sret_x8= */ &local_30) /* PlantBonkchoy::vfunc_75 */;
            local_20 = 0;
            local_18 = 0;
            sub_86f340(&local_18, 6, &local_30, (((int32_t)(this->m_plant->m_row)) - 1), (((int32_t)(this->m_plant->m_row)) + 1));
            x8 = (int64_t)(local_18);
            if (local_20 == x8) {
                x20 = (int64_t)(this->m_plant);
                loc_e2cac4: // loop header
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_11_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_11_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_11_1) + 0x9) = *(__int128*)((char*)("Play_Plant_BonkChoy_Nitro") + 0x9);
                *(__int128*)(call_11_1) = *(__int128*)("Play_Plant_BonkChoy_Nitro");
                *(uint8_t*)((char*)(call_11_1) + 0x19) = 0;
                sub_10b0608(x20, sp, 0.0f);
                loc_e2cb10: // loop header
                if (((local_0) & 1) == 0) goto loc_e2cbfc;
                operator_delete@plt(local_10);
                x0 = (int64_t)(local_18);
                if (x0 != 0) goto loc_e2cc04;
                goto loc_e2cc0c;
            }
            x22 = 0;
            x23 = 0;
            x24 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                if (x20 != 0) {
                    auto call_17_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_17_2 = x20->vfunc_4(call_17_1);
                    if (((vcall_17_2) & 1) != 0) {
                        auto call_18_1 = sub_c56b90(x20, 8197, this->m_plant);
                        if (((call_18_1) & 1) != 0) goto loc_e2cbdc;
                        x20->vfunc_35(&local_48);
                        auto call_19_2 = sub_c3e204(x20);
                        x8 = (int64_t)((((int32_t)(call_19_2)) & 1));
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        goto loc_e2cbd8;
                    }
                    x8 = (int64_t)(local_18);
                }
                auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x24 << 3))))->vfunc_52();
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                if (((vcall_21_1) & 1) != 0) {
                    x20->vfunc_35(&local_48);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x118), 0.0f); // 0xe2cbd0
                    x8 = (int64_t)((*(float*)((char*)(x20) + 0x118) <= 0.0f));
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    loc_e2cbd8:
                    x23 = (int64_t)((((int32_t)x23) + ((int32_t)x8)));
                }
                loc_e2cbdc:
                x8 = (int64_t)(local_18);
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((local_20 - x8)) >> 3)) > (uint64_t)(x24));
            if (((int32_t)x23) <= 0) goto loc_e2ccb0;
            loc_e2cbfc:
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                loc_e2cc04:
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_e2cc0c:
            if (x19 != 0) {
                x8 = (int64_t)(local_b0);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_a8);
                    goto loc_e2cc4c;
                }
                x0 = (int64_t)(x19);
                loc_e2cc4c:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_90);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                auto call_42_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_42_1);
            }
        }
        return x0;
        loc_e2ccb0:
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)x22) < 1) goto loc_e2cac4;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_46_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_46_1) + 0x9) = *(__int128*)((char*)("Play_Plant_BonkChoy_Nitro") + 0x9);
        *(__int128*)(call_46_1) = *(__int128*)("Play_Plant_BonkChoy_Nitro");
        *(uint8_t*)((char*)(call_46_1) + 0x19) = 0;
        sub_10b0608(x20, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_48_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_48_1);
        *(uint8_t*)((char*)(call_48_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_48_1) = *(__int128*)("Play_Plant_BonkChoy_Impact_Nitro");
        *(__int128*)((char*)(call_48_1) + 0x10) = *(__int128*)((char*)("Play_Plant_BonkChoy_Impact_Nitro") + 0x10);
        sub_10b0608(this->m_plant, sp, 0.0f);
        x19 = (int64_t)(this->m_plant);
        goto loc_e2cb10;
        // 0xe2c908..0xe2ce90: 354 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 85 basic blocks (8 unwind)
    }

    // vtable[40] @ 0xe2cee4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe2cee4..0xe2ceec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe2ceec (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        this->m_plant->m_state = 15;
        x20 = (int64_t)(this->m_plant);
        x21 = (int64_t)TimeMgr::GetInstance();
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto vcall_2_2 = props_2_1->vfunc_49(0);
        this->m_plantfoodDamageEndTime = (((TimeMgr*)(x21))->m_curTime + vcall_2_2);
        return vcall_2_2;
        // 0xe2ceec..0xe2cf84: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe2cf84 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 10;
        return call_0_1;
        // 0xe2cf84..0xe2cfb0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xe2c8f0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(arg1)) == 1) ? 0x400001000 : 0x400000000);
        // 0xe2c8f0..0xe2c908: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xe2dddc (96 bytes, 24 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        auto call_0_1 = PlantFramework_vfunc_75_0x7c9038(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) == 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0x8))); // 0xe2de08
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((s0 * 0.5f)))));
            x8 = (int64_t)(((int32_t)((s0 * 0.5f))));
            if (((int32_t)(this->m_searchingLeft)) == 0) {
                *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) + ((int32_t)x8))));
            }
        }
        return x0;
        // 0xe2dddc..0xe2de3c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xe2c40c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_ZombieParticle_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe2c4a8);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x897bcc, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xe2c40c..0xe2c4a8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[108] @ 0xe2c518 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xe2c518..0xe2c534: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xe2da18 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg1->vfunc_76();
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xe2da18..0xe2da40: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x575ad4 (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586300);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586300))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575ad4..0x575b30: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x897bcc (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x897bcc..0x897bd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x899874 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x899874..0x899884: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5ab4 (52 bytes, 13 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 3200) != 0) {
                return 1;
            }
        }
        return (((int32_t)x8) == 13);
        // 0xab5ab4..0xab5ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc4ce98 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ce98..0xc4cea8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe2bee0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantBonkchoy_getRtClass_0xe2bee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25862f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25862f8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBonkchoy", call_1_2, &PlantBonkchoy_construct_0xe2bfb0);
            PlantBonkchoy_registerClass_0xe2c008();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25862f8));
        }
        return x0;
        // 0xe2bee0..0xe2bf48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe2bfb0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantBonkchoy_construct_0xe2bfb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantBonkchoy;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xe2bfb0..0xe2c008: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe2c008 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantBonkchoy_registerClass_0xe2c008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBonkchoy";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBonkchoy_buildSymbols_0xe2c0d8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe2c008..0xe2c0d0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe2c0d8 (744 bytes, 186 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantBonkchoy_buildSymbols_0xe2c0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25862f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2f8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBonkchoy", call_1_2, &PlantBonkchoy_construct_0xe2bfb0);
            PlantBonkchoy_registerClass_0xe2c008();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2f8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBonkchoy", call_3_2, &PlantBonkchoy_construct_0xe2bfb0);
            PlantBonkchoy_registerClass_0xe2c008();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_searchingLeft";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("m_plantfoodDamageEndTime") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("m_plantfoodDamageEndTime");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_attackAnimPlayed";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 24, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0xe2c0d8..0xe2c3c0: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe2c4a8 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2c4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != 0) {
                if (x8 == x2) {
                    auto call_3_1 = sub_899874(arg1);
                    s0 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) == 2) ? (-fabsf((call_3_1 * 2.5f))) : fabsf((call_3_1 * 2.5f)))); // 0xe2c4fc
                    return sub_8996ac(arg1, s0, (s1 * 2.5f), (s2 * 2.5f), (-fabsf((call_3_1 * 2.5f))));
                }
            }
        }
        return x0;
        // 0xe2c4a8..0xe2c518: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xe2c5b8 (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2c5b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_e2d7f8(this, 1);
        x8 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (x8 != 0) {
            auto call_1_1 = sub_e2d910(this, x8);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            x22 = 1;
        } else {
            x20 = 0;
            x22 = 0;
        }
        auto call_3_1 = sub_e2d7f8(this, 0);
        x8 = (int64_t)(call_3_1);
        if (x8 != 0) {
            auto call_4_1 = sub_e2d910(this, x8);
            x21 = (int64_t)(((int32_t)(call_4_1)));
            x24 = 1;
        } else {
            x21 = 0;
            x24 = 0;
        }
        sub_e2d5c0(this, 1, /* sret_x8= */ &local_18);
        auto call_6_2 = sub_5d8abc(&local_18);
        if (((call_6_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            auto call_7_3 = sub_e2da44(this, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)((((int32_t)x20) | ((int32_t)(call_7_3))));
            x21 = 0;
            x22 = 1;
            x24 = 0;
        }
        sub_e2d5c0(this, 0, /* sret_x8= */ &local_8);
        auto call_8_2 = sub_5d8abc(&local_8);
        if (((call_8_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            auto call_9_3 = sub_e2da44(this, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x8 = (int64_t)((this->m_plant + 156));
            if ((((int32_t)((((int32_t)x21) | ((int32_t)(call_9_3))))) & 1) != 0) goto loc_e2c70c;
            goto loc_e2c728;
        }
        if (((int32_t)((((int32_t)x24) | ((int32_t)x22)))) == 1) {
            x8 = (int64_t)((this->m_plant + 156));
            if ((((int32_t)x21) & 1) == 0) goto loc_e2c724;
            loc_e2c70c:
            *(int32_t*)(x8) = 11;
            x20 = 3;
            goto loc_e2c734;
        }
        x19 = 0;
        loc_e2c824:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return ((int32_t)x19);
        loc_e2c724:
        if (((int32_t)x24) != 0) {
            loc_e2c728:
            *(int32_t*)(x8) = 11;
            x20 = 1;
            loc_e2c734: // loop header
            PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c();
            x21 = (int64_t)(props_17_1);
            if (x21 != 0) {
                x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_Bonkchoy>((void*)(x21));
            }
            this->m_attackAnimPlayed = ((int32_t)x20);
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            x21->vfunc_68(((int32_t)x20), &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((int32_t)(((PlantAnimRig_Bonkchoy*)(x21))->m_state)) != 14) {
                *(double*)((x21 + 588)) = 7e-323;
            }
            x19 = 1;
            goto loc_e2c824;
        }
        *(int32_t*)(x8) = 12;
        x20 = (int64_t)((((((int32_t)x20) & 1) != 0) ? 2 : 0));
        goto loc_e2c734;
        // 0xe2c5b8..0xe2c8f0: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0xe2d5c0 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2d5c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        this->m_searchingLeft = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(double*)(&local_10) = 5e-324;
        this->vfunc_22(this->m_plant->m_row, 0, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_22 */;
        sub_14d91c8(sret_x8, &local_8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xe2d5c0..0xe2d688: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xe2d688 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2d688(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_3, arg1, /* sret_x8= */ &local_10);
        auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_3);
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(prev_x20_4) + 0x98)) + 0x2c));
        if (((call_4_5) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_6_1);
                goto loc_e2d778;
            }
        }
        x19 = 0;
        loc_e2d778:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_8_2 = sub_c4ce98(x19);
        nzcv = arm64_fcmp_nzcv(call_8_2, ((float)((int32_t)x22))); // 0xe2d794
        x0 = (int64_t)((call_8_2 <= ((float)((int32_t)x22))));
        return x0;
        // 0xe2d688..0xe2d7f8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xe2d7f8 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2d7f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_86f2ec(sp, 4, (((int32_t)(this->m_plant->m_column)) + ((int32_t)(((((arg1) & 1) != 0) ? -1 : (--1))))), this->m_plant->m_row);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(this);
        if (x8 == x0) {
            sub_86f2ec(sp, 4, this->m_plant->m_column, this->m_plant->m_row);
            x0 = (int64_t)(local_0);
            x8 = (int64_t)(local_8);
        }
        if (x8 != x0) {
            x21 = 0;
            do {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + (x21 << 3))))->vfunc_52();
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
                if (((vcall_4_1) & 1) != 0) goto loc_e2d8e0;
                x0 = (int64_t)(local_0);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
        }
        x19 = 0;
        if (x0 != 0) {
            loc_e2d8b0: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_e2d8b8: // loop header
        return x19;
        loc_e2d8e0:
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_e2d8b0;
        goto loc_e2d8b8;
        // 0xe2d7f8..0xe2d910: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xe2d910 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e2d910(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto v4_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x2c))) >= ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x118))))));
        x0 = (int64_t)(v4_3);
        return x0;
        // 0xe2d910..0xe2da18: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xe2da44 (920 bytes, 230 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2da44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586348), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e2da88: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586368), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e2dd10;
            loc_e2da98: // loop header
            x24 = (int64_t)(g_data_0x2586350);
            if (*(int64_t*)((char*)(x24) + 0x8) == *(int64_t*)(x24)) {
                loc_e2daac: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto call_3_3 = sub_e2d688(local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x19 = (int64_t)(((int32_t)(call_3_3)));
                loc_e2dad8: // loop header
                return (((int32_t)x19) & 1);
            }
            x19 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x25 = 0;
            x26 = 0;
            loc_e2db28: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 160));
            x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
            if (x21 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)(call_12_1) = x19;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0x620) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x21 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_5e5924((x21 + 8), (*(int64_t*)((char*)(x28) + 0x350) + x25));
            x22 = (int64_t)(call_13_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            auto call_16_1 = sub_5ab660(&local_18, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_16_1)))) & 1) == 0) {
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - *(int64_t*)(x24))) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x26)) goto loc_e2db28;
                goto loc_e2daac;
            }
            x19 = 0;
            goto loc_e2dad8;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2586348);
        if (((int32_t)(call_20_1)) == 0) goto loc_e2da88;
        *(__int128*)(g_data_0x2586300) = 0.0;
        *(__int128*)((char*)(g_data_0x2586300) + 0x10) = 0.0;
        *(int64_t*)((char*)(g_data_0x2586300) + 0x1) = 0x6e656b63696863;
        *(uint8_t*)(g_data_0x2586300) = 14;
        *(uint8_t*)((char*)(g_data_0x2586300) + 0x18) = 32;
        *(__int128*)((char*)(g_data_0x2586300) + 0x28) = 0.0;
        *(uint8_t*)((char*)(g_data_0x2586300) + 0x30) = 26;
        *(int64_t*)((char*)(g_data_0x2586300) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x2586300) + 0x29) = 0;
        *(__int128*)((char*)(g_data_0x2586300) + 0x38) = 0.0;
        *(__int128*)((char*)(g_data_0x2586300) + 0x19) = *(__int128*)("foodfight_turkey");
        *(int64_t*)((char*)(g_data_0x2586300) + 0x36) = *(int64_t*)((char*)("iceage_weasel") + 0x5);
        *(int64_t*)((char*)(g_data_0x2586300) + 0x31) = *(int64_t*)("iceage_weasel");
        *(uint8_t*)((char*)(g_data_0x2586300) + 0x3e) = 0;
        __cxa_atexit@plt(g_data_0x575ad4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2586348);
        goto loc_e2da88;
        loc_e2dd10:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2586368);
        if (((int32_t)(call_22_1)) == 0) goto loc_e2da98;
        sub_5db468(g_data_0x2586350, g_data_0x2586300, (g_data_0x2586300 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586350, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2586368);
        goto loc_e2da98;
        // 0xe2da44..0xe2dddc: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x103492c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103492c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103492c..0x1034948: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243a120) ---
    //   [0] 0xe2bf48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe2c0d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10140b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe2c3f8  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0xe2ce90  own implementation (rendered above); introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xe2cfb0  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe2c534  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xe2c908  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe2cee4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe2ceec  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe2cf84  own implementation (rendered above); introduced by PlantFramework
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
    //   [58] 0xe2c8f0  own implementation (rendered above); introduced by PlantFramework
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
    //   [75] 0xe2dddc  own implementation (rendered above); introduced by PlantFramework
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
    //   [107] 0xe2c40c  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xe2c518  own implementation (rendered above); introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0xe2da18  own implementation (rendered above); introduced by PlantFramework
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
