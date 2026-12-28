// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPoisonPeashooter | VTable: 0x24744d8 (121 virtual slots) | type_info 0x24748a0 | sizeof: 0x10 (16 bytes)
// C++ name: PlantPoisonPeashooter
// Inheritance (RTTI primary bases): PlantPoisonPeashooter -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPoisonPeashooter : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf6e814 (104 bytes, 26 instructions)
    // strings: ["PlantPoisonPeashooter"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPoisonPeashooter", call_1_2, &PlantPoisonPeashooter_construct_0xf6e87c);
            PlantPoisonPeashooter_registerClass_0xf6e8cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        }
        return x0;
        // 0xf6e814..0xf6e87c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf6e994 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf6e994..0xf6e99c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021088 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1021088..0x10210ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xf6f138 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) == 0) {
            if (arg1 == 0) goto loc_f6f184;
            sub_f6ee8c(this);
        }
        return 0;
        loc_f6f184:
        return sub_1276144(this->m_plant, 0, ((int32_t)x19));
        // 0xf6f138..0xf6f1a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf6eb24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf6eb24..0xf6eb2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf6f094 (164 bytes, 41 instructions)
    // strings: ["plantfood_start","use_action"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(v1_1);
            if (x9 != 10) {
                if (x9 != 15) {
                    loc_f6f128:
                    return 0;
                }
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "plantfood_start", 15);
                if (((int32_t)(call_3_1)) != 0) goto loc_f6f128;
                goto loc_f6f120;
            }
            auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
            if (((int32_t)(call_5_1)) == 0) {
                loc_f6f120:
                sub_f6eb2c(this);
            }
        }
        goto loc_f6f128;
        // 0xf6f094..0xf6f138: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf6e7ac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooter_getRtClass_0xf6e7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPoisonPeashooter", call_1_2, &PlantPoisonPeashooter_construct_0xf6e87c);
            PlantPoisonPeashooter_registerClass_0xf6e8cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        }
        return x0;
        // 0xf6e7ac..0xf6e814: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf6e87c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantPoisonPeashooter_construct_0xf6e87c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantPoisonPeashooter;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf6e87c..0xf6e8cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf6e8cc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooter_registerClass_0xf6e8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantPoisonPeashooter";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantPoisonPeashooter_buildSymbols_0xf6e99c, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf6e8cc..0xf6e994: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf6e99c (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooter_buildSymbols_0xf6e99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantPoisonPeashooter", call_1_2, &PlantPoisonPeashooter_construct_0xf6e87c);
            PlantPoisonPeashooter_registerClass_0xf6e8cc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877f0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantPoisonPeashooter", call_3_2, &PlantPoisonPeashooter_construct_0xf6e87c);
            PlantPoisonPeashooter_registerClass_0xf6e8cc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25877f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf6e99c..0xf6eb24: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf6eb2c (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6eb2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d2 = 0.0;
        auto call_0_1 = sub_f6ed44(this);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(this->m_plant) + 0x80)))->vfunc_27((*(int64_t*)((char*)(call_0_1) + 0x98) + 120), 1.0f);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(call_0_1) + 0x98) + 128));
        auto call_0_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, this->m_plant, (vcall_0_2 + this->m_plant->m_position), (d1 + this->m_plant->m_position_mY), d2);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_5);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x98));
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantPoisonPeashooterPlantFoodProjectile>((void*)(x21));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        *(__int128*)((x21 + 376)) = *(__int128*)((x20 + 468));
        *(__int128*)((x21 + 392)) = *(__int128*)((x20 + 484));
        ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_gridSpeedPercentDecrease = *(int64_t*)((x20 + 500));
        auto vcall_4_2 = ((RtObject*)(this->m_plant))->vfunc_47();
        ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_resistancePiercingOverride = vcall_4_2;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0xac), 0.0f); // 0xf6ec9c
        x0 = (int64_t)(vcall_4_2);
        s8 = (float)(*(float*)((char*)(x24) + 0xac));
        if (s8 != 0.0f) {
            float fv5_1 = ((((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity * ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity) + (((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mY * ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mY));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv5_1 + (((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ))), sqrtf((fv5_1 + (((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ)))); // 0xf6ecc4
            s0 = (float)(sqrtf((fv5_1 + (((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ))));
            s1 = (float)((fv5_1 + (((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ)));
            s9 = (float)(((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity);
            s10 = (float)(((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mY);
            s11 = (float)(((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ);
            if __overflow(s0, s0) {
                auto call_6_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_6_1);
                s0 = (float)(call_6_1);
            }
            ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity = (s9 * (s8 / s0));
            ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mY = (s10 * (s8 / s0));
            ((PlantPoisonPeashooterPlantFoodProjectile*)(x21))->m_velocity_mZ = (s11 * (s8 / s0));
        }
        return x0;
        // 0xf6eb2c..0xf6ed44: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xf6ed44 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f6ed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            auto call_5_1 = PoisonPeashooterProps_getRtClass_0x6202ac();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xf6ed44..0xf6ee58: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xf6ee8c (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6ee8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d2 = 0.0;
        auto call_0_1 = sub_f6ed44(this);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(this->m_plant) + 0x80)))->vfunc_27(*(int64_t*)((char*)(call_0_1) + 0x98), 1.0f);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(call_0_1) + 0x98) + 8));
        auto call_0_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, this->m_plant, (vcall_0_2 + this->m_plant->m_position), (d1 + this->m_plant->m_position_mY), d2);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x98));
        x21 = (int64_t)(call_0_5);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantPoisonPeashooterProjectile>((void*)(x21));
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x2c))); // 0xf6efb4
        ((PlantPoisonPeashooterProjectile*)(x21))->m_damageAmount = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(x19) + 0x1c4))); // 0xf6efc8
        ((PlantPoisonPeashooterProjectile*)(x21))->m_dps = *(int64_t*)((char*)(x19) + 0x1c8);
        ((PlantPoisonPeashooterProjectile*)(x21))->m_stacks = s0;
        std::bit_cast<int32_t>(((PlantPoisonPeashooterProjectile*)(x21))->m_duration) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x1d0)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x34), 0.0f); // 0xf6efdc
        x0 = (int64_t)(call_4_1);
        s8 = (float)(*(float*)((char*)(x20) + 0x34));
        if (s8 != 0.0f) {
            float fv5_1 = ((((PlantPoisonPeashooterProjectile*)(x21))->m_velocity * ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity) + (((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mY * ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mY));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv5_1 + (((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ))), sqrtf((fv5_1 + (((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ)))); // 0xf6f004
            s0 = (float)(sqrtf((fv5_1 + (((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ))));
            s1 = (float)((fv5_1 + (((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ * ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ)));
            s9 = (float)(((PlantPoisonPeashooterProjectile*)(x21))->m_velocity);
            s10 = (float)(((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mY);
            s11 = (float)(((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ);
            if __overflow(s0, s0) {
                auto call_6_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_6_1);
                s0 = (float)(call_6_1);
            }
            ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity = (s9 * (s8 / s0));
            ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mY = (s10 * (s8 / s0));
            ((PlantPoisonPeashooterProjectile*)(x21))->m_velocity_mZ = (s11 * (s8 / s0));
        }
        return x0;
        // 0xf6ee8c..0xf6f080: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24744d8) ---
    //   [0] 0xf6e814  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf6e994  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1021088  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0xf6f138  own implementation (rendered above); introduced by PlantFramework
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
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf6eb24  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [86] 0xf6f094  own implementation (rendered above); introduced by PlantFramework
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
