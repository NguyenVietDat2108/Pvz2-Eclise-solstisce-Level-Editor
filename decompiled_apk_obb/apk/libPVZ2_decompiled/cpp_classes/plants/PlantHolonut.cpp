// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantHolonut | VTable: 0x24521b8 (121 virtual slots) | type_info 0x2452580
// C++ name: PlantHolonut
// Inheritance (RTTI primary bases): PlantHolonut -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantHolonut : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    float f32_14; // +0x14
    int32_t i32_18; // +0x18

    // vtable[0] @ 0xe4d1b4 (104 bytes, 26 instructions)
    // strings: ["PlantHolonut"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586550) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantHolonut", call_1_2, g_data_0xe4d21c);
            sub_e4d26c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586550));
        }
        return x0;
        // 0xe4d1b4..0xe4d21c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe4d338 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe4d338..0xe4d340: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10152c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10152c8..0x10152ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe4d62c (420 bytes, 105 instructions)
    // strings: ["PlantAnimRig_Holonut"]
    // floats: [1e-323,0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->i32_10 = 0x7f7fffff;
        this->i32_18 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Holonut>((void*)(x20));
            }
            local_0 = 0;
            local_0 = 10;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_5_1 = sub_9dbce4(x20, sp, 0, &local_18);
            x21 = (int64_t)(((int32_t)(call_5_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((int32_t)x21) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 2) {
                    *(double*)((x20 + 588)) = 1e-323;
                }
            }
            auto call_10_1 = sub_e4d8cc(this);
            auto call_10_2 = sub_10b0608(this->m_plant, (call_10_1 + 472), 0.0f);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0xe4d62c..0xe4d7d0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[15] @ 0xe4e524 (164 bytes, 41 instructions)
    // strings: ["Play_Chomp_Soft"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Play_Chomp_Soft";
        auto call_0_1 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xe4e524..0xe4e5c8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[31] @ 0xe4e5c8 (456 bytes, 114 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x24 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0xdc))) >= 1) {
            x20 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc));
            x21 = 0;
            do {
                local_10 = 0;
                local_18 = 0;
                sub_aa20dc(x8, ((int32_t)x20), ((int32_t)x21), &local_10);
                x0 = (int64_t)(local_10);
                if (local_18 != x0) goto loc_e4e620;
                loc_e4e700:
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    auto call_14_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_14_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)(*(int32_t*)((char*)(x8) + 0xdc))));
        }
        return x0;
        loc_e4e620: // loop header
        x25 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
            x22 = (int64_t)(*(int64_t*)((char*)(local_10) + (x25 << 3)));
            if (x22 != 0) {
                auto call_4_1 = sub_ce75f4();
                auto vcall_4_2 = x22->vfunc_4(call_4_1);
                if (((vcall_4_2) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(local_10) + (x25 << 3)));
                    if (x22 != 0) {
                        auto call_6_1 = sub_ce75f4();
                        auto vcall_6_2 = x22->vfunc_4(call_6_1);
                        x8 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
                    } else {
                        x8 = 0;
                    }
                    auto call_8_1 = sub_5ab660((x8 + 352), &local_8);
                    if (((call_8_1) & 1) != 0) {
                        sub_8aeb28(*(int64_t*)((char*)(local_10) + (x25 << 3)));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(local_10);
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x25));
        goto loc_e4e700;
        // 0xe4e5c8..0xe4e790: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xe4de98 (612 bytes, 153 instructions)
    // strings: ["PlantAnimRig_Holonut"]
    // floats: [3.4028235e+38,1e-323]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_e4d8cc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x19->m_plant) + 0x9c))) == 10) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1cc))) != 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, (this->f32_14 + *(float*)((char*)(x20) + 0x1d0))); // 0xe4df2c
                if (((TimeMgr*)(x21))->m_curTime <= (this->f32_14 + *(float*)((char*)(x20) + 0x1d0))) goto loc_e4e0b0;
                auto call_5_1 = sub_e4e0fc(this);
                x0 = (int64_t)(call_5_1);
                goto loc_e4e0b0;
            }
        }
        nzcv = arm64_fcmp_nzcv(this->f32_10, 3.4028235e+38f); // 0xe4df4c
        s8 = (float)(this->f32_10);
        if (s8 < 3.4028235e+38f) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c4))) != 0) {
                x22 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x22))->m_curTime - s8), *(float*)((char*)(x20) + 0x1c8)); // 0xe4dfa0
                if ((((TimeMgr*)(x22))->m_curTime - s8) > *(float*)((char*)(x20) + 0x1c8)) {
                    this->i32_10 = 0x7f7fffff;
                    sub_1274648(x21);
                    PlantAnimRig* props_11_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x19 = (int64_t)(props_11_2);
                    if (x19 != 0) {
                        x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Holonut>((void*)(x19));
                    }
                    local_0 = 0;
                    local_0 = 14;
                    local_10 = 0;
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    auto call_15_1 = sub_9dbce4(x19, sp, 0, &local_18);
                    x0 = (int64_t)(call_15_1);
                    x20 = (int64_t)(((int32_t)(call_15_1)));
                    if (((local_0) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_16_1);
                    }
                    if (((int32_t)x20) != -1) {
                        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 2) {
                            *(double*)((x19 + 588)) = 1e-323;
                        }
                    }
                }
            }
        }
        loc_e4e0b0:
        return x0;
        // 0xe4de98..0xe4e0fc: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[40] @ 0xe4e790 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_8 = 0;
        s8 = (float)(*(float*)((char*)(this->m_plant) + 0xa4));
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
        auto vcall_4_2 = x20->vfunc_11(-1, -1, 0);
        nzcv = arm64_fcmp_nzcv(s8, vcall_4_2); // 0xe4e848
        if (s8 == vcall_4_2) {
            if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 10) goto loc_e4e884;
            auto call_6_1 = sub_e4e8e0(this);
            if (((call_6_1) & 1) == 0) goto loc_e4e884;
            x0 = 0;
            goto loc_e4e888;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_e4e884:
        x0 = 1;
        loc_e4e888:
        return x0;
        // 0xe4e790..0xe4e8e0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[41] @ 0xe4ea30 (220 bytes, 55 instructions)
    // strings: ["PlantAnimRig_Holonut"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        sub_1274648(this->m_plant);
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((this->m_plant + 0x9c));
        if (((int32_t)(*(int32_t*)((x0 + 0x9c)))) == 10) {
            *(int32_t*)((char*)(x0) + 0x9c) = 4;
            this->f64_10 = simd_splat_gpr(0x7f7fffff);
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            x20 = (int64_t)(props_1_1);
            PlantAnimRig_Holonut* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_Holonut>((void*)(x20));
            *(uint8_t*)((char*)cast_vcall_3_1 + 0x424) = 0;
            x8 = (int64_t)((this->m_plant + 156));
        }
        *(int32_t*)(x8) = 5;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe4ea30..0xe4eb0c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe4eb0c (720 bytes, 180 instructions)
    // strings: ["holoshield"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc));
        x24 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))) >= 1) {
            x21 = 0;
            x27 = (int64_t)((&local_10 | 1));
            x28 = 25708;
            do {
                local_28 = 0;
                local_30 = 0;
                sub_aa20dc(x0, ((int32_t)x20), ((int32_t)x21), &local_28);
                x8 = (int64_t)(local_28);
                if (local_30 != x8) {
                    x25 = 0;
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x25 << 3)));
                        if (x22 != 0) {
                            auto call_5_1 = sub_ce75f4();
                            auto vcall_5_2 = x22->vfunc_4(call_5_1);
                            if (((vcall_5_2) & 1) != 0) {
                                sub_8aeb28(*(int64_t*)((char*)(local_28) + (x25 << 3)));
                            }
                        }
                        x8 = (int64_t)(local_28);
                        x25 = (int64_t)((x25 + 1));
                    } while ((uint64_t)(((int64_t)((local_30 - x8)) >> 3)) > (uint64_t)(x25));
                }
                local_10 = 0;
                local_20 = 0;
                local_10 = 20;
                *(int64_t*)(x27) = *(int64_t*)("holoshield");
                *(uint16_t*)((char*)(x27) + 0x8) = ((int32_t)x28);
                auto call_8_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), &local_10, ((int32_t)x20), ((int32_t)x21));
                x22 = (int64_t)(call_8_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                if (x22 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
                    auto call_11_3 = sub_ce75f4();
                    auto vcall_11_4 = x22->vfunc_4(call_11_3);
                    RtWeakPtr_CopyAssign_0x14d920c((((((vcall_11_4) & 1) != 0) ? x22 : 0) + 352), &local_10);
                    x8 = (int64_t)(local_48);
                    if ((uint64_t)(x8) < (uint64_t)(local_50)) {
                        *(int64_t*)(x8) = x22;
                        local_48 = (int64_t)((local_48 + 8));
                    } else {
                        sub_1035244(&local_40, &local_8);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                }
                x0 = (int64_t)(local_28);
                if (x0 != 0) {
                    local_30 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))));
        }
        sub_11da6e0(&local_40);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xe4eb0c..0xe4eddc: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // vtable[56] @ 0xe4e4ec (56 bytes, 14 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0;
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) == 10) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0xa4), 1.0f); // 0xe4e504
            if (*(float*)((char*)(x8) + 0xa4) > 1.0f) {
                sub_e4e0fc();
            }
        }
        return 0;
        // 0xe4e4ec..0xe4e524: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xe4d9e0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 10);
        // 0xe4d9e0..0xe4d9f4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe4da08 (652 bytes, 163 instructions)
    // strings: ["PlantAnimRig_Holonut"]
    // floats: [1e-323]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_7ca164(sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)TimeMgr::GetInstance();
        this->i32_10 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->m_plant) + 0xa4), *(float*)((char*)(arg1) + 0x8)); // 0xe4da94
        x8 = (int64_t)(this->m_plant);
        if (*(float*)((char*)(x8) + 0xa4) <= *(float*)((char*)(arg1) + 0x8)) {
            *(int32_t*)((char*)(x8) + 0xa4) = 0x3f800000;
            *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
            sub_e4dc94(this, 1);
            PlantAnimRig* props_3_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_3_2);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Holonut>((void*)(x20));
            }
            local_0 = 0;
            local_0 = 6;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_7_1 = sub_9dbce4(x20, sp, 0, &local_18);
            x0 = (int64_t)(call_7_1);
            x21 = (int64_t)(((int32_t)(call_7_1)));
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
            if (((int32_t)x21) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 2) {
                    *(double*)((x20 + 588)) = 1e-323;
                }
            }
        }
        return x0;
        // 0xe4da08..0xe4dc94: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x619938 (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_619938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ae60) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "HolonutProps", x2, g_data_0x6199ec);
            sub_619a60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae60));
        }
        return x0;
        // 0x619938..0x6199e8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x619a60 (204 bytes, 51 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_619a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HolonutProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x619b34, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x619a60..0x619b2c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 73, /* sret_x8= */ &local_28);
        loc_aa219c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = x22;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_abe904(arg3, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_aa219c;
        }
        auto call_14_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xaa20dc..0xaa230c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xce75f4 (104 bytes, 26 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce75f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582f80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582f80) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemPlantShield", call_1_2, g_data_0xce76c4);
            sub_ce7738();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582f80));
        }
        return x0;
        // 0xce75f4..0xce765c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce7738 (200 bytes, 50 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemPlantShield";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xce7808, 368, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xce7738..0xce7800: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe4d26c (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e4d26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantHolonut";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe4d340, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe4d26c..0xe4d338: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe4d8cc (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e4d8cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = sub_619938();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe4d8cc..0xe4d9e0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe4dc94 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e4dc94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this->m_plant);
        x21 = (int64_t)(this);
        if (((x19) & 1) != 0) {
            *(int32_t*)((char*)(x20) + 0x9c) = 10;
            x22 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)(((TimeMgr*)(x22))->m_curTime);
            goto loc_e4dd18;
        }
        *(int32_t*)((char*)(x20) + 0x9c) = 4;
        this->i32_10 = 0x7f7fffff;
        s0 = (float)(3.4028235e+38f);
        loc_e4dd18:
        this->f32_14 = s0;
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c(x20);
        x20 = (int64_t)(props_5_1);
        PlantAnimRig_Holonut* cast_vcall_7_1 = rt_dynamic_cast<PlantAnimRig_Holonut>((void*)(x20));
        *(uint8_t*)((char*)cast_vcall_7_1 + 0x424) = ((int32_t)((((int32_t)x19) & 1)));
        return (cast_vcall_7_1 != nullptr);
        // 0xe4dc94..0xe4dda4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xe4e0fc (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e4e0fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        sub_1274648(this->m_plant);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        this->f64_10 = simd_splat_gpr(0x7f7fffff);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_2);
        PlantAnimRig_Holonut* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_Holonut>((void*)(x20));
        *(uint8_t*)((char*)cast_vcall_2_1 + 0x424) = 0;
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_2_2);
        if (x20 != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
            if (*(int64_t*)((char*)(x22) + 0x558) == 0) {
                auto call_4_1 = sub_163a068();
                *(int64_t*)((char*)(x22) + 0x558) = call_4_1;
                auto call_4_2 = sub_5c47c0();
                call_4_1->vfunc_8("PlantAnimRig_Holonut", call_4_2, g_data_0xe4eeac);
                sub_e4ef04();
            }
            auto vcall_5_1 = ((auto(*)(...))(x23))(x20);
            x20 = (int64_t)(((((vcall_5_1) & 1) != 0) ? x20 : 0));
        }
        local_0 = 0;
        local_0 = 10;
        local_28 = 0;
        local_20 = 0;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_6_1 = sub_9dbce4(x20, sp, 0, &local_18);
        x21 = (int64_t)(((int32_t)(call_6_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x21) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 2) {
                *(double*)((x20 + 588)) = 1e-323;
            }
        }
        auto call_11_1 = sub_e4d8cc(this);
        auto call_11_2 = sub_10b0608(this->m_plant, (call_11_1 + 472), 0.0f);
        this->i32_18 = ((int32_t)((((int32_t)(this->i32_18)) + 1)));
        x0 = (int64_t)(call_11_2);
        if (((int32_t)(this->i32_18)) >= 1) {
            auto call_12_1 = sub_8a52f4();
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            auto call_12_2 = strlen@plt(*(int64_t*)(0x2513280));
            x19 = (int64_t)(call_12_1);
            x20 = (int64_t)(*(int64_t*)(0x2513280));
            x21 = (int64_t)(call_12_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e4e3b8;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_18 | 1));
                if (x21 != 0) goto loc_e4e348;
                goto loc_e4e358;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_16_1);
            loc_e4e348:
            memcpy@plt(x22, x20, x21);
            loc_e4e358:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_8a8538(x19, &local_18, 100.0f);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_8a52f4();
            auto call_20_2 = sub_8a8674();
            x0 = (int64_t)(call_20_2);
        }
        return x0;
        loc_e4e3b8:
        throw_length_error_0x5ac64c(&local_18);
        // 0xe4e0fc..0xe4e3f0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0xe4e8e0 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e4e8e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x24 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0xdc))) >= 1) {
            x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0xbc));
            x20 = 0;
            x23 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                sub_aa20dc(x8, ((int32_t)x19), ((int32_t)x20), sp);
                x0 = (int64_t)(local_0);
                if (local_8 != x0) {
                    x25 = 0;
                    do {
                        x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x25 << 3)));
                        if (x21 != 0) {
                            auto call_5_1 = sub_ce75f4();
                            auto vcall_5_2 = x21->vfunc_4(call_5_1);
                            if (((vcall_5_2) & 1) != 0) {
                                auto call_6_1 = sub_1329c14(*(int64_t*)((char*)(local_0) + (x25 << 3)));
                                x23 = (int64_t)((((int32_t)x23) | ((int32_t)(call_6_1))));
                            }
                        }
                        x0 = (int64_t)(local_0);
                        x25 = (int64_t)((x25 + 1));
                    } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x25));
                }
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (((int32_t)(x20)) < ((int32_t)(*(int32_t*)((char*)(x8) + 0xdc))));
            goto loc_e4e9d8;
        }
        x23 = 0;
        loc_e4e9d8:
        return (((int32_t)x23) & 1);
        // 0xe4e8e0..0xe4ea30: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xe4ef04 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e4ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Holonut";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe4efd8, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe4ef04..0xe4efd0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1035244 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1035244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_1035364;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_10352f0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_10352f0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10352fc: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_1035364:
        x23 = 0;
        goto loc_10352fc;
        // 0x1035244..0x1035388: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11da6e0 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11da6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) == *(int64_t*)(x0)) {
            loc_11da71c: // loop header
            return x0;
        }
        x10 = 0;
        x21 = 0;
        loc_11da754:
        local_8 = (int64_t)(x10);
        if (x9 != x8) {
            x22 = 0;
            x23 = 0;
            do {
                if (x21 != x23) {
                    x9 = (int64_t)(local_8);
                    if (x9 != local_10) {
                        *(int64_t*)(x9) = *(int64_t*)((char*)(x8) + x22);
                        local_8 = (int64_t)((local_8 + 8));
                    } else {
                        sub_11dae14(sp, (x8 + x22));
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x23));
        }
        sub_11da818(*(int64_t*)((char*)(x8) + (x21 << 3)), sp);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((x21 + 1));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21)) goto loc_11da750;
        x0 = (int64_t)(local_0);
        if (x0 == 0) goto loc_11da71c;
        local_8 = (int64_t)(x0);
        auto call_14_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_14_1);
        goto loc_11da71c;
        loc_11da750: // loop header
        x10 = (int64_t)(local_0);
        goto loc_11da754;
        // 0x11da6e0..0x11da818: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x11da818 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11da818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        if (*(int64_t*)((char*)(x0) + 0x178) != *(int64_t*)((char*)(x0) + 0x170)) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 - 8));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x178) = x23;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x9 != x8) {
            x21 = (int64_t)((arg0 + 368));
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (x24 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x24 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x180))) {
                        sub_14d90ec(x0, &local_10);
                        *(int64_t*)((char*)(arg0) + 0x178) = (*(int64_t*)((char*)(arg0) + 0x178) + 8);
                    } else {
                        sub_11daf58(x21, &local_10);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_8_2);
                    x8 = (int64_t)(*(int64_t*)(arg1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x11da818..0x11da95c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x11dae14 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dae14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_11daf34;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11daec0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11daec0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11daecc: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_11daf34:
        x23 = 0;
        goto loc_11daecc;
        // 0x11dae14..0x11daf58: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11daf58 (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11daf58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_11db0c4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_11db004;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_11db004:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_11db010: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_11db064;
            }
            x24 = (int64_t)(x23);
            loc_11db064:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_11db0c4:
        x19 = 0;
        goto loc_11db010;
        // 0x11daf58..0x11db148: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x12b73b8 (76 bytes, 19 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_6aaefc(arg0);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_12b73f4;
            x0 = (int64_t)((x8 + 1));
            goto loc_12b73f8;
        }
        x0 = 0;
        loc_12b73f8:
        return x0;
        loc_12b73f4:
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
        goto loc_12b73f8;
        // 0x12b73b8..0x12b7404: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1329c14 (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1329c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x118), *(float*)((char*)(arg0) + 0x11c)); // 0x1329c1c
        return (*(float*)((char*)(arg0) + 0x118) >= *(float*)((char*)(arg0) + 0x11c));
        // 0x1329c14..0x1329c28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135ba3c (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d8b0(arg1);
        // 0x135ba3c..0x135ba44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24521b8) ---
    //   [0] 0xe4d1b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe4d338  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10152c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe4d62c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0xe4e524  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xe4e5c8  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe4de98  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe4e790  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe4ea30  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe4eb0c  own implementation (rendered above); introduced by PlantFramework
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
    //   [56] 0xe4e4ec  own implementation (rendered above); introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0xe4d9e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe4da08  own implementation (rendered above); introduced by PlantFramework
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
