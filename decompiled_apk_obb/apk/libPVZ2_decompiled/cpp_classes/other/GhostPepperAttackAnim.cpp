// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GhostPepperAttackAnim | VTable: 0x24638e8 (24 virtual slots) | type_info 0x24639b0
// C++ name: GhostPepperAttackAnim
// Inheritance (RTTI primary bases): GhostPepperAttackAnim -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GhostPepperAttackAnim : public Effect_PopAnim {
public:
    // vtable[0] @ 0xede9a4 (104 bytes, 26 instructions)
    // strings: ["GhostPepperAttackAnim"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587118));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587118) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("GhostPepperAttackAnim", call_1_2, g_data_0xedea0c);
            sub_edea5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587118));
        }
        return x0;
        // 0xede9a4..0xedea0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xedeb24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xedeb24..0xedeb2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101b374 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x101b374..0x101b398: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0xedecb4 (336 bytes, 84 instructions)
    // strings: ["attack_start","attack_loop","attack_end"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_1 == 12) {
            auto call_1_1 = memcmp@plt(((((int32_t)x23) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "attack_start", 12);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                std::string sso_0 = "attack_loop";
                auto call_2_1 = sub_12328b8(this, sp, 0, 3.4028235e+38f);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x23 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
                x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            }
        }
        if (((((int32_t)x23) == 0) ? x24 : x22) == 10) {
            auto call_6_1 = memcmp@plt(((((int32_t)x23) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "attack_end", 10);
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(x0)) == 0) {
                auto call_7_1 = sub_8aeb28(this);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0xedecb4..0xedee04: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xedea5c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edea5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GhostPepperAttackAnim";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xedeb2c, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xedea5c..0xedeb24: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x24638e8) ---
    //   [0] 0xede9a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xedeb24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1232ed4  inherited, implemented by Effect_PopAnim; introduced by Sexy::RtObject
    //   [3] 0x101b374  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0x1232cb4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [19] 0x1232e0c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0xedecb4  own implementation (rendered above); introduced by Effect_PopAnim
};
