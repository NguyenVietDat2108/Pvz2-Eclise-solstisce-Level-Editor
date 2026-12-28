// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBowlingBulb | VTable: 0x2445f78 (121 virtual slots) | type_info 0x2446340 | sizeof: 0x38 (56 bytes)
// C++ name: PlantBowlingBulb
// Inheritance (RTTI primary bases): PlantBowlingBulb -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBowlingBulb : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_lastCoconutCreation; // +0x10 (PlantBowlingBulb :: float)
    int64_t m_coconutOwned; // +0x18 (PlantBowlingBulb :: std::vector<long>, default=[])
    int64_t m_coconutOwned_end; // +0x20 (PlantBowlingBulb::m_coconutOwned.__end_ :: int64_t)
    int64_t m_coconutOwned_cap; // +0x28 (PlantBowlingBulb::m_coconutOwned.__end_cap_ :: int64_t)
    int32_t m_currentRegenOrder; // +0x30 (PlantBowlingBulb :: BowlingBulbRegenOrder)

    // vtable[0] @ 0xdf3d90 (104 bytes, 26 instructions)
    // strings: ["PlantBowlingBulb"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586000) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBowlingBulb", call_1_2, &PlantBowlingBulb_construct_0xdf3df8);
            PlantBowlingBulb_registerClass_0xdf3e50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        }
        return x0;
        // 0xdf3d90..0xdf3df8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdf42f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdf42f8..0xdf4300: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1012258 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantBowlingBulb;
        x0 = (int64_t)(this->m_coconutOwned);
        if (x0 != 0) {
            this->m_coconutOwned_end = x0;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1012258..0x1012298: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1012298 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantBowlingBulb;
        x0 = (int64_t)(this->m_coconutOwned);
        if (x0 != 0) {
            this->m_coconutOwned_end = x0;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1012298..0x10122e0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xdf465c (376 bytes, 94 instructions)
    // strings: ["PlantAnimRig_BowlingBulb"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        BowlingBulbProps* props_0_1 = Get_BowlingBulbProps_0xdf47d4(this);
        x19 = (int64_t)(this);
        if (((int32_t)(props_0_1->MaxAmmo)) >= 1) {
            x20 = (int64_t)(&this->m_coconutOwned);
            x22 = 0;
            x23 = 1;
            do {
                this->m_coconutOwned.push_back(((int32_t)x23));
                BowlingBulbProps* props_5_1 = Get_BowlingBulbProps_0xdf47d4(this);
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)(props_5_1->MaxAmmo)));
        }
        sub_df4930(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_lastCoconutCreation = ((TimeMgr*)(x20))->m_curTime;
        BowlingBulbProps* props_8_1 = Get_BowlingBulbProps_0xdf47d4(this);
        this->m_currentRegenOrder = ((int32_t)(props_8_1->RegenOrder));
        PlantAnimRig* props_8_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_8_2);
        PlantAnimRig_BowlingBulb* cast_vcall_10_1 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>((void*)(x19));
        cast_vcall_10_1->m_plantfoodBulbs = 0;
        x0 = (int64_t)((cast_vcall_10_1 != nullptr));
        return x0;
        // 0xdf465c..0xdf47d4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xdf5878 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_112(1) /* PlantFramework::vfunc_112 */;
        local_10 = (int64_t)(vcall_0_1);
        this->vfunc_74(1, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_18, 1, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
        x22 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x90));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        ((auto(*)(...))(x22))(this, x20, 1);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xdf5878..0xdf59b8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[18] @ 0xdf54e4 (788 bytes, 197 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0, local_20 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->m_coconutOwned);
        x9 = (int64_t)(*(int32_t*)(this->m_coconutOwned));
        if (((int32_t)(*(int32_t*)(x8))) != 2) {
            if (((int32_t)x9) != 1) goto loc_df5538;
            x9 = 0;
            goto loc_df553c;
        }
        x9 = 0;
        loc_df5594:
        auto v14_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x9))) << 2)))) != 2) ? ((int32_t)x2) : (0 + 1));
        int64_t prev_x9_14 = x9;
        x9 = (int64_t)(((int32_t)(x9)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)prev_x9_14))) << 2)));
        x21 = (int64_t)(v14_1);
        if (((int32_t)(x21)) == 0) {
            x21 = (int64_t)(((((int32_t)x9) == 2) ? 3 : ((int32_t)((((int32_t)((((int32_t)x9) == 1))) << 1)))));
        }
        *(int32_t*)((char*)(x8) + (x9 << 2)) = 0;
        this->m_plant->m_currentPlantActionIdx = ((int32_t)x21);
        auto call_16_1 = sub_1276144(this->m_plant, x1, ((int32_t)x21));
        bool cond_16 = (((int32_t)x20) != 2);
        x20 = (int64_t)(call_16_1);
        if (!cond_16) {
            *(int64_t*)((char*)(x20) + 0xf8) = 0x1000;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        float fv22_2 = *(float*)((char*)((*(int64_t*)((char*)(x22) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(120)))) + 0x2c);
        sub_7d8838(sp, &this->m_plant->m_conditionTracker);
        local_0 = (int64_t)(&vtable_PlantConditionTracker);
        x8 = (int64_t)(&vtable_PlantConditionTracker);
        s8 = (float)(fv22_2);
        if (((int32_t)(*(uint8_t*)(local_50))) != 0) {
            sp->vfunc_5();
            *(uint8_t*)(local_50) = 0;
        }
        s0 = (float)(simd_scvtf(s8)); // 0xdf56bc
        local_0 = (int64_t)(&vtable_EntityConditionTracker_Plant_PlantConditions);
        RtWeakPtr_Reset_0x14d9154((sp + 136), s0, *(float*)(&local_48));
        x0 = (int64_t)(local_50);
        s8 = (float)((*(float*)(&local_48) * s0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        x21 = (int64_t)(((int32_t)(s8)));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((int32_t)x21) != 0) {
            *(float*)((char*)(x20) + 0xec) = ((float)((int32_t)x21));
        }
        this->m_plant->m_currentPlantActionIdx = -1;
        loc_df5728: // loop header
        return x20;
        loc_df5538:
        x9 = -1;
        loc_df553c:
        x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
        if (((int32_t)(x10)) != 2) {
            if (((int32_t)x10) == 1) {
                x9 = (int64_t)(((((int32_t)x9) != -1) ? ((int32_t)x9) : (0 + 1)));
            }
            x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
            if (((int32_t)(x10)) == 2) goto loc_df5584;
            if (((int32_t)x10) != 1) goto loc_df558c;
            x9 = (int64_t)(((((int32_t)x9) == -1) ? 2 : ((int32_t)x9)));
            goto loc_df5594;
        }
        x9 = 1;
        goto loc_df5594;
        loc_df5584:
        x9 = 2;
        goto loc_df5594;
        loc_df558c:
        if (((int32_t)x9) == -1) goto loc_df5758;
        goto loc_df5594;
        loc_df5758:
        x20 = 0;
        goto loc_df5728;
        // 0xdf54e4..0xdf57f8: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // vtable[19] @ 0xdf5438 (172 bytes, 43 instructions)
    // floats: [0.3,1]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_coconutOwned_end);
        x9 = (int64_t)(this->m_coconutOwned);
        if (x0->m_coconutOwned != x0->m_coconutOwned_end) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) < (uint64_t)(8)) {
                x10 = 0;
            } else {
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
                x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x12 = (int64_t)((prev_x9_3 + 16));
                x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
                d0 = (double)(0.0);
                d1 = (double)(simd_splat_imm(0x200000002));
                d2 = (double)(0.0);
                do {
                    d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x12) - 0x10), d1)); // 0xdf548c
                    d4 = (double)(simd_cmeq_4s(*(__int128*)(x12), d1)); // 0xdf5490
                    d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf5494
                    d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf5498
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 8));
                } while (x13 != 0);
                d0 = (double)(simd_add_4s(d2, d0)); // 0xdf54a0
                s0 = (float)(simd_addv(d0)); // 0xdf54a4
                bool cond_5 = (x10 == x11);
                x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
                if (cond_5) goto loc_df54c8;
            }
            do {
                int64_t prev_x9_6 = x9;
                x9 = (int64_t)((x9 + 0x4));
                x10 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x9_6))) != 2) ? ((int32_t)x10) : (((int32_t)x10) + 1)));
            } while (x8 != x9);
            loc_df54c8:
            if (((int32_t)x10) > 0) {
                return 0.3f;
            }
        }
        return 1.0f;
        // 0xdf5438..0xdf54e4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xdf520c (556 bytes, 139 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->m_plant->m_state)) == 4) {
            x8 = (int64_t)(this->m_coconutOwned_end);
            x9 = (int64_t)(this->m_coconutOwned);
            if (x9 != x8) {
                x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
                if ((uint64_t)(x10) < (uint64_t)(8)) {
                    x10 = 0;
                } else {
                    int64_t prev_x9_4 = x9;
                    x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
                    x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                    x12 = (int64_t)((prev_x9_4 + 16));
                    x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
                    d0 = (double)(0.0);
                    d1 = (double)(0.0);
                    do {
                        d2 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x12) - 0x10), 0)); // 0xdf5280
                        d3 = (double)(simd_cmeq_4s(*(__int128*)(x12), 0)); // 0xdf5284
                        d2 = (double)(simd_mvn_16b(d2)); // 0xdf5288
                        d3 = (double)(simd_mvn_16b(d3)); // 0xdf528c
                        d0 = (double)(simd_sub_4s(d0, d2)); // 0xdf5290
                        d1 = (double)(simd_sub_4s(d1, d3)); // 0xdf5294
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 - 8));
                    } while (x13 != 0);
                    d0 = (double)(simd_add_4s(d1, d0)); // 0xdf529c
                    s0 = (float)(simd_addv(d0)); // 0xdf52a0
                    bool cond_6 = (x10 == x11);
                    x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
                    if (cond_6) goto loc_df52c4;
                }
                do {
                    int64_t prev_x9_7 = x9;
                    x9 = (int64_t)((x9 + 0x4));
                    x10 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x9_7))) == 0) ? ((int32_t)x10) : (((int32_t)x10) + 1)));
                } while (x8 != x9);
                loc_df52c4:
                if (((int32_t)x10) >= 1) {
                    BowlingBulbProps* props_9_1 = Get_BowlingBulbProps_0xdf47d4(this);
                    x0 = (int64_t)(props_9_1);
                    x8 = (int64_t)(this->m_coconutOwned_end);
                    x10 = (int64_t)(this->m_coconutOwned);
                    if (x10 == x8) goto loc_df541c;
                    x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1c4));
                    x11 = (int64_t)(((uint64_t)(((x8 - 4) - x10)) >> 2));
                    x13 = (int64_t)((((uint64_t)(((x8 - 4) - x10)) >> 2) + 1));
                    if ((uint64_t)((x11 + 1)) >= (uint64_t)(8)) goto loc_df5318;
                    x12 = (int64_t)(x10);
                    x13 = 0;
                    goto loc_df5368;
                }
            }
        }
        x0 = 0;
        loc_df530c: // loop header
        return x0;
        loc_df5318:
        x12 = (int64_t)((x10 + ((x13 & 0x7ffffffffffffff8) << 2)));
        x14 = (int64_t)((x13 & 0x7ffffffffffffff8));
        x15 = (int64_t)((x10 + 16));
        x16 = (int64_t)((x13 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(simd_splat_imm(0x200000002));
        d2 = (double)(0.0);
        do {
            d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x15) - 0x10), d1)); // 0xdf5340
            d4 = (double)(simd_cmeq_4s(*(__int128*)(x15), d1)); // 0xdf5344
            d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf5348
            d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf534c
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 8));
        } while (x16 != 0);
        d0 = (double)(simd_add_4s(d2, d0)); // 0xdf5354
        s0 = (float)(simd_addv(d0)); // 0xdf5358
        bool cond_16 = (x13 == x14);
        x13 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_16) {
            loc_df5368: // loop header
            int64_t prev_x12_17 = x12;
            x12 = (int64_t)((x12 + 0x4));
            x13 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x12_17))) != 2) ? ((int32_t)x13) : (((int32_t)x13) + 1)));
            if (x8 != x12) goto loc_df5368;
        }
        if (((int32_t)x13) >= 1) {
            x11 = (int64_t)((x11 + 1));
            if ((uint64_t)(x11) < (uint64_t)(8)) {
                x11 = 0;
            } else {
                int64_t prev_x10_21 = x10;
                x10 = (int64_t)((x10 + ((x11 & 0x7ffffffffffffff8) << 2)));
                x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
                x13 = (int64_t)((prev_x10_21 + 16));
                x14 = (int64_t)((x11 & 0x7ffffffffffffff8));
                d0 = (double)(0.0);
                d1 = (double)(simd_splat_imm(0x200000002));
                d2 = (double)(0.0);
                do {
                    d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x13) - 0x10), d1)); // 0xdf53c0
                    d4 = (double)(simd_cmeq_4s(*(__int128*)(x13), d1)); // 0xdf53c4
                    d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf53c8
                    d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf53cc
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 8));
                } while (x14 != 0);
                d0 = (double)(simd_add_4s(d2, d0)); // 0xdf53d4
                s0 = (float)(simd_addv(d0)); // 0xdf53d8
                bool cond_23 = (x11 == x12);
                x11 = (int64_t)(std::bit_cast<uint32_t>(s0));
                if (cond_23) goto loc_df53fc;
            }
            do {
                int64_t prev_x10_24 = x10;
                x10 = (int64_t)((x10 + 0x4));
                x11 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x10_24))) != 2) ? ((int32_t)x11) : (((int32_t)x11) + 1)));
            } while (x8 != x10);
            loc_df53fc:
            if (((int32_t)x11) < ((int32_t)x9)) {
                this->vfunc_59() /* PlantBowlingBulb::vfunc_59 */;
                x0 = 1;
                goto loc_df530c;
            }
        }
        loc_df541c:
        sub_df4930(this);
        return PlantFramework_vfunc_33_0x7c71e0(this, ((int32_t)x20));
        // 0xdf520c..0xdf5438: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xdf4c20 (576 bytes, 144 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_state)) == 4) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c();
            x0 = (int64_t)(props_1_1);
            if (((int32_t)(x0->m_state)) == 1) {
                x8 = (int64_t)(this->m_coconutOwned_end);
                x9 = (int64_t)(this->m_coconutOwned);
                if (x9 != x8) {
                    x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
                    if ((uint64_t)(x10) < (uint64_t)(8)) {
                        x10 = 0;
                    } else {
                        int64_t prev_x9_5 = x9;
                        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
                        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                        x12 = (int64_t)((prev_x9_5 + 16));
                        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
                        d0 = (double)(0.0);
                        d1 = (double)(simd_splat_imm(0x200000002));
                        d2 = (double)(0.0);
                        do {
                            d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x12) - 0x10), d1)); // 0xdf4cac
                            d4 = (double)(simd_cmeq_4s(*(__int128*)(x12), d1)); // 0xdf4cb0
                            d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf4cb4
                            d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf4cb8
                            x12 = (int64_t)((x12 + 32));
                            x13 = (int64_t)((x13 - 8));
                        } while (x13 != 0);
                        d0 = (double)(simd_add_4s(d2, d0)); // 0xdf4cc0
                        s0 = (float)(simd_addv(d0)); // 0xdf4cc4
                        bool cond_7 = (x10 == x11);
                        x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
                        if (cond_7) goto loc_df4ce8;
                    }
                    do {
                        int64_t prev_x9_8 = x9;
                        x9 = (int64_t)((x9 + 0x4));
                        x10 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x9_8))) != 2) ? ((int32_t)x10) : (((int32_t)x10) + 1)));
                    } while (x8 != x9);
                    loc_df4ce8:
                    if (((int32_t)x10) != 0) {
                        loc_df4e4c:
                        return x0;
                    }
                }
                BowlingBulbProps* props_10_1 = Get_BowlingBulbProps_0xdf47d4(this);
                x0 = (int64_t)(props_10_1);
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)((props_10_1->AmmoRefreshTime + this->m_lastCoconutCreation));
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    auto call_11_2 = memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_11_2);
                    x20 = (int64_t)(call_11_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xdf4d3c
                if (s8 < *(float*)((char*)(x20) + 0x24)) {
                    if (x20 == 0) {
                        auto call_14_1 = operator_new@plt(104);
                        memset@plt(call_14_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_14_1;
                        *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_14_1);
                    }
                    this->m_lastCoconutCreation = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x24)))));
                    BowlingBulbProps* props_15_1 = Get_BowlingBulbProps_0xdf47d4(this);
                    x0 = (int64_t)(props_15_1);
                    x8 = (int64_t)(props_15_1->MaxAmmo);
                    x9 = (int64_t)(this->m_coconutOwned_end);
                    x10 = (int64_t)(this->m_coconutOwned);
                    if (x10 != x9) {
                        x11 = (int64_t)((((uint64_t)(((x9 - 4) - x10)) >> 2) + 1));
                        if ((uint64_t)(x11) >= (uint64_t)(8)) goto loc_df4dc4;
                        x11 = 0;
                        goto loc_df4e18;
                    }
                    if (0 >= ((int32_t)x8)) {
                    } else {
                        loc_df4e34:
                        return sub_df4f9c(this);
                    }
                }
            }
        }
        goto loc_df4e4c;
        loc_df4dc4:
        int64_t prev_x10_20 = x10;
        x10 = (int64_t)((x10 + ((x11 & 0x7ffffffffffffff8) << 2)));
        x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x13 = (int64_t)((prev_x10_20 + 16));
        x14 = (int64_t)((x11 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d2 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x13) - 0x10), 0)); // 0xdf4de8
            d3 = (double)(simd_cmeq_4s(*(__int128*)(x13), 0)); // 0xdf4dec
            d2 = (double)(simd_mvn_16b(d2)); // 0xdf4df0
            d3 = (double)(simd_mvn_16b(d3)); // 0xdf4df4
            d0 = (double)(simd_sub_4s(d0, d2)); // 0xdf4df8
            d1 = (double)(simd_sub_4s(d1, d3)); // 0xdf4dfc
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        d0 = (double)(simd_add_4s(d1, d0)); // 0xdf4e04
        s0 = (float)(simd_addv(d0)); // 0xdf4e08
        bool cond_22 = (x11 == x12);
        x11 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_22) {
            loc_df4e18: // loop header
            int64_t prev_x10_23 = x10;
            x10 = (int64_t)((x10 + 0x4));
            x11 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x10_23))) == 0) ? ((int32_t)x11) : (((int32_t)x11) + 1)));
            if (x9 != x10) goto loc_df4e18;
        }
        if (((int32_t)x11) >= ((int32_t)x8)) goto loc_df4e4c;
        goto loc_df4e34;
        // 0xdf4c20..0xdf4e60: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xdf6170 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        x8 = (int64_t)(this->m_coconutOwned_end);
        x9 = (int64_t)(this->m_coconutOwned);
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_df61b0;
            x19 = 0;
            goto loc_df6200;
        }
        x19 = 0;
        loc_df6214:
        BowlingBulbProps* props_8_1 = Get_BowlingBulbProps_0xdf47d4();
        return (((int32_t)x19) < ((int32_t)(props_8_1->MaxAmmo)));
        loc_df61b0:
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_4 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(simd_splat_imm(0x200000002));
        d2 = (double)(0.0);
        do {
            d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x12) - 0x10), d1)); // 0xdf61d8
            d4 = (double)(simd_cmeq_4s(*(__int128*)(x12), d1)); // 0xdf61dc
            d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf61e0
            d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf61e4
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_add_4s(d2, d0)); // 0xdf61ec
        s0 = (float)(simd_addv(d0)); // 0xdf61f0
        x19 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (x10 != x11) {
            loc_df6200: // loop header
            int64_t prev_x9_7 = x9;
            x9 = (int64_t)((x9 + 0x4));
            x19 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x9_7))) != 2) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
            if (x8 != x9) goto loc_df6200;
        }
        goto loc_df6214;
        // 0xdf6170..0xdf6230: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xdf6230 (272 bytes, 68 instructions)
    // strings: ["PlantAnimRig_BowlingBulb"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0;
        double d0 = 0.0;
        PlantFramework_vfunc_41_0x7c8834(this);
        BowlingBulbProps* props_0_2 = Get_BowlingBulbProps_0xdf47d4(this);
        x8 = (int64_t)(props_0_2->MaxAmmo);
        if (((int32_t)(x8)) >= 1) {
            x9 = (int64_t)(this->m_coconutOwned);
            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(7)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x8 & 0xfffffff8));
                x11 = (int64_t)((x9 + 16));
                x12 = (int64_t)((x8 & 0xfffffff8));
                d0 = (double)(simd_splat_imm(0x200000002));
                do {
                    *(__int128*)((char*)(x11) - 0x10) = d0;
                    *(__int128*)(x11) = d0;
                    x11 = (int64_t)((x11 + 32));
                    x12 = (int64_t)((x12 - 8));
                } while (x12 != 0);
                if (x10 == x8) goto loc_df62b4;
            }
            x8 = (int64_t)((x8 - x10));
            x9 = (int64_t)((x9 + (x10 << 2)));
            x10 = 2;
            do {
                *(int32_t*)(x9) = ((int32_t)x10);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 0x4));
            } while (x8 != 0);
        }
        loc_df62b4:
        PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_8_1);
        PlantAnimRig_BowlingBulb* cast_vcall_10_1 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>((void*)(x20));
        cast_vcall_10_1->m_plantfoodBulbs = 1;
        return sub_df4930(this);
        // 0xdf6230..0xdf6340: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xdf613c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_state = 4;
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_launchTime = 0;
        return call_0_1;
        // 0xdf613c..0xdf6170: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xdf59b8 (872 bytes, 218 instructions)
    // strings: ["PlantAnimRig_BowlingBulb","onAnimStoppedCallback","PlantAnimRig_BowlingBulb"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_coconutOwned);
        x9 = (int64_t)(*(int32_t*)(this->m_coconutOwned));
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)(x0->m_coconutOwned))) != 2) {
            if (((int32_t)x9) != 1) goto loc_df5a0c;
            x20 = 0;
            goto loc_df5a10;
        }
        x20 = 0;
        loc_df5a68:
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x21 = (int64_t)(props_14_1);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_BowlingBulb>((void*)(x21));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_df5d20(x21, ((int32_t)x20), &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x8 = (int64_t)(this->m_coconutOwned_end);
        x9 = (int64_t)(this->m_coconutOwned);
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_df5bb4;
            x10 = 0;
            goto loc_df5c04;
        }
        x21 = 0;
        loc_df5c20:
        PlantAnimRig* props_31_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_31_1);
        PlantAnimRig_BowlingBulb* cast_vcall_33_1 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>((void*)(x19));
        cast_vcall_33_1->m_plantfoodBulbs = ((int32_t)x21);
        x0 = (int64_t)((cast_vcall_33_1 != nullptr));
        do {
            return x0;
            loc_df5a0c:
            x20 = -1;
            loc_df5a10:
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            if (((int32_t)(x9)) != 2) {
                if (((int32_t)x9) == 1) {
                    x20 = (int64_t)(((((int32_t)x20) != -1) ? ((int32_t)x20) : (0 + 1)));
                }
                x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                if (((int32_t)(x8)) == 2) goto loc_df5a58;
                if (((int32_t)x8) != 1) goto loc_df5a60;
                x20 = (int64_t)(((((int32_t)x20) == -1) ? 2 : ((int32_t)x20)));
                goto loc_df5a68;
            }
            x20 = 1;
            goto loc_df5a68;
            loc_df5a58:
            x20 = 2;
            goto loc_df5a68;
            loc_df5a60:
        } while (((int32_t)x20) == -1);
        goto loc_df5a68;
        loc_df5bb4:
        int64_t prev_x9_26 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_26 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(simd_splat_imm(0x200000002));
        d2 = (double)(0.0);
        do {
            d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x12) - 0x10), d1)); // 0xdf5bdc
            d4 = (double)(simd_cmeq_4s(*(__int128*)(x12), d1)); // 0xdf5be0
            d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf5be4
            d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf5be8
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_add_4s(d2, d0)); // 0xdf5bf0
        s0 = (float)(simd_addv(d0)); // 0xdf5bf4
        bool cond_28 = (x10 == x11);
        x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_28) {
            loc_df5c04: // loop header
            int64_t prev_x9_29 = x9;
            x9 = (int64_t)((x9 + 0x4));
            x10 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x9_29))) != 2) ? ((int32_t)x10) : (((int32_t)x10) + 1)));
            if (x8 != x9) goto loc_df5c04;
        }
        x21 = (int64_t)((((int32_t)x10) > 0));
        goto loc_df5c20;
        // 0xdf59b8..0xdf5d20: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // vtable[76] @ 0x10122e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10122e0..0x10122e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xdf5ff0 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        BowlingBulbProps* props_0_1 = Get_BowlingBulbProps_0xdf47d4(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(this->m_coconutOwned_end);
        x10 = (int64_t)(this->m_coconutOwned);
        if (x10 != x8) {
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1c4));
            x11 = (int64_t)(((uint64_t)(((x8 - 4) - x10)) >> 2));
            x13 = (int64_t)((((uint64_t)(((x8 - 4) - x10)) >> 2) + 1));
            if ((uint64_t)((x11 + 1)) < (uint64_t)(8)) {
                x12 = (int64_t)(x10);
                x13 = 0;
            } else {
                x12 = (int64_t)((x10 + ((x13 & 0x7ffffffffffffff8) << 2)));
                x14 = (int64_t)((x13 & 0x7ffffffffffffff8));
                x15 = (int64_t)((x10 + 16));
                x16 = (int64_t)((x13 & 0x7ffffffffffffff8));
                d0 = (double)(0.0);
                d1 = (double)(simd_splat_imm(0x200000002));
                d2 = (double)(0.0);
                do {
                    d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x15) - 0x10), d1)); // 0xdf6060
                    d4 = (double)(simd_cmeq_4s(*(__int128*)(x15), d1)); // 0xdf6064
                    d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf6068
                    d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf606c
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 - 8));
                } while (x16 != 0);
                d0 = (double)(simd_add_4s(d2, d0)); // 0xdf6074
                s0 = (float)(simd_addv(d0)); // 0xdf6078
                bool cond_5 = (x13 == x14);
                x13 = (int64_t)(std::bit_cast<uint32_t>(s0));
                if (cond_5) goto loc_df609c;
            }
            do {
                int64_t prev_x12_6 = x12;
                x12 = (int64_t)((x12 + 0x4));
                x13 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x12_6))) != 2) ? ((int32_t)x13) : (((int32_t)x13) + 1)));
            } while (x8 != x12);
            loc_df609c:
            if (((int32_t)x13) >= 1) {
                x11 = (int64_t)((x11 + 1));
                if ((uint64_t)(x11) < (uint64_t)(8)) {
                    x11 = 0;
                } else {
                    int64_t prev_x10_10 = x10;
                    x10 = (int64_t)((x10 + ((x11 & 0x7ffffffffffffff8) << 2)));
                    x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
                    x13 = (int64_t)((prev_x10_10 + 16));
                    x14 = (int64_t)((x11 & 0x7ffffffffffffff8));
                    d0 = (double)(0.0);
                    d1 = (double)(simd_splat_imm(0x200000002));
                    d2 = (double)(0.0);
                    do {
                        d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x13) - 0x10), d1)); // 0xdf60e0
                        d4 = (double)(simd_cmeq_4s(*(__int128*)(x13), d1)); // 0xdf60e4
                        d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf60e8
                        d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf60ec
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 8));
                    } while (x14 != 0);
                    d0 = (double)(simd_add_4s(d2, d0)); // 0xdf60f4
                    s0 = (float)(simd_addv(d0)); // 0xdf60f8
                    bool cond_12 = (x11 == x12);
                    x11 = (int64_t)(std::bit_cast<uint32_t>(s0));
                    if (cond_12) goto loc_df611c;
                }
                do {
                    int64_t prev_x10_13 = x10;
                    x10 = (int64_t)((x10 + 0x4));
                    x11 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x10_13))) != 2) ? ((int32_t)x11) : (((int32_t)x11) + 1)));
                } while (x8 != x10);
                loc_df611c:
                if (((int32_t)x11) < ((int32_t)x9)) {
                    x0 = 1;
                    goto loc_df6130;
                }
            }
        }
        x0 = 0;
        loc_df6130:
        return x0;
        // 0xdf5ff0..0xdf613c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xdf69a4 (832 bytes, 208 instructions)
    // strings: ["reload","plantfood3","reload2","reload3","PlantAnimRig_BowlingBulb","PlantAnimRig_BowlingBulb"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(this);
        if (x9 != 10) {
            if (x9 == 7) goto loc_df6a64;
            if (x9 != 6) goto loc_df6b20;
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "reload", 6);
            if (((int32_t)(call_3_1)) != 0) goto loc_df6b20;
            goto loc_df6aa0;
        }
        auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "plantfood3", 10);
        if (((int32_t)(call_5_1)) == 0) {
            BowlingBulbProps* props_6_1 = Get_BowlingBulbProps_0xdf47d4(this);
            x8 = (int64_t)(props_6_1->MaxAmmo);
            x9 = (int64_t)(this->m_coconutOwned_end);
            x10 = (int64_t)(this->m_coconutOwned);
            if (x10 == x9) goto loc_df6c4c;
            x11 = (int64_t)((((uint64_t)(((x9 - 4) - x10)) >> 2) + 1));
            if ((uint64_t)(x11) >= (uint64_t)(8)) goto loc_df6c5c;
            x11 = 0;
            goto loc_df6cb0;
        }
        loc_df6b20: // loop header
        sub_df4930(this);
        x8 = (int64_t)(this->m_coconutOwned_end);
        x9 = (int64_t)(this->m_coconutOwned);
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_df6b5c;
            x10 = 0;
            goto loc_df6bac;
        }
        x21 = 0;
        loc_df6bc8:
        PlantAnimRig* props_23_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_23_1);
        PlantAnimRig_BowlingBulb* cast_vcall_25_1 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>((void*)(x19));
        cast_vcall_25_1->m_plantfoodBulbs = ((int32_t)x21);
        return (cast_vcall_25_1 != nullptr);
        loc_df6a64:
        auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "reload2", 7);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
        if (((int32_t)(call_9_1)) != 0) {
            auto call_10_1 = memcmp@plt(x20, "reload3", 7);
            if (((int32_t)(call_10_1)) != 0) goto loc_df6b20;
        }
        loc_df6aa0:
        this->m_plant->m_state = 4;
        PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_11_1);
        PlantAnimRig_BowlingBulb* cast_vcall_13_1 = rt_dynamic_cast<PlantAnimRig_BowlingBulb>((void*)(x20));
        ((RtObject*)cast_vcall_13_1)->vfunc_33();
        goto loc_df6b20;
        loc_df6b5c:
        int64_t prev_x9_18 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_18 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(simd_splat_imm(0x200000002));
        d2 = (double)(0.0);
        do {
            d3 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x12) - 0x10), d1)); // 0xdf6b84
            d4 = (double)(simd_cmeq_4s(*(__int128*)(x12), d1)); // 0xdf6b88
            d0 = (double)(simd_sub_4s(d0, d3)); // 0xdf6b8c
            d2 = (double)(simd_sub_4s(d2, d4)); // 0xdf6b90
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_add_4s(d2, d0)); // 0xdf6b98
        s0 = (float)(simd_addv(d0)); // 0xdf6b9c
        bool cond_20 = (x10 == x11);
        x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_20) {
            loc_df6bac: // loop header
            int64_t prev_x9_21 = x9;
            x9 = (int64_t)((x9 + 0x4));
            x10 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x9_21))) != 2) ? ((int32_t)x10) : (((int32_t)x10) + 1)));
            if (x8 != x9) goto loc_df6bac;
        }
        x21 = (int64_t)((((int32_t)x10) > 0));
        goto loc_df6bc8;
        loc_df6c4c:
        x11 = 0;
        if (0 >= ((int32_t)x8)) goto loc_df6b20;
        loc_df6ccc:
        x20 = (int64_t)((((int32_t)x8) - ((int32_t)x11)));
        do {
            sub_df4f9c(this);
            x20 = (int64_t)((((int32_t)x20) - 1));
        } while (x20 != 0);
        goto loc_df6b20;
        loc_df6c5c:
        int64_t prev_x10_28 = x10;
        x10 = (int64_t)((x10 + ((x11 & 0x7ffffffffffffff8) << 2)));
        x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x13 = (int64_t)((prev_x10_28 + 16));
        x14 = (int64_t)((x11 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d2 = (double)(simd_cmeq_4s(*(__int128*)((char*)(x13) - 0x10), 0)); // 0xdf6c80
            d3 = (double)(simd_cmeq_4s(*(__int128*)(x13), 0)); // 0xdf6c84
            d2 = (double)(simd_mvn_16b(d2)); // 0xdf6c88
            d3 = (double)(simd_mvn_16b(d3)); // 0xdf6c8c
            d0 = (double)(simd_sub_4s(d0, d2)); // 0xdf6c90
            d1 = (double)(simd_sub_4s(d1, d3)); // 0xdf6c94
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        d0 = (double)(simd_add_4s(d1, d0)); // 0xdf6c9c
        s0 = (float)(simd_addv(d0)); // 0xdf6ca0
        bool cond_30 = (x11 == x12);
        x11 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_30) {
            loc_df6cb0: // loop header
            int64_t prev_x10_31 = x10;
            x10 = (int64_t)((x10 + 0x4));
            x11 = (int64_t)(((((int32_t)(*(int32_t*)(prev_x10_31))) == 0) ? ((int32_t)x11) : (((int32_t)x11) + 1)));
            if (x9 != x10) goto loc_df6cb0;
        }
        if (((int32_t)x11) >= ((int32_t)x8)) goto loc_df6b20;
        goto loc_df6ccc;
        // 0xdf69a4..0xdf6ce4: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xdf5fc8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg1->vfunc_76();
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xdf5fc8..0xdf5ff0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xdf4bf8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BowlingBulbProps* props_0_1 = Get_BowlingBulbProps_0xdf47d4(this);
        this->m_currentRegenOrder = ((int32_t)(props_0_1->RegenOrder));
        return props_0_1;
        // 0xdf4bf8..0xdf4c20: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d8838 (584 bytes, 146 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d8838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Plant_PlantConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        x20 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        if (x23 != 0) {
            if ((x23 & (1ULL << 63)) != 0) goto loc_7d89cc;
            auto call_2_1 = operator_new@plt(x23);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + x23);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x21, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_7d89d4;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x24);
            }
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(__int128*)((char*)((arg0 + 0x50)) - 0x18) = *(__int128*)((char*)(arg1) + 0x38);
        x23 = (int64_t)((arg0 + 0x50));
        x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
        if (x25 != 0) {
            if ((x25 & (1ULL << 63)) != 0) goto loc_7d89dc;
            auto call_10_1 = operator_new@plt(x25);
            *(int64_t*)((char*)(arg0) + 0x50) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x58) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (call_10_1 + x25);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            x24 = (int64_t)(call_10_1);
            x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
            if ((*(int64_t*)((char*)(arg1) + 0x58) - x1) >= 1) {
                memcpy@plt(x24, x1, x25);
                *(int64_t*)((char*)(arg0) + 0x58) = (x24 + x25);
            }
        }
        sub_153bb9c((arg0 + 104), (arg1 + 104));
        sub_153bb9c((arg0 + 120), (arg1 + 120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_12_4 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        return call_12_4;
        loc_7d89cc:
        throw_length_error_0x5ac8b8(arg0);
        loc_7d89d4:
        throw_length_error_0x5ac8b8(x21);
        loc_7d89dc:
        throw_length_error_0x5ac8b8(x23);
        // 0x7d8838..0x7d8a80: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0xdf3d28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantBowlingBulb_getRtClass_0xdf3d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586000) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBowlingBulb", call_1_2, &PlantBowlingBulb_construct_0xdf3df8);
            PlantBowlingBulb_registerClass_0xdf3e50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        }
        return x0;
        // 0xdf3d28..0xdf3d90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdf3df8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto PlantBowlingBulb_construct_0xdf3df8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantBowlingBulb;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xdf3df8..0xdf3e50: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdf3e50 (1192 bytes, 298 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantBowlingBulb_registerClass_0xdf3e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 6;
        local_19 = 0x6c6d73;
        local_30 = 5;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x6d6c73;
        local_28 = 0;
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x6c736d;
        local_28 = 0;
        local_30 = 11;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x736c6d;
        local_28 = 0;
        local_30 = 15;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x6d736c;
        local_28 = 0;
        local_30 = 19;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x736d6c;
        local_28 = 0;
        local_30 = 21;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_22_1 = sub_1624024();
        if (call_22_1 != 0) {
            auto call_23_1 = sub_162413c();
            x0 = (int64_t)(call_23_1);
            if (x0 != 0) {
                std::string sso_18 = "BowlingBulbRegenOrder";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_df41c4;
            }
            x0 = (int64_t)(x20);
            loc_df41c4:
            operator_delete@plt(x0);
        }
        auto call_35_1 = sub_1624024();
        x0 = (int64_t)(call_35_1);
        if (x0 != 0) {
            auto call_36_1 = sub_162413c();
            x0 = (int64_t)(call_36_1);
            if (x0 != 0) {
                sso_18 = "PlantBowlingBulb";
                auto vcall_37_1 = x0->vfunc_5(&sso_18, &PlantBowlingBulb_buildSymbols_0xdf4300, 56, 0);
                x0 = (int64_t)(vcall_37_1);
            }
        }
        return x0;
        // 0xdf3e50..0xdf42f8: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 64 basic blocks (8 unwind)
    }

    // helper @ 0xdf4300 (860 bytes, 215 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantBowlingBulb_buildSymbols_0xdf4300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586000) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBowlingBulb", call_1_2, &PlantBowlingBulb_construct_0xdf3df8);
            PlantBowlingBulb_registerClass_0xdf3e50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586000) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBowlingBulb", call_3_2, &PlantBowlingBulb_construct_0xdf3df8);
            PlantBowlingBulb_registerClass_0xdf3e50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586000));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_lastCoconutCreation";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        sso_20 = "m_coconutOwned";
        std::string sso_8 = "std::vector<int>";
        auto call_8_1 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 24, call_8_1);
        local_30 = 0;
        local_8 = 0;
        local_8 = 42;
        sso_20 = "m_currentRegenOrder";
        local_20 = 38;
        sso_8 = "BowlingBulbRegenOrder";
        auto call_12_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &local_20, 48, call_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xdf4300..0xdf465c: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xdf47d4 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto Get_BowlingBulbProps_0xdf47d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BowlingBulbProps>((void*)(x19));
        }
        return x19;
        // 0xdf47d4..0xdf4930: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xdf4930 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df4930(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        x21 = 0;
        x27 = (int64_t)((&local_10 | 1));
        do {
            auto call_1_1 = sub_df65fc(x0, ((int32_t)x21), /* sret_x8= */ &local_30);
            x0 = (int64_t)(call_1_1);
            if (x28 != x26) {
                do {
                    local_20 = 0;
                    local_10 = 0;
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                        local_20 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        *(__int128*)(&local_10) = *(__int128*)(x28);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_df4ad8;
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x27);
                            if (x22 != 0) goto loc_df4a04;
                            goto loc_df4a14;
                        }
                        auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_8_1);
                        loc_df4a04:
                        memcpy@plt(x24, x23, x22);
                        loc_df4a14:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                    }
                    auto call_11_1 = sub_9db8d0(x20, &local_10, (((int32_t)(((int32_t*)(this->m_coconutOwned))[x21 ])) != 0));
                    x0 = (int64_t)(call_11_1);
                    if (((local_10) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(local_20);
                        x0 = (int64_t)(call_12_1);
                    }
                    x28 = (int64_t)((x28 + 24));
                } while (x26 != x28);
            }
            if (x28 != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != x28) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x28 != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_df4a90;
                }
                x0 = (int64_t)(x28);
                loc_df4a90:
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
            bool cond_24 = ((uint64_t)(x21) < (uint64_t)(2));
            x21 = (int64_t)((x21 + 1));
        } while (cond_24);
        return x0;
        loc_df4ad8:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdf4930..0xdf4b5c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // helper @ 0xdf4f9c (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df4f9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto v0_1 = ((int32_t)(this->m_currentRegenOrder) / 9);
        x8 = (int64_t)(this->m_currentRegenOrder);
        x9 = (int64_t)(this->m_coconutOwned);
        x10 = (int64_t)((this->m_coconutOwned + (((int64_t)(int32_t)(((int32_t)(v0_1)))) << 2)));
        x20 = (int64_t)(v0_1);
        if (((int32_t)(*(int32_t*)((x9 + (((int64_t)(int32_t)(((int32_t)(x20)))) << 2))))) != 0) {
            auto v1_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)((((int32_t)x20) + (((int32_t)x20) << 3)))))))) * (int64_t)(int32_t)(0x55555556));
            auto v1_2 = (x9 + (((int64_t)(int32_t)(((int32_t)(/* signed_hi32 */ ((v1_1) / 0x100000000LL))))) << 2));
            x10 = (int64_t)(v1_2);
            x11 = 0x55555556;
            x20 = (int64_t)(/* signed_hi32 */ ((v1_1) / 0x100000000LL));
            if (((int32_t)(*(int32_t*)(x10))) != 0) {
                auto v2_1 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(((int32_t)x11)))) / 0x100000000LL);
                auto v2_2 = *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)((((int32_t)(v2_1)) * 3)))))))) << 2));
                auto v2_3 = ((((int32_t)(v2_2)) == 0) ? ((int32_t)((((int32_t)x8) - ((int32_t)((((int32_t)(v2_1)) * 3)))))) : (~0));
                x10 = (int64_t)((x9 + (((int64_t)(int32_t)(((int32_t)(v2_3)))) << 2)));
                x20 = (int64_t)(v2_3);
            }
        }
        *(int32_t*)(x10) = 1;
        sub_df4930(this);
        PlantAnimRig* props_3_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x21 = (int64_t)(props_3_2);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_BowlingBulb>((void*)(x21));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_df63b8(x21, ((int32_t)x20), &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        this->m_plant->m_state = 10;
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0xdf4f9c..0xdf520c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xdf5d20 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df5d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) != 0) {
            if (((int32_t)x1) == 2) goto loc_df5dd0;
            if (((int32_t)x1) == 1) goto loc_df5db8;
            if (((int32_t)x1) != 0) goto loc_df5e14;
            sub_5afa28(&local_8, "plantfood1", 10);
            goto loc_df5e14;
        }
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_df5e14;
                sub_5afa28(&local_8, "special", 7);
                goto loc_df5e14;
            }
            sub_5afa28(&local_8, "special2", 8);
            goto loc_df5e14;
        }
        sub_5afa28(&local_8, "special3", 8);
        loc_df5e14:
        sub_14d90fc(&local_20, arg2);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_df5f74;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_df5e9c;
                goto loc_df5eac;
            }
            auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_19_1);
            loc_df5e9c:
            memcpy@plt(x23, x22, x21);
            loc_df5eac:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_22_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_22_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 2) {
            *(double*)((arg0 + 588)) = 1e-323;
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_df5db8:
        sub_5afa28(&local_8, "plantfood2", 10);
        goto loc_df5e14;
        loc_df5dd0:
        sub_5afa28(&local_8, "plantfood3", 10);
        goto loc_df5e14;
        loc_df5f74:
        throw_length_error_0x5ac64c();
        // 0xdf5d20..0xdf5fc8: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0xdf63b8 (580 bytes, 145 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df63b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_df6448;
                sub_5afa28(&local_8, "reload", 6);
                goto loc_df6448;
            }
            sub_5afa28(&local_8, "reload2", 7);
            goto loc_df6448;
        }
        sub_5afa28(&local_8, "reload3", 7);
        loc_df6448:
        sub_14d90fc(&local_20, arg2);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_df65a8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_df64d0;
                goto loc_df64e0;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_12_1);
            loc_df64d0:
            memcpy@plt(x23, x22, x21);
            loc_df64e0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_15_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_15_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_df65a8:
        throw_length_error_0x5ac64c();
        // 0xdf63b8..0xdf65fc: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0xdf65fc (936 bytes, 234 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df65fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14d5764("bulb%d_", (((int32_t)(arg1)) + 1), /* sret_x8= */ &local_20);
        sub_66f5bc(&local_20, "body", /* sret_x8= */ &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            sub_5b102c(sret_x8, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        sub_66f5bc(&local_20, "body_unloaded", /* sret_x8= */ &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            sub_5b102c(sret_x8, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        sub_66f5bc(&local_20, "eye_left", /* sret_x8= */ &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            sub_5b102c(sret_x8, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        sub_66f5bc(&local_20, "eye_right", /* sret_x8= */ &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            sub_5b102c(sret_x8, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        sub_66f5bc(&local_20, "mouth", /* sret_x8= */ &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            sub_5b102c(sret_x8, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_20_1 = sub_66f5bc(&local_20, "top", /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_20_1);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if (((local_20) & 1) != 0) goto loc_df68a4;
            goto loc_df68ac;
        }
        auto call_23_1 = sub_5b102c(sret_x8, &local_8);
        x0 = (int64_t)(call_23_1);
        if (((local_8) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
        }
        if (((local_20) & 1) != 0) {
            loc_df68a4:
            auto call_26_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_26_1);
        }
        loc_df68ac:
        return x0;
        // 0xdf65fc..0xdf69a4: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 58 basic blocks (10 unwind)
    }

    // helper @ 0x1032bec (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1032d0c;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1032c98;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1032c98:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1032ca4: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1032d0c:
        x23 = 0;
        goto loc_1032ca4;
        // 0x1032bec..0x1032d30: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2445f78) ---
    //   [0] 0xdf3d90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdf42f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1012258  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1012298  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xdf465c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xdf5878  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xdf54e4  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0xdf5438  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0xdf520c  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xdf4c20  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xdf6170  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xdf6230  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xdf613c  own implementation (rendered above); introduced by PlantFramework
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
    //   [59] 0xdf59b8  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x10122e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [87] 0xdf5ff0  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xdf69a4  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xdf5fc8  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xdf4bf8  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
