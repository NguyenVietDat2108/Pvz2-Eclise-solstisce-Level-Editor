// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BlastberryMainProjectile | VTable: 0x2478aa8 (53 virtual slots) | type_info 0x2478c80
// C++ name: BlastberryMainProjectile
// Inheritance (RTTI primary bases): BlastberryMainProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2478c60 (offset_to_top -16, 4 slots): 0x10221bc, 0x10221c4, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class BlastberryMainProjectile : public Projectile {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    float f32_98; // +0x98
    float f32_174; // +0x174
    float f32_178; // +0x178
    float f32_17c; // +0x17c
    int32_t i32_180; // +0x180

    // vtable[0] @ 0xf8cbb4 (104 bytes, 26 instructions)
    // strings: ["BlastberryMainProjectile"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587940));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587940) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("BlastberryMainProjectile", call_1_2, g_data_0xf8cc1c);
            sub_f8cc7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587940));
        }
        return x0;
        // 0xf8cbb4..0xf8cc1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf8cd5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf8cd5c..0xf8cd64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022190 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1022190..0x10221b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x10221b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10221b4..0x10221bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xf8f1fc (764 bytes, 191 instructions)
    // strings: ["BlastberryMainProjectileProps","POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION"]
    // floats: [64]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_98, 0.0f); // 0xf8f234
        x0 = (int64_t)(this);
        if (x0->f32_98 < 0.0f) {
            auto call_1_1 = sub_7e04c0(this);
            x20 = (int64_t)(call_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<BlastberryMainProjectileProps>((void*)(x20));
            }
            if (((int32_t)(this->i32_180)) >= 1) {
                x21 = 0;
                s8 = (float)(this->f32_178);
                s9 = (float)(this->f32_17c);
                s10 = (float)((this->f32_174 + (*(float*)((char*)(x20) + 0x298) * 64.0f)));
                s11 = (float)(64.0f);
                do {
                    sub_f8f4f8(this, d10, d8, d9);
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    s10 = (float)((s10 + (*(float*)((char*)(x20) + 0x29c) * s11)));
                } while (((int32_t)(x21)) < ((int32_t)(this->i32_180)));
            }
            auto call_8_1 = sub_ce4d8c();
            auto call_8_2 = sub_1230edc();
            sub_aa1efc(call_8_1, call_8_2);
            auto call_8_4 = operator_new@plt(64);
            local_10 = (int64_t)(call_8_4);
            *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba6850: i32x4={65, 0, 60, 0} */;
            *(__int128*)((char*)(call_8_4) + 0x2c) = *(__int128*)((char*)("POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION") + 0x2c);
            *(__int128*)((char*)(call_8_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION") + 0x10);
            *(__int128*)((char*)(call_8_4) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION") + 0x20);
            *(__int128*)(call_8_4) = *(__int128*)("POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION");
            *(uint8_t*)((char*)(call_8_4) + 0x3c) = 0;
            sub_105cef0(sp, /* sret_x8= */ &local_18);
            x21 = (int64_t)(call_8_6);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_123251c(x20, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_8 = 0;
            local_10 = 0;
            local_0 = 12;
            sub_1232824(x20, sp, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = (int64_t)(this->ptr_18);
            local_8 = (int64_t)(((int32_t)(this->i32_20)));
            sub_ac46dc(x20, sp, -1);
            sub_12325f8(x20, 1);
            auto call_16_3 = sub_8aeb28(this);
            x0 = (int64_t)(call_16_3);
        }
        return x0;
        // 0xf8f1fc..0xf8f4f8: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xca32cc (232 bytes, 58 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca32cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x168), -1.0f); // 0xca32f4
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x168) <= -1.0f) {
            auto call_1_1 = sub_5d8abc((x0 + 104));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((prev_x0_1 + 104));
            if (((x0) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_6_2 = x19->vfunc_47();
                x0 = (int64_t)(vcall_6_2);
            }
        }
        return x0;
        // 0xca32cc..0xca33b4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf8c758 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f8c758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("BlastberryMainProjectileProps") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("BlastberryMainProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf8c840, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf8c758..0xf8c838: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf8cc7c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f8cc7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("BlastberryMainProjectile") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("BlastberryMainProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf8cd64, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf8cc7c..0xf8cd5c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf8f4f8 (1280 bytes, 320 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f8f4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_8 = 0;
        *(float*)(&local_58) = farg0;
        *(float*)(&local_5c) = farg1;
        *(float*)(&local_60) = farg2;
        auto call_0_1 = sub_7e04c0(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x21 = (int64_t)rt_dynamic_cast<BlastberryMainProjectileProps>((void*)(x20));
            goto loc_f8f5a8;
        }
        x21 = 0;
        loc_f8f5a8:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_6_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_6_1) + 0x88) = 0;
            *(int64_t*)(call_6_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_6_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_6_1 + 0x80)) = 0;
            memset@plt((call_6_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_6_1) + 0x78) = (call_6_1 + 0x80);
            *(int64_t*)((call_6_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_6_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x90) = (call_6_1 + 0x98);
            *(int32_t*)((char*)(call_6_1) + 0xa8) = 141;
            x20 = (int64_t)(call_6_1);
        }
        sub_14cfd1c((x21 + 640), /* sret_x8= */ &local_28);
        auto call_7_2 = sub_14d8788();
        auto call_7_3 = sub_14d8934(call_7_2, ((((local_28) & 1) == 0) ? (&local_28 | 4) : x24));
        local_40 = (int64_t)(((int32_t)(call_7_3)));
        auto call_7_4 = sub_14d8788();
        sub_14d89c4(call_7_4, local_40);
        auto call_7_6 = sub_14d8788();
        auto call_7_7 = sub_14d896c(call_7_6, local_40);
        local_48 = (int64_t)(call_7_7);
        sub_ac3670(x20, 24, &local_40, /* sret_x8= */ &local_50);
        auto call_7_9 = sub_14d8788();
        sub_14d89ec(call_7_9, local_40);
        local_48 = (int64_t)(g_data_0x1c48058);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x188));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)x21);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x184));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        *(int32_t*)((char*)(x20) + 0x40) = ((int32_t)x21);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x184));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x21);
        auto call_21_2 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_50);
        auto call_21_5 = sub_aae5b4(call_21_2, &local_20, 0, *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg0) + 0x20));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(call_21_5) + 0x24) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)));
        sub_603560(&local_8, (arg0 + 336));
        auto call_21_8 = sub_ca32cc(arg0);
        x0 = (int64_t)((call_21_5 + 336));
        x20 = (int64_t)(call_21_5);
        d8 = (double)(call_21_8);
        if (x0 != &local_8) {
            auto call_22_1 = sub_644574(x0, local_8, local_10);
            x0 = (int64_t)(call_22_1);
        }
        *(float*)((char*)(x20) + 0x168) = s8;
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_f8f898;
            }
            x0 = (int64_t)(arg0);
            loc_f8f898:
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        sub_f8f9f8(x0, x20, &local_58, 1.0f, 0.15f);
        auto call_32_2 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_32_2);
        return x0;
        // 0xf8f4f8..0xf8f9f8: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // helper @ 0xf8f9f8 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f8f9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14ceebc((farg0 * 200.0f));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((fmaxf((farg0 * 200.0f), 0.0f) - fminf((farg0 * 200.0f), 0.0f)) * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto call_0_12 = sub_14ceebc((fminf((farg0 * 200.0f), 0.0f) + fv0_11), (farg1 * 0.3f));
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = ((fmaxf((farg1 * 0.3f), 0.0f) - fminf((farg1 * 0.3f), 0.0f)) * (((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f));
        return sub_ca2d50(arg1, arg2, ((fminf((farg0 * 200.0f), 0.0f) + fv0_11) + 200.0f), ((fminf((farg1 * 0.3f), 0.0f) + fv0_22) + 0.3f));
        // 0xf8f9f8..0xf8fc04: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2478aa8) ---
    //   [0] 0xf8cbb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf8cd5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x1022190  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xc9e554  inherited, implemented by Projectile; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0xca3020  inherited, implemented by Projectile; introduced by RealObject
    //   [20] 0xca2040  inherited, implemented by Projectile; introduced by RealObject
    //   [21] 0xca30a4  inherited, implemented by Projectile; introduced by RealObject
    //   [22] 0x10221b4  own implementation (rendered above); introduced by RealObject
    //   [23] 0x5fd964  inherited, implemented by Projectile; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0xf8f1fc  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xc9f50c  inherited, implemented by Projectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
