// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_FutureProtector | VTable: 0x23f1000 (70 virtual slots) | type_info 0x23f1270
// C++ name: ZombieAnimRig_FutureProtector
// Inheritance (RTTI primary bases): ZombieAnimRig_FutureProtector -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23f1240 (offset_to_top -16, 6 slots): 0xc05c2c, 0xc05c84, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_FutureProtector : public ZombieAnimRig_Mech {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_24c; // +0x24c
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290

    // vtable[0] @ 0xb4818c (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_FutureProtector"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bba8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bba8) = call_1_1;
            auto call_1_2 = sub_11c8ebc();
            call_1_1->vfunc_8("ZombieAnimRig_FutureProtector", call_1_2, g_data_0xb481f4);
            sub_b48264();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bba8));
        }
        return x0;
        // 0xb4818c..0xb481f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb48344 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb48344..0xb4834c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc05bcc (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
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
        // 0xc05bcc..0xc05c2c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xb48e20 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig_Mech_vfunc_21_0x11c93e0(this);
        return this->vfunc_67(0) /* ZombieAnimRig_FutureProtector::vfunc_67 */;
        // 0xb48e20..0xb48e50: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xb48d30 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        if (((int32_t)(this->i32_24c)) == 7) {
            local_0 = 0;
            local_0 = 8;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_1 = sub_9dbedc(this, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            if (((int32_t)x20) == -1) goto loc_b48ddc;
            this->i32_24c = 8;
            goto loc_b48ddc;
        }
        auto call_5_1 = PopAnimRig_vfunc_22_0x9deb44(this);
        x0 = (int64_t)(call_5_1);
        loc_b48ddc:
        return x0;
        // 0xb48d30..0xb48e20: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xb488d0 (368 bytes, 92 instructions)
    // strings: ["zombie_skull","zombie_jaw","zombie_pupil"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bbf8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b488ec: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bc18), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b489d4;
            loc_b488fc: // loop header
            return g_data_0x257bc00;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257bbf8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b488ec;
        *(__int128*)(g_data_0x257bbb0) = 0.0;
        *(__int128*)((char*)(g_data_0x257bbb0) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x257bbb0) + 0x9) = 0x6c6c756b;
        *(uint8_t*)((char*)(g_data_0x257bbb0) + 0x18) = 20;
        *(__int128*)((char*)(g_data_0x257bbb0) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257bbb0) + 0x21) = 30561;
        *(uint8_t*)(g_data_0x257bbb0) = 24;
        *(int64_t*)((char*)(g_data_0x257bbb0) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257bbb0) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x257bbb0) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257bbb0) + 0x39) = 0x6c697075;
        *(int64_t*)((char*)(g_data_0x257bbb0) + 0x1) = *(int64_t*)("zombie_skull");
        *(uint8_t*)((char*)(g_data_0x257bbb0) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x257bbb0) + 0x23) = 0;
        *(int64_t*)((char*)(g_data_0x257bbb0) + 0x19) = *(int64_t*)("zombie_jaw");
        *(int64_t*)((char*)(g_data_0x257bbb0) + 0x31) = *(int64_t*)("zombie_pupil");
        *(uint8_t*)((char*)(g_data_0x257bbb0) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x562170, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bbf8);
        goto loc_b488ec;
        loc_b489d4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257bc18);
        if (((int32_t)(call_5_1)) == 0) goto loc_b488fc;
        sub_5db468(g_data_0x257bc00, g_data_0x257bbb0, (g_data_0x257bbb0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257bc00, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bc18);
        goto loc_b488fc;
        // 0xb488d0..0xb48a40: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xb48a40 (404 bytes, 101 instructions)
    // strings: ["zombie_arm_outer_lower","zombie_hand_outer_01","zombie_hand_outer_02","zombie_hand_outer_03"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bc80), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b48a5c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bca0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b48b68;
            loc_b48a6c: // loop header
            return g_data_0x257bc88;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257bc80);
        if (((int32_t)(call_3_1)) == 0) goto loc_b48a5c;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_lower") + 0xe);
        *(__int128*)((char*)(g_data_0x257bc20) + 0x1) = *(__int128*)("zombie_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x20) = 0;
        *(__int128*)((char*)(g_data_0x257bc20) + 0x19) = *(__int128*)("zombie_hand_outer_01");
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x257bc20) + 0x41) = 0x32305f72;
        *(__int128*)((char*)(g_data_0x257bc20) + 0x31) = *(__int128*)("zombie_hand_outer_02");
        *(uint8_t*)(g_data_0x257bc20) = 44;
        *(int32_t*)((char*)(g_data_0x257bc20) + 0x29) = 0x31305f72;
        *(uint8_t*)((char*)(g_data_0x257bc20) + 0x17) = 0;
        *(uint8_t*)((char*)(g_data_0x257bc20) + 0x18) = 40;
        *(uint8_t*)((char*)(g_data_0x257bc20) + 0x2d) = 0;
        *(uint8_t*)((char*)(g_data_0x257bc20) + 0x30) = 40;
        *(uint8_t*)((char*)(g_data_0x257bc20) + 0x45) = 0;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257bc20) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257bc20) + 0x48) = 40;
        *(int32_t*)((char*)(g_data_0x257bc20) + 0x59) = 0x33305f72;
        *(__int128*)((char*)(g_data_0x257bc20) + 0x49) = *(__int128*)("zombie_hand_outer_03");
        *(uint8_t*)((char*)(g_data_0x257bc20) + 0x5d) = 0;
        __cxa_atexit@plt(g_data_0x5621cc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bc80);
        goto loc_b48a5c;
        loc_b48b68:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257bca0);
        if (((int32_t)(call_5_1)) == 0) goto loc_b48a6c;
        sub_5db468(g_data_0x257bc88, g_data_0x257bc20, (g_data_0x257bc20 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257bc88, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bca0);
        goto loc_b48a6c;
        // 0xb48a40..0xb48bd4: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xb48bd4 (348 bytes, 87 instructions)
    // strings: ["zombie_arm_outer_upper","zombie_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bcd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b48bf0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bcf8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b48cb4;
            loc_b48c00: // loop header
            return g_data_0x257bce0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257bcd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_b48bf0;
        *(uint8_t*)(g_data_0x257bca8) = 44;
        *(uint8_t*)((char*)(g_data_0x257bca8) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x257bca8) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x257bca8) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x257bca8) + 0x1) = *(__int128*)("zombie_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x257bca8) + 0xf) = *(int64_t*)((char*)("zombie_arm_outer_upper") + 0xe);
        *(int64_t*)((char*)(g_data_0x257bca8) + 0x18) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x257bca8) + 0x28) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("zombie_arm_outer_upper_bone") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_arm_outer_upper_bone");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x257bca8) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x56224c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bcd8);
        goto loc_b48bf0;
        loc_b48cb4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257bcf8);
        if (((int32_t)(call_5_1)) == 0) goto loc_b48c00;
        sub_5db468(g_data_0x257bce0, g_data_0x257bca8, (g_data_0x257bca8 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257bce0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bcf8);
        goto loc_b48c00;
        // 0xb48bd4..0xb48d30: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[67] @ 0xb48e50 (604 bytes, 151 instructions)
    // strings: ["Damage_State_1_Dome","Damage_State_2_Dome","Damage_State_3_Dome","Damage_State_4_Dome","Damage_State_5_Dome","Damage_State_6_Dome"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "Damage_State_1_Dome";
        sub_9db8d0(this, sp, (((int32_t)(((int32_t)(arg1)))) > 0));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "Damage_State_2_Dome";
        sub_9db8d0(this, sp, (((int32_t)x20) > 1));
        sso_0 = "Damage_State_3_Dome";
        sub_9db8d0(this, sp, (((int32_t)x20) > 2));
        sso_0 = "Damage_State_4_Dome";
        sub_9db8d0(this, sp, (((int32_t)x20) > 3));
        sso_0 = "Damage_State_5_Dome";
        sub_9db8d0(this, sp, (((int32_t)x20) > 4));
        sso_0 = "Damage_State_6_Dome";
        auto call_10_1 = sub_9db8d0(this, sp, (((int32_t)x20) > 5));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xb48e50..0xb490ac: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[68] @ 0xb484d8 (508 bytes, 127 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b48684;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b485b4;
                goto loc_b485c4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b485b4:
            memcpy@plt(x23, x22, x21);
            loc_b485c4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->i32_24c = 7;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_b48684:
        throw_length_error_0x5ac64c();
        // 0xb484d8..0xb486d4: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[69] @ 0xb486d4 (508 bytes, 127 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b48880;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b487b0;
                goto loc_b487c0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b487b0:
            memcpy@plt(x23, x22, x21);
            loc_b487c0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->i32_24c = 9;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_b48880:
        throw_length_error_0x5ac64c();
        // 0xb486d4..0xb488d0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb31388 (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b31388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bdc8) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Gargantuar", call_1_2, g_data_0xb54bdc);
            sub_b54c4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc8));
        }
        return x0;
        // 0xb31388..0xb313f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb48264 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b48264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombieAnimRig_FutureProtector") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_FutureProtector");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb4834c, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb48264..0xb48344: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb54c4c (224 bytes, 56 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b54c4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieAnimRig_Gargantuar") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAnimRig_Gargantuar");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb54d34, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb54c4c..0xb54d2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11c8ebc (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c8ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d2e8) = call_1_1;
            auto call_1_2 = sub_b31388();
            call_1_1->vfunc_8("ZombieAnimRig_Mech", call_1_2, g_data_0x11c8f8c);
            sub_11c8ffc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2e8));
        }
        return x0;
        // 0x11c8ebc..0x11c8f24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11c8ffc (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c8ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Mech";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11c90cc, 664, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11c8ffc..0x11c90c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x23f1000) ---
    //   [0] 0xb4818c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb48344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0xc05bcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0xb48e20  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0xb48d30  own implementation (rendered above); introduced by PopAnimRig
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
    //   [44] 0xb54ec0  inherited, implemented by ZombieAnimRig_Gargantuar; introduced by ZombieAnimRig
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
    //   [55] 0xb488d0  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0xb48a40  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0xb48bd4  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xb48e50  own implementation (rendered above); introduced by ZombieAnimRig_Mech
    //   [68] 0xb484d8  own implementation (rendered above); introduced by ZombieAnimRig_FutureProtector
    //   [69] 0xb486d4  own implementation (rendered above); introduced by ZombieAnimRig_FutureProtector
};
