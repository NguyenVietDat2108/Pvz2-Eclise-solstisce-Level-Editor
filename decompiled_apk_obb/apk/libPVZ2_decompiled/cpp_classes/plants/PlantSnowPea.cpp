// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSnowPea | VTable: 0x243d8d0 (121 virtual slots) | type_info 0x24607c0 | sizeof: 0x38 (56 bytes)
// C++ name: PlantSnowPea
// Inheritance (RTTI primary bases): PlantSnowPea -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSnowPea : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_plantfood; // +0x10 (PlantSnowPea :: PeashooterPlantfood, default={"m_shotsPerSecond":0,"m_startTime":0,"m_shotsFired":0,"m_shotTotal":0,"m_backwardsProjectiles":false})
    uint64_t m_plantfoodEffect; // +0x30 (PlantSnowPea :: RtWeakPtr<Effect_PopAnim>)

    // vtable[0] @ 0xec7318 (104 bytes, 26 instructions)
    // strings: ["PlantSnowPea"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587020));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587020) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSnowPea", call_1_2, &PlantSnowPea_construct_0xec7380);
            PlantSnowPea_registerClass_0xec73f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587020));
        }
        return x0;
        // 0xec7318..0xec7380: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xec74bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xec74bc..0xec74c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xec78ac (268 bytes, 67 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSnowPea;
        auto call_0_1 = sub_5d8abc((this + 0x30));
        x20 = (int64_t)((this + 0x30));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(this);
            sub_8aeb28(x21);
        }
        RtWeakPtr_Reset_0x14d9154(this);
        auto call_6_2 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xec78ac..0xec79b8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xec79b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantSnowPea_vfunc_2_0xec78ac(this);
        return operator_delete@plt(this);
        // 0xec79b8..0xec79dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xec855c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            return 0;
        }
        auto call_2_1 = sub_14a4318(0, 100);
        auto call_2_2 = sub_ec8174(this);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_2_2) + 0x1c8), ((float)((int32_t)(((int32_t)(call_2_1)))))); // 0xec85cc
        this->m_plant->m_currentPlantActionIdx = ((int32_t)((((int32_t)((*(float*)((char*)(call_2_2) + 0x1c8) > ((float)((int32_t)(((int32_t)(call_2_1)))))))) << 1)));
        return sub_1276144(this->m_plant, arg1, ((int32_t)x19), *(float*)((char*)(call_2_2) + 0x1c8));
        // 0xec855c..0xec85f0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xec8288 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = (int64_t)(this->m_plant->m_position);
        x21 = (int64_t)(call_0_3);
        s8 = (float)(this->m_plant->m_baseScale);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_7d7d1c(&this->m_plantfood, x19, &local_10, (*(int64_t*)((char*)(x21) + 0x98) + 360), d8);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xec8288..0xec83ac: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xec79dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xec79dc..0xec79e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xec79e4 (1656 bytes, 414 instructions)
    // strings: ["onPlantfoodStartedCallback","Play_SnowPea_PF","POPANIM_EFFECTS_SNOWPEA_PLANTFOOD","plantfood_on"]
    // floats: [0,0,-193514148651008]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_50, &local_48);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_0_4 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_4);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("onPlantfoodStartedCallback") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("onPlantfoodStartedCallback");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        sub_68c408(&local_110, &local_50, &local_30);
        sub_14d90e4(&local_b8, 0);
        local_c0 = 0;
        local_d0 = 0;
        sub_14d90e4(&local_60, 0);
        local_68 = 0;
        local_78 = 0;
        sub_1277aec(this->m_plant, &local_110, &local_b8, &local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        if (((local_118) & 1) != 0) {
            operator_delete@plt(local_128);
        }
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        std::string sso_30 = "Play_SnowPea_PF";
        sub_10b0608(this->m_plant, &sso_30, 0.0f);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = sub_ce4d8c();
        local_0 = (int64_t)(((int32_t)(this->m_plant->m_column)));
        local_4 = (int64_t)(((int32_t)(this->m_plant->m_row)));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_10_1) + 0xd8))));
        sub_86f180(&local_30, 2, sp);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        x8 = (int64_t)(local_38);
        x9 = (int64_t)(local_30);
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
        if (x8 != x9) {
            int64_t prev_x20_15 = x20;
            x20 = 0;
            s8 = (float)(*(float*)((char*)(prev_x20_15) + 0xb4));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x9) + (x20 << 3)));
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x20 << 3))) + 0x24));
                x11 = (int64_t)(this->m_plant->m_teamFlags);
                if ((((int32_t)(x11)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x10) & 1) != 0) goto loc_ec7c7c;
                }
                if ((((int32_t)x11) & 1) != 0) {
                    if ((((int32_t)x10) & (1ULL << 1)) != 0) {
                        loc_ec7c7c:
                        sub_c40cc0(x0, 0, d8, 0.0f);
                        x8 = (int64_t)(local_38);
                        x9 = (int64_t)(local_30);
                    }
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x8 - x9)) >> 3)) > (uint64_t)(x20));
        }
        auto call_22_1 = sub_ce4d8c();
        auto call_22_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_22_1, call_22_2);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_22_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_22_4);
        *(uint8_t*)((char*)(call_22_4) + 0x20) = 68;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_22_4) = *(__int128*)("POPANIM_EFFECTS_SNOWPEA_PLANTFOOD");
        *(__int128*)((char*)(call_22_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SNOWPEA_PLANTFOOD") + 0x10);
        *(uint8_t*)((char*)(call_22_4) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_22_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        *(float*)(&local_0) = (this->m_plant->m_position + -110.0f);
        *(float*)(&local_4) = (this->m_plant->m_position_mY + -115.0f);
        sub_ac46dc(x20, sp, -1, simd_pack_f32x2((this->m_plant->m_position + -110.0f), (this->m_plant->m_position_mY + -115.0f)), this->m_plant->m_position);
        *(int32_t*)((char*)(x20) + 0x1c) = 400000;
        std::string sso_0 = "plantfood_on";
        sub_1232824(x20, sp, 0);
        sub_ac5370(x20, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x20 + 8));
        sub_14d90fc(sp, &local_58);
        sub_14d91c8(&this->m_plantfoodEffect, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xec79e4..0xec805c: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 87 basic blocks (20 unwind)
    }

    // vtable[42] @ 0xec83ac (432 bytes, 108 instructions)
    // strings: ["plantfood_off"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodEffect);
        std::string sso_0 = "plantfood_off";
        sub_1232824(x20, sp, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x20, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x19, sp);
        auto call_10_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_5);
        return x0;
        // 0xec83ac..0xec855c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[98] @ 0xec805c (280 bytes, 70 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_4_2 = sub_ec8174(this);
        sub_7d7c80(&this->m_plantfood, *(int32_t*)((char*)(call_4_2) + 0x1c4), *(float*)((char*)(x20) + 0x54), 0.0f);
        auto call_4_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0xec805c..0xec8174: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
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

    // helper @ 0xec72b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSnowPea_getRtClass_0xec72b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587020));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587020) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSnowPea", call_1_2, &PlantSnowPea_construct_0xec7380);
            PlantSnowPea_registerClass_0xec73f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587020));
        }
        return x0;
        // 0xec72b0..0xec7318: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xec7380 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantSnowPea_construct_0xec7380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantSnowPea;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_7d7c70((call_0_1 + 16));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        return call_0_1;
        // 0xec7380..0xec73f0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xec73f0 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSnowPea_registerClass_0xec73f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSnowPea";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSnowPea_buildSymbols_0xec74c4, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xec73f0..0xec74bc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xec74c4 (916 bytes, 229 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSnowPea_buildSymbols_0xec74c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587020));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x20) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSnowPea", call_1_2, &PlantSnowPea_construct_0xec7380);
            PlantSnowPea_registerClass_0xec73f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x20) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSnowPea", call_3_2, &PlantSnowPea_construct_0xec7380);
            PlantSnowPea_registerClass_0xec73f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_plantfood";
        std::string sso_18 = "PeashooterPlantfood";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 16, call_6_2);
        sso_18 = "m_plantfoodEffect";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_3 = sub_161b22c(arg0, &local_30);
        auto vcall_10_4 = arg0->vfunc_10(3, call_10_3, 0);
        x21 = (int64_t)(vcall_10_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 48, x21);
        x0 = (int64_t)(vcall_12_1);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xec74c4..0xec7858: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0xec8174 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ec8174(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = SnowPeaProps_getRtClass_0x614c0c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xec8174..0xec8288: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x1277aec (2888 bytes, 722 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1277aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_18 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_6c = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        sub_12777bc(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(call_0_4);
        x28 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x60));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1277bb8;
            goto loc_1277c20;
        }
        if (*(int64_t*)((char*)(x23) + 0x68) != 0) {
            loc_1277bb8:
            x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_10b0608(arg0, (x23 + 96), 0.0f);
        }
        loc_1277c20:
        auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_28();
        x23 = (int64_t)(((int32_t)(vcall_13_1)));
        x26 = (int64_t)(&local_90);
        if (((int32_t)(x23)) >= 1) {
            x24 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, (arg0 + 280), /* sret_x8= */ &local_30);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x24_16 = x24;
            x24 = (int64_t)((arg0 + 280));
            x25 = (int64_t)(call_16_1);
            s8 = (float)(*(float*)((char*)(prev_x24_16) + 0x24));
            if (((call_16_3) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x25 = (int64_t)(call_18_1);
                    goto loc_1277cd4;
                }
            }
            x25 = 0;
            loc_1277cd4:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto vcall_20_2 = x25->vfunc_49(((int32_t)x23));
            *(float*)((char*)(arg0) + 0xd4) = (s8 + vcall_20_2);
            x22 = (int64_t)RtWeakPtr_Resolve(x24);
            sub_14d90fc(&local_m60, arg1);
            local_m50 = 0;
            local_m48 = 0;
            local_m58 = 0;
            x0 = (int64_t)(((char*)(&local_m60) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1277dec;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            x22 = (int64_t)(x28);
            goto loc_1277fec;
        }
        x24 = (int64_t)(call_26_1);
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
        auto vcall_34_2 = x24->vfunc_49(0);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_34_2);
        if (x24 == 0) {
            auto call_35_1 = operator_new@plt(104);
            memset@plt(call_35_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_35_1;
            *(int64_t*)(call_35_1) = &vtable_TimeMgr;
            x24 = (int64_t)(call_35_1);
        }
        auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_36_1, &local_28, /* sret_x8= */ &local_30);
        auto call_36_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x24_36 = x24;
        x24 = (int64_t)(call_36_1);
        s9 = (float)(*(float*)((char*)(prev_x24_36) + 0x24));
        if (((call_36_3) & 1) == 0) {
            auto call_37_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_37_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_37_1)));
            x0 = (int64_t)(call_37_2);
            if (x0 != 0) {
                auto call_38_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x24 = (int64_t)(call_38_1);
                goto loc_1277ed0;
            }
        }
        x24 = 0;
        loc_1277ed0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(float*)((char*)(arg0) + 0xd4) = ((s8 + s9) + *(float*)((char*)(x24) + 0x54));
        auto call_40_2 = RtObjectIdMgr_GetInstance_0x14ead90(((s8 + s9) + *(float*)((char*)(x24) + 0x54)), (s8 + s9));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_2, x23, /* sret_x8= */ &local_30);
        auto call_40_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_40_2);
        if (((call_40_4) & 1) == 0) {
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 != 0) {
                auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x22 = (int64_t)(call_42_1);
                goto loc_1277f38;
            }
        }
        x22 = 0;
        loc_1277f38:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d90fc(&local_e8, arg1);
        local_100 = 0;
        local_f0 = 0;
        x0 = (int64_t)(((char*)(&local_e8) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x120));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12784b4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((x0 + 1));
                if (x23 != 0) goto loc_1278234;
                goto loc_1278244;
            }
            auto call_78_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_78_1);
            x26 = (int64_t)(&local_90);
            loc_1278234:
            memcpy@plt(x25, x24, x23);
            loc_1278244:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(__int128*)((char*)(x26) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
        sub_14d90fc(&local_90, arg2);
        local_a8 = 0;
        local_98 = 0;
        x0 = (int64_t)(((char*)(&local_90) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784b8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_98 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1278304;
                goto loc_1278314;
            }
            auto call_87_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_87_1);
            loc_1278304:
            memcpy@plt(x24, x23, x21);
            loc_1278314:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(__int128*)((char*)(&local_90) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)((char*)(&local_90) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_14d90fc(&local_38, arg3);
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(((char*)(&local_38) + 8));
        x8 = (int64_t)((arg3 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784bc;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_12783cc;
                goto loc_12783dc;
            }
            auto call_96_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_96_1);
            loc_12783cc:
            memcpy@plt(x23, x21, x20);
            loc_12783dc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)(&local_6c) = *(__int128*)((char*)(arg3) + 0x34);
        *(__int128*)(&local_60) = *(__int128*)((char*)(arg3) + 0x28);
        ((auto(*)(...))(x27))(x22, -1, &local_e8, &local_90, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        loc_1278464:
        RtWeakPtr_Reset_0x14d9154();
        auto call_106_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_106_2);
        return x0;
        loc_1277dec:
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_m58 = (int64_t)(((int32_t)((x24 << 1))));
                x22 = (int64_t)(x28);
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_1277fd4;
                goto loc_1277fe4;
            }
            auto call_50_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_m50 = (int64_t)(x24);
            local_m48 = (int64_t)(call_50_1);
            local_m58 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(x28);
            x26 = (int64_t)(call_50_1);
            loc_1277fd4:
            memcpy@plt(x26, x25, x24);
            loc_1277fe4:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            x26 = (int64_t)(&local_90);
            loc_1277fec:
            *(__int128*)((char*)(&local_198) + 0x8c) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)((char*)(&local_198) + 0x80) = *(__int128*)((char*)(arg1) + 0x28);
            sub_14d90fc(&local_198, arg2);
            local_1b0 = 0;
            local_1a0 = 0;
            x0 = (int64_t)(((char*)(&local_198) + 8));
            x8 = (int64_t)((arg2 + 0x8));
            x27 = (int64_t)(&vtable_Sexy_Delegate0);
            x28 = (int64_t)(&local_198);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12784ac;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_1a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x25 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_12780ac;
                    goto loc_12780bc;
                }
                auto call_59_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_1a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_59_1);
                x26 = (int64_t)(&local_90);
                loc_12780ac:
                memcpy@plt(x25, x24, x21);
                loc_12780bc:
                *(uint8_t*)((char*)(x25) + x21) = 0;
            }
            *(__int128*)((char*)(x28) + 0x34) = *(__int128*)((char*)(arg2) + 0x34);
            *(__int128*)((char*)(x28) + 0x28) = *(__int128*)((char*)(arg2) + 0x28);
            sub_14d90fc(&local_140, arg3);
            local_158 = 0;
            local_148 = 0;
            x0 = (int64_t)(((char*)(&local_140) + 8));
            x8 = (int64_t)((arg3 + 0x8));
            x28 = (int64_t)(x22);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12784b0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_148 = (int64_t)(((int32_t)((x20 << 1))));
                    x24 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_1278174;
                    goto loc_1278184;
                }
                auto call_68_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_148 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_68_1);
                loc_1278174:
                memcpy@plt(x24, x21, x20);
                loc_1278184:
                *(uint8_t*)((char*)(x24) + x20) = 0;
            }
            *(__int128*)((char*)(x26) + 0xe4) = *(__int128*)((char*)(arg3) + 0x34);
            *(__int128*)((char*)(x26) + 0xd8) = *(__int128*)((char*)(arg3) + 0x28);
            ((auto(*)(...))(local_10))(local_18, ((int32_t)x23), &local_m60, &local_198, &local_140);
            if (((local_148) & 1) != 0) {
                operator_delete@plt(local_158);
            }
            RtWeakPtr_Reset_0x14d9154(&local_140);
            if (((local_1a0) & 1) != 0) {
                operator_delete@plt(local_1b0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_198);
            if (((local_m58) & 1) != 0) {
                operator_delete@plt(local_m48);
            }
            goto loc_1278464;
        }
        throw_length_error_0x5ac64c();
        loc_12784ac:
        throw_length_error_0x5ac64c();
        loc_12784b0:
        throw_length_error_0x5ac64c();
        loc_12784b4:
        throw_length_error_0x5ac64c();
        loc_12784b8:
        throw_length_error_0x5ac64c();
        loc_12784bc:
        throw_length_error_0x5ac64c();
        // 0x1277aec..0x1278634: 722 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 161 basic blocks (27 unwind)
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

    // --- Complete Virtual Slot Table (121 slots of 0x243d8d0) ---
    //   [0] 0xec7318  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xec74bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xec78ac  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xec79b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0xec855c  own implementation (rendered above); introduced by PlantFramework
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
    //   [38] 0xec8288  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xec79dc  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xec79e4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xec83ac  own implementation (rendered above); introduced by PlantFramework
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
    //   [98] 0xec805c  own implementation (rendered above); introduced by PlantFramework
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
