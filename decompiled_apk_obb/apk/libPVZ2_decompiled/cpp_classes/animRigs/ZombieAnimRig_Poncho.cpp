// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Poncho | VTable: 0x23e03e8 (85 virtual slots) | type_info 0x23e06d0
// C++ name: ZombieAnimRig_Poncho
// Inheritance (RTTI primary bases): ZombieAnimRig_Poncho -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23e06a0 (offset_to_top -16, 6 slots): 0xc00448, 0xc004a0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Poncho : public ZombieAnimRig_Basic {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_2a8; // +0x2a8
    int32_t i32_2ac; // +0x2ac

    // vtable[0] @ 0xaeef04 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Poncho"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25790e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25790e0) = call_1_1;
            auto call_1_2 = sub_134381c();
            call_1_1->vfunc_8("ZombieAnimRig_Poncho", call_1_2, g_data_0xaeef6c);
            sub_aeefc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25790e0));
        }
        return x0;
        // 0xaeef04..0xaeef6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaef090 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaef090..0xaef098: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc003e8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc003e8..0xc00448: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xaef978 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = ZombieAnimRig_Basic_vfunc_21_0x1343e70(this);
        this->u8_2a8 = 0;
        this->i32_2ac = 0;
        return call_0_1;
        // 0xaef978..0xaef9a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xaef30c (364 bytes, 91 instructions)
    // strings: ["zombie_poncho_skull","zombie_poncho_jaw","zombie_poncho_beard"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579130), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aef328: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579150), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aef40c;
            loc_aef338: // loop header
            return g_data_0x2579138;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579130);
        if (((int32_t)(call_3_1)) == 0) goto loc_aef328;
        *(__int128*)(g_data_0x25790e8) = 0.0;
        *(__int128*)((char*)(g_data_0x25790e8) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x25790e8) + 0x11) = 0x6c6c75;
        *(uint8_t*)((char*)(g_data_0x25790e8) + 0x18) = 34;
        *(__int128*)((char*)(g_data_0x25790e8) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x25790e8) + 0x30) = 0.0;
        *(uint8_t*)(g_data_0x25790e8) = 38;
        *(uint8_t*)((char*)(g_data_0x25790e8) + 0x30) = 38;
        *(__int128*)((char*)(g_data_0x25790e8) + 0x1) = *(__int128*)("zombie_poncho_skull");
        *(uint8_t*)((char*)(g_data_0x25790e8) + 0x29) = 119;
        *(uint8_t*)((char*)(g_data_0x25790e8) + 0x2a) = 0;
        *(int64_t*)((char*)(g_data_0x25790e8) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x25790e8) + 0x43) = 100;
        *(uint16_t*)((char*)(g_data_0x25790e8) + 0x41) = 29281;
        *(__int128*)((char*)(g_data_0x25790e8) + 0x19) = *(__int128*)("zombie_poncho_jaw");
        *(__int128*)((char*)(g_data_0x25790e8) + 0x31) = *(__int128*)("zombie_poncho_beard");
        *(uint8_t*)((char*)(g_data_0x25790e8) + 0x44) = 0;
        __cxa_atexit@plt(g_data_0x55ff0c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579130);
        goto loc_aef328;
        loc_aef40c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579150);
        if (((int32_t)(call_5_1)) == 0) goto loc_aef338;
        sub_5db468(g_data_0x2579138, g_data_0x25790e8, (g_data_0x25790e8 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579138, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579150);
        goto loc_aef338;
        // 0xaef30c..0xaef478: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xaef478 (388 bytes, 97 instructions)
    // strings: ["zombie_poncho_arm_outer_lower","zombie_poncho_hand_outer"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579190), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aef494: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25791b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aef570;
            loc_aef4a4: // loop header
            return g_data_0x2579198;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2579190);
        if (((int32_t)(call_3_1)) == 0) goto loc_aef494;
        *(int64_t*)(g_data_0x2579160) = 0;
        *(int64_t*)((char*)(g_data_0x2579160) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2579160) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(int64_t*)((char*)(g_data_0x2579160) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2579160) + 0x18) = 0;
        *(__int128*)(g_data_0x2579160) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_poncho_arm_outer_lower") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_poncho_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x2579160) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2579160) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2579160) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = *(int64_t*)((char*)("zombie_poncho_hand_outer") + 0x10);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_poncho_hand_outer");
        *(__int128*)((char*)(g_data_0x2579160) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        __cxa_atexit@plt(g_data_0x55ff68, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579190);
        goto loc_aef494;
        loc_aef570:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25791b0);
        if (((int32_t)(call_5_1)) == 0) goto loc_aef4a4;
        sub_5db468(g_data_0x2579198, g_data_0x2579160, (g_data_0x2579160 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579198, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25791b0);
        goto loc_aef4a4;
        // 0xaef478..0xaef5fc: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xaef5fc (388 bytes, 97 instructions)
    // strings: ["zombie_poncho_arm_outer_upper","zombie_poncho_arm_outer_upper2"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25791f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_aef618: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579210), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_aef6f4;
            loc_aef628: // loop header
            return g_data_0x25791f8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25791f0);
        if (((int32_t)(call_3_1)) == 0) goto loc_aef618;
        *(int64_t*)(g_data_0x25791c0) = 0;
        *(int64_t*)((char*)(g_data_0x25791c0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25791c0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        *(int64_t*)((char*)(g_data_0x25791c0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x25791c0) + 0x18) = 0;
        *(__int128*)(g_data_0x25791c0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("zombie_poncho_arm_outer_upper") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_poncho_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x25791c0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x25791c0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25791c0) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xe) = *(__int128*)((char*)("zombie_poncho_arm_outer_upper2") + 0xe);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_poncho_arm_outer_upper2");
        *(uint8_t*)((char*)(call_4_2) + 0x1e) = 0;
        *(__int128*)((char*)(g_data_0x25791c0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        __cxa_atexit@plt(g_data_0x55ffb4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25791f0);
        goto loc_aef618;
        loc_aef6f4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2579210);
        if (((int32_t)(call_5_1)) == 0) goto loc_aef628;
        sub_5db468(g_data_0x25791f8, g_data_0x25791c0, (g_data_0x25791c0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x25791f8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2579210);
        goto loc_aef628;
        // 0xaef5fc..0xaef780: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaeefc4 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_aeefc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Poncho";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xaef098, 688, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xaeefc4..0xaef090: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x23e03e8) ---
    //   [0] 0xaeef04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaef090  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc003e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xaef978  own implementation (rendered above); introduced by PopAnimRig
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
    //   [55] 0xaef30c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xaef478  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xaef5fc  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [73] 0xbfed8c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [75] 0xbfed90  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [76] 0xbff29c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [77] 0xbff2a0  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  inherited, implemented by ZombieAnimRig_Basic; introduced by ZombieAnimRig_Basic
};
