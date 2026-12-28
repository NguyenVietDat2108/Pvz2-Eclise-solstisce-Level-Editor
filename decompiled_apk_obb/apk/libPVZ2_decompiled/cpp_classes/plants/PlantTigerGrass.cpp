// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTigerGrass | VTable: 0x24441d8 (121 virtual slots) | type_info 0x2485490 | sizeof: 0x30 (48 bytes)
// C++ name: PlantTigerGrass
// Inheritance (RTTI primary bases): PlantTigerGrass -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTigerGrass : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t m_currentGrowthStage; // +0x10 (PlantTigerGrass :: unsigned char, default=1)
    uint64_t m_activeTiger; // +0x18 (PlantTigerGrass :: RtWeakPtr<BoardEntity>)
    float m_nextGrowthtime; // +0x20 (PlantTigerGrass :: float, default=0)
    float m_tigerHealth; // +0x24 (PlantTigerGrass :: float, default=0)
    bool m_plantFooded; // +0x28 (PlantTigerGrass :: bool, default=false)

    // vtable[0] @ 0xff92ec (104 bytes, 26 instructions)
    // strings: ["PlantTigerGrass"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588240));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588240) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTigerGrass", call_1_2, &PlantTigerGrass_construct_0xff9354);
            PlantTigerGrass_registerClass_0xff9394();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588240));
        }
        return x0;
        // 0xff92ec..0xff9354: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xff9458 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xff9458..0xff9460: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xff9aa0 (216 bytes, 54 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->vtable = &vtable_PlantTigerGrass;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xff9a24);
        sub_96c5c4(*(int64_t*)(0x2513070), 0xdc7cbc, &local_8);
        RtWeakPtr_Reset_0x14d9154(&this->m_activeTiger);
        auto call_0_3 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xff9aa0..0xff9b78: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xff9b78 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantTigerGrass_vfunc_2_0xff9aa0(this);
        return operator_delete@plt(this);
        // 0xff9b78..0xff9b9c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xff9cf8 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        sub_ff9dd4(this, 1);
        sub_ff9ec4(this, 4);
        x20 = (int64_t)TimeMgr::GetInstance();
        TigerGrassProps* props_2_1 = Get_TigerGrassProps_0xff9b9c(this);
        this->m_nextGrowthtime = (((TimeMgr*)(x20))->m_curTime + props_2_1->GrowthTime);
        TigerGrassProps* props_2_2 = Get_TigerGrassProps_0xff9b9c(this);
        x0 = (int64_t)(props_2_2);
        s0 = (float)(props_2_2->TigerHealth);
        if (((int32_t)((((int32_t)(this->m_currentGrowthStage)) & 254))) == 2) {
            TigerGrassProps* props_3_1 = Get_TigerGrassProps_0xff9b9c(this);
            auto call_3_2 = pow@plt(((double)(props_3_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(this->m_currentGrowthStage)) - 1)))))));
            x0 = (int64_t)(call_3_2);
            s0 = (float)(((float)((call_3_2 * ((double)(s0))))));
        }
        this->m_tigerHealth = s0;
        return x0;
        // 0xff9cf8..0xff9dd4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xffb7d4 (1904 bytes, 476 instructions)
    // floats: [32]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_90 = 0;
        TigerGrassProps* props_0_1 = Get_TigerGrassProps_0xff9b9c(this);
        this->vfunc_75(1, /* sret_x8= */ &local_90) /* PlantFramework::vfunc_75 */;
        local_80 = 0;
        local_88 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        this->m_plant->m_currentPlantActionIdx = 0;
        auto vcall_0_4 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x8 = (int64_t)(props_0_1->Actions);
        x20 = (int64_t)(props_0_1);
        if (((vcall_0_4) & 1) != 0) {
            s8 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x11c))); // 0xffb860
            x21 = 2;
        } else {
            s8 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0xa4))); // 0xffb878
            if (((int32_t)((((int32_t)(this->m_currentGrowthStage)) & 254))) == 2) {
                TigerGrassProps* props_3_1 = Get_TigerGrassProps_0xff9b9c(this);
                auto call_3_2 = pow@plt(((double)(props_3_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(this->m_currentGrowthStage)) - 1)))))));
                s8 = (float)(((float)((call_3_2 * ((double)(s8))))));
            }
            x21 = 1;
        }
        this->vfunc_74(((int32_t)x21), /* sret_x8= */ &local_60) /* PlantFramework::vfunc_74 */;
        *(__int128*)(&local_90) = *(__int128*)(&local_60);
        auto vcall_5_2 = this->vfunc_112(((int32_t)x21)) /* PlantFramework::vfunc_112 */;
        local_58 = (int64_t)(vcall_5_2);
        this->vfunc_21(&local_90, ((int32_t)x21), &local_58, /* sret_x8= */ &local_50) /* PlantFramework::vfunc_21 */;
        this->vfunc_24(&local_90, ((int32_t)x21), /* sret_x8= */ &local_48) /* PlantFramework::vfunc_24 */;
        auto call_5_5 = sub_5d8abc(&local_50);
        if (((call_5_5) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
            auto call_10_2 = sub_ffa6e0(this, x22);
            if (((call_10_2) & 1) != 0) {
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_50, /* sret_x8= */ &local_60);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                x22 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_ffbaac;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_ffbaac;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x22 = (int64_t)(call_13_1);
                goto loc_ffbab0;
            }
        }
        auto call_14_1 = sub_5d8abc(&local_48);
        if (((call_14_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto call_19_2 = sub_ffa6e0(this, x22);
            if (((call_19_2) & 1) != 0) {
                auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, &local_48, /* sret_x8= */ &local_60);
                auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                x22 = (int64_t)(call_20_1);
                if (((call_20_3) & 1) != 0) goto loc_ffbb60;
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 == 0) goto loc_ffbb60;
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x22 = (int64_t)(call_22_1);
                goto loc_ffbb64;
            }
        }
        x21 = 0;
        loc_ffbc28:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_80), this->m_plant->m_position); // 0xffbc34
        x8 = (int64_t)(this->m_plant);
        s0 = (float)(this->m_plant->m_position);
        if (*(float*)(&local_80) < x8->m_position) {
            *(float*)(&local_80) = (s0 + 32.0f);
        }
        if (x21 != 0) {
            auto vcall_40_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            x8 = (int64_t)((x20 + 480));
            if (((vcall_40_1) & 1) != 0) {
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ffbcb0;
                local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x8);
                goto loc_ffbd44;
            }
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1e8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ffbe54;
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ffbd8c;
                    goto loc_ffbd9c;
                }
                auto call_58_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_58_1);
                loc_ffbd8c:
                memcpy@plt(x24, x23, x22);
                loc_ffbd9c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_ffbf44(x21, sp, this->m_currentGrowthStage, 0, this->m_tigerHealth);
            if (((local_0) & 1) != 0) {
                x0 = (int64_t)(local_10);
                loc_ffbdc4:
                operator_delete@plt(x0);
            }
            loc_ffbdc8:
            sub_ca2ae4(x21, &local_80, (x20 + 504));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), &local_78);
            *(float*)((char*)(x21) + 0xec) = (s8 * *(float*)((char*)(x20) + 0x1dc));
            x8 = (int64_t)(this->m_plant);
        }
        *(int32_t*)((char*)(x8) + 0x108) = -1;
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_65_3 = RtWeakPtr_Reset_0x14d9154(&local_78);
        x0 = (int64_t)(call_65_3);
        return x0;
        loc_ffbaac:
        x22 = 0;
        loc_ffbab0:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        auto vcall_25_2 = x22->vfunc_90(*(float*)((char*)(x20) + 0x220));
        *(float*)(&local_80) = vcall_25_2;
        *(float*)(&local_84) = s1;
        *(float*)(&local_88) = s2;
        x23 = (int64_t)(call_25_3);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
        auto call_29_2 = sub_1276144(x22, x23, ((int32_t)x21));
        sub_14d90fc(&local_60, &local_50);
        sub_14d91c8(&local_78, &local_60);
        x21 = (int64_t)(call_29_2);
        loc_ffbc20:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        goto loc_ffbc28;
        loc_ffbb60:
        x22 = 0;
        loc_ffbb64:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        auto vcall_31_2 = x22->vfunc_58(*(float*)((char*)(x20) + 0x220));
        *(float*)(&local_80) = vcall_31_2;
        *(float*)(&local_84) = s1;
        *(float*)(&local_88) = s2;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        x23 = (int64_t)(call_31_4);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
        auto call_35_2 = sub_1276144(x22, x23, ((int32_t)x21));
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_14d90fc(&local_60, &local_48);
        sub_14d91c8(&local_78, &local_60);
        x21 = (int64_t)(call_35_2);
        goto loc_ffbc20;
        loc_ffbcb0:
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1e8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_ffbd30;
                goto loc_ffbd40;
            }
            auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_53_1);
            loc_ffbd30:
            memcpy@plt(x24, x23, x22);
            loc_ffbd40:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_ffbd44:
            sub_ffbf44(x21, &local_20, this->m_currentGrowthStage, 1, *(float*)((char*)(x20) + 0x1d8));
            if (((local_20) & 1) != 0) {
                x0 = (int64_t)(local_30);
                goto loc_ffbdc4;
            }
            goto loc_ffbdc8;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_ffbe54:
        throw_length_error_0x5ac64c(sp);
        // 0xffb7d4..0xffbf44: 476 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 101 basic blocks (22 unwind)
    }

    // vtable[18] @ 0xffb7b4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_16() /* PlantTigerGrass::vfunc_16 */;
        return 0;
        // 0xffb7b4..0xffb7d4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xffa7d8 (1196 bytes, 299 instructions)
    // strings: ["PlantAnimRig_TigerGrass","PlantAnimRig_TigerGrass"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        TigerGrassProps* props_0_1 = Get_TigerGrassProps_0xff9b9c(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        x8 = (int64_t)((((int32_t)(this->m_plant->m_state)) - 4));
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(this->m_plant);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8960) + (x8 << 2)) + g_data_0x1bf8960)))))) { // jump table @ 0x1bf8960
                case 0: goto loc_ffa83c;
                case 1: case 2: case 3: case 4: case 5: case 7: goto loc_ffac1c;
                case 6: goto loc_ffa994;
                case 8: goto loc_ffa970;
                case 9: goto loc_ffa9c8;
                default: goto loc_ffac1c;
            }
            loc_ffa83c:
            if ((uint64_t)(((int32_t)(this->m_currentGrowthStage))) <= (uint64_t)(2)) {
                x22 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->m_nextGrowthtime); // 0xffa88c
                if (((TimeMgr*)(x22))->m_curTime >= this->m_nextGrowthtime) {
                    if (x22 == 0) {
                        auto call_7_1 = operator_new@plt(104);
                        memset@plt(call_7_1, 0, 104);
                        *(int64_t*)((char*)(x24) + 0x10) = call_7_1;
                        *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                        x22 = (int64_t)(call_7_1);
                    }
                    this->m_nextGrowthtime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x20) + 0x1cc));
                    sub_ff9ec4(this, 12, (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x20) + 0x1cc)), *(float*)((char*)(x20) + 0x1cc));
                    x21 = (int64_t)(this->m_plant);
                }
            }
            sub_1272590(x21, 1, /* sret_x8= */ &local_10);
            sub_14d91c8(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_4 = sub_5d8abc(&local_8);
            if (((call_9_4) & 1) != 0) {
                auto call_10_1 = sub_5d8abc(&local_8);
                if (((call_10_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_36_2 = sub_ffa6e0(this, x21);
                    if (((call_36_2) & 1) != 0) {
                        sub_ff9ec4(this, 11);
                    }
                }
            }
            s8 = (float)(this->m_tigerHealth);
            s9 = (float)(*(float*)((char*)(x20) + 0x1d0));
            if (((int32_t)((((int32_t)(this->m_currentGrowthStage)) & 254))) == 2) {
                TigerGrassProps* props_39_1 = Get_TigerGrassProps_0xff9b9c(this);
                auto call_39_2 = pow@plt(((double)(props_39_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(this->m_currentGrowthStage)) - 1)))))));
                s9 = (float)(((float)((call_39_2 * ((double)(s9))))));
            }
            nzcv = arm64_fcmp_nzcv(s8, s9); // 0xffabec
            if (s8 < s9) {
                sub_ffac84(this);
            }
        }
        loc_ffac1c:
        auto call_46_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_46_1);
        return x0;
        loc_ffa970:
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(x21);
        props_14_1->vfunc_33();
        sub_ff9ec4(this, 4);
        goto loc_ffac1c;
        loc_ffa994:
        PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c(x21);
        x20 = (int64_t)(props_15_1);
        if (x20 != 0) {
            auto call_16_1 = PlantAnimRig_getRtClass_0x5c47c0();
            x20->vfunc_4(call_16_1);
        } else {
        }
        auto call_24_1 = sub_9dc500();
        if (((call_24_1) & 1) == 0) {
            auto call_25_1 = sub_5d8abc(&this->m_activeTiger);
            x20 = (int64_t)(&this->m_activeTiger);
            if (((call_25_1) & 1) != 0) {
                auto call_26_1 = sub_5d8abc(x20);
                if (((call_26_1) & 1) != 0) {
                    PlantAnimRig* props_27_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x19 = (int64_t)(props_27_1);
                    if (x19 == 0) goto loc_ffac14;
                    PlantAnimRig_TigerGrass* cast_vcall_30_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
                    goto loc_ffac18;
                }
            }
            PlantAnimRig* props_31_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x19 = (int64_t)(props_31_1);
            if (x19 != 0) {
                x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
                goto loc_ffac04;
            }
            x0 = 0;
            loc_ffac04:
            x0->vfunc_33();
        }
        goto loc_ffac1c;
        loc_ffa9c8:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(x21) + 0xcc)); // 0xffaa0c
        if (((TimeMgr*)(x20))->m_curTime >= *(float*)((char*)(x21) + 0xcc)) {
            TigerGrassProps* props_20_1 = Get_TigerGrassProps_0xff9b9c(this);
            s8 = (float)(props_20_1->TigerHealth);
            if (((int32_t)((((int32_t)(this->m_currentGrowthStage)) & 254))) == 2) {
                TigerGrassProps* props_21_1 = Get_TigerGrassProps_0xff9b9c(this);
                auto call_21_2 = pow@plt(((double)(props_21_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(this->m_currentGrowthStage)) - 1)))))));
                s8 = (float)(((float)((call_21_2 * ((double)(s8))))));
            }
            this->m_tigerHealth = s8;
            sub_ff9ec4(this, 4);
        }
        goto loc_ffac1c;
        loc_ffac14:
        loc_ffac18:
        sub_ffaf58();
        goto loc_ffac1c;
        // 0xffa7d8..0xffac84: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xffb698 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plantFooded)) == 0);
        // 0xffb698..0xffb6a8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xffb6a8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        auto call_0_2 = sub_ff9ec4(this, 10);
        this->m_plantFooded = 1;
        return call_0_2;
        // 0xffb6a8..0xffb6dc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xffb6dc (216 bytes, 54 instructions)
    // strings: ["PlantAnimRig_TigerGrass"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        auto call_0_2 = sub_5d8abc(&this->m_activeTiger);
        x19 = (int64_t)(this);
        x20 = (int64_t)(&this->m_activeTiger);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x20);
            if (((call_1_1) & 1) != 0) {
                PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x19 = (int64_t)(props_2_1);
                if (x19 != 0) {
                    PlantAnimRig_TigerGrass* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
                }
                return sub_ffaf58();
            }
        }
        return sub_ff9ec4(this, 4);
        // 0xffb6dc..0xffb7b4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xffa468 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xffa468..0xffa470: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xffa470 (312 bytes, 78 instructions)
    // strings: ["_attack_end"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x20 = (int64_t)(arg1);
        if (v0_1 == 4) {
            x21 = (int64_t)((arg1 + 0x10));
            x22 = (int64_t)(((arg1 + 0x10) - 15));
            if (((int32_t)(*(int32_t*)(((((int32_t)x10) == 0) ? (x21 - 15) : *(int64_t*)(x21))))) != 0x6c616568) goto loc_ffa4fc;
            auto call_2_1 = sub_ff9ec4(this, 4);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
            goto loc_ffa4fc;
        }
        x21 = (int64_t)((arg1 + 16));
        x22 = (int64_t)((arg1 + 1));
        loc_ffa4fc:
        x8 = (int64_t)(((((int32_t)x10) == 0) ? x9 : x8));
        x22 = (int64_t)(((((int32_t)x10) == 0) ? x22 : *(int64_t*)(x21)));
        if (x8 >= 11) {
            x0 = (int64_t)(x22);
            x20 = (int64_t)("_attack_end");
            x23 = (int64_t)((x22 + x8));
            loc_ffa524: // loop header
            if ((x8 - 10) != 0) {
                auto call_7_1 = memchr@plt(x0, 95);
                x0 = (int64_t)(call_7_1);
                x21 = (int64_t)(call_7_1);
                if (x0 != 0) {
                    auto call_8_1 = memcmp@plt(x21, x20, 11);
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x23 - (x21 + 1)));
                        if ((x23 - x0) >= 11) goto loc_ffa524;
                        goto loc_ffa594;
                    }
                    if (x21 != x23) {
                        if ((x21 - x22) != -1) {
                            return sub_ff9ec4(this, 4);
                        }
                    }
                }
            }
        }
        loc_ffa594:
        return x0;
        // 0xffa470..0xffa5a8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xffa5a8 (312 bytes, 78 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e204(arg1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                    auto call_3_1 = sub_c3e258(arg1);
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_c3e44c(arg1, 11);
                        if (((call_4_1) & 1) == 0) {
                            auto call_5_1 = sub_c4d664(arg1);
                            if (((call_5_1) & 1) == 0) {
                                TigerGrassProps* props_6_1 = Get_TigerGrassProps_0xff9b9c(this);
                                auto call_6_2 = sub_1366e28((props_6_1 + 568), arg1);
                                if (((call_6_2) & 1) == 0) goto loc_ffa658;
                            }
                        }
                    }
                }
            }
        }
        x19 = 0;
        loc_ffa630: // loop header
        return (((int32_t)x19) & 1);
        loc_ffa658:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->m_plant + 272));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto vcall_10_5 = arg1->vfunc_93(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(((int32_t)(vcall_10_5)));
        goto loc_ffa630;
        // 0xffa5a8..0xffa6e0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[113] @ 0x1027324 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 6;
        // 0x1027324..0x102732c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8077e4 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8077e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 14)) == 0) {
            if ((((int32_t)x20) & (1ULL << 3)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x80780c
                if (*(float*)((char*)(arg0) + 0x18) > 800.0f) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807824
                if (*(float*)((char*)(arg0) + 0x18) <= 800.0f) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 8)) != 0) {
                auto vcall_6_1 = arg0->vfunc_51();
                if (((vcall_6_1) & 1) != 0) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 9)) != 0) {
                auto vcall_8_1 = arg0->vfunc_51();
                if (((vcall_8_1) & 1) == 0) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 10)) != 0) {
                auto vcall_10_1 = arg0->vfunc_52();
                if (((vcall_10_1) & 1) != 0) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 11)) != 0) {
                auto vcall_12_1 = arg0->vfunc_52();
                if (((vcall_12_1) & 1) == 0) goto loc_807894;
            }
            x0 = 0;
            goto loc_807898;
        }
        loc_807894:
        x0 = 1;
        loc_807898:
        return x0;
        // 0x8077e4..0x8078a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x96c5c4 (236 bytes, 59 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96c5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) != 0) {
            local_8 = 2;
            *(__int128*)(&local_24) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(&local_18) = *(__int128*)((char*)(x2) + 0x8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x2) + 0x28));
            local_40 = (int64_t)(x1);
            x8 = (int64_t)(&vtable_Sexy_Delegate0);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x10 = 2;
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x48))) goto loc_96c67c;
            *(int32_t*)(x9) = ((int32_t)x10);
            *(int64_t*)((char*)(x9) + 0x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x1c) = *(__int128*)((char*)(((char*)(&local_8) + 16)) + 0xc);
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(((char*)(&local_8) + 16));
            *(int64_t*)((char*)(x9) + 0x30) = local_38;
            *(int64_t*)((char*)(x9) + 0x38) = local_40;
            *(int64_t*)((char*)(x0) + 0x40) = (*(int64_t*)((char*)(x0) + 0x40) + 64);
            goto loc_96c688;
        }
        auto call_3_1 = sub_96d264();
        x0 = (int64_t)(call_3_1);
        loc_96c688:
        return x0;
        loc_96c67c:
        auto call_4_1 = sub_96de78((x0 + 56), &local_8);
        x0 = (int64_t)(call_4_1);
        goto loc_96c688;
        // 0x96c5c4..0x96c6b0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca2ae4 (620 bytes, 155 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0, (*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (fmaxf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f));
        float fv0_12 = (fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) + (fv0_11 * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f)));
        auto call_0_13 = sub_14ceebc(fv0_12, (*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        float fv0_14 = (fmaxf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f));
        auto v0_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624)) << 3));
        auto v0_18 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = ((v0_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_17)) & 1)))) & 0x9908b0df) ^ v0_18) ^ ((uint64_t)(v0_19) >> 1));
        *(int64_t*)((char*)(call_0_13) + 0x1380) = ((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624));
        auto v0_20 = (((uint64_t)(*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_21 = (0x9d2c5680 & ((v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) << 7));
        auto v0_22 = (0xefc60000 & ((v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))) << 15));
        double fv0_23 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)));
        auto v0_24 = (v0_22 ^ (v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)), ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))); // 0xca2cc8
        s1 = (float)(((((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) < ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))) ? ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) : ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20)))); // 0xca2cd0
        float fv0_25 = (fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) + (fv0_14 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        float vl0_26_x = ((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float vl0_27_y = ((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_28 = ((*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(arg0) + 0x20)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_29 = (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * (*(float*)((char*)(arg2) + 0x28) + fv0_25)) * -0.125f);
        *(float*)((char*)(arg0) + 0x90) = vl0_26_x;
        *(float*)((char*)(arg0) + 0x94) = vl0_27_y;
        float fv0_30 = ((*(float*)((char*)(arg2) + 0x28) + fv0_25) * ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29)));
        *(int32_t*)((char*)(arg0) + 0x9c) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(float*)((char*)(arg0) + 0x98) = (fv0_28 - (fv0_30 * 0.5f));
        *(float*)((char*)(arg0) + 0xa4) = ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29));
        return call_0_13;
        // 0xca2ae4..0xca2d50: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdc7cbc (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc7cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdc7cbc..0xdc7cc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xff9284 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantTigerGrass_getRtClass_0xff9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588240));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588240) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTigerGrass", call_1_2, &PlantTigerGrass_construct_0xff9354);
            PlantTigerGrass_registerClass_0xff9394();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588240));
        }
        return x0;
        // 0xff9284..0xff92ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xff9354 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantTigerGrass_construct_0xff9354(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_ff98e0();
        return call_0_1;
        // 0xff9354..0xff9394: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xff9394 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantTigerGrass_registerClass_0xff9394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantTigerGrass";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantTigerGrass_buildSymbols_0xff9460, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xff9394..0xff9458: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xff9460 (1152 bytes, 288 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantTigerGrass_buildSymbols_0xff9460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588240));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x240) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTigerGrass", call_1_2, &PlantTigerGrass_construct_0xff9354);
            PlantTigerGrass_registerClass_0xff9394();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x240) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantTigerGrass", call_3_2, &PlantTigerGrass_construct_0xff9354);
            PlantTigerGrass_registerClass_0xff9394();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 26;
        std::string sso_18 = "m_activeTiger";
        std::string sso_0 = "RtWeakPtr<BoardEntity>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        sso_30 = "m_currentGrowthStage";
        auto vcall_12_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_30, 16, vcall_12_1);
        sso_30 = "m_nextGrowthtime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_14_1);
        sso_30 = "m_plantFooded";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 40, vcall_16_1);
        sso_30 = "m_tigerHealth";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_30, 36, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xff9460..0xff98e0: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0xff98e0 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff98e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = 1;
        *(int64_t*)(arg0) = &vtable_PlantTigerGrass;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        x21 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xff9a24);
        auto call_2_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0xdc7cbc, &local_8);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xff98e0..0xff9a24: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xff9a24 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff9a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        TigerGrassProps* props_2_1 = Get_TigerGrassProps_0xff9b9c(arg0);
        *(float*)((char*)(arg0) + 0x20) = (((TimeMgr*)(x20))->m_curTime + props_2_1->GrowthTime);
        return props_2_1;
        // 0xff9a24..0xff9aa0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xff9b9c (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto Get_TigerGrassProps_0xff9b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<TigerGrassProps>((void*)(x19));
        }
        return x19;
        // 0xff9b9c..0xff9cf8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xff9dd4 (240 bytes, 60 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff9dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        float s0 = 0.0f;
        TigerGrassProps* props_0_1 = Get_TigerGrassProps_0xff9b9c(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = ((int32_t)(((int32_t)(arg1))));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        s0 = (float)(props_0_1->TigerHealth);
        if (((int32_t)((((int32_t)(x19)) & 254))) == 2) {
            TigerGrassProps* props_1_1 = Get_TigerGrassProps_0xff9b9c(arg0);
            auto call_1_2 = pow@plt(((double)(props_1_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) - 1)))))));
            s0 = (float)(((float)((call_1_2 * ((double)(s0))))));
        }
        *(float*)((char*)(arg0) + 0x24) = s0;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(props_2_1);
        PlantAnimRig_TigerGrass* cast_vcall_4_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x20));
        cast_vcall_4_1->m_currentGrowthStage = ((int32_t)x19);
        return (cast_vcall_4_1 != nullptr);
        // 0xff9dd4..0xff9ec4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xff9ec4 (1348 bytes, 337 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff9ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_d8 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c) = ((int32_t)(arg1));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c))) - 4));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8938) + (x8 << 2)) + g_data_0x1bf8938)))))) { // jump table @ 0x1bf8938
                case 0: goto loc_ff9f2c;
                case 1: case 2: case 3: case 4: case 5: goto loc_ffa1dc;
                case 6: goto loc_ffa008;
                case 7: goto loc_ff9f40;
                case 8: goto loc_ffa09c;
                case 9: goto loc_ffa0b8;
                default: goto loc_ffa1dc;
            }
            loc_ff9f2c:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            props_2_1->vfunc_33();
        }
        loc_ffa1dc: // loop header
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_ff9f40:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
        x19 = (int64_t)(props_3_1);
        PlantAnimRig_TigerGrass* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
        sub_14d90e4(&local_28, 0);
        local_30 = 0;
        local_40 = 0;
        ((RtObject*)(((((vcall_5_1) & 1) != 0) ? x19 : 0)))->vfunc_34(&local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        loc_ffa000: // loop header
        RtWeakPtr_Reset_0x14d9154();
        goto loc_ffa1dc;
        loc_ffa008:
        sub_ff9dd4(arg0, 3);
        sub_1272590(*(int64_t*)((char*)(arg0) + 0x8), 1, /* sret_x8= */ &local_d8);
        sub_14d91c8(&local_8, &local_d8);
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        auto call_9_5 = sub_5d8abc(&local_8);
        if (((call_9_5) & 1) != 0) {
            auto call_10_1 = sub_5d8abc(&local_8);
            if (((call_10_1) & 1) != 0) {
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_d8);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_d8);
                x20 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_ffa214;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_d8);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_ffa214;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_d8);
                x20 = (int64_t)(call_13_1);
                goto loc_ffa218;
            }
        }
        goto loc_ffa1dc;
        loc_ffa09c:
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(1)) {
            sub_ff9dd4(arg0, (((int32_t)x8) + 1));
        }
        goto loc_ffa1dc;
        loc_ffa0b8:
        x20 = (int64_t)TimeMgr::GetInstance();
        TigerGrassProps* props_18_1 = Get_TigerGrassProps_0xff9b9c(arg0);
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = (((TimeMgr*)(x20))->m_curTime + props_18_1->TigerRegenTime);
        PlantAnimRig* props_18_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_18_2);
        if (x19 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
            goto loc_ffa184;
        }
        x0 = 0;
        loc_ffa184:
        local_10 = 0;
        local_10 = 8;
        local_20 = 0;
        local_d8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x0, &local_10, 0, &local_d8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        goto loc_ffa1dc;
        loc_ffa214:
        x20 = 0;
        loc_ffa218:
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        auto call_28_2 = sub_ffa6e0(arg0, x20);
        if (((call_28_2) & 1) == 0) goto loc_ffa1dc;
        auto call_29_1 = sub_5d8abc((arg0 + 24));
        x20 = (int64_t)((arg0 + 24));
        if (((call_29_1) & 1) != 0) {
            auto call_30_1 = sub_5d8abc(x20);
            if (((call_30_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x20);
            }
        }
        PlantAnimRig* props_36_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_36_1);
        PlantAnimRig_TigerGrass* cast_vcall_38_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
        sub_14d90e4(&local_80, 0);
        local_88 = 0;
        local_98 = 0;
        ((RtObject*)(((((vcall_38_1) & 1) != 0) ? x19 : 0)))->vfunc_34(&local_80);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        goto loc_ffa000;
        // 0xff9ec4..0xffa408: 337 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (7 unwind)
    }

    // helper @ 0xffa6e0 (248 bytes, 62 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffa6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto call_0_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            loc_ffa734: // loop header
            x20 = 0;
        } else {
            auto call_2_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_2_2 = arg1->vfunc_4(call_2_1);
            if (((vcall_2_2) & 1) != 0) {
                auto vcall_3_1 = arg0->vfunc_110(arg1);
                x20 = (int64_t)(((int32_t)(vcall_3_1)));
            } else {
                x20 = 0;
            }
            auto call_5_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & (1ULL << 1)) == 0) goto loc_ffa734;
                auto call_7_1 = sub_8077e4(arg1, 2050);
                x20 = (int64_t)((((int32_t)(call_7_1)) ^ 1));
            }
        }
        return (((int32_t)x20) & 1);
        // 0xffa6e0..0xffa7d8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xffac84 (724 bytes, 181 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffac84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        TigerGrassProps* props_0_1 = Get_TigerGrassProps_0xff9b9c(arg0);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(props_0_1);
        s8 = (float)(props_0_1->TigerHealth);
        if (((int32_t)((((int32_t)(x8)) & 254))) == 2) {
            TigerGrassProps* props_1_1 = Get_TigerGrassProps_0xff9b9c(arg0);
            auto call_1_2 = pow@plt(((double)(props_1_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) - 1)))))));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x10));
            s8 = (float)(((float)((call_1_2 * ((double)(s8))))));
        }
        *(float*)(&local_2c) = s8;
        s9 = (float)(*(float*)((char*)(x20) + 0x1c4));
        if (((int32_t)((((int32_t)x8) & 254))) == 2) {
            TigerGrassProps* props_3_1 = Get_TigerGrassProps_0xff9b9c(arg0);
            auto call_3_2 = pow@plt(((double)(props_3_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) - 1)))))));
            x0 = (int64_t)(call_3_2);
            s9 = (float)(((float)((call_3_2 * ((double)(s9))))));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(s8, ((s9 * ((PlantAnimRig_TigerGrass*)(x20))->m_selfPtr) + *(float*)((char*)(arg0) + 0x24))); // 0xffad90
        *(float*)(&local_0) = ((s9 * ((PlantAnimRig_TigerGrass*)(x20))->m_selfPtr) + *(float*)((char*)(arg0) + 0x24));
        auto v6_1 = *(int32_t*)(((s8 < ((s9 * ((PlantAnimRig_TigerGrass*)(x20))->m_selfPtr) + *(float*)((char*)(arg0) + 0x24))) ? &local_2c : sp));
        nzcv = arm64_fcmp_nzcv(s8, std::bit_cast<float>(((int32_t)(v6_1)))); // 0xffada4
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(v6_1));
        if (s8 == std::bit_cast<float>(((int32_t)(v6_1)))) {
            PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(props_7_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_20, sp);
            sub_ffb0d8(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0xffac84..0xffaf58: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xffaf58 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffaf58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_ffced0(arg0, /* sret_x8= */ sp);
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(x0)) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xffaf58..0xffb024: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xffb0d8 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffb0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ffb284;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ffb1ac;
                goto loc_ffb1bc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ffb1ac:
            memcpy@plt(x23, x22, x21);
            loc_ffb1bc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
        }
        return x0;
        loc_ffb284:
        throw_length_error_0x5ac64c();
        // 0xffb0d8..0xffb2d4: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xffbf44 (1420 bytes, 355 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffbf44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_81 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_c8 = 0;
        x0 = (int64_t)((arg0 + 376));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)((((int32_t)(arg3)) & 1));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        *(float*)((char*)(arg0) + 0x194) = farg0;
        *(uint8_t*)((char*)(arg0) + 0x190) = ((int32_t)x20);
        *(uint8_t*)((char*)(arg0) + 0x199) = ((int32_t)x21);
        std::string sso_80 = "lvl1_tiger";
        x21 = (int64_t)(&local_c8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) != 0) {
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 6;
            local_49 = 0x6c766c;
            std_to_string@plt((((int32_t)x20) & 255), /* sret_x8= */ &local_30);
            auto call_3_2 = sub_60fb50(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            local_70 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_3_2);
            *(int64_t*)(call_3_2) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x10) = 0;
            std::string sso_18 = "_tiger_back";
            auto call_3_3 = sub_60fb50(&local_60, (&sso_18 | 1), 11);
            *(int64_t*)((char*)(x21) + 0x7) = *(int64_t*)((char*)(call_3_3) + 0x8);
            local_c8 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x1));
            *(int64_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x10));
            x23 = (int64_t)(*(uint8_t*)(call_3_3));
            if (((local_80) & 1) != 0) goto loc_ffc188;
            local_80 = 0;
            goto loc_ffc194;
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 6;
        local_49 = 0x6c766c;
        std_to_string@plt((((int32_t)x20) & 255), /* sret_x8= */ &local_30);
        auto call_5_2 = sub_60fb50(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        local_70 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x10));
        *(__int128*)(&local_60) = *(__int128*)(call_5_2);
        *(int64_t*)(call_5_2) = 0;
        *(int64_t*)((char*)(call_5_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_2) + 0x10) = 0;
        local_18 = 12;
        local_28 = 0;
        auto call_5_3 = sub_60fb50(&local_60, (&local_18 | 1), 6);
        *(int64_t*)((char*)(x21) + 0x7) = *(int64_t*)((char*)(call_5_3) + 0x8);
        local_c8 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x1));
        *(int64_t*)(call_5_3) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
        x23 = (int64_t)(*(uint8_t*)(call_5_3));
        if (((local_80) & 1) == 0) {
            local_80 = 0;
        } else {
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
        }
        sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x23));
        local_c8 = 0;
        local_81 = (int64_t)(local_c8);
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x20);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        if (((local_18) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_ffc398;
            loc_ffc260: // loop header
            if (((local_30) & 1) != 0) goto loc_ffc3a8;
            loc_ffc268: // loop header
            if (((local_48) & 1) != 0) {
                loc_ffc270: // loop header
                operator_delete@plt(local_58);
            }
            loc_ffc278: // loop header
            auto call_23_1 = sub_7eb048(arg0);
            x21 = (int64_t)(call_23_1);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 8));
                auto call_24_3 = sub_5d8abc(&local_60);
                x20 = (int64_t)((x21 + 8));
                if (((call_24_3) & 1) != 0) {
                    auto call_25_1 = Plant_getRtClass_0x126b964();
                    auto vcall_25_2 = x21->vfunc_4(call_25_1);
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    if ((((int32_t)(((int32_t)(vcall_25_2)))) & 1) == 0) goto loc_ffc318;
                    RtWeakPtr_InitNull_0x14d90dc(&local_60);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_60, x20);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_60);
                    RtWeakPtr_CopyAssign_0x14d920c((arg0 + 416), &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_60);
            }
            loc_ffc318:
            auto call_28_1 = sub_b78ab0(arg0);
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_28_2 = sub_9dbedc(call_28_1, &local_80, 0, &local_98);
            x0 = (int64_t)(call_28_2);
            if (((local_80) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_29_1);
            }
            return x0;
        }
        operator_delete@plt(local_28);
        if (((local_60) & 1) == 0) goto loc_ffc260;
        loc_ffc398:
        operator_delete@plt(local_70);
        if (((local_30) & 1) == 0) goto loc_ffc268;
        loc_ffc3a8:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_ffc270;
        goto loc_ffc278;
        loc_ffc188:
        *(uint8_t*)(local_90) = 0;
        local_88 = 0;
        loc_ffc194:
        sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x23));
        local_c8 = 0;
        local_81 = (int64_t)(local_c8);
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x20);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        if (((local_18) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_ffc1f0;
            loc_ffc1cc: // loop header
            if (((local_30) & 1) != 0) goto loc_ffc200;
            loc_ffc1d4: // loop header
            if (((local_48) & 1) != 0) goto loc_ffc210;
            goto loc_ffc318;
        }
        operator_delete@plt(local_28);
        if (((local_60) & 1) == 0) goto loc_ffc1cc;
        loc_ffc1f0:
        operator_delete@plt(local_70);
        if (((local_30) & 1) == 0) goto loc_ffc1d4;
        loc_ffc200:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) {
            loc_ffc210:
            operator_delete@plt(local_58);
        }
        goto loc_ffc318;
        // 0xffbf44..0xffc4d0: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (13 unwind)
    }

    // helper @ 0xffced0 (504 bytes, 126 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffced0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 6;
        std_to_string@plt(*(uint8_t*)((char*)(arg0) + 0x424), /* sret_x8= */ &local_20);
        auto call_0_2 = sub_60fb50(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_60 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        std::string sso_8 = "_attack_loop";
        auto call_0_3 = sub_60fb50(&local_50, (&sso_8 | 1), 12);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_ffd014;
            loc_ffcfc8: // loop header
            if (((local_20) & 1) != 0) goto loc_ffd024;
            loc_ffcfd0: // loop header
            if (((local_38) & 1) != 0) {
                loc_ffcfd8: // loop header
                auto call_4_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_4_1);
            }
            loc_ffcfe0: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_7_1);
        if (((local_50) & 1) == 0) goto loc_ffcfc8;
        loc_ffd014:
        auto call_8_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_8_1);
        if (((local_20) & 1) == 0) goto loc_ffcfd0;
        loc_ffd024:
        auto call_9_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_9_1);
        if (((local_38) & 1) != 0) goto loc_ffcfd8;
        goto loc_ffcfe0;
        // 0xffced0..0xffd0c8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x103ec94 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ec94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103ec94..0x103ecb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1272590 (704 bytes, 176 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_74(/* sret_x8= */ &local_20);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_112(((int32_t)(((int32_t)(arg1)))));
        local_18 = (int64_t)(vcall_0_2);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_113(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(vcall_0_3)));
        if ((((int32_t)(x22)) & (1ULL << 1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_21(&local_20, ((int32_t)x20), &local_18, /* sret_x8= */ &local_10);
            auto call_1_2 = sub_5d8abc(&local_10);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_10, /* sret_x8= */ &local_30);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1272748;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1272748;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_4_1);
                goto loc_127274c;
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if ((((int32_t)x22) & (1ULL << 2)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_24(&local_20, ((int32_t)x20), /* sret_x8= */ &local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
                goto loc_1272788;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_127278c:
        return x0;
        loc_1272748:
        x20 = 0;
        loc_127274c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_1272788:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_16_1);
        goto loc_127278c;
        // 0x1272590..0x1272850: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24441d8) ---
    //   [0] 0xff92ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xff9458  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xff9aa0  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xff9b78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xff9cf8  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xffb7d4  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xffb7b4  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xffa7d8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xffb698  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xffb6a8  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xffb6dc  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xffa468  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xffa470  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xffa5a8  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x1027324  own implementation (rendered above); introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
