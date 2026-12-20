// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossFireActionHandler | VTable: 0x23910b8 (21 virtual slots) | type_info 0x2391160
// C++ name: ZombossFireActionHandler
// Inheritance (RTTI primary bases): ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossFireActionHandler : public ZombieActionHandler {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_40; // +0x40
    uint8_t u8_41; // +0x41

    // vtable[0] @ 0x708190 (104 bytes, 26 instructions)
    // strings: ["ZombossFireActionHandler"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e0e8) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossFireActionHandler", call_1_2, g_data_0x7081f8);
            sub_7082a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        }
        return x0;
        // 0x708190..0x7081f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x708380 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x708380..0x708388: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x709c44 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombossFireActionHandler;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x709c44..0x709ca8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709ca8 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombossFireActionHandler;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x709ca8..0x709d14: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x708960 (648 bytes, 162 instructions)
    // strings: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear","onRocketStartAnimDone"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        this->u8_40 = 1;
        local_28 = 0;
        local_30 = 0;
        sub_b5e678(x19, (this + 40), &local_28);
        local_10 = 0;
        local_20 = 0;
        auto call_2_2 = operator_new@plt(64);
        local_20 = (int64_t)(call_2_2);
        *(int32_t*)((char*)(call_2_2) + 0x30) = 0x72616570;
        *(__int128*)(&local_10) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x10);
        *(__int128*)((char*)(call_2_2) + 0x20) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x20);
        *(__int128*)(call_2_2) = *(__int128*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
        *(uint8_t*)((char*)(call_2_2) + 0x34) = 0;
        sub_10b0608(x19, &local_10, 0.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 8));
        sub_14d90fc(&local_8, sp);
        std::string sso_10 = "onRocketStartAnimDone";
        sub_6fdddc(&local_40, &local_8, &sso_10);
        props_4_1->vfunc_69(&local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_b3f150(x19);
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x708960..0x708be8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // vtable[17] @ 0x708ef8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        if (((int32_t)(this->u8_40)) != 0) {
            auto vcall_3_1 = x20->vfunc_221();
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                return sub_b5eb8c(x20);
            }
        }
        if (((int32_t)(this->u8_41)) != 0) {
            return sub_1485fec(this);
        }
        return x0;
        // 0x708ef8..0x708f94: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x708f94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x708f94..0x708f98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x708be8 (392 bytes, 98 instructions)
    // strings: ["onRocketLaunchAnimDone"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        this->u8_40 = 0;
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onRocketLaunchAnimDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_14498e0(props_2_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_3 = sub_b3f150(x19);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x708be8..0x708d70: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[20] @ 0x708d70 (392 bytes, 98 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        sub_1485d04(this, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x22 = (int64_t)((this + 0x28));
        x23 = (int64_t)(*(int64_t*)((this + 0x28)));
        x25 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x8));
        if (*(int64_t*)(x22) != *(int64_t*)((char*)(x22) + 0x8)) {
            loc_708e48: // loop header
            auto call_7_1 = sub_b5e8b0(x20, x23);
            x0 = (int64_t)(call_7_1);
            if (x0 == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x25 != x23) goto loc_708e48;
                goto loc_708e74;
            }
            sub_10b0608(x0, (x21 + 128), 0.0f);
        }
        loc_708e74:
        auto call_11_1 = sub_b5e808(x20, x22, (x21 + 128), *(float*)((char*)(x21) + 0x74), *(float*)((char*)(x21) + 0x78));
        this->u8_41 = 1;
        this->ptr_30 = this->ptr_28;
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x708d70..0x708ef8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66c310 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66c310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bf80) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_ZombossRocket", call_1_2, g_data_0x66c3e0);
            sub_66c420();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        }
        return x0;
        // 0x66c310..0x66c378: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66ca94 (544 bytes, 136 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ca94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 176), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)(arg2);
        auto call_0_7 = sub_ce4d8c();
        auto call_0_8 = sub_1230edc();
        auto call_0_9 = sub_aa1efc(call_0_7, call_0_8);
        sub_12325f8(call_0_9, 1);
        sub_105cef0(arg3, /* sret_x8= */ &local_8);
        x22 = (int64_t)(call_0_12);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_12328b8(x21, arg4, 0, 3.4028235e+38f);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 184), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_66ccb4(arg0, farg0, farg1);
        auto call_4_12 = sub_66d034(arg0);
        x0 = (int64_t)(call_4_12);
        return x0;
        // 0x66ca94..0x66ccb4: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x7082a0 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7082a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombossFireActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossFireActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x708388, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7082a0..0x708380: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa4d238 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25779b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25779b0) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("ZombossRocket", call_1_2, g_data_0xa4d308);
            sub_a4d348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25779b0));
        }
        return x0;
        // 0xa4d238..0xa4d2a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4d348 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombossRocket";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa4d4d0, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa4d348..0xa4d410: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa4d9f8 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 128), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        }
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)(arg2);
        return x0;
        // 0xa4d9f8..0xa4dabc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa4db80 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 144);
        // 0xa4db80..0xa4db88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4e044 (360 bytes, 90 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_a4e28c(arg0);
        sub_a4e36c(arg0);
        auto call_0_3 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_223(arg0);
        }
        auto call_6_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_6_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b7a048(x20, arg0);
        }
        auto call_12_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xa4e044..0xa4e1ac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa4e28c (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 0.618f, 1.7f, 0.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa4e28c..0xa4e36c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa4e36c (240 bytes, 60 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 152));
        x19 = (int64_t)((arg0 + 152));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa4e36c..0xa4e45c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa4e45c (244 bytes, 61 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_13f4550();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_13f4f6c(call_0_3, (arg0 + 144), arg1, arg2, 1.7f);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 160), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xa4e45c..0xa4e550: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa4e550 (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_66c310();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_66ca94(call_0_3, arg0, (arg0 + 144), arg1, arg2, farg0, farg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 152), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xa4e550..0xa4e658: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xb3f150 (224 bytes, 56 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_af41d0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b3f1cc;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b3f1d4;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b3f1d4:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_8_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(call_8_2);
        x20 = (int64_t)(props_8_1);
        s8 = (float)(*(float*)((char*)(x8) + 0xc));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)))) != 0) {
            x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
        }
        return sub_8ddbbc(x20, (s8 * *(float*)((char*)(x19) + 0x38)));
        loc_b3f1cc:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3f1d4;
        // 0xb3f150..0xb3f230: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb5e678 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x26) {
            x22 = (int64_t)((arg0 + 1328));
            do {
                auto call_2_1 = sub_a4d238();
                auto call_2_2 = sub_8ae4cc(call_2_1, 66, 1);
                local_10 = (int64_t)(call_2_2);
                sub_a4d9f8(call_2_2, arg0, x20);
                auto call_2_4 = sub_af41d0(arg0);
                auto call_2_5 = sub_af41d0(arg0);
                sub_a4e45c(x23, (call_2_4 + 576), (call_2_5 + 600));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x538));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x540))) {
                    sub_14d90ec(x0, &local_8);
                    *(int64_t*)((char*)(arg0) + 0x538) = (*(int64_t*)((char*)(arg0) + 0x538) + 8);
                } else {
                    sub_c1971c(x22, &local_8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_5_2 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_2);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                    *(int64_t*)(x8) = local_10;
                    *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                } else {
                    auto call_7_1 = sub_c1990c(arg2, &local_10);
                    x0 = (int64_t)(call_7_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        return x0;
        // 0xb5e678..0xb5e808: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xb5e808 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x23) {
            x24 = 0;
            do {
                auto call_2_1 = sub_b5e8b0(arg0, x20);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto call_3_1 = sub_af41d0(arg0);
                    auto call_3_2 = sub_a4e550(x22, (call_3_1 + 576), (call_3_1 + 624), farg0, farg1);
                    x0 = (int64_t)(call_3_2);
                    if ((((int32_t)x24) & 1) == 0) {
                        auto call_4_1 = sub_10b0608(x22, arg2, 0.0f);
                        x0 = (int64_t)(call_4_1);
                    }
                    x24 = 1;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        return x0;
        // 0xb5e808..0xb5e8b0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xb5e8b0 (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x530));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x538));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x22 != 0) {
                    auto call_6_1 = sub_a4db80(x22);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(x0)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x4)))) {
                            x19 = (int64_t)(x22);
                            x25 = 0;
                            goto loc_b5e994;
                        }
                    }
                }
                x25 = 1;
                loc_b5e994:
                if ((((int32_t)x25) & 1) == 0) goto loc_b5e9b0;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        x19 = 0;
        loc_b5e9b0:
        return x19;
        // 0xb5e8b0..0xb5ea10: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xb5eb8c (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5eb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b5ed28(&local_8, (arg0 + 1328));
        x0 = (int64_t)(call_0_1);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_a4e044(x20);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_b5ec80;
            }
            x0 = (int64_t)(x19);
            loc_b5ec80:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xb5eb8c..0xb5ed28: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xb5ed28 (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5ed28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_b5edbc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_b5edbc:
        throw_length_error_0x5ac8b8(arg0);
        // 0xb5ed28..0xb5ee28: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb7a048 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7a048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7a048..0xb7a04c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc1971c (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1971c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_c19888;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_c197c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_c197c8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_c197d4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c19828;
            }
            x24 = (int64_t)(x23);
            loc_c19828:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c19888:
        x19 = 0;
        goto loc_c197d4;
        // 0xc1971c..0xc1990c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xc1990c (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1990c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_c19a2c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c199b8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c199b8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c199c4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c19a2c:
        x23 = 0;
        goto loc_c199c4;
        // 0xc1990c..0xc19a50: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13f4550 (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593dd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593dd0) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_ZombossCrosshair", call_1_2, g_data_0x13f4620);
            sub_13f4660();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593dd0));
        }
        return x0;
        // 0x13f4550..0x13f45b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f4f6c (544 bytes, 136 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_12325f8(call_0_3, 1);
        sub_105cef0(arg2, /* sret_x8= */ &local_10);
        x23 = (int64_t)(call_0_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_12328b8(x20, arg3, 0, 3.4028235e+38f);
        sub_12325f8(x20, 1);
        sub_9b1544(arg1, /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x13f5090
        *(double*)(&local_0) = d0;
        sub_ac46dc(x20, sp, -1, d0, simd_splat_imm(1));
        *(int32_t*)((char*)(x20) + 0x1c) = 900000;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8((arg0 + 176), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_13f518c(arg0, farg0, 1.7f, -360.0f);
        auto call_4_15 = sub_13f4d04(arg0);
        x0 = (int64_t)(call_4_15);
        return x0;
        // 0x13f4f6c..0x13f518c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x14498e0 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14498e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_88();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_144997c;
                goto loc_144998c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_144997c:
            memcpy@plt(x23, x21, x22);
            loc_144998c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449ad0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449a18;
                    goto loc_1449a28;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449a18:
                memcpy@plt(x23, x22, x21);
                loc_1449a28:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1449ad0:
        throw_length_error_0x5ac64c();
        // 0x14498e0..0x1449b20: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x23910b8) ---
    //   [0] 0x708190  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x708380  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709c44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709ca8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x708960  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x708ef8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x708f94  own implementation (rendered above); introduced by ZombieActionHandler
    //   [19] 0x708be8  own implementation (rendered above); introduced by ZombossFireActionHandler
    //   [20] 0x708d70  own implementation (rendered above); introduced by ZombossFireActionHandler
};
