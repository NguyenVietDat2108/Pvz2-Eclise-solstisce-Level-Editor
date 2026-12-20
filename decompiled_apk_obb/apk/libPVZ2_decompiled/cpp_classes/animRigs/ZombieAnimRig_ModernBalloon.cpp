// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_ModernBalloon | VTable: 0x240aff8 (67 virtual slots) | type_info 0x240b250
// C++ name: ZombieAnimRig_ModernBalloon
// Inheritance (RTTI primary bases): ZombieAnimRig_ModernBalloon -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x240b220 (offset_to_top -16, 6 slots): 0xc0e308, 0xc0e360, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_ModernBalloon : public ZombieAnimRig {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_298; // +0x298

    // vtable[0] @ 0xbbcd38 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_ModernBalloon"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e110));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257e110) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_ModernBalloon", call_1_2, g_data_0xbbcda0);
            sub_bbce10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e110));
        }
        return x0;
        // 0xbbcd38..0xbbcda0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbbcef0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbbcef0..0xbbcef8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0e2a8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0xc0e2a8..0xc0e308: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbbd28c (400 bytes, 100 instructions)
    // strings: ["zombie_skull","zombie_jaw","propeller_main","propeller1"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e178), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bbd2a8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e198), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bbd3b0;
            loc_bbd2b8: // loop header
            return g_data_0x257e180;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e178);
        if (((int32_t)(call_3_1)) == 0) goto loc_bbd2a8;
        *(__int128*)(g_data_0x257e118) = 0.0;
        *(__int128*)((char*)(g_data_0x257e118) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257e118) + 0x9) = 0x6c6c756b;
        *(__int128*)((char*)(g_data_0x257e118) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257e118) + 0x21) = 30561;
        *(uint8_t*)((char*)(g_data_0x257e118) + 0x30) = 28;
        *(uint8_t*)(g_data_0x257e118) = 24;
        *(uint8_t*)((char*)(g_data_0x257e118) + 0x18) = 20;
        *(int64_t*)((char*)(g_data_0x257e118) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257e118) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257e118) + 0x48) = 20;
        *(int64_t*)((char*)(g_data_0x257e118) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257e118) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257e118) + 0x51) = 12658;
        *(int64_t*)((char*)(g_data_0x257e118) + 0x1) = *(int64_t*)("zombie_skull");
        *(int64_t*)((char*)(g_data_0x257e118) + 0x19) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257e118) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257e118) + 0x23) = 0;
        *(uint8_t*)((char*)(g_data_0x257e118) + 0x3f) = 0;
        *(int64_t*)((char*)(g_data_0x257e118) + 0x37) = *(int64_t*)((char*)("propeller_main") + 0x6);
        *(int64_t*)((char*)(g_data_0x257e118) + 0x31) = *(int64_t*)("propeller_main");
        *(int64_t*)((char*)(g_data_0x257e118) + 0x49) = *(int64_t*)("propeller1");
        *(uint8_t*)((char*)(g_data_0x257e118) + 0x53) = 0;
        __cxa_atexit@plt(g_data_0x563b38, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e178);
        goto loc_bbd2a8;
        loc_bbd3b0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e198);
        if (((int32_t)(call_5_1)) == 0) goto loc_bbd2b8;
        sub_5db468(g_data_0x257e180, g_data_0x257e118, (g_data_0x257e118 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e180, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e198);
        goto loc_bbd2b8;
        // 0xbbd28c..0xbbd41c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xbbd41c (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e1d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bbd438: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e1f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bbd4fc;
            loc_bbd448: // loop header
            return g_data_0x257e1d8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257e1d0);
        if (((int32_t)(call_3_1)) == 0) goto loc_bbd438;
        *(uint8_t*)(g_data_0x257e1a0) = 44;
        *(uint8_t*)((char*)(g_data_0x257e1a0) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257e1a0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257e1a0) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257e1a0) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257e1a0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257e1a0) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257e1a0) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257e1a0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x563bb8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e1d0);
        goto loc_bbd438;
        loc_bbd4fc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257e1f0);
        if (((int32_t)(call_5_1)) == 0) goto loc_bbd448;
        sub_5db468(g_data_0x257e1d8, g_data_0x257e1a0, (g_data_0x257e1a0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e1d8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257e1f0);
        goto loc_bbd448;
        // 0xbbd41c..0xbbd578: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[58] @ 0xbbd160 (100 bytes, 25 instructions)
    // strings: ["idle_fly","idle"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 4 : 8) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "idle" : "idle_fly"), ((((int32_t)(this->u8_298)) == 0) ? 4 : 8));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 4 : 8)) = 0;
        return call_0_1;
        // 0xbbd160..0xbbd1c4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xbbd0fc (100 bytes, 25 instructions)
    // strings: ["walk_fly","walk"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 4 : 8) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "walk" : "walk_fly"), ((((int32_t)(this->u8_298)) == 0) ? 4 : 8));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 4 : 8)) = 0;
        return call_0_1;
        // 0xbbd0fc..0xbbd160: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xbbd1c4 (100 bytes, 25 instructions)
    // strings: ["eat_fly","eat"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 3 : 7) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "eat" : "eat_fly"), ((((int32_t)(this->u8_298)) == 0) ? 3 : 7));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 3 : 7)) = 0;
        return call_0_1;
        // 0xbbd1c4..0xbbd228: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xbbd228 (100 bytes, 25 instructions)
    // strings: ["die_balloon_zombie","die"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_298)) == 0) ? 3 : 18) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_298)) == 0) ? "die" : "die_balloon_zombie"), ((((int32_t)(this->u8_298)) == 0) ? 3 : 18));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_298)) == 0) ? 3 : 18)) = 0;
        return call_0_1;
        // 0xbbd228..0xbbd28c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbbce10 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bbce10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAnimRig_ModernBalloon") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_ModernBalloon");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbbcef8, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbbce10..0xbbcef0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x240aff8) ---
    //   [0] 0xbbcd38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbbcef0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0e2a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x8de104  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xbbd28c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0xbbd41c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0xbbd160  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xbbd0fc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xbbd1c4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0xbbd228  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
