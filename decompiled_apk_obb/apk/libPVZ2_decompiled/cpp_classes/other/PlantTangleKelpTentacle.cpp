// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTangleKelpTentacle | VTable: 0x2445b28 (24 virtual slots) | type_info 0x2445bf0 | sizeof: 0x138 (312 bytes)
// C++ name: PlantTangleKelpTentacle
// Inheritance (RTTI primary bases): PlantTangleKelpTentacle -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTangleKelpTentacle : public Effect_PopAnim {
public:
    // Member Fields (24 RtClass / accessed offsets):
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
    uint64_t m_zombieToEat; // +0x118 (PlantTangleKelpTentacle :: RtWeakPtr<Zombie>)
    uint64_t m_zombieToSlap; // +0x120 (PlantTangleKelpTentacle :: RtWeakPtr<Zombie>)
    float m_slapDamage; // +0x128 (PlantTangleKelpTentacle :: float)
    uint64_t m_instigator; // +0x130 (PlantTangleKelpTentacle :: RtWeakPtr<BoardEntity>)

    // vtable[0] @ 0xdf2c5c (104 bytes, 26 instructions)
    // strings: ["PlantTangleKelpTentacle"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ff0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585ff0) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("PlantTangleKelpTentacle", call_1_2, &PlantTangleKelpTentacle_construct_0xdf2cc4);
            PlantTangleKelpTentacle_registerClass_0xdf2d70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ff0));
        }
        return x0;
        // 0xdf2c5c..0xdf2cc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdf2e50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdf2e50..0xdf2e58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1012124 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantTangleKelpTentacle;
        RtWeakPtr_Reset_0x14d9154(&this->m_instigator);
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToSlap);
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToEat);
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x1012124..0x101216c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101216c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantTangleKelpTentacle;
        RtWeakPtr_Reset_0x14d9154(&this->m_instigator);
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToSlap);
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToEat);
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x101216c..0x10121bc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xdf3338 (140 bytes, 35 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5ec398(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xdf33c4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        auto call_0_2 = sub_9dbc20(call_0_1, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xdf3338..0xdf33c4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdf2bf4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantTangleKelpTentacle_getRtClass_0xdf2bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ff0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585ff0) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("PlantTangleKelpTentacle", call_1_2, &PlantTangleKelpTentacle_construct_0xdf2cc4);
            PlantTangleKelpTentacle_registerClass_0xdf2d70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ff0));
        }
        return x0;
        // 0xdf2bf4..0xdf2c5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdf2cc4 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto PlantTangleKelpTentacle_construct_0xdf2cc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_PlantTangleKelpTentacle;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 280));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 288));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 304));
        return call_0_1;
        // 0xdf2cc4..0xdf2d70: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xdf2d70 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantTangleKelpTentacle_registerClass_0xdf2d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantTangleKelpTentacle") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantTangleKelpTentacle");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantTangleKelpTentacle_buildSymbols_0xdf2e58, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdf2d70..0xdf2e50: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdf2e58 (1248 bytes, 312 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantTangleKelpTentacle_buildSymbols_0xdf2e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        std::string sso_40 = "Effect_PopAnim";
        auto vcall_0_1 = arg0->vfunc_11(&sso_40);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ff0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xff0) = call_3_1;
            auto call_3_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_3_1->vfunc_8("PlantTangleKelpTentacle", call_3_2, &PlantTangleKelpTentacle_construct_0xdf2cc4);
            PlantTangleKelpTentacle_registerClass_0xdf2d70();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xff0));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xff0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xff0) = call_5_1;
            auto call_5_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_5_1->vfunc_8("PlantTangleKelpTentacle", call_5_2, &PlantTangleKelpTentacle_construct_0xdf2cc4);
            PlantTangleKelpTentacle_registerClass_0xdf2d70();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xff0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_28 = "m_zombieToEat";
        std::string sso_10 = "RtWeakPtr<Zombie>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<Zombie>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_2 = sub_161b22c(arg0, &local_40);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 280, x21);
        local_10 = 0;
        local_10 = 34;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        sso_28 = "m_zombieToSlap";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 288, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 0;
        local_28 = 24;
        local_38 = 0;
        local_10 = 44;
        sso_28 = "m_instigator";
        sso_10 = "RtWeakPtr<BoardEntity>";
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_18_2 = sub_161b22c(arg0, &local_40);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 304, x21);
        sso_40 = "m_slapDamage";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &sso_40, 296, vcall_24_1);
        x0 = (int64_t)(vcall_24_2);
        return x0;
        // 0xdf2e58..0xdf3338: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xdf33c4 (1080 bytes, 270 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df33c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(arg0);
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
                if (x20 != 0) {
                    sub_c3cdc4(x20, 0);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x120));
                    x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 304));
                    local_10 = 0;
                    memset@plt(((char*)(&local_8) + 24), 0, 100);
                    ((auto(*)(...))(x23))(x20, &local_8);
                    if (x19 == 0) goto loc_df3680;
                    x8 = (int64_t)(local_70);
                    if (x8 == x19) goto loc_df3674;
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    goto loc_df366c;
                }
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
                x0 = (int64_t)(call_22_1);
                x21 = (int64_t)(&local_8);
                if (x20 != 0) {
                    local_8 = 0;
                    memset@plt((x21 + 16), 0, 108);
                    local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x128))));
                    x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 304));
                    x20->vfunc_35(&local_8);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            loc_df366c:
                            x0 = (int64_t)(local_68);
                            goto loc_df3678;
                        }
                        loc_df3674:
                        x0 = (int64_t)(x19);
                        loc_df3678:
                        operator_delete@plt(x0);
                    }
                    loc_df3680:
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
                        auto call_41_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_41_1);
                    }
                }
            }
        }
        return x0;
        // 0xdf33c4..0xdf37fc: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 78 basic blocks (7 unwind)
    }

    // helper @ 0x1032bd0 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x1032bd0..0x1032bec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x2445b28) ---
    //   [0] 0xdf2c5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdf2e50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1012124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101216c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1231ed0  inherited, implemented by Effect_PopAnim; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xdf3338  own implementation (rendered above); introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x1232700  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [14] 0x123260c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x123320c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [17] 0x12325f4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [18] 0x1232cb4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [19] 0x1232e0c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0x1232cb0  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
};
