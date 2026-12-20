// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_LostCityJane | VTable: 0x2407c88 (67 virtual slots) | type_info 0x2407ee0
// C++ name: ZombieAnimRig_LostCityJane
// Inheritance (RTTI primary bases): ZombieAnimRig_LostCityJane -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2407eb0 (offset_to_top -16, 6 slots): 0xc0ceb8, 0xc0cf10, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_LostCityJane : public ZombieAnimRig {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xbabc94 (100 bytes, 25 instructions)
    // strings: ["ZombieAnimRig_LostCityJane"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d960));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257d960) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_LostCityJane", call_1_2, g_data_0xbabcf8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d960));
        }
        return x0;
        // 0xbabc94..0xbabcf8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbabd68 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbabd68..0xbabd70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0ce58 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0ce58..0xc0ceb8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xbabd70 (324 bytes, 81 instructions)
    // strings: ["zombie_skull","zombie_jaw"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d998), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_babd8c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d9b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_babe48;
            loc_babd9c: // loop header
            return g_data_0x257d9a0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257d998);
        if (((int32_t)(call_3_1)) == 0) goto loc_babd8c;
        *(__int128*)(g_data_0x257d968) = 0.0;
        *(__int128*)((char*)(g_data_0x257d968) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257d968) + 0x9) = 0x6c6c756b;
        *(uint8_t*)(g_data_0x257d968) = 24;
        *(uint8_t*)((char*)(g_data_0x257d968) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x257d968) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257d968) + 0x21) = 30561;
        *(int64_t*)((char*)(g_data_0x257d968) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257d968) + 0xd) = 0;
        *(int64_t*)((char*)(g_data_0x257d968) + 0x19) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257d968) + 0x23) = 0;
        __cxa_atexit@plt(g_data_0x56356c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d998);
        goto loc_babd8c;
        loc_babe48:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257d9b8);
        if (((int32_t)(call_5_1)) == 0) goto loc_babd9c;
        sub_5db468(g_data_0x257d9a0, g_data_0x257d968, (g_data_0x257d968 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257d9a0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257d9b8);
        goto loc_babd9c;
        // 0xbabd70..0xbabeb4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbabeb4 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_04","zombie_hand_outer_05"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257da20), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_babed0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257da40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_babfdc;
            loc_babee0: // loop header
            return g_data_0x257da28;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257da20);
        if (((int32_t)(call_3_1)) == 0) goto loc_babed0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257d9c0) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257d9c0) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x257d9c0) + 0x41) = 0x34305f72;
        *(__int128*)((char*)(g_data_0x257d9c0) + 0x31) = *(__int128*)("zombie_hand_outer_04");
        *(uint8_t*)(g_data_0x257d9c0) = 44;
        *(int32_t*)((char*)(g_data_0x257d9c0) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257d9c0) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257d9c0) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257d9c0) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x257d9c0) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x257d9c0) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257d9c0) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257d9c0) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x257d9c0) + 0x59) = 0x35305f72;
        *(__int128*)((char*)(g_data_0x257d9c0) + 0x49) = *(__int128*)("zombie_hand_outer_05");
        *(uint8_t*)((char*)(g_data_0x257d9c0) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x5635b8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257da20);
        goto loc_babed0;
        loc_babfdc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257da40);
        if (((int32_t)(call_5_1)) == 0) goto loc_babee0;
        sub_5db468(g_data_0x257da28, g_data_0x257d9c0, (g_data_0x257d9c0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257da28, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257da40);
        goto loc_babee0;
        // 0xbabeb4..0xbac048: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xbac048 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257da78), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bac064: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257da98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bac128;
            loc_bac074: // loop header
            return g_data_0x257da80;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257da78);
        if (((int32_t)(call_3_1)) == 0) goto loc_bac064;
        *(uint8_t*)(g_data_0x257da48) = 44;
        *(uint8_t*)((char*)(g_data_0x257da48) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257da48) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257da48) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257da48) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257da48) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257da48) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257da48) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257da48) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x563638, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257da78);
        goto loc_bac064;
        loc_bac128:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257da98);
        if (((int32_t)(call_5_1)) == 0) goto loc_bac074;
        sub_5db468(g_data_0x257da80, g_data_0x257da48, (g_data_0x257da48 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257da80, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257da98);
        goto loc_bac074;
        // 0xbac048..0xbac1a4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x2407c88) ---
    //   [0] 0xbabc94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbabd68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0ce58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xbabd70  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbabeb4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbac048  own implementation (rendered above); introduced by ZombieAnimRig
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
