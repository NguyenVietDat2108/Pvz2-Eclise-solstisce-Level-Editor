// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantZoybeanPod | VTable: 0x2476f28 (121 virtual slots) | type_info 0x24772f0 | sizeof: 0x20 (32 bytes)
// C++ name: PlantZoybeanPod
// Inheritance (RTTI primary bases): PlantZoybeanPod -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantZoybeanPod : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_idleTime; // +0x10 (PlantZoybeanPod :: float)
    float m_animationStartTime; // +0x14 (PlantZoybeanPod :: float)
    bool m_usingDefaultAnimationTimes; // +0x18 (PlantZoybeanPod :: bool)

    // vtable[0] @ 0xf8156c (104 bytes, 26 instructions)
    // strings: ["PlantZoybeanPod"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25878b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantZoybeanPod", call_1_2, &PlantZoybeanPod_construct_0xf815d4);
            PlantZoybeanPod_registerClass_0xf81624();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b0));
        }
        return x0;
        // 0xf8156c..0xf815d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf816e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf816e8..0xf816f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021c38 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1021c38..0x1021c5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf819e0 (496 bytes, 124 instructions)
    // strings: ["PlantAnimRig_ZoybeanPod"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        this->m_plant->m_state = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_ZoybeanPod>((void*)(x20));
        }
        sub_f81bd0(this);
        if (((int32_t)(this->m_usingDefaultAnimationTimes)) != 0) {
            local_10 = 0;
            local_20 = 0;
            local_10 = 8;
            auto call_5_1 = sub_9dde68(x20, &local_10);
            this->m_idleTime = call_5_1;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_animationStartTime = ((TimeMgr*)(x21))->m_curTime;
        sub_f81e54(this, 11);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((x20 + 1088), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_9_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_7);
        return x0;
        // 0xf819e0..0xf81bd0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[14] @ 0xf82728 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xf827d0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf827d0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_3 = sub_5c70e8(props_0_2, &local_38, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xf82728..0xf827d0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xf83918 (1364 bytes, 341 instructions)
    // strings: ["PlantAnimRig_ZoybeanPod","Effect_ZoybeanPodSmoke","transition4","transition3"]
    // floats: [-0.5,0]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        ZoybeanPodProps* props_0_1 = Get_ZoybeanPodProps_0xf8316c(this);
        local_50 = 0;
        local_40 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (((x20->PlantFoodZombieTypeToSpawn) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)((x20 + 480)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((x20 + 480));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1e8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f83d84;
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_f839cc;
                goto loc_f839dc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f839cc:
            memcpy@plt(x23, x22, x21);
            loc_f839dc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_f832c8(this, &local_40, *(int32_t*)((char*)(x20) + 0x1fc));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_11_1);
        if (x20 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_ZoybeanPod>((void*)(x20));
            goto loc_f83a78;
        }
        x21 = 0;
        loc_f83a78:
        auto call_16_1 = sub_5d8abc((x21 + 1104));
        x20 = (int64_t)((x21 + 1104));
        if (((call_16_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x22);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x25878f0) == 0) {
            auto call_23_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x24) + 0x8f0) = call_23_1;
            auto call_23_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_23_1->vfunc_8("Effect_ZoybeanPodSmoke", call_23_2, &Effect_ZoybeanPodSmoke_construct_0xf8506c);
            Effect_ZoybeanPodSmoke_registerClass_0xf850c4();
        }
        auto call_24_1 = sub_aa1efc(x22);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_24_1 + 8));
        sub_14d90fc(&local_28, &local_10);
        sub_14d91c8(x20, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        std::string sso_28 = "transition4";
        auto call_24_8 = sub_9dde68(x21, &sso_28);
        std::string sso_10 = "transition3";
        auto call_24_9 = sub_9dde68(x21, &sso_10);
        d8 = (double)(call_24_8);
        d9 = (double)(call_24_9);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_f83c68;
            loc_f83c08: // loop header
            if (((int32_t)(this->m_usingDefaultAnimationTimes)) == 0) goto loc_f83c78;
            loc_f83c10: // loop header
            local_28 = 0;
            local_38 = 0;
            local_28 = 10;
            auto call_27_1 = sub_9dde68(x21, &local_28);
            d10 = (double)(call_27_1);
            if (((local_28) & 1) == 0) goto loc_f83c7c;
            operator_delete@plt(local_38);
            goto loc_f83c7c;
        }
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_f83c08;
        loc_f83c68:
        operator_delete@plt(local_38);
        if (((int32_t)(this->m_usingDefaultAnimationTimes)) != 0) goto loc_f83c10;
        loc_f83c78:
        s10 = (float)(this->m_idleTime);
        loc_f83c7c:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(&sso_10);
        RtWeakPtr_CopyAssign_0x14d920c(&sso_10, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
        sub_f85314(x20, &local_28, 1, 0.0f, ((s8 + (s9 * -0.5f)) + s10));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_36_11 = RtWeakPtr_Reset_0x14d9154(&sso_10);
        x0 = (int64_t)(call_36_11);
        return x0;
        loc_f83d84:
        throw_length_error_0x5ac64c(&local_40);
        // 0xf83918..0xf83e6c: 341 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 66 basic blocks (12 unwind)
    }

    // vtable[36] @ 0xf8292c (1340 bytes, 335 instructions)
    // strings: ["PlantAnimRig_ZoybeanPod"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        if (x0 != 0) {
            PlantAnimRig_ZoybeanPod* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x20 = (int64_t)cast_vcall_3_1;
        }
        x23 = (int64_t)(this->m_plant);
        x24 = (int64_t)(this->m_plant->m_state);
        x27 = (int64_t)(&vtable_TimeMgr);
        x28 = (int64_t)(g_data_0x1bf885c);
        do {
            x8 = (int64_t)(((int32_t)x24));
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if (x22 == 0) {
                auto call_6_1 = operator_new@plt(104);
                auto call_6_2 = memset@plt(call_6_1, 0, 104);
                *(int64_t*)((char*)(x26) + 0x10) = call_6_1;
                *(int64_t*)(call_6_1) = x27;
                x0 = (int64_t)(call_6_2);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x9c));
                x22 = (int64_t)(call_6_1);
            }
            x8 = (int64_t)((((int32_t)x8) - 11));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
                return ((auto(*)(...))((*(int32_t*)((char*)(x28) + (x8 << 2)) + x28)))(x0, (*(float*)((char*)(x22) + 0x24) - this->m_animationStartTime), this->m_animationStartTime);
            }
            loc_f82b28: // loop header
            bool cond_21 = (((int32_t)(this->m_plant->m_state)) != ((int32_t)x24));
            x23 = (int64_t)(this->m_plant);
            x24 = (int64_t)(((int32_t)(this->m_plant->m_state)));
        } while (cond_21);
        return x0;
        // 0xf8292c..0xf82e68: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 65 basic blocks (9 unwind)
    }

    // vtable[40] @ 0xf83164 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf83164..0xf8316c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf82580 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        return sub_f81e54(this, 17);
        // 0xf82580..0xf825a8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xf825a8 (384 bytes, 96 instructions)
    // strings: ["PlantAnimRig_ZoybeanPod"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        if (((int32_t)(this->m_usingDefaultAnimationTimes)) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_1_1);
            x20 = (int64_t)(props_1_1);
            if (x0 != 0) {
                x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_ZoybeanPod>((void*)(x20));
            }
            local_0 = 0;
            local_10 = 0;
            local_0 = 10;
            auto call_5_1 = sub_9dde68(x0, sp);
            this->m_idleTime = call_5_1;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_animationStartTime = ((TimeMgr*)(x20))->m_curTime;
        auto call_9_1 = sub_f81e54(this, 16);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xf825a8..0xf82728: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[116] @ 0xf82320 (608 bytes, 152 instructions)
    // strings: ["PlantAnimRig_ZoybeanPod","PlantAnimRig_ZoybeanPod"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        if (x0 != 0) {
            PlantAnimRig_ZoybeanPod* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            if (((x0) & 1) != 0) {
                sub_f81bd0(this);
                PlantAnimRig* props_4_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x0 = (int64_t)(props_4_2);
                x20 = (int64_t)(props_4_2);
                if (x0 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x23) + 0x8b8) == 0) {
                        auto call_6_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x23) + 0x8b8) = call_6_1;
                        auto call_6_2 = PlantAnimRig_getRtClass_0x5c47c0();
                        call_6_1->vfunc_8("PlantAnimRig_ZoybeanPod", call_6_2, &PlantAnimRig_ZoybeanPod_construct_0xf83fe4);
                        PlantAnimRig_ZoybeanPod_registerClass_0xf84094();
                    }
                    auto vcall_7_1 = ((auto(*)(...))(x24))(x20);
                    x0 = (int64_t)(((((vcall_7_1) & 1) != 0) ? x20 : 0));
                }
                if (((int32_t)(this->m_usingDefaultAnimationTimes)) != 0) {
                    x8 = (int64_t)((((int32_t)(this->m_plant->m_state)) - 11));
                    if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8844) + (x8 << 2)) + g_data_0x1bf8844)))))) { // jump table @ 0x1bf8844
                            case 0: goto loc_f8245c;
                            case 1: goto loc_f824b8;
                            case 2: goto loc_f82488;
                            case 3: case 4: goto loc_f82528;
                            case 5: goto loc_f824e8;
                            default: goto loc_f82528;
                        }
                        loc_f8245c:
                        local_0 = 0;
                        local_8 = 0;
                        local_10 = 0;
                        local_0 = 8;
                        local_1 = 0x656c6469;
                        local_5 = 0;
                        auto call_11_1 = sub_9dde68(x0, sp);
                        x0 = (int64_t)(call_11_1);
                        s0 = (float)(call_11_1);
                        loc_f82514:
                        this->m_idleTime = s0;
                        if (((local_0) & 1) != 0) {
                            auto call_16_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_16_1);
                        }
                    }
                }
            }
        }
        loc_f82528:
        return x0;
        loc_f82488:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x656c6469;
        local_5 = 51;
        auto call_12_1 = sub_9dde68(x0, sp);
        x0 = (int64_t)(call_12_1);
        s0 = (float)(call_12_1);
        goto loc_f82514;
        loc_f824b8:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x656c6469;
        local_5 = 50;
        auto call_13_1 = sub_9dde68(x0, sp);
        x0 = (int64_t)(call_13_1);
        s0 = (float)(call_13_1);
        goto loc_f82514;
        loc_f824e8:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x656c6469;
        local_5 = 52;
        auto call_14_1 = sub_9dde68(x0, sp);
        x0 = (int64_t)(call_14_1);
        s0 = (float)(call_14_1);
        goto loc_f82514;
        // 0xf82320..0xf82580: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac4944 (28 bytes, 7 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffeff))));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0xac4944..0xac4960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf81504 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantZoybeanPod_getRtClass_0xf81504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25878b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantZoybeanPod", call_1_2, &PlantZoybeanPod_construct_0xf815d4);
            PlantZoybeanPod_registerClass_0xf81624();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25878b0));
        }
        return x0;
        // 0xf81504..0xf8156c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf815d4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantZoybeanPod_construct_0xf815d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantZoybeanPod;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf815d4..0xf81624: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf81624 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantZoybeanPod_registerClass_0xf81624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantZoybeanPod";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantZoybeanPod_buildSymbols_0xf816f0, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf81624..0xf816e8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf816f0 (752 bytes, 188 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantZoybeanPod_buildSymbols_0xf816f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25878b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantZoybeanPod", call_1_2, &PlantZoybeanPod_construct_0xf815d4);
            PlantZoybeanPod_registerClass_0xf81624();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8b0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantZoybeanPod", call_3_2, &PlantZoybeanPod_construct_0xf815d4);
            PlantZoybeanPod_registerClass_0xf81624();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_idleTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        sso_0 = "m_animationStartTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("m_usingDefaultAnimationTimes") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("m_usingDefaultAnimationTimes");
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 24, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xf816f0..0xf819e0: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xf81bd0 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f81bd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_ZoybeanPod>((void*)(x20));
        }
        ZoybeanPodProps* props_4_1 = Get_ZoybeanPodProps_0xf8316c(this);
        auto call_4_2 = sub_f836d0(x20);
        this->m_idleTime = ((props_4_1->CycleTime - call_4_2) * 0.25f);
        std::string sso_0 = "transition3";
        auto call_4_3 = sub_9dde68(x20, sp, ((props_4_1->CycleTime - call_4_2) * 0.25f), 0.25f);
        ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPreOpenSmokeDuration = (call_4_3 * 0.5f);
        sso_0 = "transition4";
        auto call_6_1 = sub_9dde68(x20, sp);
        ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPostOpenSmokeDuration = call_6_1;
        x0 = (int64_t)(call_6_1);
        this->m_usingDefaultAnimationTimes = 0;
        nzcv = arm64_fcmp_nzcv(this->m_idleTime, 0.0f); // 0xf81d3c
        s0 = (float)(this->m_idleTime);
        if (s0 > 0.0f) {
            ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPreOpenSmokeDuration = (s0 + ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPreOpenSmokeDuration);
            ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPostOpenSmokeDuration = (s0 + ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPostOpenSmokeDuration);
        } else {
            this->m_usingDefaultAnimationTimes = 1;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 10;
            local_1 = 0x656c6469;
            local_5 = 51;
            auto call_10_1 = sub_9dde68(x20, sp);
            ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPreOpenSmokeDuration = (call_10_1 + ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPreOpenSmokeDuration);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 10;
            local_1 = 0x656c6469;
            local_5 = 52;
            auto call_12_1 = sub_9dde68(x20, sp);
            ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPostOpenSmokeDuration = (call_12_1 + ((PlantAnimRig_ZoybeanPod*)(x20))->m_basicPostOpenSmokeDuration);
            x0 = (int64_t)(call_12_1);
            if (((local_0) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0xf81bd0..0xf81e54: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xf81e54 (1228 bytes, 307 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f81e54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            x0 = (int64_t)(props_1_1);
            x19 = (int64_t)(props_1_1);
            if (x0 != 0) {
                PlantAnimRig_ZoybeanPod* cast_vcall_4_1 = rt_dynamic_cast<PlantAnimRig_ZoybeanPod>((void*)(x19));
                x0 = (int64_t)((cast_vcall_4_1 != nullptr));
                x19 = (int64_t)cast_vcall_4_1;
            }
            x8 = (int64_t)((((int32_t)(this->m_plant->m_state)) - 11));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8828) + (x8 << 2)) + g_data_0x1bf8828)))))) { // jump table @ 0x1bf8828
                    case 0: goto loc_f81f28;
                    case 1: goto loc_f82098;
                    case 2: goto loc_f81fc4;
                    case 3: goto loc_f82054;
                    case 4: goto loc_f81f68;
                    case 5: goto loc_f820d8;
                    case 6: goto loc_f82168;
                    default: goto loc_f821e8;
                }
                loc_f81f28:
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 16) {
                    *(double*)((x19 + 588)) = 8e-323;
                }
                x19->vfunc_32();
                loc_f821e4:
                auto call_34_1 = sub_5afa28();
                x0 = (int64_t)(call_34_1);
            }
        }
        loc_f821e8: // loop header
        return x0;
        loc_f81f68:
        sub_14d90e4(&local_90, 0);
        local_98 = 0;
        local_a8 = 0;
        x19->vfunc_34(&local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        loc_f821d0:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_f821e4;
        loc_f81fc4:
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 18) {
            *(double*)((x19 + 588)) = 9e-323;
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x656c6469;
        local_25 = 51;
        local_30 = 0;
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        local_e8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        local_f0 = 0;
        sub_9dbedc(x19, &local_20, 0, &local_e8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_f821e4;
        loc_f82054:
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 17) {
            *(double*)((x19 + 588)) = 8.4e-323;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x428))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((x19 + 1064)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x19 + 1064));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x430));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_f8229c;
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x438));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_f82264;
                goto loc_f82274;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_41_1);
            loc_f82264:
            memcpy@plt(x22, x21, x20);
            loc_f82274:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_44_1 = sub_f82e68(x19, sp);
        x0 = (int64_t)(call_44_1);
        if (((local_0) & 1) == 0) goto loc_f821e8;
        auto call_45_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_45_1);
        goto loc_f821e8;
        loc_f82098:
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 14) {
            *(double*)((x19 + 588)) = 7e-323;
        }
        x19->vfunc_44();
        goto loc_f821e4;
        loc_f820d8:
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24c))) != 15) {
            *(double*)((x19 + 588)) = 7.4e-323;
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x656c6469;
        local_25 = 52;
        local_30 = 0;
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        local_e8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        local_f0 = 0;
        sub_9dbedc(x19, &local_20, 0, &local_e8);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_f821e4;
        loc_f82168:
        this->vfunc_16() /* PlantZoybeanPod::vfunc_16 */;
        sub_14d90e4(&local_38, 0);
        local_40 = 0;
        local_50 = 0;
        x19->vfunc_34(&local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        goto loc_f821d0;
        loc_f8229c:
        throw_length_error_0x5ac64c(sp);
        // 0xf81e54..0xf82320: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0xf827d0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f827d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_39();
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_16();
            x0 = (int64_t)(vcall_1_1);
        } else {
            ZoybeanPodProps* props_2_1 = Get_ZoybeanPodProps_0xf8316c(arg0);
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(props_2_1);
            if (((x20->ZombieTypeToSpawn) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((x20 + 456)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((x20 + 456));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1d0));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f82908;
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1d8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_f828a4;
                    goto loc_f828b4;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_f828a4:
                memcpy@plt(x23, x22, x21);
                loc_f828b4:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_11_1 = sub_f832c8(arg0, sp, *(int32_t*)((char*)(x20) + 0x1f8));
            x0 = (int64_t)(call_11_1);
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        loc_f82908:
        throw_length_error_0x5ac64c(sp);
        // 0xf827d0..0xf8292c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xf82e68 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f82e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(v0_1);
        x19 = (int64_t)(arg0);
        if ((uint64_t)(x10) > (uint64_t)(3)) {
            local_20 = (int64_t)(((int32_t)(((x10 != 4) << 1))));
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            x20 = (int64_t)((x10 != 4));
            if (x10 != 4) {
                memcpy@plt((&local_20 | 1), ((((((int32_t)x8) & 1) != 0) ? x9 : (x1 + 1)) + 4), x20, /* sret_x8= */ &local_20);
            }
            *(uint8_t*)((char*)((&local_20 | x20)) + 0x1) = 0;
            sub_695840("transition", &local_20, /* sret_x8= */ &local_8);
            local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_3_2 = sub_9dbce4(arg0, &local_8, 0, &local_38);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x0 = (int64_t)((((int32_t)x19) != -1));
            return x0;
        }
        throw_length_error_0x6aab58(&local_20);
        // 0xf82e68..0xf82fdc: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xf8316c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto Get_ZoybeanPodProps_0xf8316c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZoybeanPodProps>((void*)(x19));
        }
        return x19;
        // 0xf8316c..0xf832c8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf832c8 (1032 bytes, 258 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f832c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_5_4 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
        auto call_5_7 = sub_aae9f0(call_5_4, &local_40, 0, 2, ((int32_t)x20));
        RtWeakPtr_Reset_0x14d9154(&local_40);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20))));
        *(float*)(&local_28) = (this->m_plant->m_position + 9.0f);
        *(float*)(&local_2c) = (this->m_plant->m_position_mY + 10.0f);
        call_5_7->vfunc_59(&local_28);
        sub_10b013c(call_5_7, 1);
        x21 = (int64_t)(call_5_13);
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
        sub_603560(&local_28, (x21 + 120));
        auto vcall_9_4 = ((RtObject*)(this->m_plant))->vfunc_47();
        sub_603560(&local_8, &local_28);
        x20->vfunc_67(&local_8, vcall_9_4);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x218));
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_f83514;
            }
            x0 = (int64_t)(x19);
            loc_f83514:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_28);
                goto loc_f8355c;
            }
            x0 = (int64_t)(x19);
            loc_f8355c:
            operator_delete@plt(x0);
        }
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_27_1);
        return x0;
        // 0xf832c8..0xf836d0: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 64 basic blocks (9 unwind)
    }

    // helper @ 0xf836d0 (584 bytes, 146 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f836d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        std::string sso_50 = "transition";
        auto call_0_1 = sub_9dde68(arg0, &sso_50);
        std::string sso_38 = "transition2";
        auto call_0_2 = sub_9dde68(arg0, &sso_38);
        std::string sso_20 = "transition3";
        auto call_0_3 = sub_9dde68(arg0, &sso_20);
        std::string sso_8 = "transition4";
        auto call_0_4 = sub_9dde68(arg0, &sso_8);
        x0 = (int64_t)(call_0_4);
        d8 = (double)(call_0_1);
        d9 = (double)(call_0_2);
        d10 = (double)(call_0_3);
        d11 = (double)(call_0_4);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_f83854;
            loc_f837f4: // loop header
            if (((local_38) & 1) != 0) goto loc_f83864;
            loc_f837fc: // loop header
            loc_f8380c: // loop header
            return (((s8 + s9) + s10) + s11);
        }
        auto call_7_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_7_1);
        if (((local_20) & 1) == 0) goto loc_f837f4;
        loc_f83854:
        auto call_8_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_8_1);
        if (((local_38) & 1) == 0) goto loc_f837fc;
        loc_f83864:
        auto call_9_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_9_1);
        if (((local_50) & 1) != 0) goto loc_f83804;
        goto loc_f8380c;
        // 0xf836d0..0xf83918: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xf85314 (1740 bytes, 435 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f85314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_5 = 0, local_50 = 0, local_8 = 0;
        sub_12327c8(arg0);
        auto call_0_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_0_2);
        *(uint8_t*)((char*)(call_0_2) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_ZOYBEANPOD_SMOKE");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOYBEANPOD_SMOKE") + 0x10);
        sub_105cef0(&local_40, /* sret_x8= */ sp);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_4);
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(arg0, x22, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_38 = 0;
        *(float*)(&local_30) = -95.0f;
        *(float*)(&local_34) = -115.0f;
        auto call_6_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            double fv11_2 = simd_pack_f32x2((*(float*)((char*)(x22) + 0x18) + *(float*)(&local_30)), (*(float*)((char*)(x22) + 0x1c) + *(float*)(&local_34)));
            *(float*)(&local_40) = (*(float*)((char*)(x22) + 0x18) + *(float*)(&local_30));
            *(float*)(&local_44) = (*(float*)((char*)(x22) + 0x1c) + *(float*)(&local_34));
            *(float*)(&local_48) = (*(float*)((char*)(x22) + 0x20) + *(float*)(&local_38));
            sub_ac46dc(arg0, &local_40, -1, fv11_2, (*(float*)((char*)(x22) + 0x20) + *(float*)(&local_38)), *(double*)(&local_30), *(float*)(&local_38));
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_ac4898(arg0, x21, &local_30, *(int32_t*)((char*)(arg0) + 0x118));
            sub_ac4944(arg0, 1);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            if ((((int32_t)x20) & 1) == 0) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 10;
                local_19 = 0x72617473;
                local_1d = 116;
                sub_1230928(&local_40, &local_18, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_18_1 = sub_5ec398(arg0);
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 10;
                local_19 = 0x72617473;
                local_1d = 116;
                auto call_18_2 = sub_9dde68(call_18_1, &local_18);
                d10 = (double)(call_18_2);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                nzcv = arm64_fcmp_nzcv(s10, s9); // 0xf855bc
                if (s10 < s9) {
                    auto call_21_1 = sub_5ec398(arg0);
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 10;
                    local_19 = 0x72617473;
                    local_1d = 116;
                    auto call_21_2 = sub_9dde68(call_21_1, &local_18);
                    d10 = (double)(call_21_2);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 8;
                    local_19 = 0x706f6f6c;
                    local_1d = 0;
                    sub_1230b0c(&local_40, &local_18, 0, (s9 - s10));
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                }
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 8;
            local_19 = 0x6e65706f;
            local_1d = 0;
            sub_1230928(&local_40, &local_18, 0);
            x20 = 0x6e65706f;
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_27_1 = sub_5ec398(arg0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 6;
            local_19 = 0x646e65;
            auto call_27_2 = sub_9dde68(call_27_1, &local_18);
            auto call_27_3 = sub_5ec398(arg0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = (int64_t)(((int32_t)x20));
            local_5 = 0;
            auto call_27_4 = sub_9dde68(call_27_3, sp);
            d9 = (double)(call_27_2);
            d10 = (double)(call_27_4);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            s9 = (float)((s9 + s10));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            nzcv = arm64_fcmp_nzcv(s9, s8); // 0xf85710
            if (s9 < s8) {
                auto call_32_1 = sub_5ec398(arg0);
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 6;
                local_19 = 0x646e65;
                auto call_32_2 = sub_9dde68(call_32_1, &local_18);
                auto call_32_3 = sub_5ec398(arg0);
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                local_1 = (int64_t)(((int32_t)x20));
                local_5 = 0;
                auto call_32_4 = sub_9dde68(call_32_3, sp);
                d9 = (double)(call_32_2);
                d10 = (double)(call_32_4);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                s8 = (float)((s8 - s9));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 8;
                local_19 = 0x706f6f6c;
                local_1d = 0;
                sub_1230b0c(&local_40, &local_18, 0, (s8 - s10));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 6;
            local_19 = 0x646e65;
            sub_1230928(&local_40, &local_18, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_40_1 = sub_1232950(arg0, &local_40);
            x0 = (int64_t)(call_40_1);
            if (arg0 != 0) {
                x8 = (int64_t)(local_48);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_40);
                    goto loc_f85864;
                }
                x0 = (int64_t)(arg0);
                loc_f85864:
                auto call_48_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_48_1);
            }
        }
        return x0;
        // 0xf85314..0xf859e0: 435 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 94 basic blocks (15 unwind)
    }

    // helper @ 0x103b374 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103b374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103b374..0x103b390: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12327c8 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12327c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xc0) != *(int64_t*)((char*)(x0) + 0xb8)) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = x20;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0x7f7fffffffffffff;
        return x0;
        // 0x12327c8..0x1232824: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2476f28) ---
    //   [0] 0xf8156c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf816e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1021c38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf819e0  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0xf82728  own implementation (rendered above); introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xf83918  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xf8292c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf83164  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf82580  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf825a8  own implementation (rendered above); introduced by PlantFramework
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
    //   [116] 0xf82320  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
