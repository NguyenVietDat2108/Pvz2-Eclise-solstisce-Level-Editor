// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Monkey | VTable: 0x2417898 (67 virtual slots) | type_info 0x2417af0
// C++ name: ZombieAnimRig_Monkey
// Inheritance (RTTI primary bases): ZombieAnimRig_Monkey -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2417ac0 (offset_to_top -16, 6 slots): 0xc12854, 0xc128ac, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Monkey : public ZombieAnimRig {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_24c; // +0x24c
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xbf5c3c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Monkey"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f428));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257f428) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Monkey", call_1_2, g_data_0xbf5ca4);
            sub_bf5d14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f428));
        }
        return x0;
        // 0xbf5c3c..0xbf5ca4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf5de0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf5de0..0xbf5de8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc127f4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc127f4..0xc12854: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xbf6510 (464 bytes, 116 instructions)
    // strings: ["eat_start","onAnimationDone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "eat_start";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimationDone";
        sub_6fdddc(&local_40, &local_20, sp);
        auto vcall_0_5 = this->vfunc_39(&sso_28, 0, &local_40) /* ZombieAnimRig::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(vcall_0_5)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((int32_t)x20) != -1) {
            this->i32_24c = 3;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xbf6510..0xbf66e0: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[55] @ 0xbf60f4 (448 bytes, 112 instructions)
    // strings: ["monkey_head","monkey_head_machine","monkey_head01","monkey_head_1","monkey_head_2"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f4a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf6110: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f4c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf6248;
            loc_bf6120: // loop header
            return g_data_0x257f4b0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f4a8);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf6110;
        *(__int128*)(g_data_0x257f430) = 0.0;
        *(__int128*)((char*)(g_data_0x257f430) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257f430) = 22;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x18) = 26;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x30) = 26;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x48) = 26;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x60) = 38;
        *(int32_t*)((char*)(g_data_0x257f430) + 0x9) = 0x646165;
        *(__int128*)((char*)(g_data_0x257f430) + 0x20) = 0.0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x73) = 101;
        *(uint16_t*)((char*)(g_data_0x257f430) + 0x71) = 28265;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x1) = *(int64_t*)("monkey_head");
        *(int64_t*)((char*)(g_data_0x257f430) + 0x19) = *(int64_t*)("monkey_head01");
        *(int64_t*)((char*)(g_data_0x257f430) + 0x1e) = *(int64_t*)((char*)("monkey_head01") + 0x5);
        *(int64_t*)((char*)(g_data_0x257f430) + 0x36) = *(int64_t*)((char*)("monkey_head_1") + 0x5);
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x26) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x3e) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x58) = 0;
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x56) = 0;
        *(int64_t*)((char*)(g_data_0x257f430) + 0x31) = *(int64_t*)("monkey_head_1");
        *(int64_t*)((char*)(g_data_0x257f430) + 0x4e) = *(int64_t*)((char*)("monkey_head_2") + 0x5);
        *(int64_t*)((char*)(g_data_0x257f430) + 0x49) = *(int64_t*)("monkey_head_2");
        *(__int128*)((char*)(g_data_0x257f430) + 0x61) = *(__int128*)("monkey_head_machine");
        *(uint8_t*)((char*)(g_data_0x257f430) + 0x74) = 0;
        __cxa_atexit@plt(g_data_0x564838, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f4a8);
        goto loc_bf6110;
        loc_bf6248:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f4c8);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf6120;
        sub_5db468(g_data_0x257f4b0, g_data_0x257f430, (g_data_0x257f430 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f4b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f4c8);
        goto loc_bf6120;
        // 0xbf60f4..0xbf62b4: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbf62b4 (356 bytes, 89 instructions)
    // strings: ["monkey_arm_bk","monkey_arm_fr_01","monkey_arm_bk01"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f518), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf62d0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257f538), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bf63ac;
            loc_bf62e0: // loop header
            return g_data_0x257f520;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257f518);
        if (((int32_t)(call_3_1)) == 0) goto loc_bf62d0;
        *(__int128*)(g_data_0x257f4d0) = 0.0;
        *(__int128*)((char*)(g_data_0x257f4d0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257f4d0) = 26;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x30) = 32;
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x18) = 30;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x1) = *(int64_t*)("monkey_arm_bk");
        *(__int128*)((char*)(g_data_0x257f4d0) + 0x20) = 0.0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x6) = *(int64_t*)((char*)("monkey_arm_bk") + 0x5);
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0xe) = 0;
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x20) = *(int64_t*)((char*)("monkey_arm_bk01") + 0x7);
        *(int64_t*)((char*)(g_data_0x257f4d0) + 0x19) = *(int64_t*)("monkey_arm_bk01");
        *(__int128*)((char*)(g_data_0x257f4d0) + 0x31) = *(__int128*)("monkey_arm_fr_01");
        *(uint8_t*)((char*)(g_data_0x257f4d0) + 0x41) = 0;
        __cxa_atexit@plt(g_data_0x5648d0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f518);
        goto loc_bf62d0;
        loc_bf63ac:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257f538);
        if (((int32_t)(call_5_1)) == 0) goto loc_bf62e0;
        sub_5db468(g_data_0x257f520, g_data_0x257f4d0, (g_data_0x257f4d0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257f520, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257f538);
        goto loc_bf62e0;
        // 0xbf62b4..0xbf6418: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[61] @ 0xbf6418 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x706f6f6c5f746165;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0xbf6418..0xbf6444: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xbf6444 (48 bytes, 12 instructions)
    // strings: ["monkey_die"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 25961;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("monkey_die");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        return;
        // 0xbf6444..0xbf6474: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbf5d14 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf5d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Monkey";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbf5de8, 664, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbf5d14..0xbf5de0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x2417898) ---
    //   [0] 0xbf5c3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf5de0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc127f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xbf6510  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xbf60f4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbf62b4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0xbf6418  own implementation (rendered above); introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0xbf6444  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
