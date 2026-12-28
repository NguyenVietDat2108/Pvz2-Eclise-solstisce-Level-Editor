// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Toadstool | VTable: 0x24664b8 (68 virtual slots) | type_info 0x2466720 | sizeof: 0x430 (1072 bytes)
// C++ name: PlantAnimRig_Toadstool
// Inheritance (RTTI primary bases): PlantAnimRig_Toadstool -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24666e8 (offset_to_top -16, 6 slots): 0x101cd90, 0x101cd98, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Toadstool : public PlantAnimRig {
public:
    // Member Fields (32 RtClass / accessed offsets):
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
    int32_t m_toadstoolState; // +0x424 (PlantAnimRig_Toadstool :: long)
    int32_t m_currentAnimationHandle; // +0x428 (PlantAnimRig_Toadstool :: long, default=-1)

    // vtable[0] @ 0xefdee8 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Toadstool"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587228));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587228) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Toadstool", call_1_2, &PlantAnimRig_Toadstool_construct_0xefdf50);
            PlantAnimRig_Toadstool_registerClass_0xefdfb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587228));
        }
        return x0;
        // 0xefdee8..0xefdf50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xefe070 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xefe070..0xefe078: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101cd6c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101cd6c..0x101cd90: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xefe9d0 (440 bytes, 110 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0;
        x19 = (int64_t)(this);
        if (*(int64_t*)((char*)(g_data_0x2587230) + 0x8) == *(int64_t*)(g_data_0x2587230)) {
            local_30 = 0;
            local_40 = 0;
            local_30 = 8;
            sub_5c8888(g_data_0x2587230, &local_30, 65);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_18 = 0;
            local_28 = 0;
            local_18 = 10;
            sub_5c8888(g_data_0x2587230, &local_18, 35);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sub_5c8bd0(g_data_0x2587230, /* sret_x8= */ sp);
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_5_2 = sub_9dbce4(this, sp, 0, &local_48);
        this->m_currentAnimationHandle = ((int32_t)(call_5_2));
        if (((int32_t)(call_5_2)) != -1) {
            if (((int32_t)(this->m_state)) != 1) {
                *(double*)(&this->m_state) = 5e-324;
            }
            x19 = 1;
            if (((local_0) & 1) != 0) {
                loc_efeb04: // loop header
                operator_delete@plt(local_10);
            }
            loc_efeb0c: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_efeb04;
        goto loc_efeb0c;
        // 0xefe9d0..0xefeb88: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[34] @ 0xefeb88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xefeb88..0xefeb90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xefeb90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xefeb90..0xefeb98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xefeb98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xefeb98..0xefeba0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xefeba0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xefeba0..0xefeba8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xefde80 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_Toadstool_getRtClass_0xefde80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587228));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587228) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Toadstool", call_1_2, &PlantAnimRig_Toadstool_construct_0xefdf50);
            PlantAnimRig_Toadstool_registerClass_0xefdfb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587228));
        }
        return x0;
        // 0xefde80..0xefdee8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xefdf50 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantAnimRig_Toadstool_construct_0xefdf50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1072);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_Toadstool;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_Toadstool + 576);
        *(int32_t*)((char*)(call_0_1) + 0x428) = -1;
        return call_0_1;
        // 0xefdf50..0xefdfb0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xefdfb0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_Toadstool_registerClass_0xefdfb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Toadstool";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAnimRig_Toadstool_buildSymbols_0xefe078, 1072, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xefdfb0..0xefe070: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xefe078 (2392 bytes, 598 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantAnimRig_Toadstool_buildSymbols_0xefe078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2b = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587228));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x228) = call_1_1;
            auto call_1_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Toadstool", call_1_2, &PlantAnimRig_Toadstool_construct_0xefdf50);
            PlantAnimRig_Toadstool_registerClass_0xefdfb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x228));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x228));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x228) = call_3_1;
            auto call_3_2 = PlantAnimRig_getRtClass_0x5c47c0();
            call_3_1->vfunc_8("PlantAnimRig_Toadstool", call_3_2, &PlantAnimRig_Toadstool_construct_0xefdf50);
            PlantAnimRig_Toadstool_registerClass_0xefdfb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x228));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_toadstoolState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 1060, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("m_currentAnimationHandle") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("m_currentAnimationHandle");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 1064, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588800), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_efe2b0: // loop header
            auto call_11_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_11_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_11_1) + 0xf) = *(int64_t*)((char*)("onTongueAttackContinued") + 0xf);
            *(__int128*)(call_11_1) = *(__int128*)("onTongueAttackContinued");
            *(uint8_t*)((char*)(call_11_1) + 0x17) = 0;
            auto vcall_11_2 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_11_3 = sub_709e68(arg0, &sso_18);
            auto call_11_4 = sub_161be6c(arg0, 6, arg1, vcall_11_2, 1, call_11_3);
            arg0->vfunc_15(arg1, &local_30, g_data_0x25887d0, call_11_4, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588838), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_efe7c8;
            loc_efe3ac: // loop header
            sso_30 = "onBitingCompleted";
            auto vcall_16_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_16_2 = sub_709e68(arg0, &local_18);
            auto call_16_3 = sub_161be6c(arg0, 6, arg1, vcall_16_1, 1, call_16_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588808, call_16_3, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588870), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_efe82c;
            loc_efe490: // loop header
            sso_30 = "onChewingContinued";
            auto vcall_21_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_29 = 9831;
            local_2b = 0;
            auto call_21_2 = sub_709e68(arg0, &local_18);
            auto call_21_3 = sub_161be6c(arg0, 6, arg1, vcall_21_1, 1, call_21_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588840, call_21_3, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25888a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_efe890;
            loc_efe574: // loop header
            auto call_26_1 = operator_new@plt(48);
            local_40 = (int64_t)(call_26_1);
            *(uint8_t*)((char*)(call_26_1) + 0x20) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_26_1) = *(__int128*)("onPlantfoodTongueAttackContinued");
            *(__int128*)((char*)(call_26_1) + 0x10) = *(__int128*)((char*)("onPlantfoodTongueAttackContinued") + 0x10);
            auto vcall_26_2 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_26_3 = sub_709e68(arg0, &local_18);
            auto call_26_4 = sub_161be6c(arg0, 6, arg1, vcall_26_2, 1, call_26_3);
            arg0->vfunc_15(arg1, &local_30, g_data_0x2588878, call_26_4, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25888e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_efe8f4;
            loc_efe65c: // loop header
            auto call_31_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_31_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_31_1) + 0xb) = *(__int128*)((char*)("onPlantfoodChewingContinued") + 0xb);
            *(__int128*)(call_31_1) = *(__int128*)("onPlantfoodChewingContinued");
            *(uint8_t*)((char*)(call_31_1) + 0x1b) = 0;
            auto vcall_31_2 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_31_3 = sub_709e68(arg0, &local_18);
            auto call_31_4 = sub_161be6c(arg0, 6, arg1, vcall_31_2, 1, call_31_3);
            auto vcall_31_5 = arg0->vfunc_15(arg1, &local_30, g_data_0x25888b0, call_31_4, 0);
            x0 = (int64_t)(vcall_31_5);
            if (((local_18) & 1) != 0) {
                auto call_32_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_32_1);
            }
            if (((local_30) & 1) != 0) {
                auto call_34_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_34_1);
            }
            return x0;
        }
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x2588800);
        if (((int32_t)(call_37_1)) == 0) goto loc_efe2b0;
        *(int32_t*)((char*)(g_data_0x25887d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25887d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25887d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xefeba8);
        *(int64_t*)(g_data_0x25887d0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25887d0) + 0x28) = g_data_0x102ea98;
        __cxa_guard_release@plt(g_data_0x2588800);
        goto loc_efe2b0;
        loc_efe7c8:
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x2588838);
        if (((int32_t)(call_39_1)) == 0) goto loc_efe3ac;
        *(int32_t*)((char*)(g_data_0x2588808) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588808) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588808) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xefed94);
        *(int64_t*)(g_data_0x2588808) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588808) + 0x28) = g_data_0x102ea98;
        __cxa_guard_release@plt(g_data_0x2588838);
        goto loc_efe3ac;
        loc_efe82c:
        auto call_41_1 = __cxa_guard_acquire@plt(g_data_0x2588870);
        if (((int32_t)(call_41_1)) == 0) goto loc_efe490;
        *(int32_t*)((char*)(g_data_0x2588840) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588840) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588840) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xefef58);
        *(int64_t*)(g_data_0x2588840) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588840) + 0x28) = g_data_0x102ea98;
        __cxa_guard_release@plt(g_data_0x2588870);
        goto loc_efe490;
        loc_efe890:
        auto call_43_1 = __cxa_guard_acquire@plt(g_data_0x25888a8);
        if (((int32_t)(call_43_1)) == 0) goto loc_efe574;
        *(int32_t*)((char*)(g_data_0x2588878) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588878) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588878) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xeff370);
        *(int64_t*)(g_data_0x2588878) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588878) + 0x28) = g_data_0x102ea98;
        __cxa_guard_release@plt(g_data_0x25888a8);
        goto loc_efe574;
        loc_efe8f4:
        auto call_45_1 = __cxa_guard_acquire@plt(g_data_0x25888e0);
        if (((int32_t)(call_45_1)) == 0) goto loc_efe65c;
        *(int32_t*)((char*)(g_data_0x25888b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25888b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25888b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xeff558);
        *(int64_t*)(g_data_0x25888b0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25888b0) + 0x28) = g_data_0x102ea98;
        __cxa_guard_release@plt(g_data_0x25888e0);
        goto loc_efe65c;
        // 0xefe078..0xefe9d0: 598 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 66 basic blocks (9 unwind)
    }

    // helper @ 0xefeba8 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efeba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x424));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x424))) != 4) {
            if (((int32_t)x8) != 2) goto loc_efece8;
        }
        std::string sso_28 = "attack_open_loop";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        local_0 = 0;
        local_10 = 0;
        auto call_2_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_4) + 0xf) = *(int64_t*)((char*)("onTongueAttackContinued") + 0xf);
        *(__int128*)(call_2_4) = *(__int128*)("onTongueAttackContinued");
        *(uint8_t*)((char*)(call_2_4) + 0x17) = 0;
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_2_6 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_2_6));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_6_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        loc_efece8:
        return x0;
        // 0xefeba8..0xefed94: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xefed94 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efed94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x424))) == 1) {
            local_28 = 0;
            local_38 = 0;
            local_28 = 8;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onBitingCompleted";
            sub_6fdddc(&local_40, &local_20, sp);
            auto call_1_5 = sub_9dbdb8(arg0, &local_28, 0, &local_40);
            *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_1_5));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((local_28) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_6_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
        }
        return x0;
        // 0xefed94..0xefef58: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xefef58 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efef58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) == 6) {
            std::string sso_28 = "attack_loop chew";
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onChewingContinued";
            sub_6fdddc(&local_70, &local_20, sp);
            auto call_1_5 = sub_9dbdb8(arg0, &sso_28, 0, &local_70);
            *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_1_5));
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            RtWeakPtr_Reset_0x14d9154(&local_70);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((local_28) & 1) != 0) goto loc_eff0c0;
            goto loc_eff0c8;
        }
        local_28 = 28;
        sso_28 = "attack_swallow";
        local_40 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_7_1 = sub_9dbce4(arg0, &sso_28, 0, &local_40);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_7_1));
        x0 = (int64_t)(call_7_1);
        loc_eff0c8:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        // 0xefef58..0xeff198: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xeff370 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eff370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x424))) | 2))) == 11) {
            std::string sso_28 = "plantfood_open_loop";
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            sub_14d90fc(&local_20, &local_18);
            local_0 = 0;
            local_10 = 0;
            auto call_1_4 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_4);
            *(uint8_t*)((char*)(call_1_4) + 0x20) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_1_4) = *(__int128*)("onPlantfoodTongueAttackContinued");
            *(__int128*)((char*)(call_1_4) + 0x10) = *(__int128*)((char*)("onPlantfoodTongueAttackContinued") + 0x10);
            sub_6fdddc(&local_40, &local_20, sp);
            auto call_1_6 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
            *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_1_6));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
        }
        return x0;
        // 0xeff370..0xeff558: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xeff558 (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eff558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) == 13) {
            std::string sso_28 = "plantfood_loop chew";
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            sub_14d90fc(&local_20, &local_18);
            local_0 = 0;
            local_10 = 0;
            auto call_1_4 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_4);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_1_4) + 0xb) = *(__int128*)((char*)("onPlantfoodChewingContinued") + 0xb);
            *(__int128*)(call_1_4) = *(__int128*)("onPlantfoodChewingContinued");
            *(uint8_t*)((char*)(call_1_4) + 0x1b) = 0;
            sub_6fdddc(&local_70, &local_20, sp);
            auto call_1_6 = sub_9dbdb8(arg0, &sso_28, 0, &local_70);
            *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_1_6));
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((local_28) & 1) != 0) goto loc_eff6dc;
            goto loc_eff6e4;
        }
        local_28 = 0;
        local_28 = 34;
        sso_28 = "plantfood_swallow";
        local_40 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_7_1 = sub_9dbce4(arg0, &sso_28, 0, &local_40);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_7_1));
        x0 = (int64_t)(call_7_1);
        loc_eff6e4:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        // 0xeff558..0xeff7bc: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x101cd90 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Toadstool_0x10_vfunc_0_0x101cd90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        // 0x101cd90..0x101cd98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101cd98 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Toadstool_0x10_vfunc_1_0x101cd98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101cd98..0x101cdc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102ea98 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ea98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x102ea98..0x102eab4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x24664b8) ---
    //   [0] 0xefdee8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xefe070  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x101cd6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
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
    //   [33] 0xefe9d0  own implementation (rendered above); introduced by PlantAnimRig
    //   [34] 0xefeb88  own implementation (rendered above); introduced by PlantAnimRig
    //   [35] 0xefeb90  own implementation (rendered above); introduced by PlantAnimRig
    //   [36] 0xefeb98  own implementation (rendered above); introduced by PlantAnimRig
    //   [37] 0xefeba0  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
