// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanImp | VTable: 0x23d7a88 (227 virtual slots) | type_info 0x2410f00
// C++ name: ZombieRomanImp
// Inheritance (RTTI primary bases): ZombieRomanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d81b0 (offset_to_top -16, 4 slots): 0xc10624, 0xc1062c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanImp : public ZombieImp {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_43c; // +0x43c
    uint8_t u8_455; // +0x455

    // vtable[0] @ 0xbdffbc (104 bytes, 26 instructions)
    // strings: ["ZombieRomanImp"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257ecf8) = call_1_1;
            auto call_1_2 = sub_b40dc8();
            call_1_1->vfunc_8("ZombieRomanImp", call_1_2, g_data_0xbe0024);
            sub_be0084();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        }
        return x0;
        // 0xbdffbc..0xbe0024: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe0148 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe0148..0xbe0150: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc10600 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc10600..0xc10624: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xbe038c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_455 = 1;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        return sub_be03ac(props_0_1, 1);
        // 0xbe038c..0xbe03ac: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[225] @ 0xbe0388 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_225(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbe0388..0xbe038c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[226] @ 0xbe04b0 (240 bytes, 60 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_226(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_43c)) != 0) {
            loc_be04dc: // loop header
            return x0;
        }
        if (((int32_t)(this->u8_455)) == 0) goto loc_be04dc;
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_be03ac(props_4_1, 0);
        this->u8_455 = 0;
        sub_10b035c(this, /* sret_x8= */ sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_6_1 = sub_9b9c18(x0, sp);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)(call_6_1);
        if (x0 == 0) goto loc_be04dc;
        auto call_7_1 = sub_1338ae8(x20);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) == 0) goto loc_be04dc;
        auto call_8_1 = sub_be05a0(this);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_8_1) + 0x234))); // 0xbe057c
        auto call_8_2 = sub_13399f8(x20, 15, s0, 0.0f);
        x0 = (int64_t)(call_8_2);
        goto loc_be04dc;
        // 0xbe04b0..0xbe05a0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb40dc8 (176 bytes, 44 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b40dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257be10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257be10) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bdb8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xdb8) = call_2_1;
                auto call_2_2 = sub_c36fe4();
                call_2_1->vfunc_8("ZombieBasic", call_2_2, g_data_0xb53310);
                sub_b53368();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieImp", x2, g_data_0xb5502c);
            sub_b5508c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257be10));
        }
        return x0;
        // 0xb40dc8..0xb40e78: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb5508c (1500 bytes, 375 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5508c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieImp";
                x0->vfunc_5(&sso_28, g_data_0xb55670, 1112, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x21 = (int64_t)(&local_28);
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_b40dc8();
        auto call_6_2 = sub_ac745c(x19, call_6_1);
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        std::string sso_10 = "ZS_I_Flying";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_ac7638(call_6_2, 16, &local_28);
        x19 = (int64_t)(call_6_2);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        sso_10 = "ZS_I_Landing";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        sso_10 = "ZS_I_HitHead";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 18, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 19;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        sso_10 = "ZS_I_Falling";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 19, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        local_28 = 20;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
        sso_10 = "ZS_I_GettingUp";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf5f0) /* rodata 0x1bcf5f0: i32x4={1768, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        auto call_22_2 = sub_ac7638(x19, 20, &local_28);
        x0 = (int64_t)(call_22_2);
        if (((local_c0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xb5508c..0xb55668: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 45 basic blocks (10 unwind)
    }

    // helper @ 0xbe0084 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be0084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRomanImp";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbe0150, 1112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbe0084..0xbe0148: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe03ac (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be03ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "impnet_ball";
        sub_9db8d0(arg0, sp, (((int32_t)(((int32_t)(arg1)))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "impnet_rope";
        auto call_2_1 = sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xbe03ac..0xbe04b0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xbe05a0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_be05a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieRomanImpProps>((void*)(x19));
        }
        return x19;
        // 0xbe05a0..0xbe06fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbe0824 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be0824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRomanImpProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbe08f4, 568, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbe0824..0xbe08ec: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1274910 (308 bytes, 77 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_87();
            if (((vcall_1_1) & 1) == 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                        loc_1274a34:
                        return 0;
                    }
                    loc_1274950: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) != 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    x20 = (int64_t)((arg0 + 400));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
                    if (((vcall_8_1) & 1) == 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_63();
                }
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)(call_13_1) = &vtable_CheatManager;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int64_t*)((call_13_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_13_1;
                *(int32_t*)((char*)(call_13_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = (call_13_1 + 0x28);
                *(uint8_t*)((char*)(call_13_1) + 0x3c) = 0;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_1274950;
            }
        }
        goto loc_1274a34;
        // 0x1274910..0x1274a44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1279328 (420 bytes, 105 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279358
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279374
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x12793d0
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_12794ac:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x127941c
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_127a0bc(arg1, ((int32_t)x19));
        }
        goto loc_12794ac;
        // 0x1279328..0x12794cc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1279f10 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_104();
        // 0x1279f10..0x1279f20: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x129c238 (16 bytes, 4 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x129c238..0x129c248: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133753c (300 bytes, 75 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133753c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x90) - *(int64_t*)((char*)(x0) + 0x88))) >> 3)) >= (uint64_t)(2)) {
            x23 = 1;
            x24 = 8;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve((x25 + x24));
                auto call_6_2 = sub_1271688(x21, ((int32_t)x20), farg0, farg1, 0.0f);
                x0 = (int64_t)(call_6_2);
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x90) - x25)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x133753c..0x1337668: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1338ae8 (228 bytes, 57 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1274910(x20);
                if (((call_5_2) & 1) == 0) goto loc_1338b88;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 1;
        loc_1338b8c:
        return x0;
        loc_1338b88:
        x0 = 0;
        goto loc_1338b8c;
        // 0x1338ae8..0x1338bcc: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13399f8 (560 bytes, 140 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13399f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_5_2 = sub_1279f10(x22);
                x0 = (int64_t)(call_5_2);
                if (((x0) & 1) == 0) goto loc_1339ba8;
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(15)) {
            x21 = 22;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c369b4) + (x8 << 2)) + g_data_0x1c369b4)))))) { // jump table @ 0x1c369b4
                case 0: goto loc_1339acc;
                case 1: goto loc_1339ae8;
                case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: goto loc_1339ba8;
                case 5: goto loc_1339ad4;
                case 14: goto loc_1339adc;
                case 15: goto loc_1339ae4;
                default: goto loc_1339ba8;
            }
            loc_1339acc:
            x21 = 21;
            loc_1339ae8:
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (*(int64_t*)((char*)(arg0) + 0x90) == x22) {
                RtWeakPtr_InitNull_0x14d90dc();
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x22);
            }
            auto call_16_1 = sub_5d8abc(&local_8);
            if (((call_16_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_1271688(x22, ((int32_t)x20), farg0, farg1, 0.0f);
            }
            sub_133753c(arg0, ((int32_t)x21), farg0, farg1);
            auto call_22_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_22_2);
        }
        loc_1339ba8:
        return x0;
        loc_1339ad4:
        x21 = 20;
        goto loc_1339ae8;
        loc_1339adc:
        x21 = 23;
        goto loc_1339ae8;
        loc_1339ae4:
        x21 = 24;
        goto loc_1339ae8;
        // 0x13399f8..0x1339c28: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (227 slots of 0x23d7a88) ---
    //   [0] 0xbdffbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe0148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc10600  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xb570dc  inherited, implemented by ZombieImp; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xc3d7a0  inherited, implemented by Zombie; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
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
    //   [49] 0xc3d1f0  inherited, implemented by Zombie; introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbe038c  own implementation (rendered above); introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb18758  inherited, implemented by Zombie; introduced by Zombie
    //   [72] 0xb56284  inherited, implemented by ZombieImp; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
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
    //   [93] 0xb57028  inherited, implemented by ZombieImp; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc054e4  inherited, implemented by ZombieImp; introduced by Zombie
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
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xb56138  inherited, implemented by ZombieImp; introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xb5362c  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xaec8a0  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [187] 0xaecc0c  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xc054ec  inherited, implemented by ZombieImp; introduced by Zombie
    //   [190] 0xc0553c  inherited, implemented by ZombieImp; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xb56234  inherited, implemented by ZombieImp; introduced by Zombie
    //   [200] 0xc05594  inherited, implemented by ZombieImp; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb53664  inherited, implemented by ZombieBasic; introduced by ZombieBasic
    //   [205] 0xb53780  inherited, implemented by ZombieBasic; introduced by ZombieBasic
    //   [206] 0xb564c8  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [207] 0xb56694  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [208] 0xb566b0  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [209] 0xb56844  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [210] 0xb56d68  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [211] 0xb56f98  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [212] 0xb57024  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [213] 0xb56848  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [214] 0xb569f4  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [215] 0xb56a0c  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [216] 0xb56a10  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [217] 0xb56a58  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [218] 0xb56b74  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [219] 0xb56b88  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [220] 0xb56d4c  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [221] 0xb56d64  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [222] 0xb56ef0  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [223] 0xb569b8  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [224] 0xb56cf4  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [225] 0xbe0388  own implementation (rendered above); introduced by ZombieImp
    //   [226] 0xbe04b0  own implementation (rendered above); introduced by ZombieImp
};
