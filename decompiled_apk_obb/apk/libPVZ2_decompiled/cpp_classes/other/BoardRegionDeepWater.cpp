// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardRegionDeepWater | VTable: 0x24a5cf0 (18 virtual slots) | type_info 0x24a60e0
// C++ name: BoardRegionDeepWater
// Inheritance (RTTI primary bases): BoardRegionDeepWater -> BoardRegion -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardRegionDeepWater : public BoardRegion {
public:
    // Member Fields (2 RtClass / accessed offsets):
    float f32_24; // +0x24
    float f32_28; // +0x28

    // vtable[0] @ 0x11de888 (104 bytes, 26 instructions)
    // strings: ["BoardRegionDeepWater"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d610));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d610) = call_1_1;
            auto call_1_2 = sub_1464b0c();
            call_1_1->vfunc_8("BoardRegionDeepWater", call_1_2, g_data_0x11de8f0);
            sub_11de960();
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
        nzcv = arm64_fcmp_nzcv(*(float*)(arg1), ((*(float*)(&local_30) + this->f32_24) + 0.0f)); // 0x11ded68
        *(float*)(&local_30) = (*(float*)(&local_30) + this->f32_24);
        *(float*)(&local_38) = ((*(float*)(&local_38) - this->f32_24) - this->f32_28);
        x20 = (int64_t)(arg1);
        s0 = (float)((*(float*)(&local_30) + this->f32_24));
        s1 = (float)(((*(float*)(&local_30) + this->f32_24) + 0.0f));
        s2 = (float)(((*(float*)(&local_38) - this->f32_24) - this->f32_28));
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
        auto call_6_1 = sub_1230edc();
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
        auto call_10_2 = sub_d29844();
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

    // helper @ 0xabb948 (32 bytes, 8 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg1)) + (((int32_t)((5 - ((int32_t)(arg0))))) * -16000)))) + 300000);
        // 0xabb948..0xabb968: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd29844 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d29844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ce8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583ce8) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_WaterSplash", call_1_2, g_data_0xd2990c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ce8));
        }
        return x0;
        // 0xd29844..0xd298a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11de960 (204 bytes, 51 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11de960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardRegionDeepWater";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11dea34, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11de960..0x11dea2c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1464b0c (104 bytes, 26 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595b90) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("BoardRegion", call_1_2, g_data_0x1464bdc);
            sub_1464c34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b90));
        }
        return x0;
        // 0x1464b0c..0x1464b74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1464c34 (200 bytes, 50 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardRegion";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1464d04, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1464c34..0x1464cfc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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
