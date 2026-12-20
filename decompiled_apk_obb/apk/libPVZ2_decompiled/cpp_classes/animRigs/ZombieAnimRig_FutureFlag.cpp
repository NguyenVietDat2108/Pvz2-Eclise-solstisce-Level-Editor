// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_FutureFlag | VTable: 0x23a92b0 (85 virtual slots) | type_info 0x23a95a0
// C++ name: ZombieAnimRig_FutureFlag
// Inheritance (RTTI primary bases): ZombieAnimRig_FutureFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23a9568 (offset_to_top -16, 6 slots): 0x89ac88, 0x89ace0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_FutureFlag : public ZombieAnimRig_Basic {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0x89a6e0 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_FutureFlag"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572650));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572650) = call_1_1;
            auto call_1_2 = sub_134381c();
            call_1_1->vfunc_8("ZombieAnimRig_FutureFlag", call_1_2, g_data_0x89a744);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572650));
        }
        return x0;
        // 0x89a6e0..0x89a744: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x89a79c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x89a79c..0x89a7a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x89ac28 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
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
        // 0x89ac28..0x89ac88: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x89a7a4 (324 bytes, 81 instructions)
    // strings: ["zombie_skull","zombie_jaw"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572688), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_89a7c0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25726a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89a87c;
            loc_89a7d0: // loop header
            return g_data_0x2572690;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2572688);
        if (((int32_t)(call_3_1)) == 0) goto loc_89a7c0;
        *(__int128*)(g_data_0x2572658) = 0.0;
        *(__int128*)((char*)(g_data_0x2572658) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x2572658) + 0x9) = 0x6c6c756b;
        *(uint8_t*)(g_data_0x2572658) = 24;
        *(uint8_t*)((char*)(g_data_0x2572658) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x2572658) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x2572658) + 0x21) = 30561;
        *(int64_t*)((char*)(g_data_0x2572658) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x2572658) + 0xd) = 0;
        *(int64_t*)((char*)(g_data_0x2572658) + 0x19) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x2572658) + 0x23) = 0;
        __cxa_atexit@plt(g_data_0x55142c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572688);
        goto loc_89a7c0;
        loc_89a87c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25726a8);
        if (((int32_t)(call_5_1)) == 0) goto loc_89a7d0;
        sub_5db468(g_data_0x2572690, g_data_0x2572658, (g_data_0x2572658 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572690, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25726a8);
        goto loc_89a7d0;
        // 0x89a7a4..0x89a8e8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x89a8e8 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_1","zombie_hand_outer_2","zombie_hand_outer_3"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572710), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_89a904: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572730), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89aa10;
            loc_89a914: // loop header
            return g_data_0x2572718;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2572710);
        if (((int32_t)(call_3_1)) == 0) goto loc_89a904;
        *(uint8_t*)(g_data_0x25726b0) = 44;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x25726b0) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x30) = 0;
        *(int32_t*)((char*)(g_data_0x25726b0) + 0x29) = 0x315f72;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x25726b0) + 0x19) = *(__int128*)("zombie_hand_outer_1");
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x43) = 50;
        *(__int128*)((char*)(g_data_0x25726b0) + 0x31) = *(__int128*)("zombie_hand_outer_2");
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x18) = 38;
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x30) = 38;
        *(uint16_t*)((char*)(g_data_0x25726b0) + 0x41) = 24434;
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x44) = 0;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x25726b0) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x48) = 38;
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x5b) = 51;
        *(uint16_t*)((char*)(g_data_0x25726b0) + 0x59) = 24434;
        *(__int128*)((char*)(g_data_0x25726b0) + 0x49) = *(__int128*)("zombie_hand_outer_3");
        *(uint8_t*)((char*)(g_data_0x25726b0) + 0x5c) = 0;
        __cxa_atexit@plt(g_data_0x551478, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572710);
        goto loc_89a904;
        loc_89aa10:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2572730);
        if (((int32_t)(call_5_1)) == 0) goto loc_89a914;
        sub_5db468(g_data_0x2572718, g_data_0x25726b0, (g_data_0x25726b0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572718, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572730);
        goto loc_89a914;
        // 0x89a8e8..0x89aa7c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0x89aa7c (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572768), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_89aa98: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572788), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89ab5c;
            loc_89aaa8: // loop header
            return g_data_0x2572770;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2572768);
        if (((int32_t)(call_3_1)) == 0) goto loc_89aa98;
        *(uint8_t*)(g_data_0x2572738) = 44;
        *(uint8_t*)((char*)(g_data_0x2572738) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x2572738) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2572738) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x2572738) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x2572738) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x2572738) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2572738) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2572738) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5514f8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572768);
        goto loc_89aa98;
        loc_89ab5c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2572788);
        if (((int32_t)(call_5_1)) == 0) goto loc_89aaa8;
        sub_5db468(g_data_0x2572770, g_data_0x2572738, (g_data_0x2572738 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2572770, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2572788);
        goto loc_89aaa8;
        // 0x89aa7c..0x89abd8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[73] @ 0x89abec (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x89abec..0x89ac00: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x89abd8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x89abd8..0x89abec: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x89ac00 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x89ac00..0x89ac14: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x89ac14 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ddcf8();
        return call_0_1;
        // 0x89ac14..0x89ac28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x23a92b0) ---
    //   [0] 0x89a6e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x89a79c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x89ac28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0x89a7a4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x89a8e8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x89aa7c  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0x89abec  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0x89abd8  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0x89ac00  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0x89ac14  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
