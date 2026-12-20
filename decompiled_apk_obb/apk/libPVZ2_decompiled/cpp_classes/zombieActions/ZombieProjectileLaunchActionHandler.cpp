// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieProjectileLaunchActionHandler | VTable: 0x24d9eb8 (21 virtual slots) | type_info 0x24d9f60
// C++ name: ZombieProjectileLaunchActionHandler
// Inheritance (RTTI primary bases): ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieProjectileLaunchActionHandler : public ZombieProjectileActionHandler {
public:
    // Member Fields (3 RtClass / accessed offsets):
    double f64_24; // +0x24
    float f32_28; // +0x28
    float f32_2c; // +0x2c

    // vtable[0] @ 0x14874b8 (104 bytes, 26 instructions)
    // strings: ["ZombieProjectileLaunchActionHandler"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595d10) = call_1_1;
            auto call_1_2 = sub_1485ff8();
            call_1_1->vfunc_8("ZombieProjectileLaunchActionHandler", call_1_2, g_data_0x1487520);
            sub_1487560();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
        }
        return x0;
        // 0x14874b8..0x1487520: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14876fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14876fc..0x1487704: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1493f24 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieProjectileLaunchActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1493f24..0x1493f8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1493f8c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieProjectileLaunchActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1493f8c..0x1493ffc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1488818 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vfunc_20() /* ZombieProjectileLaunchActionHandler::vfunc_20 */;
        auto call_0_2 = sub_14888cc(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc2))) != 0) {
            auto call_1_1 = sub_1485d4c(this);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 48));
            sub_c575ec(call_1_1, sp);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x1488818..0x14888cc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[20] @ 0x14889b4 (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d11 = 0.0, d13 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_1485d4c(this);
        auto call_0_2 = sub_14888cc(this);
        sub_c40cb8(call_0_1);
        auto call_0_4 = sub_67a3dc();
        *(double*)(&local_0) = call_0_4;
        *(__int128*)(&local_10) = this->f64_24;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_0_2 + 88));
        x20 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0xc4))) == 1) ? 1 : (1 + 1)));
        s8 = (float)(this->f32_2c);
        s9 = (float)(*(float*)((char*)(call_0_2) + 0xbc));
        s10 = (float)(*(float*)((char*)(call_0_2) + 0xb8));
        d11 = (double)(*(double*)((char*)(call_0_1) + 0x18));
        s12 = (float)(*(float*)((char*)(call_0_1) + 0x20));
        d13 = (double)(*(double*)((char*)(call_0_2) + 0x78));
        s14 = (float)(*(float*)((char*)(call_0_2) + 0x80));
        if (((int32_t)(*(uint8_t*)((char*)(call_0_2) + 0xc0))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this + 48));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        double fv3_1 = simd_pack_f32x2((s11 + (s13 * *(float*)(&local_0))), (simd_lane_f32(d11, 1) + (simd_lane_f32(d13, 1) * *(float*)(&local_0))));
        sub_1488b28(this, &local_30, ((int32_t)x20), &local_28, fv3_1, (simd_lane_f32(d11, 1) + (simd_lane_f32(d13, 1) * *(float*)(&local_0))), (s12 + (*(__int128*)(&local_0) * s14)), *(__int128*)(&local_10));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_3_4 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_3_4);
        return x0;
        // 0x14889b4..0x1488b28: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc575ec (132 bytes, 33 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c575ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x420)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(x20, arg1);
            *(int64_t*)((char*)(arg0) + 0x418) = (*(int64_t*)((char*)(arg0) + 0x418) + 8);
            return call_1_2;
        }
        return sub_c18990((arg0 + 1040), arg1);
        // 0xc575ec..0xc57670: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1485ff8 (176 bytes, 44 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1485ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595d00) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xcf8) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("ZombieActionHandler", call_2_2, g_data_0x14856c8);
                sub_1485754();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieProjectileActionHandler", x2, g_data_0x14860ac);
            sub_1486148();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d00));
        }
        return x0;
        // 0x1485ff8..0x14860a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1486148 (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1486148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombieProjectileActionHandler") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieProjectileActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1486230, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1486148..0x1486228: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1487560 (232 bytes, 58 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1487560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25964;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieProjectileLaunchActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieProjectileLaunchActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1487704, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1487560..0x1487648: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14888cc (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14888cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 16));
        return x19;
        // 0x14888cc..0x14889b4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1488b28 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_1488b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg3;
        *(float*)(&local_c) = farg4;
        *(float*)(&local_10) = farg5;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_1485d4c(this);
        auto call_0_4 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, call_0_3, farg0, farg1, farg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ca2d50(call_0_4, &local_8, farg6, farg7);
        *(int32_t*)((char*)(call_0_4) + 0x24) = ((int32_t)(((int32_t)(arg2))));
        auto call_0_7 = sub_5d8abc(arg3);
        x0 = (int64_t)(call_0_7);
        x21 = (int64_t)(call_0_4);
        if (((x0) & 1) != 0) {
            auto call_1_1 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), arg3);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1488b28..0x1488c58: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24d9eb8) ---
    //   [0] 0x14874b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14876fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1493f24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1493f8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x14872c8  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x1486f48  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [17] 0x14872c0  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [18] 0x14872c4  inherited, implemented by ZombieProjectileActionHandler; introduced by ZombieActionHandler
    //   [19] 0x1488818  own implementation (rendered above); introduced by ZombieProjectileActionHandler
    //   [20] 0x14889b4  own implementation (rendered above); introduced by ZombieProjectileLaunchActionHandler
};
