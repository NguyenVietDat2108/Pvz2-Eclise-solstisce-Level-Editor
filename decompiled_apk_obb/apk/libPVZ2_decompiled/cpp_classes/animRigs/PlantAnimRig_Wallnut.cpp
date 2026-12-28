// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Wallnut | VTable: 0x244c0e8 (70 virtual slots) | type_info 0x244c360 | sizeof: 0x428 (1064 bytes)
// C++ name: PlantAnimRig_Wallnut
// Inheritance (RTTI primary bases): PlantAnimRig_Wallnut -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x244c328 (offset_to_top -16, 6 slots): 0x10139a8, 0x10139b0, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Wallnut : public PlantAnimRig_Shielded {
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

    // vtable[0] @ 0xe214a0 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Wallnut"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25861f8) = call_1_1;
            auto call_1_2 = PlantAnimRig_Shielded_getRtClass_0x13ac0fc();
            call_1_1->vfunc_8("PlantAnimRig_Wallnut", call_1_2, &PlantAnimRig_Wallnut_construct_0xe21508);
            PlantAnimRig_Wallnut_registerClass_0xe21560();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        }
        return x0;
        // 0xe214a0..0xe21508: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe2162c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe2162c..0xe21634: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013984 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1013984..0x10139a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xe217c0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_21_0x5c7484(this);
        return this->vfunc_69(-1, 0) /* PlantAnimRig_Wallnut::vfunc_69 */;
        // 0xe217c0..0xe217f4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xe21b58 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
        // 0xe21b58..0xe21b64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xe21aa4 (180 bytes, 45 instructions)
    // strings: ["plantfood_on"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d8 = 0.0;
        std::string sso_0 = "plantfood_on";
        auto call_0_1 = sub_9dde68(this, sp);
        x0 = (int64_t)(call_0_1);
        d8 = (double)(call_0_1);
        return d8;
        // 0xe21aa4..0xe21b58: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xe219e8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_e217f4();
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(g_data_0x2586250) + 0x8) - *(int64_t*)(g_data_0x2586250))) >> 3))) * 0xaaaaaaab);
        return v0_2;
        // 0xe219e8..0xe21a1c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xe21a1c (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto vcall_0_1 = this->vfunc_68(((int32_t)(arg2))) /* PlantAnimRig_Wallnut::vfunc_68 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) >= 1) {
            x21 = 0;
            x22 = (int64_t)(((int32_t)x20));
            x23 = (int64_t)(((int32_t)x0));
            do {
                sub_e217f4();
                auto call_2_2 = sub_9db8d0(this, (*(int64_t*)((char*)(x24) + 0x250) + x21), ((int32_t)((x22 == 0))));
                x0 = (int64_t)(call_2_2);
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 - 1));
                x23 = (int64_t)((x23 - 1));
            } while (x23 != 0);
        }
        return x0;
        // 0xe21a1c..0xe21aa4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x575a78 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_575a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2586200);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586200))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x575a78..0x575ad4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe21438 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantAnimRig_Wallnut_getRtClass_0xe21438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25861f8) = call_1_1;
            auto call_1_2 = PlantAnimRig_Shielded_getRtClass_0x13ac0fc();
            call_1_1->vfunc_8("PlantAnimRig_Wallnut", call_1_2, &PlantAnimRig_Wallnut_construct_0xe21508);
            PlantAnimRig_Wallnut_registerClass_0xe21560();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        }
        return x0;
        // 0xe21438..0xe214a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe21508 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantAnimRig_Wallnut_construct_0xe21508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1064);
        sub_5c5330();
        *(int64_t*)(call_0_1) = &vtable_PlantAnimRig_Wallnut;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantAnimRig_Wallnut + 592);
        return call_0_1;
        // 0xe21508..0xe21560: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe21560 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantAnimRig_Wallnut_registerClass_0xe21560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Wallnut";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAnimRig_Wallnut_buildSymbols_0xe21634, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe21560..0xe2162c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe21634 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantAnimRig_Wallnut_buildSymbols_0xe21634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25861f8) = call_1_1;
            auto call_1_2 = PlantAnimRig_Shielded_getRtClass_0x13ac0fc();
            call_1_1->vfunc_8("PlantAnimRig_Wallnut", call_1_2, &PlantAnimRig_Wallnut_construct_0xe21508);
            PlantAnimRig_Wallnut_registerClass_0xe21560();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25861f8) = call_3_1;
            auto call_3_2 = PlantAnimRig_Shielded_getRtClass_0x13ac0fc();
            call_3_1->vfunc_8("PlantAnimRig_Wallnut", call_3_2, &PlantAnimRig_Wallnut_construct_0xe21508);
            PlantAnimRig_Wallnut_registerClass_0xe21560();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25861f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantAnimRig_Shielded";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xe21634..0xe217c0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe217f4 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e217f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586248), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e21818: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586268), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e21944;
            loc_e21828: // loop header
            return g_data_0x2586250;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2586248);
        if (((int32_t)(call_3_1)) == 0) goto loc_e21818;
        *(int64_t*)(g_data_0x2586200) = 0;
        *(int64_t*)((char*)(g_data_0x2586200) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2586200) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2586200) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2586200) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2586200 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xa) = *(__int128*)((char*)("wallnut_plantfood_armor_01") + 0xa);
        *(__int128*)(call_4_1) = *(__int128*)("wallnut_plantfood_armor_01");
        *(int64_t*)((char*)((g_data_0x2586200 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2586200 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2586200) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2586200) + 0x28) = call_4_2;
        *(int64_t*)((g_data_0x2586200 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_2) + 0xa) = *(__int128*)((char*)("wallnut_plantfood_armor_02") + 0xa);
        *(__int128*)(call_4_2) = *(__int128*)("wallnut_plantfood_armor_02");
        *(int64_t*)((char*)((g_data_0x2586200 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2586200 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2586200) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xa) = *(__int128*)((char*)("wallnut_plantfood_armor_03") + 0xa);
        *(__int128*)(call_4_3) = *(__int128*)("wallnut_plantfood_armor_03");
        *(uint8_t*)((char*)(call_4_3) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2586200) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x575a78, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2586248);
        goto loc_e21818;
        loc_e21944:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2586268);
        if (((int32_t)(call_5_1)) == 0) goto loc_e21828;
        sub_5db468(g_data_0x2586250, g_data_0x2586200, (g_data_0x2586200 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586250, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2586268);
        goto loc_e21828;
        // 0xe217f4..0xe219e8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x10139a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Wallnut_0x10_vfunc_0_0x10139a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        // 0x10139a8..0x10139b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10139b0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantAnimRig_Wallnut_0x10_vfunc_1_0x10139b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10139b0..0x10139d8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x244c0e8) ---
    //   [0] 0xe214a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe2162c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x1013984  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xe217c0  own implementation (rendered above); introduced by PopAnimRig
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
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0xe21b58  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [49] 0xe21aa4  own implementation (rendered above); introduced by PlantAnimRig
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
    //   [68] 0xe219e8  own implementation (rendered above); introduced by PlantAnimRig_Shielded
    //   [69] 0xe21a1c  own implementation (rendered above); introduced by PlantAnimRig_Shielded
};
