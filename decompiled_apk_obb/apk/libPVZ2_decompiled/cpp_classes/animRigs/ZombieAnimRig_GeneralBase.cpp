// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_GeneralBase | VTable: 0x23fae28 (69 virtual slots) | type_info 0x23fb090
// C++ name: ZombieAnimRig_GeneralBase
// Inheritance (RTTI primary bases): ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23fb060 (offset_to_top -16, 6 slots): 0xc07c40, 0xc07c98, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_GeneralBase : public ZombieAnimRig {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xb6fd3c (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_GeneralBase"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257c498) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_GeneralBase", call_1_2, g_data_0xb6fda0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c498));
        }
        return x0;
        // 0xb6fd3c..0xb6fda0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb6fe10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb6fe10..0xb6fe18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc07be0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc07be0..0xc07c40: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb6fe3c (368 bytes, 92 instructions)
    // strings: ["zombie_jaw","zombie_skull","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c4e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b6fe58: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c508), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b6ff40;
            loc_b6fe68: // loop header
            return g_data_0x257c4f0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c4e8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b6fe58;
        *(__int128*)(g_data_0x257c4a0) = 0.0;
        *(__int128*)((char*)(g_data_0x257c4a0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257c4a0) = 20;
        *(uint16_t*)((char*)(g_data_0x257c4a0) + 0x9) = 30561;
        *(__int128*)((char*)(g_data_0x257c4a0) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c4a0) + 0x21) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x257c4a0) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x257c4a0) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257c4a0) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x257c4a0) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c4a0) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x257c4a0) + 0x1) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257c4a0) + 0xb) = 0;
        *(uint8_t*)((char*)(g_data_0x257c4a0) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x257c4a0) + 0x19) = *(int64_t*)("zombie_skull");
        *(int64_t*)((char*)(g_data_0x257c4a0) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x257c4a0) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x5626f4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c4e8);
        goto loc_b6fe58;
        loc_b6ff40:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c508);
        if (((int32_t)(call_5_1)) == 0) goto loc_b6fe68;
        sub_5db468(g_data_0x257c4f0, g_data_0x257c4a0, (g_data_0x257c4a0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c4f0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c508);
        goto loc_b6fe68;
        // 0xb6fe3c..0xb6ffac: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb6ffac (320 bytes, 80 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c540), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b6ffc8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c560), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b70080;
            loc_b6ffd8: // loop header
            return g_data_0x257c548;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c540);
        if (((int32_t)(call_3_1)) == 0) goto loc_b6ffc8;
        *(uint8_t*)(g_data_0x257c510) = 44;
        *(int64_t*)((char*)(g_data_0x257c510) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257c510) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x257c510) + 0x18) = 40;
        *(__int128*)((char*)(g_data_0x257c510) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257c510) + 0x28) = 0;
        *(int32_t*)((char*)(g_data_0x257c510) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257c510) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257c510) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257c510) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x257c510) + 0x2d) = 0;
        __cxa_atexit@plt(g_data_0x562750, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c540);
        goto loc_b6ffc8;
        loc_b70080:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c560);
        if (((int32_t)(call_5_1)) == 0) goto loc_b6ffd8;
        sub_5db468(g_data_0x257c548, g_data_0x257c510, (g_data_0x257c510 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c548, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c560);
        goto loc_b6ffd8;
        // 0xb6ffac..0xb700ec: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb700ec (388 bytes, 97 instructions)
    // strings: ["zombie_arms_outer_upper","treadmill_upper_arml_bone"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c5a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b70108: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c5c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b701e4;
            loc_b70118: // loop header
            return g_data_0x257c5a8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257c5a0);
        if (((int32_t)(call_3_1)) == 0) goto loc_b70108;
        *(int64_t*)(g_data_0x257c570) = 0;
        *(int64_t*)((char*)(g_data_0x257c570) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c570) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257c570) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257c570) + 0x18) = 0;
        *(__int128*)(g_data_0x257c570) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_arms_outer_upper") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arms_outer_upper");
        *(int64_t*)((char*)(g_data_0x257c570) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257c570) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257c570) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("treadmill_upper_arml_bone") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("treadmill_upper_arml_bone");
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)((char*)(g_data_0x257c570) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        __cxa_atexit@plt(g_data_0x56279c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c5a0);
        goto loc_b70108;
        loc_b701e4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257c5c0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b70118;
        sub_5db468(g_data_0x257c5a8, g_data_0x257c570, (g_data_0x257c570 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c5a8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c5c0);
        goto loc_b70118;
        // 0xb700ec..0xb70270: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[62] @ 0xb6fe18 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x53534f54;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0xb6fe18..0xb6fe3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xb70270 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c5e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b70288: // loop header
            return g_data_0x257c5c8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x257c5e0);
        if (((int32_t)(call_2_1)) == 0) goto loc_b70288;
        *(int64_t*)(g_data_0x257c5c8) = 0;
        *(int64_t*)((char*)(g_data_0x257c5c8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c5c8) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0xb702dc, g_data_0x257c5c8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c5e0);
        goto loc_b70288;
        // 0xb70270..0xb702dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[68] @ 0xb703e8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c600), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b70400: // loop header
            return g_data_0x257c5e8;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x257c600);
        if (((int32_t)(call_2_1)) == 0) goto loc_b70400;
        *(int64_t*)(g_data_0x257c5e8) = 0;
        *(int64_t*)((char*)(g_data_0x257c5e8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257c5e8) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0xb70454, g_data_0x257c5e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c600);
        goto loc_b70400;
        // 0xb703e8..0xb70454: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x23fae28) ---
    //   [0] 0xb6fd3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb6fe10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc07be0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xb6fe3c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb6ffac  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb700ec  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0xb6fe18  own implementation (rendered above); introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb70270  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
    //   [68] 0xb703e8  own implementation (rendered above); introduced by ZombieAnimRig_GeneralBase
};
