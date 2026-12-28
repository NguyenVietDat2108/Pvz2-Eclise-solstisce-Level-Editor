// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantCactus | VTable: 0x2467368 (121 virtual slots) | type_info 0x2467730 | sizeof: 0x18 (24 bytes)
// C++ name: PlantCactus
// Inheritance (RTTI primary bases): PlantCactus -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantCactus : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_lastSpikeTime; // +0x10 (PlantCactus :: float)
    bool m_hasBeenPlantfooded; // +0x14 (PlantCactus :: bool)

    // vtable[0] @ 0xf05d3c (104 bytes, 26 instructions)
    // strings: ["PlantCactus"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587290) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCactus", call_1_2, &PlantCactus_construct_0xf05da4);
            PlantCactus_registerClass_0xf05df4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        }
        return x0;
        // 0xf05d3c..0xf05da4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf05ebc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf05ebc..0xf05ec4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d354 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101d354..0x101d378: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf06134 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_lastSpikeTime = std::bit_cast<float>((int32_t)(0));
        this->m_hasBeenPlantfooded = 0;
        return;
        // 0xf06134..0xf06140: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xf07d08 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            return 0;
        }
        this->m_plant->m_currentPlantActionIdx = ((int32_t)(this->m_hasBeenPlantfooded));
        return sub_1276144(this->m_plant, arg1, this->m_hasBeenPlantfooded);
        // 0xf07d08..0xf07d58: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xf06400 (204 bytes, 51 instructions)
    // strings: ["Play_Plant_Cactus_Plantfood_Stop"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_hasBeenPlantfooded)) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            return sub_a38d18(x8, "Play_Plant_Cactus_Plantfood_Stop", 0);
        }
        return x0;
        // 0xf06400..0xf064cc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[33] @ 0xf064cc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)((((int32_t)(x0->m_plant->m_state)) & 0xfffffffe))) == 10) {
            return 0;
        }
        return PlantFramework_vfunc_33_0x7c71e0(x0, *(uint8_t*)((char*)(x0) + 0x14));
        // 0xf064cc..0xf064f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf064f0 (1864 bytes, 466 instructions)
    // strings: ["PlantAnimRig_Cactus","PlantAnimRig_Cactus","PlantAnimRig_Cactus","PlantAnimRig_Cactus","PlantAnimRig_Cactus"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        CactusProps* props_0_1 = Get_CactusProps_0xf061d0(this);
        auto call_0_2 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(props_0_1);
        if (((x0) & 1) != 0) {
            loc_f0653c: // loop header
            return x0;
        }
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x8)) == 5) goto loc_f0653c;
        if (((int32_t)x8) != 11) {
            if (((int32_t)x8) != 10) goto loc_f068d0;
            local_18 = 0;
            local_20 = 0;
            CactusProps* props_6_1 = Get_CactusProps_0xf061d0(this);
            local_8 = (int64_t)(*(int64_t*)((props_6_1 + 492)));
            d0 = (double)(simd_scvtf_2s(*(double*)((props_6_1 + 484)))); // 0xf065b8
            double fv6_2 = simd_pack_f32x2(this->m_plant->m_position, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
            float vl6_3_y = ((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + simd_lane_f32(d0, 1));
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((this->m_plant->m_position + simd_lane_f32(d0, 0)), vl6_3_y))); // 0xf065d0
            *(double*)(&local_0) = d0;
            sub_86efa4(&local_18, 2, sp, d0, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ), this->m_plant->m_position_mZ, fv6_2);
            if (local_20 == local_18) goto loc_f069f8;
            PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_7_1);
            if (x20 == 0) goto loc_f069e4;
            PlantAnimRig_Cactus* cast_vcall_10_1 = rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x20));
            goto loc_f069e8;
        }
        local_0 = 0;
        local_8 = 0;
        CactusProps* props_11_1 = Get_CactusProps_0xf061d0(this);
        local_20 = (int64_t)(*(int64_t*)((props_11_1 + 492)));
        d0 = (double)(simd_scvtf_2s(*(double*)((props_11_1 + 484)))); // 0xf06690
        double fv11_2 = simd_pack_f32x2(this->m_plant->m_position, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
        float vl11_3_y = ((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + simd_lane_f32(d0, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((this->m_plant->m_position + simd_lane_f32(d0, 0)), vl11_3_y))); // 0xf066a8
        *(double*)(&local_18) = d0;
        sub_86efa4(sp, 2, &local_18, d0, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ), this->m_plant->m_position_mZ, fv11_2);
        x23 = (int64_t)(((int64_t)((x21 - x24)) >> 3));
        if (x24 != x21) {
            do {
                auto call_12_1 = sub_c3e204(*(int64_t*)(x24));
                x23 = (int64_t)((x23 - (((int32_t)(call_12_1)) & 1)));
                x24 = (int64_t)((x24 + 8));
            } while (x21 != x24);
        }
        if (x23 != 0) {
            int64_t prev_x20_14 = x20;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(*(int32_t*)(((((int32_t)(this->m_hasBeenPlantfooded)) != 0) ? (prev_x20_14 + 508) : (prev_x20_14 + 500))));
            s8 = (float)(*(float*)(((((int32_t)(this->m_hasBeenPlantfooded)) != 0) ? (prev_x20_14 + 512) : (prev_x20_14 + 504))));
            s9 = (float)(this->m_lastSpikeTime);
            if (x20 == 0) {
                auto call_15_1 = operator_new@plt(104);
                memset@plt(call_15_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_15_1;
                *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_15_1);
            }
            nzcv = arm64_fcmp_nzcv((s8 + s9), *(float*)((char*)(x20) + 0x24)); // 0xf06764
            if ((s8 + s9) > *(float*)((char*)(x20) + 0x24)) goto loc_f06b34;
            if (x24 != x25) {
                x20 = (int64_t)(((char*)(&local_18) + 16));
                s8 = (float)(((float)((int32_t)x21)));
                do {
                    x21 = (int64_t)(*(int64_t*)(x24));
                    if (x21 != 0) {
                        auto call_20_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_20_2 = x21->vfunc_4(call_20_1);
                        if (((vcall_20_2) & 1) != 0) {
                            auto call_21_1 = sub_c3e430(x21);
                            if (((call_21_1) & 1) == 0) {
                                auto call_22_1 = sub_c3e204(x21);
                                if (((call_22_1) & 1) == 0) {
                                    x8 = (int64_t)(this->m_plant);
                                    if ((((int32_t)(*(int32_t*)((char*)(x21) + 0x24))) & ((int32_t)(x8->m_teamFlags))) == 0) {
                                        local_18 = (int64_t)(x8);
                                        *(float*)(&local_20) = s8;
                                        memset@plt(x20, 0, 108);
                                        x21->vfunc_35(&local_18);
                                        if (x21 != 0) {
                                            x8 = (int64_t)(local_80);
                                            if (x8 != x21) {
                                                x26 = (int64_t)(x8);
                                                do {
                                                    x26 = (int64_t)((x26 - 0x18));
                                                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                    }
                                                    x8 = (int64_t)(x26);
                                                } while (x21 != x8);
                                                x0 = (int64_t)(local_78);
                                                goto loc_f06840;
                                            }
                                            x0 = (int64_t)(x21);
                                            loc_f06840:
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
                                }
                            }
                        }
                    }
                    x24 = (int64_t)((x24 + 8));
                } while (x24 != x25);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            if (x20 == 0) {
                auto call_42_1 = operator_new@plt(104);
                memset@plt(call_42_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_42_1;
                *(int64_t*)(call_42_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_42_1);
            }
            this->m_lastSpikeTime = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x24)))));
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_f06b3c;
            goto loc_f0653c;
        }
        auto call_51_1 = sub_f06d54(this);
        if ((((int32_t)(((int32_t)(call_51_1)))) & 1) != 0) {
            PlantAnimRig* props_52_1 = Plant_GetAnimRig_0x783f8c();
            x20 = (int64_t)(props_52_1);
            if (x20 == 0) goto loc_f06b10;
            PlantAnimRig_Cactus* cast_vcall_55_1 = rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x20));
            goto loc_f06b14;
        }
        PlantAnimRig* props_67_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_67_1);
        if (x20 != 0) {
            PlantAnimRig_Cactus* cast_vcall_70_1 = rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x20));
            goto loc_f06b24;
        }
        loc_f06b24:
        sub_f06f14();
        x8 = 4;
        loc_f06b2c:
        this->m_plant->m_state = ((int32_t)x8);
        loc_f06b34:
        x0 = (int64_t)(local_0);
        if (x0 == 0) goto loc_f0653c;
        loc_f06b3c:
        local_8 = (int64_t)(x0);
        auto call_77_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_77_1);
        goto loc_f0653c;
        loc_f068d0:
        auto call_45_1 = sub_f06d54(this);
        x0 = (int64_t)(call_45_1);
        if (((x0) & 1) == 0) goto loc_f0653c;
        PlantAnimRig* props_46_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_46_1);
        if (x20 != 0) {
            PlantAnimRig_Cactus* cast_vcall_49_1 = rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x20));
        }
        auto call_50_1 = sub_f07118();
        this->m_plant->m_state = 10;
        x0 = (int64_t)(call_50_1);
        goto loc_f0653c;
        loc_f069e4:
        loc_f069e8:
        sub_f06c38();
        this->m_plant->m_state = 11;
        loc_f069f8:
        auto call_58_1 = sub_f06d54(this);
        if (((call_58_1) & 1) == 0) {
            PlantAnimRig* props_59_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_59_1);
            if (x20 != 0) {
                PlantAnimRig_Cactus* cast_vcall_62_1 = rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x20));
                goto loc_f06a7c;
            }
            loc_f06a7c:
            sub_f06f14();
            this->m_plant->m_state = 4;
        }
        x0 = (int64_t)(local_18);
        if (x0 == 0) goto loc_f0653c;
        local_20 = (int64_t)(x0);
        auto call_66_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_66_1);
        goto loc_f0653c;
        loc_f06b10:
        loc_f06b14:
        sub_f08bf8();
        x8 = 10;
        goto loc_f06b2c;
        // 0xf064f0..0xf06c38: 466 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 106 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xf0730c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_hasBeenPlantfooded)) == 0);
        // 0xf0730c..0xf0731c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf0731c (768 bytes, 192 instructions)
    // strings: ["PlantAnimRig_Cactus","onAnimStoppedCallback","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        this->m_plant->m_state = 5;
        auto call_0_2 = sub_f06d54(this);
        PlantAnimRig* props_0_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_3);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x20));
        }
        x22 = (int64_t)(this->m_plant);
        if ((((int32_t)x21) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 8));
            sub_14d90fc(&local_30, &local_28);
            std::string sso_10 = "onAnimStoppedCallback";
            sub_6fdddc(&local_90, &local_30, &sso_10);
            sub_f0761c(x20, &local_90);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_9_2);
            goto loc_f07530;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 8));
        sub_14d90fc(&local_8, sp);
        sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_38, &local_8, &sso_10);
        sub_f07808(x20, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_14_2 = RtWeakPtr_Reset_0x14d9154(sp);
        this->m_hasBeenPlantfooded = 1;
        x0 = (int64_t)(call_14_2);
        loc_f07530:
        return x0;
        // 0xf0731c..0xf0761c: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // vtable[72] @ 0x101d378 (12 bytes, 3 instructions)
    // floats: [2,8]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101d378..0x101d384: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xf063e4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)((((int32_t)(this->m_plant->m_state)) & 0xfffffffe))) == 10) ? 0 : 2);
        // 0xf063e4..0xf06400: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf07a08 (768 bytes, 192 instructions)
    // strings: ["plantfood","PlantAnimRig_Cactus","PlantAnimRig_Cactus","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 2) {
            if (x9 != 9) goto loc_f07c78;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "plantfood", 9);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_f07c78;
            PlantFramework_vfunc_42_0x7c8cc4(this);
            auto call_3_2 = sub_f06d54(this);
            PlantAnimRig* props_3_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_3_3);
            x20 = (int64_t)(((int32_t)(call_3_2)));
            x21 = (int64_t)(props_3_3);
            if (x0 != 0) {
                x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x21));
            }
            if ((((int32_t)x20) & 1) == 0) goto loc_f07c60;
            auto call_8_1 = sub_f07118();
            x0 = (int64_t)(call_8_1);
            x8 = 10;
            goto loc_f07c70;
        }
        if (((int32_t)(*(uint16_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1))))) == 28789) {
            auto vcall_10_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            x0 = (int64_t)(vcall_10_1);
            if (((x0) & 1) != 0) {
                PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_11_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Cactus>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_28, &local_20);
                std::string sso_8 = "onAnimStoppedCallback";
                sub_6fdddc(&local_30, &local_28, &sso_8);
                sub_f07808(x20, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_19_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                this->m_hasBeenPlantfooded = 1;
                x0 = (int64_t)(call_19_2);
            }
        }
        loc_f07c78:
        return x0;
        loc_f07c60:
        auto vcall_20_1 = x0->vfunc_33();
        x0 = (int64_t)(vcall_20_1);
        x8 = 4;
        loc_f07c70:
        this->m_plant->m_state = ((int32_t)x8);
        goto loc_f07c78;
        // 0xf07a08..0xf07d08: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d1, classCallers=13)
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

    // helper @ 0x86f110 (112 bytes, 28 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x8727c4 (28 bytes, 7 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0xf05cd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantCactus_getRtClass_0xf05cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587290) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCactus", call_1_2, &PlantCactus_construct_0xf05da4);
            PlantCactus_registerClass_0xf05df4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        }
        return x0;
        // 0xf05cd4..0xf05d3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf05da4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantCactus_construct_0xf05da4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantCactus;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf05da4..0xf05df4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf05df4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantCactus_registerClass_0xf05df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantCactus";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantCactus_buildSymbols_0xf05ec4, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf05df4..0xf05ebc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf05ec4 (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantCactus_buildSymbols_0xf05ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587290) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCactus", call_1_2, &PlantCactus_construct_0xf05da4);
            PlantCactus_registerClass_0xf05df4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587290) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantCactus", call_3_2, &PlantCactus_construct_0xf05da4);
            PlantCactus_registerClass_0xf05df4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587290));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_hasBeenPlantfooded";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 20, vcall_6_2);
        sso_0 = "m_lastSpikeTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xf05ec4..0xf06134: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xf061d0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto Get_CactusProps_0xf061d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<CactusProps>((void*)(x19));
        }
        return x19;
        // 0xf061d0..0xf0632c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf06c38 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f06c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 11 : 21) << 1))));
        local_10 = 0;
        memcpy@plt((sp | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? "down_attack" : "down_attack_plantfood"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 11 : 21), /* sret_x8= */ sp);
        *(uint8_t*)((char*)((sp | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 11 : 21)) = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(arg0, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        // 0xf06c38..0xf06d54: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf06d54 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f06d54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        CactusProps* props_0_1 = Get_CactusProps_0xf061d0(this);
        local_10 = 0;
        x20 = (int64_t)(props_0_1);
        if (((int32_t)((((int32_t)(this->m_plant->m_state)) & 0xfffffffe))) == 10) {
            CactusProps* props_1_1 = Get_CactusProps_0xf061d0(this);
            local_8 = (int64_t)(*(int64_t*)((props_1_1 + 476)));
            d0 = (double)(simd_scvtf_2s(*(double*)((props_1_1 + 468)))); // 0xf06dc4
            double fv1_2 = simd_pack_f32x2(this->m_plant->m_position, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
            float vl1_3_y = ((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + simd_lane_f32(d0, 1));
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((this->m_plant->m_position + simd_lane_f32(d0, 0)), vl1_3_y))); // 0xf06ddc
            *(double*)(&local_0) = d0;
            sub_86efa4(&local_10, 2, sp, d0, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ), this->m_plant->m_position_mZ, fv1_2);
        } else {
            CactusProps* props_2_1 = Get_CactusProps_0xf061d0(this);
            local_8 = (int64_t)(*(int64_t*)((props_2_1 + 460)));
            d0 = (double)(simd_scvtf_2s(*(double*)((props_2_1 + 452)))); // 0xf06e18
            double fv2_2 = simd_pack_f32x2(this->m_plant->m_position, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
            float vl2_3_y = ((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + simd_lane_f32(d0, 1));
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((this->m_plant->m_position + simd_lane_f32(d0, 0)), vl2_3_y))); // 0xf06e30
            *(double*)(&local_0) = d0;
            sub_86efa4(&local_10, 2, sp, d0, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ), this->m_plant->m_position_mZ, fv2_2);
        }
        x24 = (int64_t)(((int64_t)((x25 - x21)) >> 3));
        if (x21 != x25) {
            x20 = (int64_t)((x20 + 520));
            do {
                auto call_5_1 = sub_c3e204(*(int64_t*)(x21));
                x22 = (int64_t)(*(int64_t*)(x21));
                if (((call_5_1) & 1) == 0) {
                    if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x24))) & ((int32_t)(this->m_plant->m_teamFlags))) == 0) {
                        auto call_7_1 = sub_1365acc(x20, x22);
                        if (((call_7_1) & 1) == 0) goto loc_f06e98;
                    }
                }
                x24 = (int64_t)((x24 - 1));
                loc_f06e98:
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        x0 = (int64_t)((x24 != 0));
        return x0;
        // 0xf06d54..0xf06f14: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xf06f14 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f06f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_28 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 2 : 12) << 1))));
        local_38 = 0;
        memcpy@plt((&local_28 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? "up" : "up_plantfood"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 2 : 12), /* sret_x8= */ &local_28);
        *(uint8_t*)((char*)((&local_28 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 2 : 12)) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onCowerEnded";
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_6 = sub_9dbdb8(arg0, &local_28, 0, &local_40);
        x20 = (int64_t)(((int32_t)(call_0_6)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        // 0xf06f14..0xf07114: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xf07118 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f07118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_28 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 4 : 14) << 1))));
        local_38 = 0;
        memcpy@plt((&local_28 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? "down" : "down_plantfood"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 4 : 14), /* sret_x8= */ &local_28);
        *(uint8_t*)((char*)((&local_28 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 4 : 14)) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onCowerContinued";
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_6 = sub_9dbdb8(arg0, &local_28, 0, &local_40);
        x20 = (int64_t)(((int32_t)(call_0_6)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        // 0xf07118..0xf0730c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xf0761c (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f0761c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 4;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f077b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f076ec;
                goto loc_f076fc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f076ec:
            memcpy@plt(x23, x22, x21);
            loc_f076fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_f077b8:
        throw_length_error_0x5ac64c();
        // 0xf0761c..0xf07808: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf07808 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f07808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f079b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f078e4;
                goto loc_f078f4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f078e4:
            memcpy@plt(x23, x22, x21);
            loc_f078f4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        *(uint8_t*)((char*)(arg0) + 0x424) = 1;
        return x0;
        loc_f079b8:
        throw_length_error_0x5ac64c();
        // 0xf07808..0xf07a08: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xf08bf8 (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f08bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 9 : 19) << 1))));
        local_10 = 0;
        memcpy@plt((sp | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? "down_idle" : "down_idle_plantfood"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 9 : 19), /* sret_x8= */ sp);
        *(uint8_t*)((char*)((sp | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) == 0) ? 9 : 19)) = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xf08bf8..0xf08d08: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2467368) ---
    //   [0] 0xf05d3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf05ebc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101d354  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf06134  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0xf07d08  own implementation (rendered above); introduced by PlantFramework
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
    //   [30] 0xf06400  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0xf064cc  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf064f0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf0730c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf0731c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [72] 0x101d378  own implementation (rendered above); introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0xf063e4  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xf07a08  own implementation (rendered above); introduced by PlantFramework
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
