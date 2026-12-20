// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_LostCityLostPilot | VTable: 0x2408758 (67 virtual slots) | type_info 0x24089b0
// C++ name: ZombieAnimRig_LostCityLostPilot
// Inheritance (RTTI primary bases): ZombieAnimRig_LostCityLostPilot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2408980 (offset_to_top -16, 6 slots): 0xc0d30c, 0xc0d364, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_LostCityLostPilot : public ZombieAnimRig {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_298; // +0x298

    // vtable[0] @ 0xbaef4c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_LostCityLostPilot"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257dab8) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_LostCityLostPilot", call_1_2, g_data_0xbaefb4);
            sub_baf028();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab8));
        }
        return x0;
        // 0xbaef4c..0xbaefb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbaf108 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbaf108..0xbaf110: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0d2ac (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc0d2ac..0xc0d30c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xbaf798 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_298)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 4) goto loc_baf860;
        }
        *(int32_t*)((char*)(x0) + 0x24c) = 4;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_2_1 = x0->vfunc_38(sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(vcall_2_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
            loc_baf874:
        x0 = (int64_t)(((int32_t)x19));
        loc_baf850: // loop header
        return x0;
        loc_baf860:
        auto call_7_1 = ZombieAnimRig_vfunc_37_0x8dcd1c();
        x0 = (int64_t)(call_7_1);
        goto loc_baf874;
        // 0xbaf798..0xbaf894: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xbaf338 (368 bytes, 92 instructions)
    // strings: ["zombie_jaw","zombie_pupil","zombie_skull"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257db08), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_baf354: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257db28), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_baf43c;
            loc_baf364: // loop header
            return g_data_0x257db10;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257db08);
        if (((int32_t)(call_3_1)) == 0) goto loc_baf354;
        *(__int128*)(g_data_0x257dac0) = 0.0;
        *(__int128*)((char*)(g_data_0x257dac0) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257dac0) = 20;
        *(uint16_t*)((char*)(g_data_0x257dac0) + 0x9) = 30561;
        *(__int128*)((char*)(g_data_0x257dac0) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x257dac0) + 0x21) = 0x6c697075;
        *(uint8_t*)((char*)(g_data_0x257dac0) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x257dac0) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257dac0) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x257dac0) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257dac0) + 0x39) = 0x6c6c756b;
        *(int64_t*)((char*)(g_data_0x257dac0) + 0x1) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257dac0) + 0xb) = 0;
        *(uint8_t*)((char*)(g_data_0x257dac0) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x257dac0) + 0x19) = *(int64_t*)("zombie_pupil");
        *(int64_t*)((char*)(g_data_0x257dac0) + 0x31) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257dac0) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x563684, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257db08);
        goto loc_baf354;
        loc_baf43c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257db28);
        if (((int32_t)(call_5_1)) == 0) goto loc_baf364;
        sub_5db468(g_data_0x257db10, g_data_0x257dac0, (g_data_0x257dac0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257db10, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257db28);
        goto loc_baf364;
        // 0xbaf338..0xbaf4a8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xbaf4a8 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257db90), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_baf4c4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dbb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_baf5d0;
            loc_baf4d4: // loop header
            return g_data_0x257db98;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257db90);
        if (((int32_t)(call_3_1)) == 0) goto loc_baf4c4;
        *(int64_t*)((char*)(g_data_0x257db30) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257db30) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257db30) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257db30) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257db30) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257db30) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257db30) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x257db30) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257db30) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x257db30) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257db30) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x257db30) = 44;
        *(int32_t*)((char*)(g_data_0x257db30) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257db30) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257db30) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257db30) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x257db30) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x257db30) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x257db30) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257db30) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257db30) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257db30) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x257db30) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x257db30) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x257db30) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x5636e0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257db90);
        goto loc_baf4c4;
        loc_baf5d0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257dbb0);
        if (((int32_t)(call_5_1)) == 0) goto loc_baf4d4;
        sub_5db468(g_data_0x257db98, g_data_0x257db30, (g_data_0x257db30 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257db98, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dbb0);
        goto loc_baf4d4;
        // 0xbaf4a8..0xbaf63c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xbaf63c (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dbe8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_baf658: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257dc08), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_baf71c;
            loc_baf668: // loop header
            return g_data_0x257dbf0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257dbe8);
        if (((int32_t)(call_3_1)) == 0) goto loc_baf658;
        *(uint8_t*)(g_data_0x257dbb8) = 44;
        *(uint8_t*)((char*)(g_data_0x257dbb8) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257dbb8) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257dbb8) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257dbb8) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257dbb8) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257dbb8) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257dbb8) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257dbb8) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x563760, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dbe8);
        goto loc_baf658;
        loc_baf71c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257dc08);
        if (((int32_t)(call_5_1)) == 0) goto loc_baf668;
        sub_5db468(g_data_0x257dbf0, g_data_0x257dbb8, (g_data_0x257dbb8 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257dbf0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257dc08);
        goto loc_baf668;
        // 0xbaf63c..0xbaf798: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[62] @ 0xbaf310 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6f726874;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 119;
        return;
        // 0xbaf310..0xbaf338: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbaf028 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_baf028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("ZombieAnimRig_LostCityLostPilot") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_LostCityLostPilot");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbaf110, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbaf028..0xbaf108: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x2408758) ---
    //   [0] 0xbaef4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbaf108  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0d2ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0xbaf798  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xbaf338  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xbaf4a8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xbaf63c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0xbaf310  own implementation (rendered above); introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
