// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_BeachSurfer | VTable: 0x23da728 (85 virtual slots) | type_info 0x23daa10
// C++ name: ZombieAnimRig_BeachSurfer
// Inheritance (RTTI primary bases): ZombieAnimRig_BeachSurfer -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23da9e0 (offset_to_top -16, 6 slots): 0xbff2a4, 0xbff2fc, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_BeachSurfer : public ZombieAnimRig_Basic {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_24c; // +0x24c
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_2a8; // +0x2a8

    // vtable[0] @ 0xad3ae0 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_BeachSurfer"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25787a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25787a0) = call_1_1;
            auto call_1_2 = sub_134381c();
            call_1_1->vfunc_8("ZombieAnimRig_BeachSurfer", call_1_2, g_data_0xad3b48);
            sub_ad3ba8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25787a0));
        }
        return x0;
        // 0xad3ae0..0xad3b48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xad3c88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xad3c88..0xad3c90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff234 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xbff234..0xbff294: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xad3f94 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        sub_ad1444(this, 0);
        sub_14d90fc(sp, arg1);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad40f4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ad4054;
                goto loc_ad4064;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ad4054:
            memcpy@plt(x23, x22, x21);
            loc_ad4064:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = ZombieAnimRig_vfunc_32_0x8dc27c(this, sp);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        loc_ad40f4:
        throw_length_error_0x5ac64c();
        // 0xad3f94..0xad4124: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xad4124 (628 bytes, 157 instructions)
    // strings: ["zombie_skull","zombie_hair2","zombie_skull_surf","zombie_hair1","zombie_hair3","zombie_jaw","zombie_hair4","zombie_hair","zombiehair_5"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578880), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ad4140: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25788a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ad432c;
            loc_ad4150: // loop header
            return g_data_0x2578888;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578880);
        if (((int32_t)(call_3_1)) == 0) goto loc_ad4140;
        *(__int128*)(g_data_0x25787a8) = 0.0;
        *(__int128*)((char*)(g_data_0x25787a8) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x25787a8) + 0x9) = 0x6c6c756b;
        *(__int128*)((char*)(g_data_0x25787a8) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x25787a8) + 0x21) = 0x31726961;
        *(__int128*)((char*)(g_data_0x25787a8) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x25787a8) + 0x39) = 0x32726961;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x50) = 0;
        *(int32_t*)((char*)(g_data_0x25787a8) + 0x51) = 0x33726961;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x25787a8) + 0x69) = 0x34726961;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x80) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x78) = 20;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xc0) = 0;
        *(uint8_t*)(g_data_0x25787a8) = 24;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x30) = 24;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x48) = 24;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x60) = 24;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0xc0) = 24;
        *(uint16_t*)((char*)(g_data_0x25787a8) + 0x81) = 30561;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x90) = 22;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xc8) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xd0) = 0;
        *(int32_t*)((char*)(g_data_0x25787a8) + 0xc9) = 0x355f7269;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xa0) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x9b) = 114;
        *(uint16_t*)((char*)(g_data_0x25787a8) + 0x99) = 26977;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xa8) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xb0) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0xa8) = 34;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0xb9) = 102;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x1) = *(int64_t*)("zombie_skull");
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x31) = *(int64_t*)("zombie_hair2");
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x19) = *(int64_t*)("zombie_hair1");
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x49) = *(int64_t*)("zombie_hair3");
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x79) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x61) = *(int64_t*)("zombie_hair4");
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x25) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x3d) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x55) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x6d) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x83) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0x9c) = 0;
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0xba) = 0;
        *(int64_t*)((char*)(g_data_0x25787a8) + 0x91) = *(int64_t*)("zombie_hair");
        *(__int128*)((char*)(g_data_0x25787a8) + 0xa9) = *(__int128*)("zombie_skull_surf");
        *(int64_t*)((char*)(g_data_0x25787a8) + 0xc1) = *(int64_t*)("zombiehair_5");
        *(uint8_t*)((char*)(g_data_0x25787a8) + 0xcd) = 0;
        __cxa_atexit@plt(g_data_0x55f7a0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578880);
        goto loc_ad4140;
        loc_ad432c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25788a0);
        if (((int32_t)(call_5_1)) == 0) goto loc_ad4150;
        sub_5db468(g_data_0x2578888, g_data_0x25787a8, (g_data_0x25787a8 + 216));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578888, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25788a0);
        goto loc_ad4150;
        // 0xad4124..0xad4398: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xad4398 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578908), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ad43b4: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578928), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ad44c0;
            loc_ad43c4: // loop header
            return g_data_0x2578910;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578908);
        if (((int32_t)(call_3_1)) == 0) goto loc_ad43b4;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x25788a8) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x25788a8) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x25788a8) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x25788a8) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x25788a8) = 44;
        *(int32_t*)((char*)(g_data_0x25788a8) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x25788a8) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x25788a8) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x25788a8) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x25788a8) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x25788a8) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x25788a8) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x25788a8) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x25788a8) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x25788a8) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x25788a8) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x55f898, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578908);
        goto loc_ad43b4;
        loc_ad44c0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578928);
        if (((int32_t)(call_5_1)) == 0) goto loc_ad43c4;
        sub_5db468(g_data_0x2578910, g_data_0x25788a8, (g_data_0x25788a8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578910, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578928);
        goto loc_ad43c4;
        // 0xad4398..0xad452c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xad452c (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578960), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ad4548: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578980), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ad460c;
            loc_ad4558: // loop header
            return g_data_0x2578968;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2578960);
        if (((int32_t)(call_3_1)) == 0) goto loc_ad4548;
        *(uint8_t*)(g_data_0x2578930) = 44;
        *(uint8_t*)((char*)(g_data_0x2578930) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x2578930) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2578930) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x2578930) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x2578930) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x2578930) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2578930) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2578930) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x55f918, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578960);
        goto loc_ad4548;
        loc_ad460c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2578980);
        if (((int32_t)(call_5_1)) == 0) goto loc_ad4558;
        sub_5db468(g_data_0x2578968, g_data_0x2578930, (g_data_0x2578930 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2578968, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2578980);
        goto loc_ad4558;
        // 0xad452c..0xad4688: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[59] @ 0xad3e8c (100 bytes, 25 instructions)
    // strings: ["walk_board","walk"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(this->u8_2a8)) == 0) ? 4 : 10) << 1)));
        auto call_0_1 = memcpy@plt((sret_x8 + 1), ((((int32_t)(this->u8_2a8)) == 0) ? "walk" : "walk_board"), ((((int32_t)(this->u8_2a8)) == 0) ? 4 : 10));
        *(uint8_t*)((char*)((sret_x8 + 1)) + ((((int32_t)(this->u8_2a8)) == 0) ? 4 : 10)) = 0;
        return call_0_1;
        // 0xad3e8c..0xad3ef0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xad3ef0 (164 bytes, 41 instructions)
    // strings: ["die_board","die"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->i32_24c)) == 6) {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)(x8) = 16;
            *(int64_t*)((char*)(x8) + 0x1) = 0x6569645f66727573;
            *(uint8_t*)((x8 + 9)) = 0;
            return x0;
        }
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        *(uint8_t*)(x8) = ((int32_t)((((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) == 0) ? 3 : 9) << 1)));
        auto call_2_1 = memcpy@plt((x8 + 1), ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) == 0) ? "die" : "die_board"), ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) == 0) ? 3 : 9));
        *(uint8_t*)(((x8 + 1) + ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8))) == 0) ? 3 : 9))) = 0;
        return call_2_1;
        // 0xad3ef0..0xad3f94: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xbff294 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbff294..0xbff29c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xad1444 (476 bytes, 119 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad1444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x25 = 0;
        x26 = (int64_t)((sp | 1));
        x27 = (int64_t)((0x1bd0626 + 8));
        x28 = (int64_t)(((int32_t)(arg1)));
        loc_ad1490: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_1_1 = strlen@plt(*(int64_t*)((char*)(x27) - 0x8));
        x20 = (int64_t)(call_1_1);
        x21 = (int64_t)(*(int64_t*)((char*)(x27) - 0x8));
        if ((uint64_t)(x20) <= (uint64_t)(-17)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)(x26);
                if (x20 != 0) goto loc_ad14ec;
                goto loc_ad14fc;
            }
            auto call_5_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_ad14ec:
            memcpy@plt(x22, x21, x20);
            loc_ad14fc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            sub_9db8d0(arg0, sp, (x28 == x25));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_9_1 = strlen@plt(*(int64_t*)(x27));
            x20 = (int64_t)(call_9_1);
            x21 = (int64_t)(*(int64_t*)(x27));
            if ((uint64_t)(x20) <= (uint64_t)(-17)) {
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)(x26);
                    if (x20 != 0) goto loc_ad1580;
                    goto loc_ad1590;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_13_1);
                loc_ad1580:
                memcpy@plt(x22, x21, x20);
                loc_ad1590:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                auto call_15_1 = sub_9db8d0(arg0, sp, (x28 == x25));
                x0 = (int64_t)(call_15_1);
                if (((local_0) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_16_1);
                }
                x25 = (int64_t)((x25 + 1));
                x27 = (int64_t)((x27 + 16));
                if ((uint64_t)(x25) < (uint64_t)(5)) goto loc_ad1490;
                return x0;
            }
        }
        throw_length_error_0x5ac64c(sp);
        // 0xad1444..0xad1620: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xad3ba8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad3ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieAnimRig_BeachSurfer") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_BeachSurfer");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xad3c90, 688, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xad3ba8..0xad3c88: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x23da728) ---
    //   [0] 0xad3ae0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xad3c88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xbff234  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [32] 0xad3f94  own implementation (rendered above); introduced by ZombieAnimRig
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
    //   [55] 0xad4124  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xad4398  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xad452c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0xad3e8c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0xad3ef0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0xbff294  own implementation (rendered above); introduced by ZombieAnimRig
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
