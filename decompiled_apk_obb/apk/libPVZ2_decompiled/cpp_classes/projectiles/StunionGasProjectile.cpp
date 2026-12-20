// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StunionGasProjectile | VTable: 0x243be48 (53 virtual slots) | type_info 0x24577f0
// C++ name: StunionGasProjectile
// Inheritance (RTTI primary bases): StunionGasProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x243c000 (offset_to_top -16, 4 slots): 0x1016a04, 0x1016a80, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class StunionGasProjectile : public Projectile {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_90; // +0x90
    float f32_174; // +0x174
    float f32_178; // +0x178
    float f32_17c; // +0x17c
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190

    // vtable[0] @ 0xe78d10 (104 bytes, 26 instructions)
    // strings: ["StunionGasProjectile"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586798));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586798) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("StunionGasProjectile", call_1_2, g_data_0xe78d78);
            sub_e78df4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586798));
        }
        return x0;
        // 0xe78d10..0xe78d78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe78ec0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe78ec0..0xe78ec8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016904 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StunionGasProjectile;
        this->ptr_10 = (&vtable_StunionGasProjectile + 456);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1016964;
            }
            x0 = (int64_t)(x21);
            loc_1016964:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1016904..0x1016980: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016980 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StunionGasProjectile;
        this->ptr_10 = (&vtable_StunionGasProjectile + 456);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_10169e0;
            }
            x0 = (int64_t)(x21);
            loc_10169e0:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1016980..0x1016a04: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xe794b0 (80 bytes, 20 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ModularRealObject_vfunc_29_0x7bf6f8(this);
        sub_b78ab0(this, ((this->f32_174 - this->f32_18) / this->f32_90), 0.0f, this->f32_90);
        return sub_e79500(fmaxf(((this->f32_174 - this->f32_18) / this->f32_90), 0.0f));
        // 0xe794b0..0xe79500: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xe79620 (40 bytes, 10 instructions)
    // floats: [840]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_18, 840.0f); // 0xe7962c
        x0 = (int64_t)(this);
        s0 = (float)(this->f32_18);
        if (x0->f32_18 < 840.0f) {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x0) + 0x174)); // 0xe79638
            if (s0 < *(float*)((char*)(x0) + 0x174)) {
                return x0;
            }
        }
        return sub_8aeb28();
        // 0xe79620..0xe79648: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe792e8 (456 bytes, 114 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
                x21 = (int64_t)((arg1 + 8));
                x22 = (int64_t)(this->ptr_180);
                x24 = (int64_t)(this->ptr_188);
                loc_e7935c:
                if (x24 != x22) {
                    auto call_5_1 = sub_5ab660(x22, &local_10);
                    if (((call_5_1) & 1) == 0) goto loc_e79358;
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (this->ptr_188 == x22) {
                    auto call_7_1 = sub_ce4d8c();
                    auto call_7_2 = sub_9b2ca0();
                    auto call_7_3 = sub_aab864(call_7_1, call_7_2);
                    auto call_7_4 = sub_ca32cc(this);
                    sub_9b4100(call_7_3, arg1, this->f32_17c, call_7_4, this->f32_178);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                    x0 = (int64_t)(this->ptr_188);
                    if ((uint64_t)(x0) < (uint64_t)(this->ptr_190)) {
                        sub_14d90ec(x0, &local_10);
                        this->ptr_188 = (this->ptr_188 + 8);
                    } else {
                        sub_7ca3c0((this + 384), &local_10);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
            }
        }
        auto call_11_1 = Projectile_vfunc_41_0xca065c(this, arg1);
        x0 = (int64_t)(call_11_1);
        return (((int32_t)x0) & 1);
        loc_e79358: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_e7935c;
        // 0xe792e8..0xe794b0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b24a8 (328 bytes, 82 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b24a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieFlatulence";
                x0->vfunc_5(sp, g_data_0x9b25f8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("PlantChilibeanSubSystem") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("PlantChilibeanSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x9b2a34, 48, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x9b24a8..0x9b25f0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9b2ca0 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b2ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575bd8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbd0) = call_2_1;
                auto call_2_2 = sub_d84eec();
                call_2_1->vfunc_8("PlantChilibeanSubSystem", call_2_2, g_data_0x9b244c);
                sub_9b24a8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbd0));
            }
            ((auto(*)(...))(x22))(x19, "PlantStunionSubSystem", x2, g_data_0x9b2d54);
            sub_9b2db0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd8));
        }
        return x0;
        // 0x9b2ca0..0x9b2d50: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9b2db0 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b2db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantStunionSubSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x9b2e80, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9b2db0..0x9b2e78: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9b3d48 (424 bytes, 106 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b3d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 160));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v4_3 == 12) {
            auto call_5_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "treasureyeti", 12);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(x0)) == 0) goto loc_9b3e90;
        }
        if (arg0 != 0) {
            auto call_7_1 = sub_b45e24();
            auto vcall_7_2 = arg0->vfunc_4(call_7_1);
            if (((vcall_7_2) & 1) != 0) goto loc_9b3e8c;
            auto call_8_1 = sub_adcdfc();
            auto vcall_8_2 = arg0->vfunc_4(call_8_1);
            if (((vcall_8_2) & 1) != 0) goto loc_9b3e8c;
        }
        auto call_9_1 = sub_c3e44c(arg0, 31);
        if (((call_9_1) & 1) == 0) {
            auto call_10_1 = sub_c3e44c(arg0, 34);
            if (((call_10_1) & 1) == 0) {
                auto call_11_1 = sub_c3e44c(arg0, 60);
                if (((call_11_1) & 1) == 0) goto loc_9b3eb4;
            }
        }
        loc_9b3e8c:
        x0 = 0;
        loc_9b3e90: // loop header
        return x0;
        loc_9b3eb4:
        x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24)))) >> 1) & 0x1));
        goto loc_9b3e90;
        // 0x9b3d48..0x9b3ef0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x9b4100 (412 bytes, 103 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b4100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x23 = 0;
        float s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        auto call_0_1 = sub_9b3d48(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        d9 = (double)(farg0);
        if (((x0) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_15();
            local_0 = 0;
            local_10 = 0;
            auto call_1_2 = sub_c46274(arg1, vcall_1_1, &local_24, &local_20, &local_1c, sp, farg1);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv((*(float*)(&local_20) * s9), 0.0f); // 0x9b419c
            s9 = (float)((*(float*)(&local_20) * s9));
            if (s9 > 0.0f) {
                if ((nzcv & 6u) == 2u) {
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    if (*(int64_t*)(&g_data_0x2575be0) == 0) {
                        auto call_6_1 = sub_163a068();
                        *(int64_t*)((char*)(x23) + 0xbe0) = call_6_1;
                        auto call_6_2 = sub_1230edc();
                        call_6_1->vfunc_8("Effect_ChilibeanGasCloud", call_6_2, g_data_0x9b5300);
                        sub_9b5368();
                    }
                    auto call_7_1 = sub_aa1efc(x20);
                    sub_9b4d64(call_7_1, arg1, d9);
                }
                nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x9b4214
                if (farg2 > 0.0f) {
                    sub_c40cc0(arg1, 45, 0, d9, farg2);
                }
                auto call_10_1 = sub_c40cc0(arg1, 2, 0, d9, 0.0f);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x9b4100..0x9b429c: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9b4d64 (1228 bytes, 307 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b4d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0;
        local_48 = 0;
        local_50 = 0x42200000;
        auto call_0_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x20) = ((int32_t)(0x44554f4c /* 853.239f */));
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ sp);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(arg0, x21, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        double fv6_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_48)), (*(float*)((char*)(arg1) + 0x1c) + *(float*)(&local_4c)));
        *(float*)(&local_30) = (*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_48));
        *(float*)(&local_34) = (*(float*)((char*)(arg1) + 0x1c) + *(float*)(&local_4c));
        *(float*)(&local_38) = (*(float*)((char*)(arg1) + 0x20) + *(float*)(&local_50));
        auto vcall_6_2 = arg1->vfunc_44(fv6_1, (*(float*)((char*)(arg1) + 0x20) + *(float*)(&local_50)), *(double*)(&local_48), *(float*)(&local_50));
        sub_ac46dc(arg0, &local_30, (((int32_t)(vcall_6_2)) + 1));
        sub_ac4898(arg0, arg1, &local_48, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        sub_14d90fc(&local_30, &local_18);
        sub_14d91c8((arg0 + 280), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_12325f8(arg0, 1);
        sub_ac4944(arg0, 1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 18;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_21 = 110;
        sub_1230928(&local_30, &local_18, 0);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_8_1 = sub_5ec398(arg0);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 18;
        local_21 = 110;
        auto call_8_2 = sub_9dde68(call_8_1, &local_18);
        auto call_8_3 = sub_5ec398(arg0);
        std::string sso_0 = "animation3";
        auto call_8_4 = sub_9dde68(call_8_3, sp);
        d9 = (double)(call_8_2);
        d10 = (double)(call_8_4);
        s9 = (float)((s9 + s10));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        nzcv = arm64_fcmp_nzcv(s9, farg0); // 0x9b4ff4
        if (s9 < farg0) {
            std::string sso_18 = "animation2";
            sub_1230b0c(&local_30, &sso_18, 0, (farg0 - s9));
        }
        sso_18 = "animation4";
        sub_1230928(&local_30, &sso_18, 0);
        auto call_17_1 = sub_1232950(arg0, &local_30);
        x0 = (int64_t)(call_17_1);
        if (arg0 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_30);
                goto loc_9b50e4;
            }
            x0 = (int64_t)(arg0);
            loc_9b50e4:
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x9b4d64..0x9b5230: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0x9b5368 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("Effect_ChilibeanGasCloud") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("Effect_ChilibeanGasCloud");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x9b5450, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9b5368..0x9b5448: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xac4944 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffeff))));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0xac4944..0xac4960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb45e24 (104 bytes, 26 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b45e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bd50) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieMech", call_1_2, g_data_0xb4d030);
            sub_b4d0a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
        }
        return x0;
        // 0xb45e24..0xb45e8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca32cc (232 bytes, 58 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0xe78df4 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e78df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StunionGasProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe78ec8, 408, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe78df4..0xe78ec0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe79500 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e79500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_5 = 0, local_7 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x24c), farg0); // 0xe79528
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x24c) >= fx0) {
            local_8 = 0;
            local_10 = 0;
            local_0 = 12;
            local_5 = 27491;
            local_1 = 0x61747461;
            local_7 = 0;
            auto call_1_1 = sub_9dcb30(arg0, sp);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            if ((((int32_t)x20) & 1) == 0) {
                local_0 = 12;
                local_5 = 27491;
                local_1 = 0x61747461;
                local_8 = 0;
                local_10 = 0;
                local_7 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_4_1 = sub_9dbce4(arg0, sp, 0, &local_18);
                x0 = (int64_t)(call_4_1);
                if (((local_0) & 1) != 0) {
                    auto call_5_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0xe79500..0xe79620: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x243be48) ---
    //   [0] 0xe78d10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe78ec0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016904  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016980  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [22] 0xc9f438  inherited, implemented by Projectile; introduced by RealObject
    //   [23] 0x5fd964  inherited, implemented by Projectile; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0xe794b0  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xc9f50c  inherited, implemented by Projectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0xe79620  own implementation (rendered above); introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xe792e8  own implementation (rendered above); introduced by Projectile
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
