// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_PirateFlag | VTable: 0x238d3b0 (85 virtual slots) | type_info 0x238d6a0
// C++ name: ZombieAnimRig_PirateFlag
// Inheritance (RTTI primary bases): ZombieAnimRig_PirateFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x238d668 (offset_to_top -16, 6 slots): 0x6db0e4, 0x6db13c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_PirateFlag : public ZombieAnimRig_Basic {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0x6daa34 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_PirateFlag"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d920) = call_1_1;
            auto call_1_2 = sub_134381c();
            call_1_1->vfunc_8("ZombieAnimRig_PirateFlag", call_1_2, g_data_0x6daa98);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d920));
        }
        return x0;
        // 0x6daa34..0x6daa98: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6daaf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6daaf0..0x6daaf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6db084 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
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
        // 0x6db084..0x6db0e4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x6daaf8 (388 bytes, 97 instructions)
    // strings: ["zombie_pirate_basic_skull","zombie_pirate_basic_jaw"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256d960), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6dab14: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256d980), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_6dabf0;
            loc_6dab24: // loop header
            return g_data_0x256d968;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256d960);
        if (((int32_t)(call_3_1)) == 0) goto loc_6dab14;
        *(int64_t*)(g_data_0x256d930) = 0;
        *(int64_t*)((char*)(g_data_0x256d930) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256d930) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(int64_t*)((char*)(g_data_0x256d930) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x256d930) + 0x18) = 0;
        *(__int128*)(g_data_0x256d930) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("zombie_pirate_basic_skull") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pirate_basic_skull");
        *(int64_t*)((char*)(g_data_0x256d930) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256d930) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256d930) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_2) + 0xf) = *(int64_t*)((char*)("zombie_pirate_basic_jaw") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pirate_basic_jaw");
        *(__int128*)((char*)(g_data_0x256d930) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x545ca8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256d960);
        goto loc_6dab14;
        loc_6dabf0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256d980);
        if (((int32_t)(call_5_1)) == 0) goto loc_6dab24;
        sub_5db468(g_data_0x256d968, g_data_0x256d930, (g_data_0x256d930 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256d968, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256d980);
        goto loc_6dab24;
        // 0x6daaf8..0x6dac7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[56] @ 0x6dac7c (556 bytes, 139 instructions)
    // strings: ["zombie_pirate_basic_arm_outer_lower","zombie_pirate_basic_hand_outer_01","zombie_pirate_basic_hand_outer_02","zombie_hand_outer_01"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256d9f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6daca0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256da10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_6dae04;
            loc_6dacb0: // loop header
            return g_data_0x256d9f8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256d9f0);
        if (((int32_t)(call_3_1)) == 0) goto loc_6daca0;
        *(int64_t*)(g_data_0x256d990) = 0;
        *(int64_t*)((char*)(g_data_0x256d990) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256d990) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 114;
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 25975;
        *(__int128*)(g_data_0x256d990) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(int64_t*)((char*)(g_data_0x256d990) + 0x10) = call_4_1;
        *(int64_t*)((g_data_0x256d990 + 0x18)) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pirate_basic_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x23) = 0;
        *(int64_t*)((char*)((g_data_0x256d990 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256d990 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256d990) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x21) = 0;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pirate_basic_hand_outer_01");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_hand_outer_01") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 49;
        *(__int128*)((char*)(g_data_0x256d990) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((g_data_0x256d990 + 0x30)) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)((g_data_0x256d990 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256d990 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_pirate_basic_hand_outer_02");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_hand_outer_02") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x256d990) + 0x40) = call_4_3;
        *(int64_t*)((char*)(g_data_0x256d990) + 0x48) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 50;
        *(__int128*)((char*)(g_data_0x256d990) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x256d990) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x256d990) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x256d990) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x256d990) + 0x59) = 0x31305f72;
        *(__int128*)((char*)(g_data_0x256d990) + 0x49) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x256d990) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x545cf4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256d9f0);
        goto loc_6daca0;
        loc_6dae04:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256da10);
        if (((int32_t)(call_5_1)) == 0) goto loc_6dacb0;
        sub_5db468(g_data_0x256d9f8, g_data_0x256d990, (g_data_0x256d990 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256d9f8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256da10);
        goto loc_6dacb0;
        // 0x6dac7c..0x6daea8: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0x6daea8 (396 bytes, 99 instructions)
    // strings: ["zombie_pirate_basic_arm_outer_upper_01","zombie_pirate_basic_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256da50), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6daec8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256da70), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_6dafa8;
            loc_6daed8: // loop header
            return g_data_0x256da58;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256da50);
        if (((int32_t)(call_3_1)) == 0) goto loc_6daec8;
        *(int64_t*)(g_data_0x256da20) = 0;
        *(int64_t*)((char*)(g_data_0x256da20) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256da20) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x26) = 0;
        *(int64_t*)((char*)(g_data_0x256da20) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x256da20) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)(g_data_0x256da20) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x1e) = *(int64_t*)((char*)("zombie_pirate_basic_arm_outer_upper_01") + 0x1e);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_pirate_basic_arm_outer_upper_01");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_arm_outer_upper_01") + 0x10);
        *(int64_t*)((char*)(g_data_0x256da20) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256da20) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256da20) + 0x28) = call_4_2;
        *(int64_t*)((char*)(call_4_2) + 0x1e) = *(int64_t*)((char*)("zombie_pirate_basic_arm_outer_upper_02") + 0x1e);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_pirate_basic_arm_outer_upper_02");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_pirate_basic_arm_outer_upper_02") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x26) = 0;
        *(__int128*)((char*)(g_data_0x256da20) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x545d74, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256da50);
        goto loc_6daec8;
        loc_6dafa8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256da70);
        if (((int32_t)(call_5_1)) == 0) goto loc_6daed8;
        sub_5db468(g_data_0x256da58, g_data_0x256da20, (g_data_0x256da20 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256da58, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256da70);
        goto loc_6daed8;
        // 0x6daea8..0x6db034: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[73] @ 0x6db048 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x6db048..0x6db05c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x6db034 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x6db034..0x6db048: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x6db05c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x6db05c..0x6db070: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x6db070 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x6db070..0x6db084: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x238d3b0) ---
    //   [0] 0x6daa34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6daaf0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x6db084  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x1343e70  inherited, implemented by ZombieAnimRig_Basic; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x1343e74  inherited, implemented by ZombieAnimRig_Basic; introduced by PopAnimRig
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
    //   [50] 0x1344004  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [51] 0x1344024  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [52] 0x134402c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [53] 0x13446b8  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x6daaf8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x6dac7c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x6daea8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0x1344258  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [68] 0x1344260  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [69] 0x1344268  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [70] 0x134442c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [71] 0x13445ec  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [72] 0x13443c4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [73] 0x6db048  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x6db034  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0x6db05c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0x6db070  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
