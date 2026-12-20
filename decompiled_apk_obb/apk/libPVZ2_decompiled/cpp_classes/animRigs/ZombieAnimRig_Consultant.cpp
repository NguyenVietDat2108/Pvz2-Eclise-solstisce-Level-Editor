// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Consultant | VTable: 0x2413ae8 (67 virtual slots) | type_info 0x2413d40
// C++ name: ZombieAnimRig_Consultant
// Inheritance (RTTI primary bases): ZombieAnimRig_Consultant -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2413d10 (offset_to_top -16, 6 slots): 0xc11be0, 0xc11c38, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Consultant : public ZombieAnimRig {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xbeb5cc (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Consultant"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f010));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257f010) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Consultant", call_1_2, g_data_0xbeb634);
            sub_beb6a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f010));
        }
        return x0;
        // 0xbeb5cc..0xbeb634: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbeb784 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbeb784..0xbeb78c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc11524 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc11524..0xc11584: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xc11584 (88 bytes, 22 instructions)
    // strings: ["particle_corporate_consultant_head"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 25697;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("particle_corporate_consultant_head");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("particle_corporate_consultant_head") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x22) = 0;
        return call_0_1;
        // 0xc11584..0xc115dc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xc115dc (88 bytes, 22 instructions)
    // strings: ["particle_corporate_consultant_arm"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 109;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("particle_corporate_consultant_arm");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("particle_corporate_consultant_arm") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        return call_0_1;
        // 0xc115dc..0xc11634: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xc11634 (560 bytes, 140 instructions)
    // strings: ["zombie_corporate_consultant_head","zombie_corporate_consultant_jaw","zombie_corporate_consultant_pupil","zombie_corporate_consultant_skull"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581a18), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c11658: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581a38), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c117c0;
            loc_c11668: // loop header
            return g_data_0x2581a20;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2581a18);
        if (((int32_t)(call_3_1)) == 0) goto loc_c11658;
        *(int64_t*)(g_data_0x25819b8) = 0;
        *(int64_t*)((char*)(g_data_0x25819b8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25819b8) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25819b8) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x25819b8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(int64_t*)((g_data_0x25819b8 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 0;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_corporate_consultant_head");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_head") + 0x10);
        *(int64_t*)((char*)((g_data_0x25819b8 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25819b8 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25819b8) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x25819b8) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(int64_t*)((g_data_0x25819b8 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1f) = 0;
        *(__int128*)((char*)(call_4_2) + 0xf) = *(__int128*)((char*)("zombie_corporate_consultant_jaw") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_corporate_consultant_jaw");
        *(int64_t*)((char*)((g_data_0x25819b8 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25819b8 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25819b8) + 0x40) = call_4_3;
        *(__int128*)(call_4_3) = *(__int128*)("zombie_corporate_consultant_pupil");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_pupil") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x21) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 108;
        *(__int128*)((char*)(g_data_0x25819b8) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((g_data_0x25819b8 + 0x48)) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(int64_t*)((char*)((g_data_0x25819b8 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25819b8 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25819b8) + 0x58) = call_4_4;
        *(uint8_t*)((char*)(call_4_4) + 0x20) = 108;
        *(__int128*)(call_4_4) = *(__int128*)("zombie_corporate_consultant_skull");
        *(__int128*)((char*)(call_4_4) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_skull") + 0x10);
        *(uint8_t*)((char*)(call_4_4) + 0x21) = 0;
        *(__int128*)((char*)(g_data_0x25819b8) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5650c4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581a18);
        goto loc_c11658;
        loc_c117c0:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2581a38);
        if (((int32_t)(call_5_1)) == 0) goto loc_c11668;
        sub_5db468(g_data_0x2581a20, g_data_0x25819b8, (g_data_0x25819b8 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2581a20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581a38);
        goto loc_c11668;
        // 0xc11634..0xc11864: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[56] @ 0xc11864 (504 bytes, 126 instructions)
    // strings: ["zombie_corporate_consultant_hand_outer_04","zombie_corporate_consultant_hand_outer_05","zombie_corporate_consultant_arm_outer_lower"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581a88), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c11888: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581aa8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c119b8;
            loc_c11898: // loop header
            return g_data_0x2581a90;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2581a88);
        if (((int32_t)(call_3_1)) == 0) goto loc_c11888;
        *(int64_t*)(g_data_0x2581a40) = 0;
        *(int64_t*)((char*)(g_data_0x2581a40) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2581a40) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2581a40) + 0x10) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0x19) = *(__int128*)((char*)("zombie_corporate_consultant_hand_outer_04") + 0x19);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_corporate_consultant_hand_outer_04");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_hand_outer_04") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x29) = 0;
        *(__int128*)(g_data_0x2581a40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(int64_t*)((g_data_0x2581a40 + 0x18)) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(int64_t*)((char*)((g_data_0x2581a40 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2581a40 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(__int128*)((char*)(g_data_0x2581a40) + 0x18) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2581a40) + 0x28) = call_4_2;
        *(int64_t*)((g_data_0x2581a40 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x29) = 0;
        *(__int128*)((char*)(call_4_2) + 0x19) = *(__int128*)((char*)("zombie_corporate_consultant_hand_outer_05") + 0x19);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_corporate_consultant_hand_outer_05");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_hand_outer_05") + 0x10);
        *(int64_t*)((char*)((g_data_0x2581a40 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2581a40 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x2581a40) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0x1b) = *(__int128*)((char*)("zombie_corporate_consultant_arm_outer_lower") + 0x1b);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_corporate_consultant_arm_outer_lower");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x2b) = 0;
        *(__int128*)((char*)(g_data_0x2581a40) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        __cxa_atexit@plt(g_data_0x565144, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581a88);
        goto loc_c11888;
        loc_c119b8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2581aa8);
        if (((int32_t)(call_5_1)) == 0) goto loc_c11898;
        sub_5db468(g_data_0x2581a90, g_data_0x2581a40, (g_data_0x2581a40 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2581a90, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581aa8);
        goto loc_c11898;
        // 0xc11864..0xc11a5c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[57] @ 0xc11a5c (388 bytes, 97 instructions)
    // strings: ["zombie_corporate_consultant_arm_outer_upper","zombie_corporate_consultant_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581ae0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c11a78: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581b00), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c11b54;
            loc_c11a88: // loop header
            return g_data_0x2581ae8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2581ae0);
        if (((int32_t)(call_3_1)) == 0) goto loc_c11a78;
        *(int64_t*)(g_data_0x2581ab0) = 0;
        *(int64_t*)((char*)(g_data_0x2581ab0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2581ab0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x2b) = 0;
        *(int64_t*)((char*)(g_data_0x2581ab0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x2581ab0) + 0x18) = 0;
        *(__int128*)(g_data_0x2581ab0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1b) = *(__int128*)((char*)("zombie_corporate_consultant_arm_outer_upper") + 0x1b);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_corporate_consultant_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x2581ab0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2581ab0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(64);
        *(int64_t*)((char*)(g_data_0x2581ab0) + 0x28) = call_4_2;
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_corporate_consultant_arm_outer_upper_bone") + 0x10);
        *(__int128*)((char*)(call_4_2) + 0x20) = *(__int128*)((char*)("zombie_corporate_consultant_arm_outer_upper_bone") + 0x20);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_corporate_consultant_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_2) + 0x30) = 0;
        *(__int128*)((char*)(g_data_0x2581ab0) + 0x18) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        __cxa_atexit@plt(g_data_0x5651a0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581ae0);
        goto loc_c11a78;
        loc_c11b54:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2581b00);
        if (((int32_t)(call_5_1)) == 0) goto loc_c11a88;
        sub_5db468(g_data_0x2581ae8, g_data_0x2581ab0, (g_data_0x2581ab0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2581ae8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581b00);
        goto loc_c11a88;
        // 0xc11a5c..0xc11be0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbeb6a4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_beb6a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_Consultant") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Consultant");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbeb78c, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbeb6a4..0xbeb784: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x2413ae8) ---
    //   [0] 0xbeb5cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbeb784  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc11524  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [44] 0xc11584  own implementation (rendered above); introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0xc115dc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0xc11634  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xc11864  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xc11a5c  own implementation (rendered above); introduced by ZombieAnimRig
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
