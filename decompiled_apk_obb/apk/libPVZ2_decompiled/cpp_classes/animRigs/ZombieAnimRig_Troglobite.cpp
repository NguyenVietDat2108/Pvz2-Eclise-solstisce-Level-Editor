// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Troglobite | VTable: 0x2402758 (69 virtual slots) | type_info 0x24029c0
// C++ name: ZombieAnimRig_Troglobite
// Inheritance (RTTI primary bases): ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2402990 (offset_to_top -16, 6 slots): 0xc0b390, 0xc0b398, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Troglobite : public ZombieWithPushingActionAnimRig {
public:
    // vtable[0] @ 0xb8ea58 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Troglobite"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257cdb8) = call_1_1;
            auto call_1_2 = sub_cecda0();
            call_1_1->vfunc_8("ZombieAnimRig_Troglobite", call_1_2, g_data_0xb8eac0);
            sub_b8eb18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cdb8));
        }
        return x0;
        // 0xb8ea58..0xb8eac0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb8ebf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb8ebf8..0xb8ec00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0b36c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0(this);
        return operator_delete@plt(this);
        // 0xc0b36c..0xc0b390: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xb8efcc (172 bytes, 43 instructions)
    // strings: ["ice_block_full"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ZombieWithPushingActionAnimRig_vfunc_21_0xcedbbc(this);
        std::string sso_0 = "ice_block_full";
        auto call_0_2 = sub_9db8d0(this, sp, 0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xb8efcc..0xb8f078: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xb8f078 (1032 bytes, 258 instructions)
    // strings: ["_zombie_head_idle","zombie_troglobite_head","zombie_troglobite_jaw","zombie_troglobite_skull"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cdd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b8f0ac: // loop header
            return g_data_0x257cdc0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cdd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b8f0ac;
        std::string sso_8 = "_zombie_head_idle";
        local_38 = 0;
        std::string sso_20 = "zombie_troglobite_head";
        local_38 = 42;
        local_20 = 44;
        local_48 = 0;
        local_50 = 0;
        std::string sso_38 = "zombie_troglobite_jaw";
        local_60 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)(g_data_0x257cdc0) = 0;
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x8) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_troglobite_skull") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_skull");
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(96);
        *(__int128*)(call_4_2) = *(__int128*)(&sso_8);
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x10) = (call_4_2 + 96);
        *(int64_t*)((char*)(call_4_2) + 0x10) = local_18;
        *(int64_t*)(g_data_0x257cdc0) = call_4_2;
        *(int64_t*)((char*)(g_data_0x257cdc0) + 0x8) = (call_4_2 + 48);
        *(__int128*)((char*)(call_4_2) + 0x18) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_4_2) + 0x28) = local_30;
        *(int64_t*)((char*)(call_4_2) + 0x30) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x40) = 0;
        x19 = (int64_t)((call_4_2 + 48));
        x20 = (int64_t)(call_4_2);
        x24 = (int64_t)(g_data_0x257cdc0);
        if (((local_38) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_8) + 48)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&sso_8) + 48));
            x23 = (int64_t)(x19);
        } else {
            if ((uint64_t)(x21) > (uint64_t)(-17)) goto loc_b8f3ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x30) = ((int32_t)((x21 << 1)));
                x22 = (int64_t)((x20 + 49));
                if (x21 != 0) goto loc_b8f260;
                goto loc_b8f270;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x38) = x21;
            *(int64_t*)((char*)(x20) + 0x40) = call_10_1;
            *(int64_t*)((char*)(x20) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_10_1);
            loc_b8f260:
            memcpy@plt(x22, x19, x21);
            loc_b8f270:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        }
        *(int64_t*)((char*)(x24) + 0x8) = (x23 + 24);
        *(int64_t*)((char*)(x23) + 0x20) = 0;
        *(int64_t*)((char*)(x23) + 0x28) = 0;
        *(int64_t*)((char*)(x23) + 0x18) = 0;
        x19 = (int64_t)((x23 + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_8) + 72)) + 0x10);
            *(__int128*)(x19) = *(__int128*)(((char*)(&sso_8) + 72));
            *(int64_t*)((char*)(x24) + 0x8) = (x23 + 48);
            if (((local_38) & 1) == 0) goto loc_b8f33c;
            goto loc_b8f384;
        }
        if ((uint64_t)(x20) <= (uint64_t)(-17)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != 0) goto loc_b8f304;
                goto loc_b8f314;
            }
            auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x20) = x20;
            *(int64_t*)((char*)(x23) + 0x28) = call_20_1;
            *(int64_t*)((char*)(x23) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_20_1);
            loc_b8f304:
            memcpy@plt(x19, x21, x20);
            loc_b8f314:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 24);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) == 0) {
                loc_b8f33c:
                if (((local_20) & 1) != 0) goto loc_b8f394;
                loc_b8f344: // loop header
                loc_b8f354: // loop header
                __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cdc0, g_data_0x2513000);
                __cxa_guard_release@plt(g_data_0x257cdd8);
                goto loc_b8f0ac;
            }
            loc_b8f384:
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_b8f344;
            loc_b8f394:
            operator_delete@plt(local_30);
            if (((local_8) & 1) != 0) goto loc_b8f34c;
            goto loc_b8f354;
        }
        loc_b8f3ac:
        throw_length_error_0x5ac64c(x19);
        // 0xb8f078..0xb8f480: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // vtable[56] @ 0xb8f480 (1044 bytes, 261 instructions)
    // strings: ["zombie_troglobite_arm_outer_lower","zombie_troglobite_hand_outer","zombie_troglobite_hand_oute_push","zombie_hand_outer_01","zombie_hand_outer_02"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257cdf8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b8f4b8: // loop header
            return g_data_0x257cde0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257cdf8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b8f4b8;
        local_20 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_4_1);
        local_28 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_lower");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_lower") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        local_38 = 0;
        auto call_4_2 = operator_new@plt(32);
        local_38 = (int64_t)(call_4_2);
        local_40 = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)(&local_28) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_troglobite_hand_outer") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_hand_outer");
        local_50 = 0;
        auto call_4_3 = operator_new@plt(48);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_troglobite_hand_oute_push");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("zombie_troglobite_hand_oute_push") + 0x10);
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        std::string sso_58 = "zombie_hand_outer_01";
        local_50 = (int64_t)(call_4_3);
        *(uint8_t*)((char*)(call_4_3) + 0x20) = 0;
        local_58 = 40;
        local_70 = 40;
        *(int64_t*)((char*)(g_data_0x257cde0) + 0x10) = 0;
        std::string sso_70 = "zombie_hand_outer_02";
        *(__int128*)(g_data_0x257cde0) = 0.0;
        auto call_4_4 = operator_new@plt(120);
        *(int64_t*)(g_data_0x257cde0) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257cde0) + 0x8) = call_4_4;
        *(int64_t*)((char*)(g_data_0x257cde0) + 0x10) = (call_4_4 + 120);
        x19 = (int64_t)(call_4_4);
        x23 = (int64_t)(g_data_0x257cde0);
        x24 = 0;
        x25 = (int64_t)(&local_10);
        do {
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            *(int64_t*)(x19) = 0;
            x8 = (int64_t)((x25 + x24));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x19) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b8f778;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                    x19 = (int64_t)((x19 + 0x1));
                    if (x20 != 0) goto loc_b8f6a4;
                    goto loc_b8f6b4;
                }
                auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = call_11_1;
                *(int64_t*)(x19) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_11_1);
                loc_b8f6a4:
                memcpy@plt(x19, x21, x20);
                loc_b8f6b4:
                *(uint8_t*)((char*)(x19) + x20) = 0;
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            }
            *(int64_t*)((char*)(x23) + 0x8) = (x19 + 24);
            x19 = (int64_t)((x19 + 24));
            x24 = (int64_t)((x24 + 24));
        } while (x24 != 120);
        if (((local_70) & 1) == 0) {
            if (((local_58) & 1) != 0) goto loc_b8f740;
            loc_b8f6e0: // loop header
            if (((local_40) & 1) != 0) goto loc_b8f750;
            loc_b8f6e8: // loop header
            if (((local_28) & 1) != 0) goto loc_b8f760;
            loc_b8f6f0: // loop header
            if (((local_10) & 1) != 0) {
                loc_b8f6f8: // loop header
                operator_delete@plt(local_20);
            }
            loc_b8f700: // loop header
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257cde0, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x257cdf8);
            goto loc_b8f4b8;
        }
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_b8f6e0;
        loc_b8f740:
        operator_delete@plt(local_68);
        if (((local_40) & 1) == 0) goto loc_b8f6e8;
        loc_b8f750:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_b8f6f0;
        loc_b8f760:
        operator_delete@plt(local_38);
        if (((local_10) & 1) != 0) goto loc_b8f6f8;
        goto loc_b8f700;
        loc_b8f778:
        throw_length_error_0x5ac64c(x19);
        // 0xb8f480..0xb8f894: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // vtable[57] @ 0xb8f894 (388 bytes, 97 instructions)
    // strings: ["zombie_troglobite_arm_outer_upper","zombie_troglobite_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ce30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b8f8b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ce50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b8f98c;
            loc_b8f8c0: // loop header
            return g_data_0x257ce38;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ce30);
        if (((int32_t)(call_3_1)) == 0) goto loc_b8f8b0;
        *(int64_t*)(g_data_0x257ce00) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x18) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 114;
        *(__int128*)(g_data_0x257ce00) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("zombie_troglobite_arm_outer_upper");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper") + 0x10);
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x257ce00) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x26) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x1e) = *(int64_t*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x1e);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_troglobite_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_troglobite_arm_outer_upper_bone") + 0x10);
        *(__int128*)((char*)(g_data_0x257ce00) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        __cxa_atexit@plt(g_data_0x562ca4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ce30);
        goto loc_b8f8b0;
        loc_b8f98c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ce50);
        if (((int32_t)(call_5_1)) == 0) goto loc_b8f8c0;
        sub_5db468(g_data_0x257ce38, g_data_0x257ce00, (g_data_0x257ce00 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ce38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ce50);
        goto loc_b8f8c0;
        // 0xb8f894..0xb8fa18: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb8eb18 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8eb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_Troglobite") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Troglobite");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb8ec00, 848, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb8eb18..0xb8ebf8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcecda0 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cecda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25830c8) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieWithPushingActionAnimRig", call_1_2, g_data_0xcece70);
            sub_ceceb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        }
        return x0;
        // 0xcecda0..0xcece08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xceceb0 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ceceb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieWithPushingActionAnimRig") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieWithPushingActionAnimRig");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xcecf98, 848, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xceceb0..0xcecf90: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x2402758) ---
    //   [0] 0xb8ea58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb8ebf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc039f0  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc0b36c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xb8efcc  own implementation (rendered above); introduced by PopAnimRig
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
    //   [33] 0xced694  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieAnimRig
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
    //   [55] 0xb8f078  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb8f480  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb8f894  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xced844  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieWithPushingActionAnimRig
    //   [68] 0xced8d4  inherited, implemented by ZombieWithPushingActionAnimRig; introduced by ZombieWithPushingActionAnimRig
};
