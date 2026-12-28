// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSplitpea | VTable: 0x2447448 (121 virtual slots) | type_info 0x2447810 | sizeof: 0x48 (72 bytes)
// C++ name: PlantSplitpea
// Inheritance (RTTI primary bases): PlantSplitpea -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSplitpea : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_forwardPlantfood; // +0x10 (PlantSplitpea :: PeashooterPlantfood, default={"m_shotsPerSecond":0,"m_startTime":0,"m_shotsFired":0,"m_shotTotal":0,"m_backwardsProjectiles":false})
    int64_t m_backwardPlantfood; // +0x2c (PlantSplitpea :: PeashooterPlantfood, default={"m_shotsPerSecond":0,"m_startTime":0,"m_shotsFired":0,"m_shotTotal":0,"m_backwardsProjectiles":false})

    // vtable[0] @ 0xe00820 (104 bytes, 26 instructions)
    // strings: ["PlantSplitpea"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586068) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSplitpea", call_1_2, &PlantSplitpea_construct_0xe00888);
            PlantSplitpea_registerClass_0xe008f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        }
        return x0;
        // 0xe00820..0xe00888: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe009c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe009c0..0xe009c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1012774 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1012774..0x1012798: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe01d20 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            return 0;
        }
        return sub_1276144(this->m_plant, arg1, ((int32_t)x19));
        // 0xe01d20..0xe01d7c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xe01388 (584 bytes, 146 instructions)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 67, /* sret_x8= */ &local_18);
        loc_e01444: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_c56b90(x21, 43521, this->m_plant);
            if (((call_8_2) & 1) == 0) goto loc_e01528;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_e01444;
        }
        sub_14ea1fc(&local_18);
        auto call_10_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_2);
        loc_e01538:
        return x0;
        loc_e01528:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_11_2 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_11_2);
        goto loc_e01538;
        // 0xe01388..0xe015d0: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // vtable[24] @ 0xe015d0 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        local_20 = 0;
        local_28 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        local_10 = 0;
        sub_86f180(&local_20, 4, &local_10);
        x8 = (int64_t)(local_20);
        if (local_28 != x8) {
            x21 = 0;
            do {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x21 << 3))))->vfunc_52();
                if (((vcall_2_1) & 1) != 0) goto loc_e016a0;
                x8 = (int64_t)(local_20);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x21));
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            loc_e01674: // loop header
            local_28 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        loc_e0167c: // loop header
        return x0;
        loc_e016a0:
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(local_20) + (x21 << 3)) + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(local_20);
        if (x0 != 0) goto loc_e01674;
        goto loc_e0167c;
        // 0xe015d0..0xe01754: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // vtable[38] @ 0xe00fb8 (480 bytes, 120 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0;
        local_10 = (int64_t)(this->m_plant->m_position);
        x21 = (int64_t)(call_0_3);
        s8 = (float)(this->m_plant->m_baseScale);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_7d7d1c(&this->m_forwardPlantfood, x20, &local_10, (*(int64_t*)((char*)(x21) + 0x98) + 360), d8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x21 = (int64_t)(call_4_6);
        s8 = (float)(this->m_plant->m_baseScale);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_7d7d1c(&this->m_backwardPlantfood, x20, &local_10, (*(int64_t*)((char*)(x21) + 0x98) + 480), d8);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xe00fb8..0xe01198: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // vtable[40] @ 0xe00cac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe00cac..0xe00cb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe00cb4 (496 bytes, 124 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        this->m_plant->m_state = 5;
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_2 = sub_e00ea4(this);
        sub_7d7c80(&this->m_forwardPlantfood, *(int32_t*)((char*)(call_4_2) + 0x1c4), *(float*)((char*)(x20) + 0x54), 0.0f);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_8_2 = sub_e00ea4(this);
        sub_7d7c80(&this->m_backwardPlantfood, *(int32_t*)((char*)(call_8_2) + 0x1c8), *(float*)((char*)(x20) + 0x54), 0.0f);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_5 = sub_7d7d08(&this->m_backwardPlantfood, 1);
        x0 = (int64_t)(call_8_5);
        return x0;
        // 0xe00cb4..0xe00ea4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // vtable[42] @ 0xe01198 (480 bytes, 120 instructions)
    // strings: ["onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this->m_plant);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == 5) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c();
            props_1_1->vfunc_15();
            this->m_plant->m_state = 10;
            PlantAnimRig* props_1_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_28 = 0;
            local_38 = 0;
            local_28 = 14;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_40, &local_20, sp);
            sub_9dbdb8(props_1_3, &local_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((local_28) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xe01198..0xe01378: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[59] @ 0xe01754 (1484 bytes, 371 instructions)
    // strings: [" ;\\"," ;\\"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)((((int32_t)((((int32_t)(this->m_plant->m_column)) << 6))) + 232));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_68);
        int64_t prev_x22_2 = x22;
        x22 = 0;
        x23 = 0;
        s8 = (float)(((float)((int32_t)prev_x22_2)));
        loc_e01830: // loop header
        auto call_3_1 = sub_14ea3cc(&local_68);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_60);
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
            auto call_8_2 = sub_c56b90(x20, 43008, this->m_plant);
            if (((call_8_2) & 1) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_58);
            } else {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), s8); // 0xe01900
                RtWeakPtr_Reset_0x14d9154(&local_50, *(float*)((char*)(x20) + 0x18));
                RtWeakPtr_Reset_0x14d9154(&local_58);
                x22 = (int64_t)((((int32_t)x22) | ((int32_t)((*(float*)((char*)(x20) + 0x18) < s8)))));
                x23 = (int64_t)((((int32_t)x23) | ((int32_t)((*(float*)((char*)(x20) + 0x18) >= s8)))));
                if (((x22) & 1) != 0) {
                    if ((((int32_t)x23) & 1) != 0) goto loc_e01934;
                }
            }
            sub_14ea3b0(&local_68);
            goto loc_e01830;
        }
        loc_e01934:
        sub_14ea1fc(&local_68);
        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        x25 = (int64_t)(this->m_plant->m_column);
        if (x20 == 0) {
            auto call_14_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_14_1;
            *(int32_t*)((char*)(call_14_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_14_1) + 0x88) = 0;
            *(int64_t*)(call_14_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_14_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_14_1 + 0x80)) = 0;
            memset@plt((call_14_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_14_1) + 0x78) = (call_14_1 + 0x80);
            *(int64_t*)((call_14_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_14_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_14_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x90) = (call_14_1 + 0x98);
            *(int32_t*)((char*)(call_14_1) + 0xa8) = 141;
            x20 = (int64_t)(call_14_1);
        }
        sub_11beef0(x20, 73, /* sret_x8= */ &local_68);
        loc_e019d0: // loop header
        auto call_16_1 = sub_14ea3cc(&local_68);
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)((((int32_t)x23) & ((int32_t)x22)));
        if (((x20) & 1) == 0) {
            if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_60);
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x124))) == ((int32_t)(this->m_plant->m_row))) {
                    auto vcall_23_1 = x20->vfunc_52();
                    if (((vcall_23_1) & 1) != 0) {
                        x22 = (int64_t)((((int32_t)x22) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x120))) < ((int32_t)x25))))));
                        x23 = (int64_t)((((int32_t)x23) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x120))) >= ((int32_t)x25))))));
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_58);
                sub_14ea3b0(&local_68);
                goto loc_e019d0;
            }
        }
        auto call_26_1 = sub_14ea1fc(&local_68);
        x0 = (int64_t)(call_26_1);
        if ((((int32_t)x20) & 1) != 0) {
            PlantAnimRig* props_27_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_68 = 14;
            local_69 = 0x326b6361747461;
            local_40 = 0;
            local_38 = 0;
            props_27_1->vfunc_13(&local_68, 0, 0, &local_38);
            x0 = (int64_t)(local_38);
            if (x0 == 0) goto loc_e01bf0;
            local_40 = (int64_t)(x0);
            goto loc_e01bec;
        }
        if ((((int32_t)x23) & 1) != 0) {
            PlantAnimRig* props_30_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_70 = 0;
            local_78 = 0;
            local_68 = 12;
            local_69 = 0x61747461;
            local_28 = 0;
            local_20 = 0;
            props_30_1->vfunc_13(&local_68, 0, 0, &local_20);
            x0 = (int64_t)(local_20);
            if (x0 == 0) goto loc_e01bf0;
            local_28 = (int64_t)(x0);
            goto loc_e01bec;
        }
        if ((((int32_t)x22) & 1) != 0) {
            PlantAnimRig* props_33_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_68 = 14;
            local_69 = 0x336b6361747461;
            local_10 = 0;
            local_8 = 0;
            props_33_1->vfunc_13(&local_68, 0, 0, &local_8);
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                loc_e01bec:
                auto call_35_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_35_1);
            }
            loc_e01bf0:
            if (((local_68) & 1) != 0) {
                auto call_37_1 = operator_delete@plt(local_78);
                x0 = (int64_t)(call_37_1);
            }
        }
        return x0;
        // 0xe01754..0xe01d20: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 71 basic blocks (12 unwind)
    }

    // vtable[86] @ 0xe0207c (108 bytes, 27 instructions)
    // strings: ["use_action2"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action2", 11);
            if (((int32_t)(call_1_1)) == 0) goto loc_e020d0;
        }
        x0 = 0;
        loc_e020dc:
        return x0;
        loc_e020d0:
        sub_e01d7c(this);
        x0 = 1;
        goto loc_e020dc;
        // 0xe0207c..0xe020e8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe01378 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_state = 1;
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xe01378..0xe01388: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d7c70 (16 bytes, 4 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x14) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x7d7c70..0x7d7c80: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7d7c80 (136 bytes, 34 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(float*)(arg0) = (((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))) / farg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x20);
        *(float*)((char*)(arg0) + 0x14) = farg1;
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        return x0;
        // 0x7d7c80..0x7d7d08: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7d7d08 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7d7d08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_forwardPlantfood = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x7d7d08..0x7d7d14: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7d7d1c (1308 bytes, 327 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d7d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_98 = 0, local_a0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x25 = (int64_t)(__tp_idr_el0());
        d8 = (double)(farg0);
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x23 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)(arg0) + 0x4)), *(float*)((char*)(arg0) + 0x14)); // 0x7d7db4
        s0 = (float)(*(float*)((char*)(arg0) + 0x14));
        s1 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)(arg0) + 0x4)));
        if (s1 >= s0) {
            auto v3_1 = (((int32_t)(((int32_t)(((s1 - s0) * *(float*)(arg0)))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
            auto v3_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) < ((int32_t)(v3_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) : ((int32_t)(v3_1)));
            local_2c = (int64_t)(((int32_t)(v3_2)));
            if (((int32_t)(v3_2)) >= 1) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_27(arg3, d8);
                sub_14cd32c(&local_e0);
                sub_14cd340(&local_e0);
                nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x18)), 0.001f); // 0x7d7e38
                d8 = (double)(d2);
                d9 = (double)(vcall_4_1);
                d10 = (double)(d1);
                s11 = (float)(*(float*)(arg2));
                s12 = (float)(*(float*)((char*)(arg2) + 0x4));
                if (fabsf(*(float*)((char*)(arg0) + 0x18)) < 0.001f) {
                    x28 = 0;
                } else {
                    sub_14ce30c(/* sret_x8= */ &local_50);
                    *(__int128*)(&local_e0) = *(__int128*)(&local_50);
                    *(__int128*)(&local_f0) = *(__int128*)(&local_60);
                    x28 = 1;
                }
                local_20 = (int64_t)((arg1 + 400));
                local_18 = (int64_t)(*(int64_t*)((char*)(&vtable_PlantConditionTracker) + 0x28));
                x22 = (int64_t)((arg3 + 8));
                x24 = (int64_t)(((char*)(&local_50) + 136));
                x26 = 0;
                s9 = (float)((s11 + s9));
                s10 = (float)((s10 + s12));
                s12 = (float)(0.7f);
                s13 = (float)(-0.0f);
                s14 = (float)(1.0f);
                s15 = (float)(2.3283064e-10f);
                do {
                    auto call_8_1 = sub_ce4d8c();
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x22);
                    auto call_8_4 = sub_aae5b4(call_8_1, &local_48, arg1, d9, d10, d8);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    *(int64_t*)((char*)(call_8_4) + 0xf8) = (*(int64_t*)((char*)(call_8_4) + 0xf8) | 0x1000);
                    local_38 = (int64_t)(*(int64_t*)((char*)(call_8_4) + 0x18));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_8_4) + 0x20))));
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x8))); // 0x7d7f24
                    auto call_8_6 = sinf@plt((s0 * 10.0f), 10.0f);
                    local_30 = 0;
                    *(float*)(&local_34) = (call_8_6 * 5.0f);
                    x25 = (int64_t)(call_8_4);
                    s0 = (float)(0.0f);
                    s1 = (float)((call_8_6 * 5.0f));
                    d11 = (double)(call_8_6);
                    if (((int32_t)x28) != 0) {
                        auto call_9_1 = sub_14cd358(&local_e0, &local_30);
                        *(float*)(&local_30) = call_9_1;
                        *(float*)(&local_34) = s1;
                        s0 = (float)(call_9_1);
                    }
                    *(float*)(&local_38) = (s0 + *(float*)(&local_38));
                    *(float*)(&local_3c) = (s1 + *(float*)(&local_3c));
                    *(float*)(&local_40) = (*(float*)(&local_40) + (s11 * -10.0f));
                    x25->vfunc_13(&local_38, (*(float*)(&local_40) + (s11 * -10.0f)), (s11 * -10.0f), *(float*)(&local_38));
                    if (((int32_t)x28) != 0) {
                        sub_ca1db4(x25, &local_e0);
                    }
                    sub_7d8838(&local_50, local_20);
                    local_50 = (int64_t)(&vtable_PlantConditionTracker);
                    x27 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x2c));
                    if (((int32_t)(*(uint8_t*)(local_a0))) != 0) {
                        ((auto(*)(...))(local_18))(&local_50);
                        *(uint8_t*)(local_a0) = 0;
                    }
                    RtWeakPtr_Reset_0x14d9154(x24, *(float*)(&local_98), ((float)((int32_t)x27)));
                    x0 = (int64_t)(local_a0);
                    s11 = (float)((*(float*)(&local_98) * ((float)((int32_t)x27))));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_70);
                    x27 = (int64_t)(((int32_t)(s11)));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        local_60 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    if (((int32_t)x27) != 0) {
                        *(float*)((char*)(x25) + 0xec) = ((float)((int32_t)x27));
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x30));
                    if (((int32_t)(x8)) != 0) {
                        *(float*)((char*)(x25) + 0xf0) = ((float)((int32_t)x8));
                    }
                    auto call_24_1 = sub_14ceebc();
                    auto v24_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v24_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v24_4 = *(int64_t*)((char*)(call_24_1) + (((*(int64_t*)((char*)(call_24_1) + 0x1380) + 1) - (((uint64_t)(v24_2) >> 1) * 624)) << 3));
                    auto v24_5 = *(int64_t*)((char*)(call_24_1) + (((*(int64_t*)((char*)(call_24_1) + 0x1380) + 397) - (((uint64_t)(v24_3) >> 1) * 624)) << 3));
                    auto v24_6 = ((v24_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v24_4)) & 1)))) & 0x9908b0df) ^ v24_5) ^ ((uint64_t)(v24_6) >> 1));
                    *(int64_t*)((char*)(call_24_1) + 0x1380) = ((*(int64_t*)((char*)(call_24_1) + 0x1380) + 1) - (((uint64_t)(v24_2) >> 1) * 624));
                    *(int64_t*)((char*)(x25) + 0xac) = *(int64_t*)((char*)(x25) + 0xac);
                    auto v24_7 = (((uint64_t)(*(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v24_8 = (0x9d2c5680 & ((v24_7 ^ *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3))) << 7));
                    auto v24_9 = (0xefc60000 & ((v24_8 ^ (v24_7 ^ *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)))) << 15));
                    auto v24_10 = (v24_9 ^ (v24_8 ^ (v24_7 ^ *(int64_t*)((char*)(call_24_1) + (*(int64_t*)((char*)(call_24_1) + 0x1380) << 3)))));
                    float fv24_11 = (*(float*)((char*)(x25) + 0xa8) * ((((((float)((uint64_t)((v24_10 ^ ((uint64_t)(v24_10) >> 18))))) * s15) * s12) + 0.0f) + s14));
                    *(float*)((char*)(x25) + 0xa8) = fv24_11;
                    x0 = (int64_t)(call_24_1);
                    s0 = (float)(fv24_11);
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                        nzcv = arm64_fcmp_nzcv(s0, s13); // 0x7d813c
                        *(float*)((char*)(x25) + 0xa8) = (-s0);
                        *(uint8_t*)((char*)(x25) + 0xe8) = ((int32_t)((s0 > s13)));
                    }
                    *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1)));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while (((int32_t)(x26)) < ((int32_t)(local_2c)));
            }
        }
        return x0;
        // 0x7d7d1c..0x7d8238: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x7d8838 (584 bytes, 146 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0xca1db4 (52 bytes, 13 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_14cd38c(arg1, (arg0 + 144));
        *(float*)((char*)(arg0) + 0x90) = call_0_1;
        *(float*)((char*)(arg0) + 0x94) = s1;
        *(float*)((char*)(arg0) + 0x98) = s2;
        return call_0_1;
        // 0xca1db4..0xca1de8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe007b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantSplitpea_getRtClass_0xe007b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586068) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSplitpea", call_1_2, &PlantSplitpea_construct_0xe00888);
            PlantSplitpea_registerClass_0xe008f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        }
        return x0;
        // 0xe007b8..0xe00820: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe00888 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto PlantSplitpea_construct_0xe00888(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantSplitpea;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_7d7c70((call_0_1 + 16));
        sub_7d7c70((call_0_1 + 44));
        return call_0_1;
        // 0xe00888..0xe008f8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xe008f8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantSplitpea_registerClass_0xe008f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSplitpea";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSplitpea_buildSymbols_0xe009c8, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe008f8..0xe009c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe009c8 (740 bytes, 185 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantSplitpea_buildSymbols_0xe009c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586068) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSplitpea", call_1_2, &PlantSplitpea_construct_0xe00888);
            PlantSplitpea_registerClass_0xe008f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586068) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSplitpea", call_3_2, &PlantSplitpea_construct_0xe00888);
            PlantSplitpea_registerClass_0xe008f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586068));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_forwardPlantfood";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_30 = 36;
        local_28 = 0;
        *(__int128*)(&local_0) = *(__int128*)("PeashooterPlantfood");
        std::string sso_18 = "PeashooterPlantfood";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 16, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_backwardPlantfood";
        local_30 = 38;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 38;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_10_1 = sub_161b22c(arg0, &local_18);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &local_30, 44, call_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_18) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xe009c8..0xe00cac: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xe00ea4 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e00ea4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = SplitpeaProps_getRtClass_0x615348();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe00ea4..0xe00fb8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe01d7c (732 bytes, 183 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e01d7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant->m_state);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) != 5) {
            if (((int32_t)x8) == 10) {
                *(int32_t*)((char*)(x20) + 0x108) = 2;
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 312));
                auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, &local_20, /* sret_x8= */ sp);
                auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_2_3);
                if (((call_2_5) & 1) != 0) goto loc_e01ebc;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_e01ebc;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_4_1);
                goto loc_e01ec0;
            }
            *(int32_t*)((char*)(x20) + 0x108) = 1;
            auto call_5_1 = sub_1276144(x20, 0, 0);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_5_1) + 0xa8), -0.0f); // 0xe01e5c
            *(float*)((char*)(call_5_1) + 0xa8) = (-*(float*)((char*)(call_5_1) + 0xa8));
            *(uint8_t*)((char*)(call_5_1) + 0xe8) = ((int32_t)((*(float*)((char*)(call_5_1) + 0xa8) > -0.0f)));
            auto call_5_2 = sub_1276144(this->m_plant, 0, 0, *(float*)((char*)(call_5_1) + 0xa8));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_5_2) + 0xa8), -0.0f); // 0xe01e84
            *(uint8_t*)((char*)(call_5_2) + 0xe8) = ((int32_t)((*(float*)((char*)(call_5_2) + 0xa8) > -0.0f)));
            *(float*)((char*)(call_5_2) + 0xa8) = (-*(float*)((char*)(call_5_2) + 0xa8));
            *(float*)(&local_0) = (*(float*)((char*)(call_5_2) + 0x18) + 40.0f);
            auto vcall_5_3 = call_5_2->vfunc_13(sp, (*(float*)((char*)(call_5_2) + 0x18) + 40.0f), *(float*)((char*)(call_5_2) + 0x18), 40.0f);
            x0 = (int64_t)(vcall_5_3);
            loc_e01fc0:
            this->m_plant->m_currentPlantActionIdx = -1;
        }
        return x0;
        loc_e01ebc:
        x20 = 0;
        loc_e01ec0:
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        float fv7_3 = *(float*)((char*)((*(int64_t*)((char*)(x20) + 0x98) + (this->m_plant->m_currentPlantActionIdx * 120))) + 0x70);
        float fv7_4 = *(float*)((char*)((*(int64_t*)((char*)(x20) + 0x98) + (this->m_plant->m_currentPlantActionIdx * 120))) + 0x74);
        auto call_7_5 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, ((*(int64_t*)((char*)(x20) + 0x98) + (this->m_plant->m_currentPlantActionIdx * 120)) + 8));
        auto call_7_8 = sub_aae5b4(call_7_5, &local_18, this->m_plant, (this->m_plant->m_position + (fv7_3 * this->m_plant->m_baseScale)), this->m_plant->m_position_mY, (-(this->m_plant->m_baseScale * fv7_4)));
        RtWeakPtr_Reset_0x14d9154(&local_18);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_7_8) + 0xa8), -0.0f); // 0xe01f58
        *(int64_t*)((char*)(call_7_8) + 0xf8) = (*(int64_t*)((char*)(call_7_8) + 0xf8) | 0x1000);
        *(float*)((char*)(call_7_8) + 0xa8) = (-*(float*)((char*)(call_7_8) + 0xa8));
        *(uint8_t*)((char*)(call_7_8) + 0xe8) = ((int32_t)((*(float*)((char*)(call_7_8) + 0xa8) > -0.0f)));
        auto call_7_10 = operator_new@plt(32, *(float*)((char*)(call_7_8) + 0xa8), -0.0f);
        local_10 = (int64_t)(call_7_10);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_7_10) + 0x9) = *(__int128*)((char*)("Play_Repeater_Cannon_Fire") + 0x9);
        *(__int128*)(call_7_10) = *(__int128*)("Play_Repeater_Cannon_Fire");
        *(uint8_t*)((char*)(call_7_10) + 0x19) = 0;
        auto call_7_11 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_7_11);
        if (((local_0) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
        }
        goto loc_e01fc0;
        // 0xe01d7c..0xe02058: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x14cd358 (52 bytes, 13 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        return;
        // 0x14cd358..0x14cd38c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cd38c (84 bytes, 21 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0x18)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x1c)));
        return;
        // 0x14cd38c..0x14cd3e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ce30c (172 bytes, 43 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t local_0 = 0;
        auto call_0_1 = sinf@plt();
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        double fv0_3 = simd_pack_f32x2((*(float*)(&local_0) + (call_0_2 * 0.0f)), ((*(__int128*)(&local_0) * 0.0f) + (call_0_2 * 0.0f)));
        *(float*)((char*)(sret_x8) + 0xc) = (((call_0_2 * 0.0f) - *(__int128*)(&local_0)) + 0.0f);
        double fv0_4 = simd_pack_f32x2(((*(__int128*)(&local_0) * -0.0f) + call_0_2), ((*(__int128*)(&local_0) * -0.0f) + (call_0_2 * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_0) + (call_0_2 * 0.0f)) + 0.0f), (((*(__int128*)(&local_0) * 0.0f) + (call_0_2 * 0.0f)) + 0.0f));
        double fv0_6 = simd_pack_f32x2((((*(__int128*)(&local_0) * -0.0f) + call_0_2) + 0.0f), (((*(__int128*)(&local_0) * -0.0f) + (call_0_2 * 0.0f)) + 0.0f));
        *(float*)(sret_x8) = ((call_0_2 + (*(__int128*)(&local_0) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = ((*(float*)(&local_0) + (call_0_2 * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x8) = (((*(__int128*)(&local_0) * 0.0f) + (call_0_2 * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (((*(__int128*)(&local_0) * -0.0f) + call_0_2) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x14) = (((*(__int128*)(&local_0) * -0.0f) + (call_0_2 * 0.0f)) + 0.0f);
        *(double*)((char*)(sret_x8) + 0x18) = 0.0f;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0x3f800000;
        return call_0_2;
        // 0x14ce30c..0x14ce3b8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2447448) ---
    //   [0] 0xe00820  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe009c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1012774  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [18] 0xe01d20  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0xe01388  own implementation (rendered above); introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0xe015d0  own implementation (rendered above); introduced by PlantFramework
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
    //   [38] 0xe00fb8  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe00cac  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe00cb4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe01198  own implementation (rendered above); introduced by PlantFramework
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
    //   [59] 0xe01754  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xe0207c  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe01378  own implementation (rendered above); introduced by PlantFramework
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
