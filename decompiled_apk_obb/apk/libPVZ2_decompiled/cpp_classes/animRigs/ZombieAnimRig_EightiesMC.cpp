// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_EightiesMC | VTable: 0x23ed338 (67 virtual slots) | type_info 0x23ed590
// C++ name: ZombieAnimRig_EightiesMC
// Inheritance (RTTI primary bases): ZombieAnimRig_EightiesMC -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23ed560 (offset_to_top -16, 6 slots): 0xc049a0, 0xc049f8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_EightiesMC : public ZombieAnimRig {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_298; // +0x298

    // vtable[0] @ 0xb365a0 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_EightiesMC"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b4e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b4e8) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_EightiesMC", call_1_2, g_data_0xb36608);
            sub_b3667c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b4e8));
        }
        return x0;
        // 0xb365a0..0xb36608: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb3675c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb3675c..0xb36764: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc04940 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc04940..0xc049a0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xb36964 (364 bytes, 91 instructions)
    // strings: ["zombie_skull","zombie_jaw"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b538), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b36980: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b558), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b36a64;
            loc_b36990: // loop header
            return g_data_0x257b540;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b538);
        if (((int32_t)(call_3_1)) == 0) goto loc_b36980;
        *(__int128*)(g_data_0x257b4f0) = 0.0;
        *(__int128*)((char*)(g_data_0x257b4f0) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257b4f0) + 0x9) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x257b4f0) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x257b4f0) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257b4f0) + 0x21) = 30561;
        *(int64_t*)((char*)(g_data_0x257b4f0) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257b4f0) + 0x30) = 16;
        *(uint8_t*)(g_data_0x257b4f0) = 24;
        *(__int128*)((char*)(g_data_0x257b4f0) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x257b4f0) + 0x31) = 0x64726f635f63696d;
        *(int64_t*)((char*)(g_data_0x257b4f0) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257b4f0) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257b4f0) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x257b4f0) + 0x19) = *(int64_t*)("zombie_jaw");
        *(uint8_t*)((char*)(g_data_0x257b4f0) + 0x39) = 0;
        __cxa_atexit@plt(g_data_0x561be0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b538);
        goto loc_b36980;
        loc_b36a64:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b558);
        if (((int32_t)(call_5_1)) == 0) goto loc_b36990;
        sub_5db468(g_data_0x257b540, g_data_0x257b4f0, (g_data_0x257b4f0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b540, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b558);
        goto loc_b36990;
        // 0xb36964..0xb36ad0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb36ad0 (360 bytes, 90 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b5a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b36aec: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257b5c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b36bcc;
            loc_b36afc: // loop header
            return g_data_0x257b5b0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257b5a8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b36aec;
        *(int64_t*)((char*)(g_data_0x257b560) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257b560) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257b560) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257b560) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257b560) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257b560) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257b560) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(uint8_t*)(g_data_0x257b560) = 44;
        *(int32_t*)((char*)(g_data_0x257b560) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257b560) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257b560) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257b560) + 0x2d) = 0;
        *(int64_t*)((char*)(g_data_0x257b560) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257b560) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x257b560) + 0x30) = 40;
        *(int32_t*)((char*)(g_data_0x257b560) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257b560) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)((char*)(g_data_0x257b560) + 0x45) = 0;
        __cxa_atexit@plt(g_data_0x561c3c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b5a8);
        goto loc_b36aec;
        loc_b36bcc:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257b5c8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b36afc;
        sub_5db468(g_data_0x257b5b0, g_data_0x257b560, (g_data_0x257b560 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257b5b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257b5c8);
        goto loc_b36afc;
        // 0xb36ad0..0xb36c38: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[58] @ 0xb36c90 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->u8_298)) != 0) {
            *(uint8_t*)(x8) = 16;
            *(int64_t*)((char*)(x8) + 0x1) = 0x6d616a5f656c6469;
            *(uint8_t*)((x8 + 9)) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 8;
        *(int32_t*)((char*)(x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((x8 + 5)) = 0;
        return x0;
        // 0xb36c90..0xb36ce8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xb36c38 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->u8_298)) != 0) {
            *(uint8_t*)(x8) = 16;
            *(int64_t*)((char*)(x8) + 0x1) = 0x6d616a5f6b6c6177;
            *(uint8_t*)((x8 + 9)) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 8;
        *(int32_t*)((char*)(x8) + 0x1) = 0x6b6c6177;
        *(uint8_t*)((x8 + 5)) = 0;
        return x0;
        // 0xb36c38..0xb36c90: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb3667c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3667c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_EightiesMC") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_EightiesMC");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb36764, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb3667c..0xb3675c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23ed338) ---
    //   [0] 0xb365a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb3675c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc04940  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [55] 0xb36964  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb36ad0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0xb36c90  own implementation (rendered above); introduced by ZombieAnimRig
    //   [59] 0xb36c38  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
