// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSunshroom | VTable: 0x2438a20 (121 virtual slots) | type_info 0x2449ee0 | sizeof: 0x28 (40 bytes)
// C++ name: PlantSunshroom
// Inheritance (RTTI primary bases): PlantSunshroom -> PlantSunflower -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSunshroom : public PlantSunflower {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_plantFoodSunsToSpawn; // +0x10 (PlantSunflower :: long)
    bool m_resetToInitial; // +0x14 (PlantSunflower :: bool, default=true)
    float m_swapForOtherPlantTime; // +0x18 (PlantSunshroom :: float)
    float m_growthPauseStartTime; // +0x1c (PlantSunshroom :: float)
    uint8_t m_currentGrowthStage; // +0x20 (PlantSunshroom :: unsigned char)

    // vtable[0] @ 0xe09ab4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantSunshroom_getRtClass_0xe09a04(this);
        // 0xe09ab4..0xe09ab8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe09c24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe09c24..0xe09c2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe0a1d4 (136 bytes, 34 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantSunshroom;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_PlantSunflower;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xe0a1d4..0xe0a25c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe0a25c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantSunshroom_vfunc_2_0xe0a1d4(this);
        return operator_delete@plt(this);
        // 0xe0a25c..0xe0a280: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe0a280 (896 bytes, 224 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        this->m_plantFoodSunsToSpawn = 0;
        this->m_resetToInitial = 1;
        this->m_currentGrowthStage = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb7fa0((x20 + 176), 7, /* sret_x8= */ &local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_8_3);
        if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
            x20 = (int64_t)TimeMgr::GetInstance();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            auto call_11_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_3, sp, /* sret_x8= */ &local_20);
            auto call_11_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            int64_t prev_x20_11 = x20;
            x20 = (int64_t)(call_11_3);
            s8 = (float)(*(float*)((char*)(prev_x20_11) + 0x24));
            if (((call_11_5) & 1) == 0) {
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 != 0) {
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x20 = (int64_t)(call_13_1);
                    goto loc_e0a450;
                }
            }
            x20 = 0;
            loc_e0a450:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_cb7fa0((x20 + 176), 7, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            this->m_swapForOtherPlantTime = (s8 + *(float*)(*(int64_t*)((char*)(x20) + 0x40)));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_19_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_19_3);
            goto loc_e0a4ec;
        }
        this->m_swapForOtherPlantTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        loc_e0a4ec:
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_growthPauseStartTime = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        // 0xe0a280..0xe0a600: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // vtable[36] @ 0xe0af90 (776 bytes, 194 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        if (((int32_t)(this->m_plant->m_state)) == 4) {
            auto call_1_1 = sub_ce4d8c();
            if (((int32_t)(*(int32_t*)((char*)(call_1_1) + 0xe0))) == 5) {
                sub_ce4d8c();
                auto call_2_2 = sub_ab5e64();
                if (((call_2_2) & 1) == 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_swapForOtherPlantTime); // 0xe0b024
                    if (((TimeMgr*)(x20))->m_curTime > this->m_swapForOtherPlantTime) {
                        auto call_6_1 = sub_e0b298(this);
                        if (call_6_1 != 0) {
                            sub_14d90e4(&local_20, 0);
                            local_28 = 0;
                            local_38 = 0;
                            sub_e0b3ac(this, ((int32_t)((((int32_t)(this->m_currentGrowthStage)) + 1))), &local_20);
                            if (((local_28) & 1) != 0) {
                                operator_delete@plt(local_38);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                            auto call_9_2 = sub_e0baa0(this);
                            if (((int32_t)(call_9_2)) == ((int32_t)(this->m_currentGrowthStage))) {
                                this->m_swapForOtherPlantTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                            } else {
                                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                                if (x20 == 0) {
                                    auto call_12_1 = operator_new@plt(104);
                                    memset@plt(call_12_1, 0, 104);
                                    *(int64_t*)((char*)(x22) + 0x10) = call_12_1;
                                    *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                                    x20 = (int64_t)(call_12_1);
                                }
                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
                                auto call_13_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_3, &local_8, /* sret_x8= */ &local_18);
                                auto call_13_5 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                                int64_t prev_x20_13 = x20;
                                x20 = (int64_t)(call_13_3);
                                s8 = (float)(*(float*)((char*)(prev_x20_13) + 0x24));
                                if (((call_13_5) & 1) == 0) {
                                    auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                                    auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_14_1)));
                                    x0 = (int64_t)(call_14_2);
                                    if (x0 != 0) {
                                        auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                                        x20 = (int64_t)(call_15_1);
                                        goto loc_e0b158;
                                    }
                                }
                                x20 = 0;
                                loc_e0b158:
                                RtWeakPtr_Reset_0x14d9154(&local_18);
                                sub_cb7fa0((x20 + 176), 7, /* sret_x8= */ &local_10);
                                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                                this->m_swapForOtherPlantTime = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + (this->m_currentGrowthStage * 12)));
                                RtWeakPtr_Reset_0x14d9154(&local_10);
                                RtWeakPtr_Reset_0x14d9154(&local_8);
                            }
                        }
                    }
                }
            }
        }
        auto call_22_1 = PlantSunflower_vfunc_36_0xe0b55c(this);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0xe0af90..0xe0b298: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // vtable[41] @ 0xe0b8a8 (436 bytes, 109 instructions)
    // strings: ["onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_e0baa0(this);
        if (((int32_t)(call_0_1)) == ((int32_t)(this->m_currentGrowthStage))) {
            PlantFramework_vfunc_41_0x7c8834(this);
            SunflowerProps* props_1_2 = Get_SunflowerProps_0xe1fde0(this);
            this->m_plantFoodSunsToSpawn = ((int32_t)((((int32_t)(this->m_plantFoodSunsToSpawn)) + ((int32_t)(props_1_2->PlantFoodSunCount)))));
            this->m_plant->m_state = 5;
            x0 = (int64_t)(props_1_2);
        } else {
            sub_12777bc(this->m_plant);
            this->m_plant->m_state = 5;
            auto call_2_2 = sub_e0baa0(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_e0b3ac(this, ((int32_t)(((int32_t)(call_2_2)))), &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_6_2);
        }
        return x0;
        // 0xe0b8a8..0xe0ba5c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[69] @ 0xe0bc88 (476 bytes, 119 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        if (((int32_t)(this->m_plant->m_state)) == 5) {
            auto call_1_1 = sub_e0b298(this);
            x0 = (int64_t)(call_1_1);
            x24 = (int64_t)(*(int32_t*)((char*)(call_1_1) + 0x1c4));
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c4))) >= 1) goto loc_e0bce8;
            goto loc_e0bda8;
        }
        x24 = 1;
        loc_e0bce8:
        x26 = 0;
        do {
            sub_e0a9c8(this, /* sret_x8= */ &local_8);
            sub_a431cc(&local_50, this->m_plant, &local_8, *(double*)((char*)(arg1) + 0x70), *(float*)((char*)(arg1) + 0x74));
            sub_a4329c(&local_50);
            x21 = (int64_t)(this->m_plant);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (x21 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != x21) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x28));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                        }
                        x8 = (int64_t)(x23);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_18);
                    goto loc_e0bd8c;
                }
                x0 = (int64_t)(x21);
                loc_e0bd8c:
                operator_delete@plt(x0);
            }
            auto call_16_1 = GameObject_vfunc_2_0x8ae3f4(&local_8);
            x0 = (int64_t)(call_16_1);
            x26 = (int64_t)((((int32_t)x26) + 1));
        } while (((int32_t)(x26)) < ((int32_t)x24));
        loc_e0bda8:
        return x0;
        // 0xe0bc88..0xe0be64: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // vtable[71] @ 0xe0b688 (544 bytes, 136 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_e0b298(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x21) & 1) == 0) {
                if ((((int32_t)x20) & 1) != 0) {
                    auto call_3_1 = sub_e0baa0(this);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) == ((int32_t)(this->m_currentGrowthStage))) {
                        this->m_swapForOtherPlantTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                    } else {
                        x20 = (int64_t)TimeMgr::GetInstance();
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
                        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, sp, /* sret_x8= */ &local_10);
                        auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        int64_t prev_x20_7 = x20;
                        x20 = (int64_t)(call_7_3);
                        s8 = (float)(*(float*)((char*)(prev_x20_7) + 0x24));
                        if (((call_7_5) & 1) == 0) {
                            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
                            x0 = (int64_t)(call_8_2);
                            if (x0 != 0) {
                                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x20 = (int64_t)(call_9_1);
                                goto loc_e0b78c;
                            }
                        }
                        x20 = 0;
                        loc_e0b78c:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        sub_cb7fa0((x20 + 176), 7, /* sret_x8= */ &local_8);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        this->m_swapForOtherPlantTime = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + (this->m_currentGrowthStage * 12)));
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_15_3);
                    }
                }
            }
        }
        return x0;
        // 0xe0b688..0xe0b8a8: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // vtable[96] @ 0xe0bc44 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        SunflowerProps* props_0_2 = Get_SunflowerProps_0xe1fde0(this);
        this->m_plantFoodSunsToSpawn = ((int32_t)((((int32_t)(this->m_plantFoodSunsToSpawn)) + ((int32_t)(props_0_2->PlantFoodSunCount)))));
        this->m_plant->m_state = 5;
        return props_0_2;
        // 0xe0bc44..0xe0bc88: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xe0a610 (908 bytes, 227 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_e0baa0(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) != ((int32_t)(this->m_currentGrowthStage))) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            sub_cb7fa0((x20 + 176), 7, /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_9_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_9_3);
            if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                x20 = (int64_t)TimeMgr::GetInstance();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
                auto call_12_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_3, sp, /* sret_x8= */ &local_20);
                auto call_12_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                int64_t prev_x20_12 = x20;
                x20 = (int64_t)(call_12_3);
                s8 = (float)(*(float*)((char*)(prev_x20_12) + 0x24));
                if (((call_12_5) & 1) == 0) {
                    auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
                    x0 = (int64_t)(call_13_2);
                    if (x0 != 0) {
                        auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x20 = (int64_t)(call_14_1);
                        goto loc_e0a7e0;
                    }
                }
                x20 = 0;
                loc_e0a7e0:
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_cb7fa0((x20 + 176), 7, /* sret_x8= */ &local_8);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                this->m_swapForOtherPlantTime = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + (this->m_currentGrowthStage * 12)));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_20_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_20_3);
                goto loc_e0a888;
            }
            this->m_swapForOtherPlantTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            loc_e0a888:
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_growthPauseStartTime = ((TimeMgr*)(x20))->m_curTime;
        }
        return x0;
        // 0xe0a610..0xe0a99c: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xab5e64 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x30a);
        // 0xab5e64..0xab5e6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe09a04 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantSunshroom_getRtClass_0xe09a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586130));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586130) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25861e0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x1e0) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantSunflower", call_2_2, &PlantSunflower_construct_0xe1f63c);
                PlantSunflower_registerClass_0xe1f728();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1e0));
            }
            ((auto(*)(...))(x22))(x19, "PlantSunshroom", x2, &PlantSunshroom_construct_0xe09b20);
            PlantSunshroom_registerClass_0xe09b60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586130));
        }
        return x0;
        // 0xe09a04..0xe09ab4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xe09b20 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantSunshroom_construct_0xe09b20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_e09e8c();
        return call_0_1;
        // 0xe09b20..0xe09b60: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe09b60 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantSunshroom_registerClass_0xe09b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSunshroom";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSunshroom_buildSymbols_0xe09c2c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe09b60..0xe09c24: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe09c2c (608 bytes, 152 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantSunshroom_buildSymbols_0xe09c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PlantSunshroom_getRtClass_0xe09a04(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantSunshroom_getRtClass_0xe09a04();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PlantSunflower";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0xf) = *(int64_t*)((char*)("m_swapForOtherPlantTime") + 0xf);
        *(__int128*)(call_2_2) = *(__int128*)("m_swapForOtherPlantTime");
        *(uint8_t*)((char*)(call_2_2) + 0x17) = 0;
        auto vcall_2_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_growthPauseStartTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_4_1);
        sso_0 = "m_currentGrowthStage";
        auto vcall_6_1 = arg0->vfunc_7(7, 1);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 32, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0xe09c2c..0xe09e8c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xe09e8c (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e09e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_PlantSunflower;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe1fa54);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        *(uint8_t*)((char*)(arg0) + 0x14) = 1;
        *(int64_t*)(arg0) = &vtable_PlantSunshroom;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe0a100);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6a4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe0a164);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6a8, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xe09e8c..0xe0a030: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xe0a100 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0a100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0xe0a100..0xe0a164: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe0a164 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0a164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        float fv2_1 = (*(float*)((char*)(arg0) + 0x18) + (((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x1c)));
        *(float*)((char*)(arg0) + 0x18) = fv2_1;
        return fv2_1;
        // 0xe0a164..0xe0a1d4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe0a9c8 (1480 bytes, 370 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e0a9c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb7fa0((x21 + 176), 7, /* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        bool cond_8 = (*(int64_t*)((char*)(x21) + 0x40) == *(int64_t*)((char*)(x21) + 0x48));
        x21 = (int64_t)(this->m_plant);
        if (!cond_8) {
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 312));
            sub_cb7fa0((x21 + 176), 7, /* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_propertySheet);
            auto call_17_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_6, &local_10, /* sret_x8= */ &local_40);
            auto call_17_8 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            int64_t prev_x21_17 = x21;
            x21 = (int64_t)(call_17_6);
            x23 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(prev_x21_17) + 0x40) + (this->m_currentGrowthStage * 12))) + 0x4));
            if (((call_17_8) & 1) == 0) {
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 != 0) {
                    auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x21 = (int64_t)(call_19_1);
                    goto loc_e0ac4c;
                }
            }
            x21 = 0;
            loc_e0ac4c:
            RtWeakPtr_Reset_0x14d9154(&local_40);
            sub_cb7fa0((x21 + 176), 7, /* sret_x8= */ &local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_25_4 = sub_8ae3a8(sret_x8);
            *(__int128*)((char*)(sret_x8) + 0x20) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x30) = 0.0;
            *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
            *(int64_t*)(sret_x8) = &vtable_PowerPropsSunProducer;
            *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)x23);
            *(int32_t*)((char*)(sret_x8) + 0x44) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x21) + 0x40) + (this->m_currentGrowthStage * 12))) + 0x8)));
            x0 = (int64_t)(call_25_4);
            goto loc_e0ae1c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x20 + 176), 1, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_8ae3a8(sret_x8);
        *(__int128*)((char*)(sret_x8) + 0x20) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x30) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(int64_t*)(sret_x8) = &vtable_PowerPropsSunProducer;
        *(int64_t*)((char*)(sret_x8) + 0x40) = *(int64_t*)((char*)(x20) + 0x40);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_34_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_34_4);
        loc_e0ae1c:
        return x0;
        // 0xe0a9c8..0xe0af90: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 74 basic blocks (16 unwind)
    }

    // helper @ 0xe0b298 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e0b298(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = SunshroomProps_getRtClass_0xe096cc();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe0b298..0xe0b3ac: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe0b3ac (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e0b3ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        auto call_0_1 = sub_e0baa0(this);
        auto v0_2 = ((((int32_t)(call_0_1)) > ((int32_t)(((int32_t)(arg1))))) ? ((int32_t)(((int32_t)(arg1)))) : ((int32_t)(call_0_1)));
        this->m_currentGrowthStage = ((int32_t)((((int32_t)(v0_2)) & (~((int32_t)(((int32_t)(v0_2))) >> 31)))));
        PlantAnimRig* props_0_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_14d90fc(sp, arg2);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x20 = (int64_t)(this->m_currentGrowthStage);
        x21 = (int64_t)(props_0_3);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_e0b52c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_e0b490;
                goto loc_e0b4a0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_e0b490:
            memcpy@plt(x24, x23, x22);
            loc_e0b4a0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_e0be64(x21, ((int32_t)x20), sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_e0b52c:
        throw_length_error_0x5ac64c();
        // 0xe0b3ac..0xe0b55c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xe0baa0 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e0baa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x19 + 176), 7, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        int64_t prev_x19_8 = x19;
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
        x21 = (int64_t)(*(int64_t*)((char*)(prev_x19_8) + 0x40));
        auto v9_1 = (((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x19 - x21)) >> 2))) * 0xaaaaaaab))) - 1))) & (~((int32_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x19 - x21)) >> 2))) * 0xaaaaaaab))) - 1)))) >> 31)));
        return v9_1;
        // 0xe0baa0..0xe0bc44: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xe0be64 (1056 bytes, 264 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e0be64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_7c = 0, local_a0 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x424))) != ((uint8_t)(((int32_t)(x1))))) {
            *(uint8_t*)((char*)(arg0) + 0x424) = ((int32_t)x1);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            x8 = (int64_t)((((int32_t)x1) & 255));
            if (((int32_t)(x8)) != 2) {
                if (((int32_t)x8) != 1) goto loc_e0beec;
                sub_5afa28(&local_30, "GROWTH_STAGE1", 13);
                goto loc_e0beec;
            }
            sub_5afa28(&local_30, "GROWTH_STAGE2", 13);
            loc_e0beec:
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                auto call_6_1 = sub_14d9170(arg2);
                if (call_6_1 == 0) goto loc_e0bfb8;
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, arg2, /* sret_x8= */ &local_a0);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_a0);
                x21 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_e0bfa8;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a0);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_e0bfa8;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a0);
                x21 = (int64_t)(call_9_1);
                goto loc_e0bfac;
            }
            auto vcall_10_1 = arg0->vfunc_33();
            x0 = (int64_t)(vcall_10_1);
            if (((local_30) & 1) != 0) {
                loc_e0bf74: // loop header
                auto call_11_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_11_1);
            }
        }
        loc_e0bf7c: // loop header
        return x0;
        loc_e0bfa8:
        x21 = 0;
        loc_e0bfac:
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (x21 == 0) {
            loc_e0bfb8:
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "growthAnimComplete";
            sub_6fdddc(&local_a0, &local_28, &sso_8);
            sub_14d91c8(arg2, &local_a0);
            x21 = (int64_t)((arg2 + 0x8));
            x22 = (int64_t)(&local_a0);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x18)) = 0;
                *(int64_t*)((char*)(arg2) + 0x10) = 0;
            }
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
            *(__int128*)(x21) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
            *(int64_t*)((x22 + 8)) = 0;
            *(__int128*)((char*)(arg2) + 0x34) = *(__int128*)((char*)(&local_a0) + 0x34);
            *(__int128*)((char*)(arg2) + 0x28) = *(__int128*)((char*)(&local_a0) + 0x28);
            *(int64_t*)((char*)(arg2) + 0x48) = local_e8;
            *(uint8_t*)((char*)(arg2) + 0x50) = ((int32_t)(local_f0));
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        sub_14d90fc(&local_48, arg2);
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(((char*)(&local_48) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e0c1c0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e0c140;
                goto loc_e0c150;
            }
            auto call_28_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_28_1);
            loc_e0c140:
            memcpy@plt(x23, x22, x21);
            loc_e0c150:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_7c) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_70) = *(__int128*)((char*)(arg2) + 0x28);
        sub_9dbdb8(arg0, &local_30, 0, &local_48);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_33_1);
        if (((local_30) & 1) != 0) goto loc_e0bf74;
        goto loc_e0bf7c;
        loc_e0c1c0:
        throw_length_error_0x5ac64c();
        // 0xe0be64..0xe0c284: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (8 unwind)
    }

    // helper @ 0xe1fa54 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1fa54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12714fc(*(int64_t*)((char*)(arg0) + 0x8), 1);
        // 0xe1fa54..0xe1fa60: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe1fde0 (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto Get_SunflowerProps_0xe1fde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SunflowerProps>((void*)(x19));
        }
        return x19;
        // 0xe1fde0..0xe1ff3c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1032fc8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1032fc8..0x1032fe4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1034720 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1034720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1034720..0x103473c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d1, classCallers=10)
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

    // --- Complete Virtual Slot Table (121 slots of 0x2438a20) ---
    //   [0] 0xe09ab4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe09c24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe0a1d4  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xe0a25c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe0a280  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0xe1fac0  inherited, implemented by PlantSunflower; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xe1fcc8  inherited, implemented by PlantSunflower; introduced by PlantFramework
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
    //   [36] 0xe0af90  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe1fdd8  inherited, implemented by PlantSunflower; introduced by PlantFramework
    //   [41] 0xe0b8a8  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe1ff3c  inherited, implemented by PlantSunflower; introduced by PlantFramework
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
    //   [69] 0xe0bc88  own implementation (rendered above); introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0xe0b688  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xe0bc44  own implementation (rendered above); introduced by PlantFramework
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
    //   [116] 0xe0a610  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
