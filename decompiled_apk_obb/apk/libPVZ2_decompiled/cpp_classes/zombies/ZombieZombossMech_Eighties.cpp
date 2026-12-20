// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMech_Eighties | VTable: 0x23ee528 (253 virtual slots) | type_info 0x23eed40
// C++ name: ZombieZombossMech_Eighties
// Inheritance (RTTI primary bases): ZombieZombossMech_Eighties -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23eed20 (offset_to_top -16, 4 slots): 0xc053ec, 0xc0542c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMech_Eighties : public ZombieZombossMech {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_178; // +0x178
    float f32_17c; // +0x17c
    int32_t i32_488; // +0x488
    int64_t ptr_490; // +0x490
    int64_t ptr_498; // +0x498
    int64_t ptr_4a8; // +0x4a8
    int64_t ptr_4b0; // +0x4b0
    uint8_t u8_514; // +0x514
    int32_t i32_564; // +0x564
    uint8_t u8_570; // +0x570

    // vtable[0] @ 0xb39940 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b39890(this);
        // 0xb39940..0xb39944: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb39a94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb39a94..0xb39a9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc052b8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieZombossMech_Eighties;
        this->ptr_10 = (&vtable_ZombieZombossMech_Eighties + 2056);
        RtWeakPtr_Reset_0x14d9154((this + 1384));
        return ZombieZombossMech_vfunc_2_0xc0da7c(this);
        // 0xc052b8..0xc052f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc052f8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieZombossMech_Eighties;
        this->ptr_10 = (&vtable_ZombieZombossMech_Eighties + 2056);
        RtWeakPtr_Reset_0x14d9154((this + 1384));
        ZombieZombossMech_vfunc_2_0xc0da7c(this);
        return operator_delete@plt(this);
        // 0xc052f8..0xc05340: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xb39f34 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb39fd0);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xb39f34..0xb39fd0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xb3a384 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xb3a384..0xb3a3a0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc05340 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05340..0xc05348: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb3af8c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b3afb0(this);
        return ZombieZombossMech_vfunc_29_0xaded1c(this);
        // 0xb3af8c..0xb3afb0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb3a3a0 (980 bytes, 245 instructions)
    // strings: ["stage_intro","POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS","intro","damage_state_1","damage_state_2","damage_state_3","damage_state_4","damage_state_5","l'f","l'f"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        ZombieZombossMech_vfunc_49_0xade46c(this);
        this->u8_514 = 0;
        sub_b5f750(this, this->i32_488);
        this->i32_564 = 0;
        this->u8_570 = 0;
        auto vcall_0_3 = this->vfunc_44() /* Zombie::vfunc_44 */;
        auto call_0_4 = sub_7bf03c(this, "stage_intro", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "intro", g_data_0x257b778, (400000 - ((int32_t)(vcall_0_3))), 1);
        sub_66456c(&local_28, call_0_4);
        local_28 = (int64_t)(&vtable_AttachedEffect);
        local_68 = 0;
        local_58 = 0;
        x0 = (int64_t)(((char*)(&local_28) + 48));
        x8 = (int64_t)((call_0_4 + 0x30));
        x19 = (int64_t)(call_0_4);
        x24 = (int64_t)(&vtable_AttachedEffect);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b3a6f0;
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_b3a4e0;
                goto loc_b3a4f0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_b3a4e0:
            memcpy@plt(x22, x21, x20);
            loc_b3a4f0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)(&local_70) = *(__int128*)((char*)(x19) + 0x48);
        sub_661b1c(&local_28);
        auto call_9_2 = sub_5ec398();
        std::string sso_10 = "damage_state_1";
        sub_9db8d0(call_9_2, &sso_10, 0);
        x19 = (int64_t)(call_9_2);
        sso_10 = "damage_state_2";
        sub_9db8d0(x19, &sso_10, 0);
        sso_10 = "damage_state_3";
        sub_9db8d0(x19, &sso_10, 0);
        sso_10 = "damage_state_4";
        sub_9db8d0(x19, &sso_10, 0);
        sso_10 = "damage_state_5";
        sub_9db8d0(x19, &sso_10, 0);
        local_28 = (int64_t)((x24 + 16));
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_28 = (int64_t)(&vtable_AttachedGameObjectNode);
        auto call_21_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_28) + 32));
        x0 = (int64_t)(call_21_1);
        if (((local_30) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_b3a6f0:
        throw_length_error_0x5ac64c();
        // 0xb3a3a0..0xb3a774: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // vtable[216] @ 0xb3af6c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_564 = 4;
        return sub_c3d428(this, 25, 0);
        // 0xb3af6c..0xb3af80: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[218] @ 0xc05348 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05348..0xc05350: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xb3a774 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) == 24) {
            this->i32_564 = 2;
        } else {
            auto call_2_1 = sub_af41d0(this);
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(this->i32_488);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        x22 = (int64_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                        if (x22 < 0) goto loc_b3a81c;
                        x9 = (int64_t)((x9 + 104));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
                x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                goto loc_b3a824;
            }
            x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x22)) * 104)));
            loc_b3a824:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 32));
            sub_b3a8a8(this, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        sub_107bd00(this, ((int32_t)x20));
        auto call_11_2 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_11_2);
        return x0;
        loc_b3a81c:
        x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3a824;
        // 0xb3a774..0xb3a8a8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[220] @ 0xc05350 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05350..0xc05358: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[224] @ 0xc05358 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_224(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05358..0xc05360: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[229] @ 0xb3b7e8 (612 bytes, 153 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_229(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_b3ace0(this);
        sub_b3adf4(&local_20, 1, *(int64_t*)((char*)(call_0_1) + 0x2f8));
        sub_603560(&local_8, &local_20);
        sub_8cd8f4(*(int64_t*)(0x2513070), 0x8ccd08, &local_8);
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = 0x2513070;
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_b3b894;
            }
            x0 = (int64_t)(x20);
            loc_b3b894:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_b3ace0(this);
        ZombieAnimRig* props_9_2 = Zombie_GetAnimRig_0x6de754(this);
        auto v9_3 = (((int64_t)((*(int64_t*)((char*)(call_9_1) + 0x318) - *(int64_t*)((char*)(call_9_1) + 0x310))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto v9_4 = (((int32_t)(this->i32_488)) - (((int32_t)(((uint64_t)(this->i32_488) / (uint64_t)(v9_3)))) * ((int32_t)(v9_3))));
        auto v9_5 = (*(int64_t*)((char*)(call_9_1) + 0x310) + ((int64_t)(int32_t)(((int32_t)(v9_4))) * (int64_t)(int32_t)(24)));
        local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(props_9_2, v9_5, 0, &local_38);
        auto call_9_7 = sub_96c79c(*(int64_t*)(x22), g_data_0xb3ba4c);
        x0 = (int64_t)(call_9_7);
        if (this != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_20);
                goto loc_b3b95c;
            }
            x0 = (int64_t)(this);
            loc_b3b95c:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xb3b7e8..0xb3ba4c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // vtable[230] @ 0xc05360 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_230(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_498);
        x20 = (int64_t)(this->ptr_490);
        if (x0->ptr_498 != x0->ptr_490) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->ptr_498 = x20;
        x8 = (int64_t)(this->ptr_4b0);
        x21 = (int64_t)(this->ptr_4a8);
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                x20 = (int64_t)((x20 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    auto call_8_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_8_1);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        this->ptr_4b0 = x21;
        return x0;
        // 0xc05360..0xc053ec: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[244] @ 0xb3bc38 (184 bytes, 46 instructions)
    // strings: ["Play_Zomb_Eighties_Zomboss_Stun_Start"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ZombieZombossMech_vfunc_244_0xb3bcf0(this);
        auto call_0_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x1d) = *(int64_t*)((char*)("Play_Zomb_Eighties_Zomboss_Stun_Start") + 0x1d);
        *(__int128*)(call_0_2) = *(__int128*)("Play_Zomb_Eighties_Zomboss_Stun_Start");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Eighties_Zomboss_Stun_Start") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x25) = 0;
        auto call_0_3 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xb3bc38..0xb3bcf0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[246] @ 0xb3c2f8 (188 bytes, 47 instructions)
    // strings: ["Play_Zomb_Eighties_Zomboss_Stun_End"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_246(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x22) = 100;
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 28229;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_Eighties_Zomboss_Stun_End");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Eighties_Zomboss_Stun_End") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x23) = 0;
        auto call_0_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xb3c2f8..0xb3c3b4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[247] @ 0xb3c3b4 (368 bytes, 92 instructions)
    // strings: ["Play_Eighties_Genre_Transition_None"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_247(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ZombieZombossMech_vfunc_247_0xb3c524();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            x19 = (int64_t)(call_1_1);
        }
        sub_a38d18(x8, "Play_Eighties_Genre_Transition_None", 0);
        local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        auto call_2_2 = sub_86f180(&local_10, 4, sp);
        x0 = (int64_t)(call_2_2);
        if (x19 != page_0x256a000) {
            do {
                x0 = (int64_t)(*(int64_t*)(x19));
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) & (1ULL << 1)) != 0) {
                    auto vcall_4_1 = x0->vfunc_56();
                    x0 = (int64_t)(vcall_4_1);
                }
                x19 = (int64_t)((x19 + 8));
            } while (page_0x256a000 != x19);
        }
        if (x19 != 0) {
            auto call_8_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xb3c3b4..0xb3c524: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7beff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12();
        x19 = (int64_t)((arg0 + 0x30));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x7beff0..0x7bf03c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7bf5ec (268 bytes, 67 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bf5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)((arg0 + 48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_7bf678;
                goto loc_7bf688;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_7bf678:
            memcpy@plt(x22, arg1, x20);
            loc_7bf688:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            auto call_6_1 = sub_662360(x21, sp);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x7bf5ec..0x7bf6f8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xb393c8 (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b393c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b768));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b768) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bfb0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xfb0) = call_2_1;
                auto call_2_2 = sub_da5a98();
                call_2_1->vfunc_8("ZombieZombossMechProps", call_2_2, g_data_0xb57970);
                sub_b57a08();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb0));
            }
            ((auto(*)(...))(x22))(x19, "ZombieZombossMechEightiesProps", x2, g_data_0xb3947c);
            sub_b39524();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b768));
        }
        return x0;
        // 0xb393c8..0xb39478: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb39524 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b39524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieZombossMechEightiesProps") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMechEightiesProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb3960c, 808, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb39524..0xb39604: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb39890 (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b39890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b770));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b770) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bfb8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xfb8) = call_2_1;
                auto call_2_2 = sub_1079fc8();
                call_2_1->vfunc_8("ZombieZombossMech", call_2_2, g_data_0xb590c4);
                sub_b59104();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieZombossMech_Eighties", x2, g_data_0xb39944);
            sub_b399b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b770));
        }
        return x0;
        // 0xb39890..0xb39940: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb399b4 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b399b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieZombossMech_Eighties") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMech_Eighties");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb39a9c, 1400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb399b4..0xb39a94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb3a8a8 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3a8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b7b8));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b7b8) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossEightiesSwapJamActionHandler", call_1_2, g_data_0xb4075c);
            sub_b407f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b7b8));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0xb3a8a8..0xb3aa34: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xb3ace0 (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3ace0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_b393c8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb3ace0..0xb3adf4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb3adf4 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            if ((uint64_t)(arg1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_b3af0c;
            auto call_2_1 = operator_new@plt(((arg1 + (arg1 << 1)) << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 * 24));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_1);
            do {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(arg2);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_b3af04;
                    x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                        x22 = (int64_t)((x22 + 0x1));
                        if (x23 != 0) goto loc_b3aec4;
                        goto loc_b3aed4;
                    }
                    auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x22) + 0x8) = x23;
                    *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                    *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                    x22 = (int64_t)(call_9_1);
                    loc_b3aec4:
                    auto call_10_1 = memcpy@plt(x22, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    loc_b3aed4:
                    *(uint8_t*)((char*)(x22) + x23) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((x21 - 1));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (x21 != 0);
        }
        return x0;
        loc_b3af04:
        throw_length_error_0x5ac64c(x22);
        loc_b3af0c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xb3adf4..0xb3af6c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xb3afb0 (2104 bytes, 526 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b3afb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_564);
        if ((uint64_t)(((int32_t)(x0->i32_564))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfc44) + (x8 << 2)) + g_data_0x1bcfc44)))))) { // jump table @ 0x1bcfc44
                case 0: goto loc_b3affc;
                case 1: goto loc_b3b1b4;
                case 2: goto loc_b3b104;
                case 3: goto loc_b3b69c;
                case 4: goto loc_b3b284;
                default: goto loc_b3b69c;
            }
            loc_b3affc:
            std::string sso_38 = "stage_intro";
            sub_7beff0(this, &sso_38);
            sub_661b1c();
            sub_5ec398();
            auto call_2_4 = sub_9dc500();
            x0 = (int64_t)(call_2_4);
            x20 = (int64_t)(((int32_t)(call_2_4)));
            if ((((int32_t)x20) & 1) == 0) {
                auto vcall_5_1 = this->vfunc_44() /* Zombie::vfunc_44 */;
                local_0 = 2;
                auto call_5_2 = sub_7bf03c(this, "stage_idle", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "idle_zombie_band", g_data_0x257b778, (400000 - ((int32_t)(vcall_5_1))), 0);
                sub_66456c(&local_38, call_5_2);
                local_38 = (int64_t)(&vtable_AttachedEffect);
                local_78 = 0;
                local_68 = 0;
                x0 = (int64_t)(((char*)(&local_38) + 48));
                x8 = (int64_t)((call_5_2 + 0x30));
                x20 = (int64_t)(call_5_2);
                x26 = (int64_t)(&vtable_AttachedEffect);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b3b6f0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_68 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((x0 + 1));
                        if (x21 != 0) goto loc_b3b444;
                        goto loc_b3b454;
                    }
                    auto call_31_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_68 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_31_1);
                    loc_b3b444:
                    memcpy@plt(x23, x22, x21);
                    loc_b3b454:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                *(__int128*)(&local_80) = *(__int128*)((char*)(x20) + 0x48);
                sub_661b1c(&local_38);
                auto call_34_2 = sub_5ec398();
                std::string sso_20 = "damage_state_1";
                sub_9db8d0(call_34_2, &sso_20, 0);
                x20 = (int64_t)(call_34_2);
                sso_20 = "damage_state_2";
                sub_9db8d0(x20, &sso_20, 0);
                sso_20 = "damage_state_3";
                sub_9db8d0(x20, &sso_20, 0);
                sso_20 = "damage_state_4";
                sub_9db8d0(x20, &sso_20, 0);
                sso_20 = "damage_state_5";
                sub_9db8d0(x20, &sso_20, 0);
                this->i32_564 = 1;
                local_38 = (int64_t)((x26 + 16));
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                local_38 = (int64_t)(&vtable_AttachedGameObjectNode);
                auto call_46_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_38) + 32));
                x0 = (int64_t)(call_46_1);
                if (((local_40) & 1) != 0) {
                    auto call_47_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_47_1);
                }
            }
        }
        loc_b3b69c:
        return x0;
        loc_b3b104:
        sso_38 = "stage_idle";
        auto call_7_1 = sub_7beff0(this, &sso_38);
        x20 = (int64_t)(call_7_1);
        if (x20 != 0) {
            sub_661b1c(x20);
            sub_5ec398();
            auto call_10_3 = sub_9dc500();
            if (((call_10_3) & 1) != 0) {
                sub_7bf5ec(this, "stage_idle");
                auto vcall_11_2 = this->vfunc_44() /* Zombie::vfunc_44 */;
                x1 = (int64_t)("stage_dying");
                x2 = (int64_t)("POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS");
                x3 = (int64_t)("die");
                x5 = (int64_t)((400000 - ((int32_t)(vcall_11_2))));
                x8 = 2;
                loc_b3b31c:
                local_0 = (int64_t)(((int32_t)x8));
                auto call_22_1 = sub_7bf03c(this, x1, x2, x3, g_data_0x257b778, x5, 1);
                x0 = (int64_t)(call_22_1);
                goto loc_b3b69c;
            }
        }
        sso_38 = "stage_dying";
        sub_7beff0(this, &sso_38);
        sub_661b1c();
        sub_5ec398();
        auto call_23_4 = sub_9dc500();
        x0 = (int64_t)(call_23_4);
        x20 = (int64_t)(((int32_t)(call_23_4)));
        if ((((int32_t)x20) & 1) == 0) {
            auto vcall_26_1 = this->vfunc_44() /* Zombie::vfunc_44 */;
            local_0 = 2;
            auto call_26_2 = sub_7bf03c(this, "stage_talking", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "die_talk", g_data_0x257b778, (400000 - ((int32_t)(vcall_26_1))), 0);
            this->i32_564 = 3;
            x0 = (int64_t)(call_26_2);
        }
        goto loc_b3b69c;
        loc_b3b1b4:
        nzcv = arm64_fcmp_nzcv((this->f32_178 / this->f32_17c), 0.5f); // 0xb3b1c4
        if ((this->f32_178 / this->f32_17c) <= 0.5f) {
            if (((int32_t)(this->u8_570)) == 0) {
                sso_38 = "stage_idle";
                sub_7beff0(this, &sso_38);
                sub_661b1c();
                auto call_14_3 = sub_5ec398();
                sub_14d5764("damage_state_%i", (((int32_t)(this->i32_488)) + 1), /* sret_x8= */ &local_8);
                local_30 = 0;
                local_20 = 0;
                auto call_14_5 = strlen@plt(((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
                x20 = (int64_t)(call_14_3);
                x21 = (int64_t)(call_14_5);
                x22 = (int64_t)(((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b3b6f4;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_b3b650;
                    goto loc_b3b660;
                }
                auto call_48_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_48_1);
                loc_b3b650:
                memcpy@plt(x23, x22, x21);
                loc_b3b660:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                auto call_50_1 = sub_9db8d0(x20, &local_20, 1);
                x0 = (int64_t)(call_50_1);
                if (((local_20) & 1) != 0) goto loc_b3b6c8;
                if (((local_8) & 1) != 0) goto loc_b3b6d8;
                loc_b3b684: // loop header
                loc_b3b694: // loop header
                this->u8_570 = 1;
            }
        }
        goto loc_b3b69c;
        loc_b3b284:
        sso_38 = "stage_exiting";
        auto call_18_1 = sub_7beff0(this, &sso_38);
        x0 = (int64_t)(call_18_1);
        x20 = (int64_t)(call_18_1);
        if (x20 == 0) {
            sub_7bf5ec(this, "stage_talking");
            auto vcall_21_2 = this->vfunc_44() /* Zombie::vfunc_44 */;
            x1 = (int64_t)("stage_exiting");
            x2 = (int64_t)("POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS");
            x3 = (int64_t)("die_exit");
            x5 = (int64_t)((400000 - ((int32_t)(vcall_21_2))));
            x8 = 2;
            goto loc_b3b31c;
        }
        goto loc_b3b69c;
        loc_b3b6c8:
        auto call_57_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_57_1);
        if (((local_8) & 1) == 0) goto loc_b3b684;
        loc_b3b6d8:
        auto call_58_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_58_1);
        if (((local_38) & 1) != 0) goto loc_b3b68c;
        goto loc_b3b694;
        loc_b3b6f0:
        throw_length_error_0x5ac64c();
        loc_b3b6f4:
        throw_length_error_0x5ac64c(&local_20);
        // 0xb3afb0..0xb3b7e8: 526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 91 basic blocks (12 unwind)
    }

    // helper @ 0xb407f8 (232 bytes, 58 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b407f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25964;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombossEightiesSwapJamActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossEightiesSwapJamActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb408e8, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb407f8..0xb408e0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb5f750 (788 bytes, 197 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5f750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 1304));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1304));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if (((int32_t)x21) != 1) {
                if (((int32_t)x21) != 0) goto loc_b5f824;
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x20, /* sret_x8= */ sp);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x19 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_b5f874;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_b5f874;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_5_1);
                goto loc_b5f878;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_8 = 0;
            local_10 = 0;
            local_0 = 12;
            local_1 = 0x616d6164;
            sub_12328b8(x21, sp, 0, 3.4028235e+38f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            loc_b5f9e0:
            auto call_29_1 = sub_ac4638();
            x0 = (int64_t)(call_29_1);
        }
        loc_b5f9e4:
        return x0;
        loc_b5f824:
        if (((int32_t)x21) >= 2) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 14;
            local_1 = 0x326567616d6164;
            sub_12328b8(x21, sp, 0, 3.4028235e+38f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
        goto loc_b5f9e0;
        // 0xb5f750..0xb5fa64: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // helper @ 0x107bd00 (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(arg1));
        return;
        // 0x107bd00..0x107bd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (253 slots of 0x23ee528) ---
    //   [0] 0xb39940  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb39a94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc052b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc052f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xb39f34  own implementation (rendered above); introduced by GameObject
    //   [8] 0xb3a384  own implementation (rendered above); introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x107ac58  inherited, implemented by ZombieWithActions; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc05340  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xb3af8c  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xb5bc0c  inherited, implemented by ZombieZombossMech; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xb3a3a0  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xb5b598  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xb5f444  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb5ccd0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xb5b6e4  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [76] 0xb5f3c8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xbffad0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xb5b7d0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [95] 0xb5b7d8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [96] 0xbffad8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [97] 0xbffae0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbffae8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [100] 0xbffaf0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xb5b6ec  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xb5babc  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [169] 0xb5b13c  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [170] 0xb5e59c  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbffaf8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0x107bd08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [205] 0x107bd0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [206] 0x107be0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [207] 0x107be10  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [208] 0x107bfe4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [209] 0x107c12c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [210] 0x107c2d4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [211] 0x107c2d8  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [212] 0x107c344  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [213] 0xbfec00  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [214] 0xbfec08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [215] 0xb5b6f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [216] 0xb3af6c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [217] 0xb5e4b8  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [218] 0xc05348  own implementation (rendered above); introduced by ZombieZombossMech
    //   [219] 0xb3a774  own implementation (rendered above); introduced by ZombieZombossMech
    //   [220] 0xc05350  own implementation (rendered above); introduced by ZombieZombossMech
    //   [221] 0xb5f030  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [222] 0xb5eb84  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [223] 0xb5eb88  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [224] 0xc05358  own implementation (rendered above); introduced by ZombieZombossMech
    //   [225] 0xb5d574  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [226] 0xb5b7e0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [227] 0xb60844  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [228] 0xb5c76c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [229] 0xb3b7e8  own implementation (rendered above); introduced by ZombieZombossMech
    //   [230] 0xc05360  own implementation (rendered above); introduced by ZombieZombossMech
    //   [231] 0xbffb18  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [232] 0xb5d070  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [233] 0xb5d1ac  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [234] 0xb5d1b0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [235] 0xadf320  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [236] 0xb5d1f0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [237] 0xb5d1f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [238] 0xb5d2e4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [239] 0xb5d520  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [240] 0xb5d780  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [241] 0xb5dee4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [242] 0xb5e10c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [243] 0xae0460  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [244] 0xb3bc38  own implementation (rendered above); introduced by ZombieZombossMech
    //   [245] 0xb5fad4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [246] 0xb3c2f8  own implementation (rendered above); introduced by ZombieZombossMech
    //   [247] 0xb3c3b4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [248] 0xb6023c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [249] 0xb60240  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [250] 0xb60244  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [251] 0xb607f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [252] 0xb60868  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
};
