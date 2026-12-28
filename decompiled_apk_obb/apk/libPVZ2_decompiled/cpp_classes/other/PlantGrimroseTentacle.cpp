// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGrimroseTentacle | VTable: 0x243d800 (24 virtual slots) | type_info 0x245b8c0 | sizeof: 0x138 (312 bytes)
// C++ name: PlantGrimroseTentacle
// Inheritance (RTTI primary bases): PlantGrimroseTentacle -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGrimroseTentacle : public Effect_PopAnim {
public:
    // Member Fields (25 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    uint64_t m_rig; // +0xb0 (Effect_PopAnim :: RtWeakPtr<PopAnimRig>)
    int64_t m_animSequence; // +0xb8 (Effect_PopAnim :: AnimationSequence, default={"m_animationEntries":[]})
    int32_t m_animSequenceCurrentIndex; // +0xd0 (Effect_PopAnim :: long)
    float m_animSequenceCurrentIndexStartTime; // +0xd4 (Effect_PopAnim :: float)
    float m_xFocusFraction; // +0xd8 (Effect_PopAnim :: float)
    float m_yFocusFraction; // +0xdc (Effect_PopAnim :: float)
    float m_xScale; // +0xe0 (Effect_PopAnim :: float)
    float m_yScale; // +0xe4 (Effect_PopAnim :: float)
    float m_orientation; // +0xe8 (Effect_PopAnim :: float)
    float m_translation; // +0xec (Effect_PopAnim :: SexyVector2, default={"x":0,"y":0})
    int32_t m_currentState; // +0x118 (PlantGrimroseTentacle :: long, default=0)
    uint64_t m_zombieToEat; // +0x120 (PlantGrimroseTentacle :: RtWeakPtr<Zombie>)
    uint64_t m_zombieToSlap; // +0x128 (PlantGrimroseTentacle :: RtWeakPtr<Zombie>)
    float m_shadowSuckVelocity; // +0x130 (PlantGrimroseTentacle :: float, default=0)
    float m_slapDamage; // +0x134 (PlantGrimroseTentacle :: float, default=0)

    // vtable[0] @ 0xea7c94 (104 bytes, 26 instructions)
    // strings: ["PlantGrimroseTentacle"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586d80) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("PlantGrimroseTentacle", call_1_2, &PlantGrimroseTentacle_construct_0xea7cfc);
            PlantGrimroseTentacle_registerClass_0xea7d8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d80));
        }
        return x0;
        // 0xea7c94..0xea7cfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xea7e54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xea7e54..0xea7e5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1019670 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantGrimroseTentacle;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToSlap);
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToEat);
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x1019670..0x10196b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10196b0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantGrimroseTentacle;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToSlap);
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToEat);
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x10196b0..0x10196f8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xea8e20 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Effect_PopAnim_vfunc_18_0x1232cb4(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)((((int32_t)(this->m_currentState)) & 0xfffffffe))) == 2) {
            return sub_ea8e60(this);
        }
        return x0;
        // 0xea8e20..0xea8e60: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[23] @ 0xea8748 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = Effect_PopAnim_vfunc_23_0x1232cb0(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->m_currentState);
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) == 2) goto loc_ea8798;
            if (((int32_t)x8) != 1) {
                loc_ea87a0:
                return x0;
            }
            return sub_ea87ac(this);
        }
        return sub_ea8a24(this);
        loc_ea8798:
        this->m_currentState = 3;
        goto loc_ea87a0;
        // 0xea8748..0xea87ac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc47e24 (1300 bytes, 325 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 4)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 3.4028235e+38f); // 0xc47e84
                if (*(float*)((char*)(x22) + 0x44) >= 3.4028235e+38f) goto loc_c47ef4;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            *(int32_t*)((char*)(x22) + 0x44) = 0x7f7fffff;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4) = 1;
            sub_c4987c(arg0, 4);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            loc_c47ef4:
            *(double*)((char*)(x22) + 0x30) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3) = 0;
            sub_c4bc48(arg0, 3);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x390) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39) = 0;
            sub_c4bc48(arg0, 57);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x20) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2) = 0;
            sub_c4bc48(arg0, 2);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x430) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x43) = 0;
            sub_c4bc48(arg0, 67);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x440) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x44) = 0;
            sub_c4bc48(arg0, 68);
            ZombieAnimRig* props_6_8 = Zombie_GetAnimRig_0x6de754(arg0);
            props_6_8->vfunc_42();
            sub_c47024(arg0, arg1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (*(int64_t*)((char*)(arg0) + 0x220) != x25) {
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x21->vfunc_14(arg1);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x220) - x25)) >> 3)) > (uint64_t)(x24));
            }
            auto vcall_13_1 = arg0->vfunc_117();
            if (((vcall_13_1) & 1) == 0) goto loc_c48168;
            ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_14_2 = props_14_1->vfunc_40(arg0);
            x20 = (int64_t)(vcall_14_2);
            if (x20 == 0) goto loc_c48220;
            sub_899048(x20, 1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 1088));
            auto call_15_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_4, &local_20, /* sret_x8= */ sp);
            auto call_15_6 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)((arg0 + 1088));
            x22 = (int64_t)(call_15_4);
            if (((call_15_6) & 1) != 0) goto loc_c48170;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c48170;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_17_1);
            goto loc_c48174;
        }
        x20 = 0;
        loc_c48280:
        return x20;
        loc_c48168:
        x20 = 0;
        loc_c48220:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        sub_c40910(arg0);
        arg0->vfunc_171();
        goto loc_c48280;
        loc_c48170:
        x22 = 0;
        loc_c48174:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        goto loc_c48220;
        // 0xc47e24..0xc48338: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xea7c2c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantGrimroseTentacle_getRtClass_0xea7c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586d80) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("PlantGrimroseTentacle", call_1_2, &PlantGrimroseTentacle_construct_0xea7cfc);
            PlantGrimroseTentacle_registerClass_0xea7d8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d80));
        }
        return x0;
        // 0xea7c2c..0xea7c94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xea7cfc (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantGrimroseTentacle_construct_0xea7cfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_PlantGrimroseTentacle;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 288));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 296));
        *(int32_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        return call_0_1;
        // 0xea7cfc..0xea7d8c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xea7d8c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantGrimroseTentacle_registerClass_0xea7d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGrimroseTentacle";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantGrimroseTentacle_buildSymbols_0xea7e5c, 312, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xea7d8c..0xea7e54: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xea7e5c (1252 bytes, 313 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantGrimroseTentacle_buildSymbols_0xea7e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        std::string sso_40 = "Effect_PopAnim";
        auto vcall_0_1 = arg0->vfunc_11(&sso_40);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586d80));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd80) = call_3_1;
            auto call_3_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_3_1->vfunc_8("PlantGrimroseTentacle", call_3_2, &PlantGrimroseTentacle_construct_0xea7cfc);
            PlantGrimroseTentacle_registerClass_0xea7d8c();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd80));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd80));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd80) = call_5_1;
            auto call_5_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_5_1->vfunc_8("PlantGrimroseTentacle", call_5_2, &PlantGrimroseTentacle_construct_0xea7cfc);
            PlantGrimroseTentacle_registerClass_0xea7d8c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        sso_40 = "m_currentState";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 280, vcall_6_1);
        local_20 = 0;
        local_28 = 0;
        local_28 = 26;
        local_10 = 0;
        local_18 = 0;
        local_10 = 34;
        local_21 = 62;
        std::string sso_28 = "m_zombieToEat";
        std::string sso_10 = "RtWeakPtr<Zombie>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<Zombie>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_8_2 = sub_161b22c(arg0, &local_40);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 288, x21);
        local_10 = 0;
        local_18 = 0;
        local_10 = 34;
        local_28 = 28;
        local_20 = 0;
        local_21 = 62;
        sso_28 = "m_zombieToSlap";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_14_2 = sub_161b22c(arg0, &local_40);
        auto vcall_14_3 = arg0->vfunc_10(3, call_14_2, 0);
        x21 = (int64_t)(vcall_14_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 296, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_40 = "m_shadowSuckVelocity";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 304, vcall_20_1);
        sso_40 = "m_slapDamage";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_40, 308, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        return x0;
        // 0xea7e5c..0xea8340: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0xea87ac (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea87ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_zombieToSlap);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_zombieToSlap);
        if (((x0) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x20, /* sret_x8= */ &local_8);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_ea8840;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_ea8840;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x21 = (int64_t)(call_3_1);
            goto loc_ea8844;
        }
        if (((int32_t)(this->m_currentState)) != 2) {
            x8 = 2;
            loc_ea8928:
            this->m_currentState = ((int32_t)x8);
        }
        loc_ea892c:
        return x0;
        loc_ea8840:
        x21 = 0;
        loc_ea8844:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108);
        x21->vfunc_35(&local_8);
        if (x21 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_68);
                goto loc_ea88c0;
            }
            x0 = (int64_t)(x21);
            loc_ea88c0:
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
        sub_14d90e4(&local_8, 0);
        sub_14d91c8(x20, &local_8);
        auto call_22_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_22_3);
        if (((int32_t)(this->m_currentState)) != 3) {
            x8 = 3;
            goto loc_ea8928;
        }
        goto loc_ea892c;
        // 0xea87ac..0xea8a0c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0xea8a24 (1020 bytes, 255 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea8a24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_zombieToEat);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(&this->m_zombieToEat);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_c3cdc4(x20, 0);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto vcall_9_2 = x20->vfunc_82();
            if (((vcall_9_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_c47e24(x20, 1);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x20->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 4)));
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            local_8 = 0;
            memset@plt(((char*)(&local_8) + 24), 0, 100);
            x20->vfunc_36(&local_8);
            if (x20 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_ea8cc8;
                }
                x0 = (int64_t)(x20);
                loc_ea8cc8:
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
            sub_14d90e4(&local_8, 0);
            sub_14d91c8(x19, &local_8);
            auto call_38_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_38_3);
        }
        return x0;
        // 0xea8a24..0xea8e20: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (10 unwind)
    }

    // helper @ 0xea8e60 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea8e60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_zombieToEat);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(&this->m_zombieToEat);
        x21 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_shadowSuckVelocity);
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x19, /* sret_x8= */ &local_8);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            int64_t prev_x20_3 = x20;
            x20 = (int64_t)(call_3_1);
            s9 = (float)(*(float*)((char*)(prev_x20_3) + 0x28));
            if (((call_3_3) & 1) == 0) {
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x20 = (int64_t)(call_5_1);
                    goto loc_ea8f2c;
                }
            }
            x20 = 0;
            loc_ea8f2c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, x19, /* sret_x8= */ &local_8);
            auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)(call_7_2);
            s10 = (float)(*(float*)((char*)(prev_x20_7) + 0x20));
            if (((call_7_4) & 1) == 0) {
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 != 0) {
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x19 = (int64_t)(call_9_1);
                    goto loc_ea8f88;
                }
            }
            x19 = 0;
            loc_ea8f88:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            *(float*)(&local_10) = (s10 - (s8 * s9));
            auto vcall_11_2 = x19->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_11_2);
        }
        return x0;
        // 0xea8e60..0xea9008: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x243d800) ---
    //   [0] 0xea7c94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xea7e54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1019670  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10196b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1231ed0  inherited, implemented by Effect_PopAnim; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x1232700  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [14] 0x123260c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x123320c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [17] 0x12325f4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [18] 0xea8e20  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x1232e0c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0xea8748  own implementation (rendered above); introduced by Effect_PopAnim
};
