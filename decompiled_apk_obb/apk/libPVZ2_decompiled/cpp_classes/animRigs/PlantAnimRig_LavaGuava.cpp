// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_LavaGuava | VTable: 0x2465a28 (68 virtual slots) | type_info 0x2465c90 | sizeof: 0x450 (1104 bytes)
// C++ name: PlantAnimRig_LavaGuava
// Inheritance (RTTI primary bases): PlantAnimRig_LavaGuava -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2465c58 (offset_to_top -16, 6 slots): 0x101c818, 0x101c894, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_LavaGuava : public PlantAnimRig {
public:
    // Member Fields (38 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    int32_t m_state; // +0x24c (PlantAnimRig :: long)
    int32_t m_stateAnimsCompleted; // +0x250 (PlantAnimRig :: long)
    int32_t m_plantFoodPlayCount; // +0x288 (PlantAnimRig :: long)
    int32_t m_currentDamageStateIndex; // +0x28c (PlantAnimRig :: long)
    int64_t m_onPlantFoodMainStarted; // +0x2f8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainLooped; // +0x350 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_onPlantFoodMainEnded; // +0x3a8 (PlantAnimRig :: RtReflectionDelegateBase)
    int64_t m_customizableLayers; // +0x400 (PlantAnimRig :: std::vector<PlantCustomLayers>, default=[])
    uint64_t m_props; // +0x418 (PlantAnimRig :: RtWeakPtr<PlantAnimRigPropertySheet>)
    int32_t m_tier; // +0x420 (PlantAnimRig :: long, default=0)
    float f32_424; // +0x424
    int32_t m_lengthOfCrack; // +0x428 (PlantAnimRig_LavaGuava :: long, default=0)
    int64_t m_startingSquare; // +0x42c (PlantAnimRig_LavaGuava :: Point, default={"mX":0,"mY":0})
    int32_t i32_430; // +0x430
    bool m_initialized; // +0x434 (PlantAnimRig_LavaGuava :: bool, default=false)
    int64_t m_linearCrackEffects; // +0x438 (PlantAnimRig_LavaGuava :: std::vector<RtWeakPtr<Effect_PopAnim>>, default=[])
    int64_t m_linearCrackEffects_end; // +0x440 (PlantAnimRig_LavaGuava::m_linearCrackEffects.__end_ :: int64_t)

    // vtable[0] @ 0xef05ec (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_LavaGuava"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871d8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_LavaGuava", call_1_2, &PlantAnimRig_LavaGuava_construct_0xef0654);
            PlantAnimRig_LavaGuava_registerClass_0xef06d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        }
        return x0;
        // 0xef05ec..0xef0654: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef0790 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef0790..0xef0798: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c718 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantAnimRig_LavaGuava;
        this->ptr_10 = (&vtable_PlantAnimRig_LavaGuava + 576);
        x21 = (int64_t)(this->m_linearCrackEffects);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_linearCrackEffects_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_linearCrackEffects);
                goto loc_101c778;
            }
            x0 = (int64_t)(x21);
            loc_101c778:
            this->m_linearCrackEffects_end = x21;
            operator_delete@plt(x0);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x101c718..0x101c794: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c794 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantAnimRig_LavaGuava;
        this->ptr_10 = (&vtable_PlantAnimRig_LavaGuava + 576);
        x21 = (int64_t)(this->m_linearCrackEffects);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_linearCrackEffects_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_linearCrackEffects);
                goto loc_101c7f4;
            }
            x0 = (int64_t)(x21);
            loc_101c7f4:
            this->m_linearCrackEffects_end = x21;
            operator_delete@plt(x0);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101c794..0x101c818: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xef13a0 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->m_linearCrackEffects);
        x22 = (int64_t)(this->m_linearCrackEffects_end);
        if (x0->m_linearCrackEffects != x0->m_linearCrackEffects_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x20);
                }
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_7_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_4);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0xef13a0..0xef14dc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[28] @ 0xef14dc (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        if (((int32_t)(this->m_lengthOfCrack)) >= 1) {
            x20 = 0;
            x24 = 0;
            x25 = 2;
            do {
                x8 = (int64_t)((this->m_linearCrackEffects_end - this->m_linearCrackEffects));
                if (x8 != 0) {
                    if (x20 != 0) {
                    } else {
                    }
                    sub_ef16a4(this, ((int32_t)x20));
                    x22 = (int64_t)(call_6_2);
                    x21 = (int64_t)RtWeakPtr_Resolve((this->m_linearCrackEffects + x24));
                    auto call_10_2 = sub_5ec398(x22);
                    x0 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        if (((int32_t)x21) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x260)))) {
                            *(int32_t*)((char*)(x0) + 0x260) = ((int32_t)x21);
                        }
                    }
                    auto call_13_1 = sub_ee6db0((((int32_t)x20) + ((int32_t)(this->m_startingSquare))), this->i32_430);
                    x0 = (int64_t)(call_13_1);
                    if (x0 != 0) {
                        x0->vfunc_57();
                    }
                    auto call_15_1 = sub_eed800((((int32_t)x20) + ((int32_t)(this->m_startingSquare))), this->i32_430);
                    x0 = (int64_t)(call_15_1);
                    if (x0 != 0) {
                        x0->vfunc_57();
                    }
                }
                x20 = (int64_t)((x20 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (x20 < this->m_lengthOfCrack);
        }
        auto call_18_1 = PopAnimRig_vfunc_28_0x9debbc(this);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0xef14dc..0xef1674: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[54] @ 0xef1814 (548 bytes, 137 instructions)
    // strings: ["EffectAnimRig_LavaGuavaCrackSquare"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(this->m_linearCrackEffects_end);
        x23 = (int64_t)(this->m_linearCrackEffects);
        if (x22 != x23) {
            x21 = (int64_t)(&vtable_TimeMgr);
            x25 = 0;
            x26 = 0;
            x28 = 1;
            do {
                x22 = (int64_t)RtWeakPtr_Resolve((x23 + x25));
                auto call_6_2 = sub_5ec398(x22);
                x22 = (int64_t)(call_6_2);
                if (x22 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                    if (*(int64_t*)((char*)(x20) + 0x1e8) == 0) {
                        auto call_8_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x20) + 0x1e8) = call_8_1;
                        auto call_8_2 = PopAnimRig_getRtClass_0x9d8dac();
                        call_8_1->vfunc_8("EffectAnimRig_LavaGuavaCrackSquare", call_8_2, &EffectAnimRig_LavaGuavaCrackSquare_construct_0xef1bb0);
                        EffectAnimRig_LavaGuavaCrackSquare_registerClass_0xef1c94();
                        x28 = 1;
                    }
                    auto vcall_9_1 = ((auto(*)(...))(x24))(x22);
                    x23 = (int64_t)(((((vcall_9_1) & 1) != 0) ? x22 : 0));
                    goto loc_ef1950;
                }
                x23 = 0;
                loc_ef1950:
                x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                s8 = (float)((this->f32_424 * ((float)((int32_t)x26))));
                if (x22 == 0) {
                    auto call_12_1 = operator_new@plt(104);
                    memset@plt(call_12_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_12_1;
                    *(int64_t*)(call_12_1) = x21;
                    x22 = (int64_t)(call_12_1);
                }
                *(uint8_t*)((char*)(x23) + 0x25c) = ((int32_t)x28);
                *(float*)((char*)(x23) + 0x258) = (s8 + *(float*)((char*)(x22) + 0x24));
                x22 = (int64_t)(this->m_linearCrackEffects_end);
                x23 = (int64_t)(this->m_linearCrackEffects);
                x25 = (int64_t)((x25 + 8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((x22 - x23)) >> 3)) > (uint64_t)(x26));
            if (x23 == x22) goto loc_ef19d4;
            loc_ef19c0: // loop header
            RtWeakPtr_Reset_0x14d9154((x22 - 8));
            x22 = (int64_t)((x22 - 8));
        }
        if (x23 != x22) goto loc_ef19c0;
        loc_ef19d4:
        this->m_linearCrackEffects_end = x23;
        this->m_initialized = 0;
        auto call_17_1 = PlantAnimRig_vfunc_54_0x5c6fe8(this);
        x0 = (int64_t)(call_17_1);
        return (((int32_t)x0) & 1);
        // 0xef1814..0xef1a38: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xef1ab4 (52 bytes, 13 instructions)
    // strings: ["plantfood_on"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6e6f5f64;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_on");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0xef1ab4..0xef1ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xef1ae8 (48 bytes, 12 instructions)
    // strings: ["plantfood"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 18;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 100;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood");
        *(uint8_t*)((char*)(sret_x8) + 0xa) = 0;
        return;
        // 0xef1ae8..0xef1b18: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xef1b18 (48 bytes, 12 instructions)
    // strings: ["plantfood_off"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("plantfood_off") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_off");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0xef1b18..0xef1b48: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd31794 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Effect_PopAnim;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0xd31794..0xd318d0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xee6db0 (336 bytes, 84 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemSap");
            x22 = (int64_t)(&GridItemSap_construct_0xee7748);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x198) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x198) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        GridItemSap_registerClass_0xee77ac();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee6e88;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee6e88:
            if (x19 != 0) goto loc_ee6e9c;
            goto loc_ee6ea8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6e9c:
            operator_delete@plt(x19);
        }
        loc_ee6ea8:
        return x20;
        // 0xee6db0..0xee6f00: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xeed800 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eed800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemButter");
            x22 = (int64_t)(&GridItemButter_construct_0x10079fc);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x298) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x298) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        GridItemButter_registerClass_0x1007a78();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_eed8d8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_eed8d8:
            if (x19 != 0) goto loc_eed8ec;
            goto loc_eed8f8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_eed8ec:
            operator_delete@plt(x19);
        }
        loc_eed8f8:
        return x20;
        // 0xeed800..0xeed950: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xef0584 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_LavaGuava_getRtClass_0xef0584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871d8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_LavaGuava", call_1_2, &PlantAnimRig_LavaGuava_construct_0xef0654);
            PlantAnimRig_LavaGuava_registerClass_0xef06d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        }
        return x0;
        // 0xef0584..0xef05ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xef0654 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantAnimRig_LavaGuava_construct_0xef0654(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_5c5330();
        *(int64_t*)((char*)(call_0_1) + 0x448) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x440) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x438) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x428) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x424) = ((int32_t)(0x3dc8b439 /* 0.098f */));
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_LavaGuava;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_LavaGuava + 576);
        *(int64_t*)((call_0_1 + 1069)) = 0;
        return call_0_1;
        // 0xef0654..0xef06d0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xef06d0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_LavaGuava_registerClass_0xef06d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_LavaGuava";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAnimRig_LavaGuava_buildSymbols_0xef0798, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef06d0..0xef0790: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef0798 (1012 bytes, 253 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_LavaGuava_buildSymbols_0xef0798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871d8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_LavaGuava", call_1_2, &PlantAnimRig_LavaGuava_construct_0xef0654);
            PlantAnimRig_LavaGuava_registerClass_0xef06d0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25871d8) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_LavaGuava", call_3_2, &PlantAnimRig_LavaGuava_construct_0xef0654);
            PlantAnimRig_LavaGuava_registerClass_0xef06d0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_linearCrackEffects";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1e) = *(int64_t*)((char*)("std::vector<RtWeakPtr<Effect_PopAnim>>") + 0x1e);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<Effect_PopAnim>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<Effect_PopAnim>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x26) = 0;
        auto call_6_3 = sub_d31794(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 1080, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_lengthOfCrack";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 1064, vcall_10_1);
        sso_20 = "m_initialized";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 1076, vcall_12_1);
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_20 = 0;
        local_20 = 32;
        local_10 = 0;
        sso_20 = "m_startingSquare";
        auto call_14_1 = sub_161b22c(arg0, sp);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 1068, call_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xef0798..0xef0b8c: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0xef16a4 (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        x24 = 0x2593760;
        if (x22 != 0) {
            auto call_1_1 = BeachStage_getRtClass_0x12b36bc();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                local_0 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c))) + ((int32_t)x20)))));
                local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x430))));
                auto call_2_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp);
                if (((call_2_1) & 1) == 0) goto loc_ef17c4;
                x0 = 3;
                goto loc_ef1798;
            }
            auto call_4_1 = PirateStage_getRtClass_0x11db640();
            auto vcall_4_2 = x22->vfunc_4(call_4_1);
            if (((vcall_4_2) & 1) != 0) {
                auto v5_1 = (*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) + ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c))) + ((int32_t)x20))))) * (int64_t)(int32_t)(20)));
                x8 = (int64_t)(*(int32_t*)((char*)((v5_1 + (*(int32_t*)((char*)(arg0) + 0x430) << 2))) + 0x200));
                if (((int32_t)(x8)) == 3) {
                    x0 = (int64_t)(((((int32_t)x19) != 3) ? ((int32_t)x8) : (((int32_t)x8) + 1)));
                    goto loc_ef1798;
                }
            }
        }
        x0 = 1;
        loc_ef1798:
            loc_ef1810:
        loc_ef17a8: // loop header
        return x0;
        loc_ef17c4:
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c)))))) + 1))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x430))));
        auto call_10_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp);
        x0 = (int64_t)((((((int32_t)((((int32_t)((((int32_t)x19) == 3))) | ((int32_t)(call_10_1))))) & 1) == 0) ? 1 : (1 + 1)));
        goto loc_ef1810;
        // 0xef16a4..0xef1814: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x101c818 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_LavaGuava_0x10_vfunc_0_0x101c818(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_LavaGuava;
        this->vtable = (&vtable_PlantAnimRig_LavaGuava + 576);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_428);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_440);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_438);
                goto loc_101c878;
            }
            x0 = (int64_t)(x21);
            loc_101c878:
            this->ptr_440 = x21;
            operator_delete@plt(x0);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x101c818..0x101c894: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x101c894 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_LavaGuava_0x10_vfunc_1_0x101c894(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_PlantAnimRig_LavaGuava;
        this->vtable = (&vtable_PlantAnimRig_LavaGuava + 576);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_428);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_440);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_438);
                goto loc_101c8f4;
            }
            x0 = (int64_t)(x21);
            loc_101c8f4:
            this->ptr_440 = x21;
            operator_delete@plt(x0);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101c894..0x101c918: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2465a28) ---
    //   [0] 0xef05ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef0790  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c718  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101c794  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xef13a0  own implementation (rendered above); introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x5c7484  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0xef14dc  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0x5c6e40  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0xef1814  own implementation (rendered above); introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0xef1ab4  own implementation (rendered above); introduced by PlantAnimRig
    //   [58] 0xef1ae8  own implementation (rendered above); introduced by PlantAnimRig
    //   [59] 0xef1b18  own implementation (rendered above); introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
