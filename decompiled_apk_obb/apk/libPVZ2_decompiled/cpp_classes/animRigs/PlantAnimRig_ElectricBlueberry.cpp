// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_ElectricBlueberry | VTable: 0x2467e08 (68 virtual slots) | type_info 0x2468070 | sizeof: 0x428 (1064 bytes)
// C++ name: PlantAnimRig_ElectricBlueberry
// Inheritance (RTTI primary bases): PlantAnimRig_ElectricBlueberry -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2468038 (offset_to_top -16, 6 slots): 0x101d700, 0x101d708, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_ElectricBlueberry : public PlantAnimRig {
public:
    // Member Fields (30 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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

    // vtable[0] @ 0xf0afb0 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_ElectricBlueberry"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25872c8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ElectricBlueberry", call_1_2, &PlantAnimRig_ElectricBlueberry_construct_0xf0b018);
            PlantAnimRig_ElectricBlueberry_registerClass_0xf0b070();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        }
        return x0;
        // 0xf0afb0..0xf0b018: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf0b150 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf0b150..0xf0b158: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d628 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101d628..0x101d64c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xf0bc34 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == 2) {
            return x0->vfunc_45();
        }
        return PlantAnimRig_vfunc_22_0x5c7744();
        // 0xf0bc34..0xf0bc50: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x101d64c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_f0b924(this, /* sret_x8= */ sp);
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(this, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != 0));
        return x0;
        // 0x101d64c..0x101d700: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[67] @ 0xf0b2e8 (1596 bytes, 399 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_168 = 0, local_170 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        local_168 = 0;
        local_170 = 0;
        local_150 = 0;
        local_148 = 0;
        x8 = (int64_t)(this->m_stateAnimsCompleted);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(&local_a0);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_f0b5a4;
                local_130 = 0;
                local_140 = 0;
                local_130 = 14;
                *(int64_t*)((char*)(x20) + 0x91) = 0x315f31656c6469;
                sub_5c8888(&local_148, &local_130, 1);
                if (((local_130) & 1) != 0) {
                    operator_delete@plt(local_140);
                }
                local_118 = 0;
                local_128 = 0;
                local_118 = 14;
                *(int64_t*)((char*)(x20) + 0x79) = 0x325f31656c6469;
                sub_5c8888(&local_148, &local_118, 1);
                if (((local_118) & 1) == 0) goto loc_f0b670;
                x0 = (int64_t)(local_128);
                goto loc_f0b66c;
            }
            local_100 = 0;
            local_110 = 0;
            local_100 = 14;
            *(int64_t*)((char*)(x20) + 0x61) = 0x315f32656c6469;
            sub_5c8888(&local_148, &local_100, 1);
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            local_e8 = 0;
            local_f8 = 0;
            local_e8 = 14;
            *(int64_t*)((char*)(x20) + 0x49) = 0x325f32656c6469;
            sub_5c8888(&local_148, &local_e8, 1);
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            local_d0 = 0;
            local_e0 = 0;
            local_d0 = 14;
            *(int64_t*)((char*)(x20) + 0x31) = 0x335f32656c6469;
            sub_5c8888(&local_148, &local_d0, 1);
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            local_b8 = 0;
            local_c8 = 0;
            local_b8 = 14;
            *(int64_t*)((char*)(x20) + 0x19) = 0x345f32656c6469;
            sub_5c8888(&local_148, &local_b8, 1);
            if (((local_b8) & 1) == 0) goto loc_f0b670;
            x0 = (int64_t)(local_c8);
            goto loc_f0b66c;
        }
        local_a0 = 0;
        local_b0 = 0;
        local_a0 = 14;
        *(int64_t*)((char*)(x20) + 0x1) = 0x315f33656c6469;
        sub_5c8888(&local_148, &local_a0, 1);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_88 = 0;
        local_98 = 0;
        local_88 = 14;
        sub_5c8888(&local_148, &local_88, 1);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_70 = 0;
        local_80 = 0;
        local_70 = 14;
        sub_5c8888(&local_148, &local_70, 1);
        if (((local_70) & 1) != 0) {
            x0 = (int64_t)(local_80);
            loc_f0b66c:
            operator_delete@plt(x0);
        }
        loc_f0b670:
        auto call_28_1 = sub_5c8bd0(&local_148, /* sret_x8= */ &local_10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_28_1);
        if (((local_10) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_20;
            *(__int128*)(sret_x8) = *(__int128*)(&local_10);
            if (((int32_t)(local_170)) != 0) goto loc_f0b71c;
            goto loc_f0b728;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_f0b6f0;
                goto loc_f0b700;
            }
            auto call_35_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_35_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_35_1);
            loc_f0b6f0:
            auto call_36_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_36_1);
            loc_f0b700:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_10) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_38_1);
            }
            if (((int32_t)(local_170)) != 0) {
                loc_f0b71c:
                x0 = (int64_t)(local_168);
                if (x0 != 0) {
                    auto call_41_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_41_1);
                }
            }
            loc_f0b728:
            local_168 = 0;
            x19 = (int64_t)(local_148);
            if (x19 != 0) {
                x8 = (int64_t)(local_150);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_148);
                    goto loc_f0b76c;
                }
                x0 = (int64_t)(x19);
                loc_f0b76c:
                local_150 = (int64_t)(x19);
                auto call_50_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_50_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_f0b5a4:
        local_58 = 0;
        local_68 = 0;
        local_58 = 14;
        sub_5c8888(&local_148, &local_58, 1);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_40 = 0;
        local_50 = 0;
        local_40 = 14;
        sub_5c8888(&local_148, &local_40, 1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_28 = 0;
        local_38 = 0;
        local_28 = 14;
        sub_5c8888(&local_148, &local_28, 1);
        if (((local_28) & 1) != 0) {
            x0 = (int64_t)(local_38);
            goto loc_f0b66c;
        }
        goto loc_f0b670;
        // 0xf0b2e8..0xf0b924: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 96 basic blocks (14 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf0af48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_ElectricBlueberry_getRtClass_0xf0af48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25872c8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ElectricBlueberry", call_1_2, &PlantAnimRig_ElectricBlueberry_construct_0xf0b018);
            PlantAnimRig_ElectricBlueberry_registerClass_0xf0b070();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        }
        return x0;
        // 0xf0af48..0xf0afb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf0b018 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantAnimRig_ElectricBlueberry_construct_0xf0b018(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1064);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_ElectricBlueberry;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_ElectricBlueberry + 576);
        return call_0_1;
        // 0xf0b018..0xf0b070: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf0b070 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_ElectricBlueberry_registerClass_0xf0b070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PlantAnimRig_ElectricBlueberry") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_ElectricBlueberry");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantAnimRig_ElectricBlueberry_buildSymbols_0xf0b158, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf0b070..0xf0b150: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf0b158 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_ElectricBlueberry_buildSymbols_0xf0b158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25872c8) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_ElectricBlueberry", call_1_2, &PlantAnimRig_ElectricBlueberry_construct_0xf0b018);
            PlantAnimRig_ElectricBlueberry_registerClass_0xf0b070();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25872c8) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_ElectricBlueberry", call_3_2, &PlantAnimRig_ElectricBlueberry_construct_0xf0b018);
            PlantAnimRig_ElectricBlueberry_registerClass_0xf0b070();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25872c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf0b158..0xf0b2e8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf0b924 (784 bytes, 196 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0b924(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_50 = 0;
        local_58 = 0;
        local_50 = 14;
        local_60 = 0;
        local_68 = 0;
        local_88 = 0;
        local_90 = 0;
        local_70 = 0;
        local_58 = 0;
        sub_5c8888(&local_68, &local_50, 1);
        x19 = (int64_t)(sret_x8);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_38 = 0;
        local_48 = 0;
        local_38 = 14;
        sub_5c8888(&local_68, &local_38, 1);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        sub_5c8888(&local_68, &local_20, 1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_6_1 = sub_5c8bd0(&local_68, /* sret_x8= */ &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_6_1);
        if (((local_8) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            if (((int32_t)(local_90)) != 0) goto loc_f0bae0;
            goto loc_f0baec;
        }
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_f0bab4;
                goto loc_f0bac4;
            }
            auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_13_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_13_1);
            loc_f0bab4:
            auto call_14_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_14_1);
            loc_f0bac4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_8) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_16_1);
            }
            if (((int32_t)(local_90)) != 0) {
                loc_f0bae0:
                x0 = (int64_t)(local_88);
                if (x0 != 0) {
                    auto call_19_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_19_1);
                }
            }
            loc_f0baec:
            local_88 = 0;
            if (x19 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_f0bb30;
                }
                x0 = (int64_t)(x19);
                loc_f0bb30:
                auto call_28_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_28_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xf0b924..0xf0bc34: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 56 basic blocks (5 unwind)
    }

    // helper @ 0x101d700 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_ElectricBlueberry_0x10_vfunc_0_0x101d700(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        // 0x101d700..0x101d708: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101d708 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_ElectricBlueberry_0x10_vfunc_1_0x101d708(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101d708..0x101d730: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2467e08) ---
    //   [0] 0xf0afb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf0b150  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x101d628  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x5c7484  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [22] 0xf0bc34  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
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
    //   [46] 0x101d64c  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0xf0b2e8  own implementation (rendered above); introduced by PlantAnimRig
};
