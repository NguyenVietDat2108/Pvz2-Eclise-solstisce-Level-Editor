// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_EightiesArcade | VTable: 0x23ebd38 (69 virtual slots) | type_info 0x23ebfa0
// C++ name: ZombieAnimRig_EightiesArcade
// Inheritance (RTTI primary bases): ZombieAnimRig_EightiesArcade -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ebf70 (offset_to_top -16, 6 slots): 0xc03ab4, 0xc03abc, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_EightiesArcade : public ZombieWithPushingActionAnimRig {
public:
    // vtable[0] @ 0xb27a98 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_EightiesArcade"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257ab40) = call_1_1;
            auto call_1_2 = sub_cecda0();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesArcade", call_1_2, g_data_0xb27b00);
            sub_b27b58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ab40));
        }
        return x0;
        // 0xb27a98..0xb27b00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb27c38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb27c38..0xb27c40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc03a90 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0(this);
        return operator_delete@plt(this);
        // 0xc03a90..0xc03ab4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb27dd4 (352 bytes, 88 instructions)
    // strings: ["zombie_troglobite_jaw","zombie_troglobite_skull"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ab78), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b27df0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ab98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b27eb8;
            loc_b27e00: // loop header
            return g_data_0x257ab80;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ab78);
        if (((int32_t)(call_3_1)) == 0) goto loc_b27df0;
        *(int64_t*)(g_data_0x257ab48) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x18) = 0;
        *(uint8_t*)(g_data_0x257ab48) = 42;
        *(uint8_t*)((char*)(g_data_0x257ab48) + 0x16) = 0;
        *(__int128*)((char*)(g_data_0x257ab48) + 0x1) = *(__int128*)("zombie_troglobite_jaw");
        *(int64_t*)((char*)(g_data_0x257ab48) + 0xe) = *(int64_t*)((char*)("zombie_troglobite_jaw") + 0xd);
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x28) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257ab48) + 0x28) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_troglobite_skull") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_skull");
        *(__int128*)((char*)(g_data_0x257ab48) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x5613d0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ab78);
        goto loc_b27df0;
        loc_b27eb8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ab98);
        if (((int32_t)(call_5_1)) == 0) goto loc_b27e00;
        sub_5db468(g_data_0x257ab80, g_data_0x257ab48, (g_data_0x257ab48 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ab80, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ab98);
        goto loc_b27e00;
        // 0xb27dd4..0xb27f34: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xb27f34 (532 bytes, 133 instructions)
    // strings: ["zombie_troglobite_arm_outer_lower","zombie_troglobite_hand_outer","zombie_troglobite_hand_oute_push","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac00), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b27f54: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac20), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b280a4;
            loc_b27f64: // loop header
            return g_data_0x257ac08;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ac00);
        if (((int32_t)(call_3_1)) == 0) goto loc_b27f54;
        *(int64_t*)(g_data_0x257aba0) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257aba0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x10) = call_4_1;
        *(int64_t*)((g_data_0x257aba0 + 0x18)) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x257aba0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(int64_t*)((g_data_0x257aba0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_troglobite_hand_outer") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_hand_outer");
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x257aba0 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_troglobite_hand_oute_push");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_troglobite_hand_oute_push") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x40) = call_4_3;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x48) = 0;
        *(__int128*)((char*)(g_data_0x257aba0) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257aba0) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x257aba0) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x257aba0) + 0x59) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257aba0) + 0x49) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(g_data_0x257aba0) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x56141c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac00);
        goto loc_b27f54;
        loc_b280a4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ac20);
        if (((int32_t)(call_5_1)) == 0) goto loc_b27f64;
        sub_5db468(g_data_0x257ac08, g_data_0x257aba0, (g_data_0x257aba0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ac08, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac20);
        goto loc_b27f64;
        // 0xb27f34..0xb28148: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xb28148 (388 bytes, 97 instructions)
    // strings: ["zombie_troglobite_arm_outer_upper","zombie_troglobite_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac60), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b28164: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ac80), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b28240;
            loc_b28174: // loop header
            return g_data_0x257ac68;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ac60);
        if (((int32_t)(call_3_1)) == 0) goto loc_b28164;
        *(int64_t*)(g_data_0x257ac30) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257ac30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257ac30) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x26) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x1e) = *(int64_t*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x1e);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x10);
        *(__int128*)((char*)(g_data_0x257ac30) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        __cxa_atexit@plt(g_data_0x56149c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac60);
        goto loc_b28164;
        loc_b28240:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ac80);
        if (((int32_t)(call_5_1)) == 0) goto loc_b28174;
        sub_5db468(g_data_0x257ac68, g_data_0x257ac30, (g_data_0x257ac30 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ac68, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ac80);
        goto loc_b28174;
        // 0xb28148..0xb282cc: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb27b58 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b27b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombieAnimRig_EightiesArcade") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_EightiesArcade");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb27c40, 848, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb27b58..0xb27c38: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcecda0 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cecda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25830c8) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieWithPushingActionAnimRig", call_1_2, g_data_0xcece70);
            sub_ceceb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        }
        return x0;
        // 0xcecda0..0xcece08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xceceb0 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceceb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieWithPushingActionAnimRig") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieWithPushingActionAnimRig");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xcecf98, 848, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xceceb0..0xcecf90: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x23ebd38) ---
    //   [0] 0xb27a98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb27c38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc039f0  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc03a90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xcedbbc  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by PopAnimRig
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
    //   [33] 0xced694  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieAnimRig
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
    //   [55] 0xb27dd4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb27f34  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb28148  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xced844  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieWithPushingActionAnimRig
    //   [68] 0xced8d4  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieWithPushingActionAnimRig
};
