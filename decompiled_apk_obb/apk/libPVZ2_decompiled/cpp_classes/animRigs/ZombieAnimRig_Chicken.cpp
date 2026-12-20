// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Chicken | VTable: 0x23dd2e8 (67 virtual slots) | type_info 0x23dd540
// C++ name: ZombieAnimRig_Chicken
// Inheritance (RTTI primary bases): ZombieAnimRig_Chicken -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23dd510 (offset_to_top -16, 6 slots): 0xbffd38, 0xbffd90, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Chicken : public ZombieAnimRig {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xae8dbc (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Chicken"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578e18) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Chicken", call_1_2, g_data_0xae8e24);
            sub_ae8ef8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e18));
        }
        return x0;
        // 0xae8dbc..0xae8e24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xae8fc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xae8fc0..0xae8fc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbffcd8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xbffcd8..0xbffd38: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xae9208 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0xae9208..0xae922c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xae8ef8 (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae8ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Chicken";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xae8fc8, 680, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xae8ef8..0xae8fc0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23dd2e8) ---
    //   [0] 0xae8dbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xae8fc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xbffcd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0x8ddd64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0xae9208  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
