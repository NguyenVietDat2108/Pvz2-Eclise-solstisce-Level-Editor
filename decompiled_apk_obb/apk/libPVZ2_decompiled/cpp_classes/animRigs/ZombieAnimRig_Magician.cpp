// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Magician | VTable: 0x24182c8 (67 virtual slots) | type_info 0x2418520
// C++ name: ZombieAnimRig_Magician
// Inheritance (RTTI primary bases): ZombieAnimRig_Magician -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24184f0 (offset_to_top -16, 6 slots): 0xc12d04, 0xc12d5c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Magician : public ZombieAnimRig {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xbf8430 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_Magician"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257f550) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Magician", call_1_2, g_data_0xbf8494);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f550));
        }
        return x0;
        // 0xbf8430..0xbf8494: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf8504 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf8504..0xbf850c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc12ca4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc12ca4..0xc12d04: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbf850c (404 bytes, 101 instructions)
    // strings: ["zombie_jaw","zombie_skull","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f5b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf8528: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f5d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf8634;
            loc_bf8538: // loop header
            return g_data_0x257f5c0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f5b8);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf8528;
        *(__int128*)(g_data_0x257f558) = 0.0;
        *(__int128*)((char*)(g_data_0x257f558) + 0x10) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257f558) + 0x9) = 30561;
        *(uint8_t*)(g_data_0x257f558) = 20;
        *(__int128*)((char*)(g_data_0x257f558) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x257f558) + 0x21) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x257f558) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x257f558) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257f558) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x257f558) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257f558) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x257f558) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x257f558) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x257f558) + 0x48) = 6;
        *(uint8_t*)((char*)(g_data_0x257f558) + 0x4b) = 116;
        *(uint16_t*)((char*)(g_data_0x257f558) + 0x49) = 24936;
        *(int64_t*)((char*)(g_data_0x257f558) + 0x1) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257f558) + 0xb) = 0;
        *(uint8_t*)((char*)(g_data_0x257f558) + 0x25) = 0;
        *(uint8_t*)((char*)(g_data_0x257f558) + 0x3d) = 0;
        *(int64_t*)((char*)(g_data_0x257f558) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257f558) + 0x19) = *(int64_t*)("zombie_skull");
        *(int64_t*)((char*)(g_data_0x257f558) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x257f558) + 0x4c) = 0;
        __cxa_atexit@plt(g_data_0x56492c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f5b8);
        goto loc_bf8528;
        loc_bf8634:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f5d8);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf8538;
        sub_5db468(g_data_0x257f5c0, g_data_0x257f558, (g_data_0x257f558 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f5c0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f5d8);
        goto loc_bf8538;
        // 0xbf850c..0xbf86a0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbf86a0 (580 bytes, 145 instructions)
    // strings: ["zombie_arm_inner_lower","zombie_arm_inner_upper","zombie_arm_outer_lower","zombie_arm_outer_upper","zombie_arms_outer_upper","zombie_hand_inner_01","zombie_hand_inner_02","zombie_hand_outer_01"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f6b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf86bc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f6d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf8868;
            loc_bf86cc: // loop header
            return g_data_0x257f6c0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f6b8);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf86bc;
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x1) = *(__int128*)("zombie_arm_inner_lower");
        *(uint16_t*)((char*)(g_data_0x257f5e0) + 0x17) = 11264;
        *(uint16_t*)((char*)(g_data_0x257f5e0) + 0x2f) = 11264;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0x27) = *(int64_t*)((char*)("zombie_arm_inner_upper") + 0xe);
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x19) = *(__int128*)("zombie_arm_inner_upper");
        *(uint8_t*)(g_data_0x257f5e0) = 44;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0x48) = 44;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0x3f) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x31) = *(__int128*)("zombie_arm_outer_lower");
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0x47) = 0;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0x5f) = 0;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0xf) = *(int64_t*)((char*)("zombie_arm_inner_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x49) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0x57) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0x60) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_arms_outer_upper") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arms_outer_upper");
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x78) = 0.0;
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x88) = 0.0;
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x98) = 0.0;
        *(__int128*)((char*)(g_data_0x257f5e0) + 0xb0) = 0.0;
        *(int32_t*)((char*)(g_data_0x257f5e0) + 0xa1) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x79) = *(__int128*)("zombie_hand_inner_01");
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0x70) = call_4_1;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0xa8) = 0;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0xc8) = 0;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0xd0) = 0;
        *(int64_t*)((char*)(g_data_0x257f5e0) + 0xc0) = 0;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0x78) = 40;
        *(int32_t*)((char*)(g_data_0x257f5e0) + 0x89) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0x8d) = 0;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0x90) = 40;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0xa5) = 0;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0xa8) = 40;
        *(int32_t*)((char*)(g_data_0x257f5e0) + 0xb9) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0xbd) = 0;
        *(__int128*)((char*)(g_data_0x257f5e0) + 0x91) = *(__int128*)("zombie_hand_inner_02");
        *(__int128*)((char*)(g_data_0x257f5e0) + 0xa9) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)((char*)(g_data_0x257f5e0) + 0xc1) = 0;
        __cxa_atexit@plt(g_data_0x5649ac, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f6b8);
        goto loc_bf86bc;
        loc_bf8868:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f6d8);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf86cc;
        sub_5db468(g_data_0x257f6c0, g_data_0x257f5e0, (g_data_0x257f5e0 + 216));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f6c0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f6d8);
        goto loc_bf86cc;
        // 0xbf86a0..0xbf88e4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xbf88e4 (388 bytes, 97 instructions)
    // strings: ["zombie_arms_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f710), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf8900: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f730), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf89dc;
            loc_bf8910: // loop header
            return g_data_0x257f718;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f710);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf8900;
        *(int64_t*)(g_data_0x257f6e0) = 0;
        *(int64_t*)((char*)(g_data_0x257f6e0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257f6e0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257f6e0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257f6e0) + 0x18) = 0;
        *(__int128*)(g_data_0x257f6e0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_arms_outer_upper") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arms_outer_upper");
        *(int64_t*)((char*)(g_data_0x257f6e0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257f6e0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257f6e0) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257f6e0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x564aa4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f710);
        goto loc_bf8900;
        loc_bf89dc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f730);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf8910;
        sub_5db468(g_data_0x257f718, g_data_0x257f6e0, (g_data_0x257f6e0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f718, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f730);
        goto loc_bf8910;
        // 0xbf88e4..0xbf8a68: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x24182c8) ---
    //   [0] 0xbf8430  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf8504  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc12ca4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xbf850c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbf86a0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbf88e4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
