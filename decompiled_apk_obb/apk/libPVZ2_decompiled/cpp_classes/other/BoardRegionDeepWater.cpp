// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardRegionDeepWater | VTable: 0x24a5cf0 (18 virtual slots) | type_info 0x24a60e0 | sizeof: 0x30 (48 bytes)
// C++ name: BoardRegionDeepWater
// Inheritance (RTTI primary bases): BoardRegionDeepWater -> BoardRegion -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardRegionDeepWater : public BoardRegion {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_flags; // +0x10 (BoardRegion :: long, default=1)
    float m_region; // +0x14 (BoardRegion :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    float m_leftSplashMinDistance; // +0x24 (BoardRegionDeepWater :: float, default=0)
    float m_rightSplashMinDistance; // +0x28 (BoardRegionDeepWater :: float, default=0)

    // vtable[0] @ 0x11de888 (104 bytes, 26 instructions)
    // strings: ["BoardRegionDeepWater"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d610));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d610) = call_1_1;
            auto call_1_2 = BoardRegion_getRtClass_0x1464b0c();
            call_1_1->vfunc_8("BoardRegionDeepWater", call_1_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d610));
        }
        return x0;
        // 0x11de888..0x11de8f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11dea2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11dea2c..0x11dea34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e12a0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11e12a0..0x11e12c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11ded0c (1312 bytes, 328 instructions)
    // strings: ["POPANIM_EFFECTS_WATER_SPLASH","water_splash_02","water_splash_01","Play_Zombie_Splash"]
    // floats: [0,0,-95,-90,-160,76]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_8 = 0;
        sub_1465404(this, /* sret_x8= */ &local_30);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg1), ((*(float*)(&local_30) + this->m_leftSplashMinDistance) + 0.0f)); // 0x11ded68
        *(float*)(&local_30) = (*(float*)(&local_30) + this->m_leftSplashMinDistance);
        *(float*)(&local_38) = ((*(float*)(&local_38) - this->m_leftSplashMinDistance) - this->m_rightSplashMinDistance);
        x20 = (int64_t)(arg1);
        s0 = (float)((*(float*)(&local_30) + this->m_leftSplashMinDistance));
        s1 = (float)(((*(float*)(&local_30) + this->m_leftSplashMinDistance) + 0.0f));
        s2 = (float)(((*(float*)(&local_38) - this->m_leftSplashMinDistance) - this->m_rightSplashMinDistance));
        s8 = (float)(*(float*)((char*)(arg1) + 0x4));
        s9 = (float)(*(float*)(arg1));
        if (*(float*)(x20) >= (s0 + 0.0f)) {
            nzcv = arm64_fcmp_nzcv(s9, (s0 + s2)); // 0x11ded7c
            s1 = (float)((s0 + s2));
            if (s9 <= s1) goto loc_11ded88;
        }
        d9 = (double)(d1);
        loc_11ded88:
        nzcv = arm64_fcmp_nzcv(s8, (*(float*)(&local_34) + 0.0f)); // 0x11ded94
        s0 = (float)((*(float*)(&local_34) + 0.0f));
        s1 = (float)(*(float*)(&local_34));
        if (s8 >= s0) {
            nzcv = arm64_fcmp_nzcv(s8, (s1 + *(float*)(&local_3c))); // 0x11deda4
            s0 = (float)((s1 + *(float*)(&local_3c)));
            if (s8 <= s0) goto loc_11dedb0;
        }
        d8 = (double)(d0);
        loc_11dedb0:
        *(float*)(&local_20) = (s9 + -95.0f);
        *(float*)(&local_24) = (s8 + -90.0f);
        auto call_6_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_6_1);
        auto call_6_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_3) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_WATER_SPLASH") + 0xc);
        *(__int128*)(call_6_3) = *(__int128*)("POPANIM_EFFECTS_WATER_SPLASH");
        *(uint8_t*)((char*)(call_6_3) + 0x1c) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_6_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_10_2 = EffectAnimRig_WaterSplash_getRtClass_0xd29844();
        sub_123251c(x19, x21, call_10_2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ac46dc(x19, &local_20, -1);
        auto call_12_2 = sub_abb948(((int32_t)floorf(((s8 + -160.0f) / 76.0f))), 0, ((s8 + -160.0f) / 76.0f), 76.0f);
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)(call_12_2));
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_12_3 = sub_14ceebc();
        auto call_12_4 = sub_5ccfd0(&local_40, call_12_3, &local_40);
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_8 = (int64_t)(*(int64_t*)((char*)(((call_12_4 == 0) ? "water_splash_01" : "water_splash_02")) + 0x7));
        local_10 = 0;
        local_10 = 0;
        sub_1232824(x19, sp, 0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38e48(x8, x19);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38ecc(x8, x19, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        if (x8 == 0) {
            auto call_17_1 = operator_new@plt(72);
            memset@plt(call_17_1, 0, 72);
            *(int64_t*)(call_17_1) = &vtable_AudioMgr;
            *(int64_t*)((call_17_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
            auto call_17_3 = operator_new@plt(16);
            *(int32_t*)(call_17_3) = 0;
            *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
            *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_Zombie_Splash", x19);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        if (x8 == 0) {
            auto call_19_1 = operator_new@plt(72);
            memset@plt(call_19_1, 0, 72);
            *(int64_t*)(call_19_1) = &vtable_AudioMgr;
            *(int64_t*)((call_19_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
            auto call_19_3 = operator_new@plt(16);
            *(int32_t*)(call_19_3) = 0;
            *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        auto call_20_1 = sub_a38e60(x8, x19);
        x0 = (int64_t)(call_20_1);
        if (((local_0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x11ded0c..0x11df22c: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_17();
        }
        return x0;
        // 0xa38e60..0xa38e78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11de820 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto BoardRegionDeepWater_getRtClass_0x11de820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d610));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d610) = call_1_1;
            auto call_1_2 = BoardRegion_getRtClass_0x1464b0c();
            call_1_1->vfunc_8("BoardRegionDeepWater", call_1_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d610));
        }
        return x0;
        // 0x11de820..0x11de888: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11de8f0 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto BoardRegionDeepWater_construct_0x11de8f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_146516c();
        *(int64_t*)(call_0_1) = &vtable_BoardRegionDeepWater;
        *(int32_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        sub_14651b0(call_0_1, 1);
        return call_0_1;
        // 0x11de8f0..0x11de960: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x11de960 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto BoardRegionDeepWater_registerClass_0x11de960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardRegionDeepWater";
                auto vcall_2_1 = x0->vfunc_5(sp, &BoardRegionDeepWater_buildSymbols_0x11dea34, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11de960..0x11dea2c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11dea34 (644 bytes, 161 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto BoardRegionDeepWater_buildSymbols_0x11dea34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d610));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x610) = call_1_1;
            auto call_1_2 = BoardRegion_getRtClass_0x1464b0c();
            call_1_1->vfunc_8("BoardRegionDeepWater", call_1_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x610));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x610));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x610) = call_3_1;
            auto call_3_2 = BoardRegion_getRtClass_0x1464b0c();
            call_3_1->vfunc_8("BoardRegionDeepWater", call_3_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x610));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BoardRegion";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_leftSplashMinDistance") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_leftSplashMinDistance");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 36, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("m_rightSplashMinDistance") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("m_rightSplashMinDistance");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 40, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x11dea34..0x11decb8: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1464b08 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1464b08..0x1464b0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x146516c (56 bytes, 14 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_146516c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_BoardRegion;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_1;
        // 0x146516c..0x14651a4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14651b0 (164 bytes, 41 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14651b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg1));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1464b08);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x14651b0..0x1465254: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24a5cf0) ---
    //   [0] 0x11de888  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11dea2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ae3f4  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [3] 0x11e12a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1465410  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [14] 0x11ded0c  own implementation (rendered above); introduced by BoardRegion
    //   [15] 0x11e12c4  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [16] 0x80df44  inherited, implemented by BoardRegion; introduced by BoardRegion
    //   [17] 0x80df4c  inherited, implemented by BoardRegion; introduced by BoardRegion
};
