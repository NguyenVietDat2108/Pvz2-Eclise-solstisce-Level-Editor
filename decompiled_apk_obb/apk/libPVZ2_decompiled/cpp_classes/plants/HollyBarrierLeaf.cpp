// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HollyBarrierLeaf | VTable: 0x2440b40 (121 virtual slots) | type_info 0x246ff20 | sizeof: 0x20 (32 bytes)
// C++ name: HollyBarrierLeaf
// Inheritance (RTTI primary bases): HollyBarrierLeaf -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class HollyBarrierLeaf : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_damagePhase; // +0x10 (HollyBarrierLeaf :: long)
    float m_damage; // +0x14 (HollyBarrierLeaf :: float)
    float m_lastAttack; // +0x18 (HollyBarrierLeaf :: float)
    float m_maxHPOverride; // +0x1c (HollyBarrierLeaf :: float, default=0)

    // vtable[0] @ 0xf57318 (104 bytes, 26 instructions)
    // strings: ["HollyBarrierLeaf"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876e8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("HollyBarrierLeaf", call_1_2, &HollyBarrierLeaf_construct_0xf57380);
            HollyBarrierLeaf_registerClass_0xf573d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        }
        return x0;
        // 0xf57318..0xf57380: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf57494 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf57494..0xf5749c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020314 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1020314..0x1020338: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf57824 (392 bytes, 98 instructions)
    // strings: ["animation4","animation2"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_9 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_lastAttack = ((TimeMgr*)(x20))->m_curTime;
        HollyBarrierLeafProps* props_2_1 = Get_HollyBarrierLeafProps_0xf579ac(this);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_2_2);
        if (((int32_t)(props_2_1->IsFromPlantFood)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_0 = 20;
            local_9 = 13422;
            local_20 = 0;
            local_28 = 0;
            local_38 = 0;
            local_30 = 0;
            std::string sso_0 = "animation4";
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_3_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_3_1);
        } else {
            local_0 = 0;
            local_8 = 0;
            local_0 = 20;
            local_9 = 12910;
            local_20 = 0;
            local_28 = 0;
            local_38 = 0;
            local_30 = 0;
            sso_0 = "animation2";
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_4_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xf57824..0xf579ac: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[29] @ 0xf58184 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_maxHPOverride, 0.0f); // 0xf58188
        s0 = (float)(this->m_maxHPOverride);
        if (s0 > 0.0f) {
            return ((int32_t)(s0));
        }
        return PlantFramework_vfunc_29_0x7c9c80();
        // 0xf58184..0xf5819c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xf5819c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f580dc(this);
        // 0xf5819c..0xf581a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf57b6c (580 bytes, 145 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        s8 = (float)(this->m_lastAttack);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x20_4) + 0x98)) + 0x28));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_5_1);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        nzcv = arm64_fcmp_nzcv((s8 + s9), *(float*)((char*)(x20) + 0x24)); // 0xf57c60
        x0 = (int64_t)(call_6_1);
        if ((s8 + s9) <= *(float*)((char*)(x20) + 0x24)) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto vcall_11_3 = this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
            auto call_11_4 = sub_1272014(this->m_plant, 0, ((int32_t)(this->m_damage)), vcall_11_3, this->m_damage);
            this->m_lastAttack = (*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28) + this->m_lastAttack);
            x0 = (int64_t)(call_11_4);
            if (((x0) & 1) != 0) {
                auto call_12_1 = sub_f57db0(this);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0xf57b6c..0xf57db0: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[76] @ 0xf57fe0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_plant->m_relocating;
        // 0xf57fe0..0xf57fec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xf57fec (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        if (x23 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(local_68);
                goto loc_f58064;
            }
            x0 = (int64_t)(x23);
            loc_f58064:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_f580dc(this);
        auto call_15_2 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_15_2);
        return x0;
        // 0xf57fec..0xf580dc: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf56788 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyBarrierLeaf_getRtClass_0xf56788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876e8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("HollyBarrierLeaf", call_1_2, &HollyBarrierLeaf_construct_0xf57380);
            HollyBarrierLeaf_registerClass_0xf573d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        }
        return x0;
        // 0xf56788..0xf567f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf57380 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto HollyBarrierLeaf_construct_0xf57380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_HollyBarrierLeaf;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1c) = 0;
        return call_0_1;
        // 0xf57380..0xf573d4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf573d4 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyBarrierLeaf_registerClass_0xf573d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HollyBarrierLeaf";
                auto vcall_2_1 = x0->vfunc_5(sp, &HollyBarrierLeaf_buildSymbols_0xf5749c, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf573d4..0xf57494: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf5749c (852 bytes, 213 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto HollyBarrierLeaf_buildSymbols_0xf5749c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876e8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("HollyBarrierLeaf", call_1_2, &HollyBarrierLeaf_construct_0xf57380);
            HollyBarrierLeaf_registerClass_0xf573d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25876e8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("HollyBarrierLeaf", call_3_2, &HollyBarrierLeaf_construct_0xf57380);
            HollyBarrierLeaf_registerClass_0xf573d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25876e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_lastAttack";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_6_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_damagePhase";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_10_1);
        sso_0 = "m_maxHPOverride";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 28, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xf5749c..0xf577f0: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xf579ac (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto Get_HollyBarrierLeafProps_0xf579ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<HollyBarrierLeafProps>((void*)(x19));
        }
        return x19;
        // 0xf579ac..0xf57b08: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf57db0 (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f57db0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_4 = 0;
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_28);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_2, call_0_3);
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_5) + 0xf) = *(__int128*)((char*)("POPANIM_EFFECTS_HOLLY_ATTACK_FX") + 0xf);
        *(__int128*)(call_0_5) = *(__int128*)("POPANIM_EFFECTS_HOLLY_ATTACK_FX");
        *(uint8_t*)((char*)(call_0_5) + 0x1f) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_0_7);
        x23 = (int64_t)(local_2c);
        x24 = (int64_t)(local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)((192 + (((int32_t)x23) * 76)));
        x24 = (int64_t)((((int32_t)((((int32_t)x24) << 6))) + 232));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x19, 1);
        *(float*)(&local_0) = ((float)((int32_t)x24));
        *(float*)(&local_4) = ((float)((int32_t)x21));
        auto vcall_6_2 = this->vfunc_12() /* PlantFramework::vfunc_12 */;
        sub_ac46dc(x19, sp, (((int32_t)(vcall_6_2)) + 2));
        std::string sso_0 = "animation";
        auto call_6_4 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xf57db0..0xf57fe0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xf580dc (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f580dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        HollyBarrierLeafProps* props_0_1 = Get_HollyBarrierLeafProps_0xf579ac(this);
        auto call_0_2 = sub_12714b0(this->m_plant);
        PlantAnimRig* props_0_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_0_4 = sub_13004bc((props_0_1 + 504), props_0_3, this->m_damagePhase, this->m_plant->m_PlantHealth, ((float)((int32_t)(((int32_t)(call_0_2))))));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)((props_0_1 + 504));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(((int32_t)(x0)))) == ((int32_t)(this->m_damagePhase))) {
            return x0;
        }
        this->m_damagePhase = ((int32_t)x21);
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return sub_13008a0(x20, ((int32_t)x21), props_2_1);
        // 0xf580dc..0xf58184: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12714b0 (76 bytes, 19 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_0_1)))))); // 0x12714ec
        auto v0_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_0_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_0_1)));
        return v0_2;
        // 0x12714b0..0x12714fc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x13004bc (140 bytes, 35 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13004bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            if ((nzcv & 4u) == 0u) {
                x9 = (int64_t)((((int64_t)(x9) >> 6) - 1));
                if (x9 == 0) goto loc_1300528;
                x10 = (int64_t)((x10 + 8));
                x19 = 0;
                s0 = (float)((s0 / s1));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x10), s0); // 0x13004f8
                    if (*(float*)(x10) <= s0) goto loc_130052c;
                    x10 = (int64_t)((x10 + 64));
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x19));
                goto loc_130052c;
            }
        }
        x19 = -1;
        loc_1300518: // loop header
        return ((int32_t)x19);
        loc_1300528:
        x19 = 0;
        loc_130052c:
        if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_1300518;
        if (((int32_t)x19) == ((int32_t)x2)) goto loc_1300518;
        sub_130059c(x0, ((int32_t)x19), x8);
        goto loc_1300518;
        // 0x13004bc..0x1300548: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x130059c (772 bytes, 193 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130059c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (arg2 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != 0) {
                local_0 = (int64_t)(((int64_t)(x8) >> 6));
                x26 = 0;
                x27 = (int64_t)(((int32_t)x1));
                x28 = (int64_t)((&local_10 | 1));
                if (0 == x27) {
                    loc_1300614:
                    x1 = (int64_t)(((x21 + (x27 << 6)) + 0x10));
                    x8 = (int64_t)((x21 + (x27 << 6)));
                    x9 = (int64_t)(*(uint8_t*)(((x21 + (x27 << 6)) + 0x10)));
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_1300708;
                    if (((uint64_t)(x9) >> 1) != 0) goto loc_1300710;
                    goto loc_1300744;
                }
                loc_1300630:
                x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x26 << 6)) + 0x30)) - 0x8));
                x25 = (int64_t)(((x21 + (x26 << 6)) + 0x30));
                if (x8 != *(int64_t*)(x25)) {
                    local_28 = (int64_t)(x8);
                    do {
                        local_18 = 0;
                        local_20 = 0;
                        local_10 = 0;
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_10) = *(__int128*)(x8);
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x28);
                                if (x21 != 0) goto loc_13006b8;
                                goto loc_13006c8;
                            }
                            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_16_1);
                            loc_13006b8:
                            memcpy@plt(x23, x22, x21);
                            loc_13006c8:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        auto call_19_1 = sub_9db8d0(arg2, &local_10, 0);
                        x0 = (int64_t)(call_19_1);
                        if (((local_10) & 1) != 0) {
                            auto call_20_1 = operator_delete@plt(local_20);
                            x0 = (int64_t)(call_20_1);
                        }
                        local_28 = (int64_t)((local_28 + 24));
                        x8 = (int64_t)((local_28 + 24));
                    } while (x8 != *(int64_t*)(x25));
                }
                loc_1300818:
                x26 = (int64_t)((x26 + 1));
                if ((uint64_t)(local_0) > (uint64_t)(x26)) goto loc_1300608;
            }
        }
        return x0;
        loc_1300608: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x26 != x27) goto loc_1300630;
        goto loc_1300614;
        loc_1300708:
        if (*(int64_t*)((char*)(x8) + 0x18) != 0) {
            loc_1300710:
            local_30 = 0;
            local_38 = 0;
            arg2->vfunc_13(x1, 0, 0, &local_30);
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_1300744:
        x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x27 << 6)) + 0x30)) - 0x8));
        x25 = (int64_t)(((x21 + (x27 << 6)) + 0x30));
        if (x8 != *(int64_t*)(x25)) {
            local_28 = (int64_t)(x8);
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_13007cc;
                        goto loc_13007dc;
                    }
                    auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_34_1);
                    loc_13007cc:
                    memcpy@plt(x23, x22, x21);
                    loc_13007dc:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_37_1 = sub_9db8d0(arg2, &local_10, 1);
                x0 = (int64_t)(call_37_1);
                if (((local_10) & 1) != 0) {
                    auto call_38_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_38_1);
                }
                local_28 = (int64_t)((local_28 + 24));
                x8 = (int64_t)((local_28 + 24));
            } while (x8 != *(int64_t*)(x25));
        }
        goto loc_1300818;
        loc_130085c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x130059c..0x13008a0: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (2 unwind)
    }

    // helper @ 0x13008a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13008a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_130059c(arg0);
        // 0x13008a0..0x13008a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2440b40) ---
    //   [0] 0xf57318  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf57494  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1020314  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf57824  own implementation (rendered above); introduced by PlantFramework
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
    //   [29] 0xf58184  own implementation (rendered above); introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0xf5819c  own implementation (rendered above); introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf57b6c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [76] 0xf57fe0  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0xf57fec  own implementation (rendered above); introduced by PlantFramework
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
