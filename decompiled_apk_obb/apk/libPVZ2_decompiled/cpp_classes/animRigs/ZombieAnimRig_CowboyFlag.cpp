// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_CowboyFlag | VTable: 0x2382cd0 (85 virtual slots) | type_info 0x2382fc0
// C++ name: ZombieAnimRig_CowboyFlag
// Inheritance (RTTI primary bases): ZombieAnimRig_CowboyFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2382f88 (offset_to_top -16, 6 slots): 0x6691c8, 0x669220, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_CowboyFlag : public ZombieAnimRig_Basic {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0x668bc8 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_CowboyFlag"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bdc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bdc0) = call_1_1;
            auto call_1_2 = sub_134381c();
            call_1_1->vfunc_8("ZombieAnimRig_CowboyFlag", call_1_2, g_data_0x668c2c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bdc0));
        }
        return x0;
        // 0x668bc8..0x668c2c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x668c84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x668c84..0x668c8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x669168 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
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
        // 0x669168..0x6691c8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x668c8c (316 bytes, 79 instructions)
    // strings: ["zombie_west_skull","zombie_west_jaw"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256bdf8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_668ca8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256be18), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_668d5c;
            loc_668cb8: // loop header
            return g_data_0x256be00;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256bdf8);
        if (((int32_t)(call_3_1)) == 0) goto loc_668ca8;
        *(__int128*)(g_data_0x256bdc8) = 0.0;
        *(__int128*)((char*)(g_data_0x256bdc8) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x256bdc8) = 34;
        *(uint16_t*)((char*)(g_data_0x256bdc8) + 0x11) = 108;
        *(uint8_t*)((char*)(g_data_0x256bdc8) + 0x18) = 30;
        *(__int128*)((char*)(g_data_0x256bdc8) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x256bdc8) + 0x1) = *(__int128*)("zombie_west_skull");
        *(int64_t*)((char*)(g_data_0x256bdc8) + 0x19) = *(int64_t*)("zombie_west_jaw");
        *(int64_t*)((char*)(g_data_0x256bdc8) + 0x20) = *(int64_t*)((char*)("zombie_west_jaw") + 0x7);
        *(uint8_t*)((char*)(g_data_0x256bdc8) + 0x28) = 0;
        __cxa_atexit@plt(g_data_0x541e6c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256bdf8);
        goto loc_668ca8;
        loc_668d5c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256be18);
        if (((int32_t)(call_5_1)) == 0) goto loc_668cb8;
        sub_5db468(g_data_0x256be00, g_data_0x256bdc8, (g_data_0x256bdc8 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256be00, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256be18);
        goto loc_668cb8;
        // 0x668c8c..0x668dc8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x668dc8 (452 bytes, 113 instructions)
    // strings: ["zombie_west_arm_outer_lower","zombie_west_hand_outer","zombie_west_hand_outer_upper"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256be68), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_668de4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256be88), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_668ee4;
            loc_668df4: // loop header
            return g_data_0x256be70;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256be68);
        if (((int32_t)(call_3_1)) == 0) goto loc_668de4;
        *(int64_t*)(g_data_0x256be20) = 0;
        *(int64_t*)((char*)(g_data_0x256be20) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256be20) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256be20) + 0x10) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_west_arm_outer_lower") + 0xb);
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(uint8_t*)((char*)(g_data_0x256be20) + 0x2f) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_west_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x256be20) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x256be20) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x256be20) + 0x18) = 44;
        *(__int128*)(g_data_0x256be20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((char*)(g_data_0x256be20) + 0x30) = 0;
        *(__int128*)((char*)(g_data_0x256be20) + 0x19) = *(__int128*)("zombie_west_hand_outer");
        *(int64_t*)((char*)(g_data_0x256be20) + 0x27) = *(int64_t*)((char*)("zombie_west_hand_outer") + 0xe);
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256be20) + 0x40) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_west_hand_outer_upper") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_west_hand_outer_upper");
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x256be20) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        __cxa_atexit@plt(g_data_0x541eb8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256be68);
        goto loc_668de4;
        loc_668ee4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256be88);
        if (((int32_t)(call_5_1)) == 0) goto loc_668df4;
        sub_5db468(g_data_0x256be70, g_data_0x256be20, (g_data_0x256be20 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256be70, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256be88);
        goto loc_668df4;
        // 0x668dc8..0x668f8c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0x668f8c (396 bytes, 99 instructions)
    // strings: ["zombie_west_arm_outer_upper_01","zombie_west_arm_outer_upper_02"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256bec0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_668fac: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256bee0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_66908c;
            loc_668fbc: // loop header
            return g_data_0x256bec8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256bec0);
        if (((int32_t)(call_3_1)) == 0) goto loc_668fac;
        *(int64_t*)(g_data_0x256be90) = 0;
        *(int64_t*)((char*)(g_data_0x256be90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256be90) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
        *(int64_t*)((char*)(g_data_0x256be90) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x256be90) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(g_data_0x256be90) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("zombie_west_arm_outer_upper_01") + 0xe);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_west_arm_outer_upper_01");
        *(int64_t*)((char*)(g_data_0x256be90) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256be90) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256be90) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xe) = *(__int128*)((char*)("zombie_west_arm_outer_upper_02") + 0xe);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_west_arm_outer_upper_02");
        *(uint8_t*)((char*)(call_4_2) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x256be90) + 0x18) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x541f14, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256bec0);
        goto loc_668fac;
        loc_66908c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256bee0);
        if (((int32_t)(call_5_1)) == 0) goto loc_668fbc;
        sub_5db468(g_data_0x256bec8, g_data_0x256be90, (g_data_0x256be90 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256bec8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256bee0);
        goto loc_668fbc;
        // 0x668f8c..0x669118: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[73] @ 0x66912c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x66912c..0x669140: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x669118 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x669118..0x66912c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x669140 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x669140..0x669154: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x669154 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x669154..0x669168: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x2382cd0) ---
    //   [0] 0x668bc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x668c84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x669168  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0x668c8c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x668dc8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x668f8c  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0x66912c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x669118  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0x669140  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0x669154  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
