// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: InfernoProjectile | VTable: 0x2483488 (61 virtual slots) | type_info 0x24836a0
// C++ name: InfernoProjectile
// Inheritance (RTTI primary bases): InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2483680 (offset_to_top -16, 4 slots): 0x1025f78, 0x1025ffc, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class InfernoProjectile : public Projectile {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    int64_t ptr_1c; // +0x1c
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    uint8_t u8_198; // +0x198
    float f32_19c; // +0x19c
    float f32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int32_t i32_1a8; // +0x1a8
    uint8_t u8_1ac; // +0x1ac

    // vtable[0] @ 0xfe2448 (104 bytes, 26 instructions)
    // strings: ["InfernoProjectile"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588138));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2588138) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("InfernoProjectile", call_1_2, g_data_0xfe24b0);
            sub_fe2528();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588138));
        }
        return x0;
        // 0xfe2448..0xfe24b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfe25ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfe25ec..0xfe25f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1025e68 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InfernoProjectile;
        this->ptr_10 = (&vtable_InfernoProjectile + 520);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1025ec8;
            }
            x0 = (int64_t)(x21);
            loc_1025ec8:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1025e68..0x1025eec: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1025eec (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InfernoProjectile;
        this->ptr_10 = (&vtable_InfernoProjectile + 520);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1025f4c;
            }
            x0 = (int64_t)(x21);
            loc_1025f4c:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1025eec..0x1025f78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xfe2cf0 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = this->vfunc_53() /* InfernoProjectile::vfunc_53 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this->ptr_188);
        x21 = (int64_t)(this->ptr_180);
        if (x20 != x21) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->ptr_188 = x21;
        return x0;
        // 0xfe2cf0..0xfe2d44: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xfe2f2c (268 bytes, 67 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        Projectile_vfunc_17_0xc9e554(this);
        auto vcall_0_2 = this->vfunc_56() /* InfernoProjectile::vfunc_56 */;
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(this->u8_1ac);
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) != 0) {
                loc_fe2f9c:
                return x0;
            }
            this->vfunc_57() /* InfernoProjectile::vfunc_57 */;
            this->vfunc_53() /* InfernoProjectile::vfunc_53 */;
            this->u8_1ac = 1;
            x1 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x1e0));
            goto loc_fe3020;
        }
        if (((int32_t)x8) == 0) goto loc_fe2fb0;
        goto loc_fe2f9c;
        loc_fe2fb0:
        auto vcall_5_1 = this->vfunc_55() /* InfernoProjectile::vfunc_55 */;
        nzcv = arm64_fcmp_nzcv(this->f32_1a0, 3.4028235e+38f); // 0xfe2fcc
        x0 = (int64_t)(vcall_5_1);
        s8 = (float)(this->f32_1a0);
        if (s8 == 3.4028235e+38f) goto loc_fe2f9c;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xfe3010
        if (((TimeMgr*)(x20))->m_curTime < s8) goto loc_fe2f9c;
        x1 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x1d0));
        loc_fe3020:
        return ((auto(*)(...))(x1))(this);
        // 0xfe2f2c..0xfe3038: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xfe3d48 (988 bytes, 247 instructions)
    // strings: ["InfernoProjectileProps"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 8));
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            x20 = (int64_t)((arg1 + 8));
            x22 = (int64_t)(this->ptr_180);
            x23 = (int64_t)(this->ptr_188);
            loc_fe3dac:
            if (x23 != x22) {
                auto call_4_1 = sub_5ab660(x22, &local_8);
                if (((call_4_1) & 1) == 0) goto loc_fe3da8;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (this->ptr_188 == x22) goto loc_fe3e0c;
        }
        loc_fe3dd8: // loop header
        return 0;
        loc_fe3da8: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_fe3dac;
        loc_fe3e0c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(this->ptr_188);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_190)) {
            sub_14d90ec(x0, &local_8);
            this->ptr_188 = (this->ptr_188 + 8);
        } else {
            sub_7ca3c0((this + 384), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        Projectile_vfunc_35_0xc9f50c(this, x21);
        if (x21 != 0) {
            auto call_12_1 = sub_c36fe4();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            auto call_12_3 = sub_8051ec();
            auto vcall_12_4 = x21->vfunc_4(call_12_3);
            x20 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x21 : 0));
            x21 = (int64_t)(((((vcall_12_4) & 1) != 0) ? x21 : 0));
        } else {
            x20 = 0;
        }
        auto call_14_1 = sub_7e04c0(this);
        x22 = (int64_t)(call_14_1);
        if (x22 != 0) {
            x8 = (int64_t)rt_dynamic_cast<InfernoProjectileProps>((void*)(x22));
            if (x21 != 0) goto loc_fe3f4c;
            goto loc_fe4014;
        }
        x8 = 0;
        if (x21 != 0) {
            loc_fe3f4c:
            auto call_20_1 = sub_1366428((x8 + 688), x21);
            if (((call_20_1) & 1) != 0) {
                auto call_21_1 = sub_7eb048(this);
                local_8 = (int64_t)(call_21_1);
                memset@plt(((char*)(&local_8) + 24), 0, 100);
                x21->vfunc_35(&local_8);
                if (x21 != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_fe3fdc;
                    }
                    x0 = (int64_t)(x21);
                    loc_fe3fdc:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_20);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        loc_fe4014:
        if (x20 == 0) goto loc_fe3dd8;
        if (((int32_t)(this->u8_198)) != 0) goto loc_fe3dd8;
        auto call_38_1 = sub_fe3bec(this, x20);
        if (((call_38_1) & 1) == 0) goto loc_fe3dd8;
        this->vfunc_54(x20) /* InfernoProjectile::vfunc_54 */;
        goto loc_fe3dd8;
        // 0xfe3d48..0xfe4124: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 64 basic blocks (4 unwind)
    }

    // vtable[39] @ 0xfe2bc4 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->ptr_188);
        x21 = (int64_t)(this->ptr_180);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->ptr_188 = x21;
        this->u8_198 = 0;
        *(double*)((this + 412)) = simd_splat_gpr(0x7f7fffff);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1a8 = 0;
        this->i32_1a4 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto vcall_4_1 = this->vfunc_59() /* InfernoProjectile::vfunc_59 */;
        this->u8_1ac = 0;
        return vcall_4_1;
        // 0xfe2bc4..0xfe2c78: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfe4630 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_fe46c4(this);
        *(float*)(&local_8) = (this->f32_18 + (call_0_1 * farg0));
        this->vfunc_13(&local_8) /* Projectile::vfunc_13 */;
        auto call_0_3 = Projectile_vfunc_40_0xc9f010(this, farg0);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xfe4630..0xfe46c4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xfe3488 (1436 bytes, 359 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto call_0_1 = sub_5d8abc((this + 376));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 376));
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_c4bbb4(x21, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_c4c7d4(x21, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_13_2 = sub_c3e204(x21);
            x0 = (int64_t)(call_13_2);
            if (((x0) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_18_2 = x21->vfunc_76();
                x0 = (int64_t)(vcall_18_2);
                if (((x0) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x178), 0.0f); // 0xfe36a4
                    x23 = (int64_t)(&local_10);
                    if (*(float*)((char*)(x21) + 0x178) > 0.0f) {
                        auto call_24_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_24_1, x19, /* sret_x8= */ &local_10);
                        auto call_24_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x20 = (int64_t)(call_24_1);
                        if (((call_24_3) & 1) != 0) goto loc_fe376c;
                        auto call_25_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_25_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_25_1)));
                        x0 = (int64_t)(call_25_2);
                        if (x0 == 0) goto loc_fe376c;
                        auto call_26_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x20 = (int64_t)(call_26_1);
                        goto loc_fe3770;
                    }
                    local_10 = 0;
                    memset@plt((x23 + 16), 0, 108);
                    this->vfunc_50(&local_10) /* Projectile::vfunc_50 */;
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    x19->vfunc_35(&local_10);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_78);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_70);
                            goto loc_fe38a8;
                        }
                        x0 = (int64_t)(x19);
                        loc_fe38a8:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_40);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_28);
                    if (x0 != 0) {
                        auto call_53_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_53_1);
                    }
                }
            }
        }
        loc_fe38e0:
        return x0;
        loc_fe376c:
        x20 = 0;
        loc_fe3770:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20->vfunc_62();
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        ZombieAnimRig* props_35_2 = Zombie_GetAnimRig_0x6de754(x19);
        sub_14d90e4(&local_90, 0);
        local_98 = 0;
        local_a8 = 0;
        props_35_2->vfunc_33(&local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_90);
        x0 = (int64_t)(call_37_1);
        goto loc_fe38e0;
        // 0xfe3488..0xfe3a24: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 94 basic blocks (16 unwind)
    }

    // vtable[54] @ 0xfe4124 (944 bytes, 236 instructions)
    // strings: ["linkedEffect"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        this->u8_198 = 1;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        sub_14d90fc(sp, &local_18);
        sub_14d91c8((this + 376), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)((this + 376));
        x22 = (int64_t)(call_0_7);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 376));
        ZombieAnimRig* props_4_2 = Zombie_GetAnimRig_0x6de754(x22);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        props_4_2->vfunc_32(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_c4bbb4(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_c4c7d4(x21, 1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_16_1 = sub_7e04c0(this);
        this->f32_1a0 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(call_16_1) + 0x284));
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x21 == 0) {
            auto call_17_1 = operator_new@plt(104);
            memset@plt(call_17_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_17_1;
            *(int64_t*)(call_17_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_17_1);
        }
        this->f32_19c = (((TimeMgr*)(x21))->m_curTime + this->f32_1a8);
        std::string sso_0 = "linkedEffect";
        auto call_18_1 = sub_7beff0(this, sp, (((TimeMgr*)(x21))->m_curTime + this->f32_1a8), this->f32_1a8);
        x0 = (int64_t)(call_18_1);
        x20 = (int64_t)(call_18_1);
        if (x20 != 0) {
            auto call_21_1 = sub_661b1c(x20);
            auto vcall_21_2 = arg1->vfunc_44();
            *(int32_t*)((char*)(call_21_1) + 0x1c) = ((int32_t)((((int32_t)(vcall_21_2)) - 1)));
            x0 = (int64_t)(vcall_21_2);
        }
        return x0;
        // 0xfe4124..0xfe44d4: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (8 unwind)
    }

    // vtable[55] @ 0xfe44e0 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 376));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 376));
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto vcall_9_2 = x19->vfunc_13(sp);
            x0 = (int64_t)(vcall_9_2);
        }
        return x0;
        // 0xfe44e0..0xfe4630: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xfe3a24 (328 bytes, 82 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_198)) != 0) {
            auto call_1_1 = sub_5d8abc((this + 376));
            x21 = (int64_t)((this + 376));
            if (((call_1_1) & 1) == 0) goto loc_fe3b24;
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_6_2 = sub_c3e204(x20);
            if (((call_6_2) & 1) != 0) goto loc_fe3b24;
            nzcv = arm64_fcmp_nzcv(this->f32_19c, 3.4028235e+38f); // 0xfe3ad0
            s8 = (float)(this->f32_19c);
            if (s8 != 3.4028235e+38f) {
                x19 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x19))->m_curTime, s8); // 0xfe3b14
                if (((TimeMgr*)(x19))->m_curTime >= s8) goto loc_fe3b24;
            }
        }
        x0 = 0;
        loc_fe3b28:
        return x0;
        loc_fe3b24:
        x0 = 1;
        goto loc_fe3b28;
        // 0xfe3a24..0xfe3b6c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xfe2d44 (252 bytes, 63 instructions)
    // strings: ["linkedEffect","animation3"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "linkedEffect";
        auto call_0_1 = sub_7beff0(this, sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            sso_0 = "animation3";
            auto call_3_1 = sub_661dc8(x19, sp, 2);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xfe2d44..0xfe2e40: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[58] @ 0xfe3038 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 376));
        x20 = (int64_t)((this + 376));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ca0760(this, x21);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_fe31cc(this, x20);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_12_1 = sub_7e04c0(this);
        this->f32_1a0 = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_12_1) + 0x284));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xfe3038..0xfe31cc: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[59] @ 0xfe2c78 (120 bytes, 30 instructions)
    // strings: ["linkedEffect","POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK","animation"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_7bf03c(this, "linkedEffect", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation", &local_8, -1, 0);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xfe2c78..0xfe2cf0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xfe2e40 (232 bytes, 58 instructions)
    // strings: ["animation3"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_b78ab0(this);
        local_0 = 0;
        local_0 = 20;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xfe2f28);
        std::string sso_0 = "animation3";
        auto call_0_2 = sub_9dbce4(call_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xfe2e40..0xfe2f28: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x9da0b4 (12 bytes, 3 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9da0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x240) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9da0b4..0x9da0c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c7d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x200))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffdff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c7d4..0xc4c7f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ceb4 (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) | 1))) == 11);
        // 0xc4ceb4..0xc4cec8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4f7a0 (116 bytes, 29 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4f7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), 0.0f); // 0xc4f7c0
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (*(float*)((char*)(x0) + 0x20) <= 0.0f) {
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x170))) & (1ULL << 6)) == 0) {
                *(float*)(&local_10) = s0;
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                auto call_2_1 = sub_10b0428(x0, &local_8);
                x0 = (int64_t)(call_2_1);
                goto loc_c4f7ec;
            }
        }
        x0 = 0;
        loc_c4f7ec:
        return (((int32_t)x0) & 1);
        // 0xc4f7a0..0xc4f814: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc9f158 (736 bytes, 184 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x20) + 0x58) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            *(int64_t*)((char*)(arg0) + 0x58) = x21;
        }
        auto call_6_1 = sub_14ceebc();
        auto v6_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_4 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624)) << 3));
        auto v6_5 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397) - (((uint64_t)(v6_3) >> 1) * 624)) << 3));
        auto v6_6 = ((v6_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_4)) & 1)))) & 0x9908b0df) ^ v6_5) ^ ((uint64_t)(v6_6) >> 1));
        *(int64_t*)((char*)(call_6_1) + 0x1380) = ((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624));
        auto v6_7 = (((uint64_t)(*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v6_8 = (0x9d2c5680 & ((v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) << 7));
        auto v6_9 = (0xefc60000 & ((v6_8 ^ (v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)))) << 15));
        auto v6_10 = (v6_9 ^ (v6_8 ^ (v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)))));
        float fv6_11 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x4) - *(float*)(*(int64_t*)((char*)(x21) + 0x1d0)));
        float fv6_12 = (*(float*)(*(int64_t*)((char*)(x21) + 0x1d0)) + (fv6_11 * ((((float)((uint64_t)((v6_10 ^ ((uint64_t)(v6_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        *(float*)(arg1) = fv6_12;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x23 = 0xefc60000;
        x24 = 0x9d2c5680;
        x25 = 0x9908b0df;
        x26 = 0xd20d20d20d20d21;
        s8 = (float)(0.0f);
        s9 = (float)(2.3283064e-10f);
        if (x21 == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            *(int64_t*)((char*)(arg0) + 0x58) = x21;
        }
        auto call_12_1 = sub_14ceebc();
        auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
        auto v12_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
        auto v12_4 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624)) << 3));
        auto v12_5 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397) - (((uint64_t)(v12_3) >> 1) * 624)) << 3));
        auto v12_6 = ((v12_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_4)) & 1)))) & x25) ^ v12_5) ^ ((uint64_t)(v12_6) >> 1));
        *(int64_t*)((char*)(call_12_1) + 0x1380) = ((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624));
        auto v12_7 = (((uint64_t)(*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v12_8 = (x24 & ((v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) << 7));
        auto v12_9 = (x23 & ((v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))) << 15));
        auto v12_10 = (v12_9 ^ (v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))));
        float fv12_11 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0xc) - *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x8));
        float fv12_12 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x8) + (fv12_11 * ((((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * s9) + s8)));
        *(float*)((char*)(arg1) + 0x4) = fv12_12;
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xc9f158..0xc9f438: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xca0760 (1440 bytes, 360 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca0760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x58) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1a0));
            if (((x8) & 1) != 0) goto loc_ca0814;
            loc_ca07a8: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_ca081c;
            goto loc_ca0c34;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1a0));
        if (((x8) & 1) == 0) goto loc_ca07a8;
        loc_ca0814:
        if (*(int64_t*)((char*)(x20) + 0x1a8) != 0) {
            loc_ca081c:
            sub_105cef0((x20 + 416), /* sret_x8= */ &local_20);
            auto call_10_2 = sub_5d8abc(&local_20);
            if (((call_10_2) & 1) != 0) {
                local_18 = 0;
                sub_c9f158(arg0, &local_18);
                if (arg1 != 0) {
                    auto call_12_1 = sub_c36fe4();
                    auto vcall_12_2 = arg1->vfunc_4(call_12_1);
                    if (((vcall_12_2) & 1) != 0) {
                        auto call_13_1 = sub_c4f7a0(arg1);
                        if (((call_13_1) & 1) != 0) goto loc_ca089c;
                        loc_ca0870: // loop header
                        if (arg1 == 0) goto loc_ca089c;
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6b))) == 0) goto loc_ca089c;
                        s8 = (float)((*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_18)));
                        s9 = (float)((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
                        goto loc_ca08b0;
                    }
                    if ((0 & 1) == 0) goto loc_ca0870;
                }
                loc_ca089c:
                s8 = (float)((*(float*)((char*)(arg0) + 0x18) + *(float*)(&local_18)));
                s9 = (float)((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
                loc_ca08b0:
                auto call_19_1 = sub_1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_19_1);
                x22 = (int64_t)(call_19_3);
                s10 = (float)(*(float*)(&local_1c));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_123251c(x21, x22, 0);
                sub_12325f8(x21, 1);
                *(float*)(&local_0) = s8;
                *(float*)(&local_4) = (s9 + s10);
                local_8 = 0;
                sub_ac46dc(x21, sp, -1);
                *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1)));
                sub_12332e8(x21);
                sub_14d5764("Plant_Level_0%i", (((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) + 1), /* sret_x8= */ sp);
                sub_12334ac(x21, "Plant_Level", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                if (x22 == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                    *(int64_t*)((char*)(arg0) + 0x58) = x22;
                }
                auto v31_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x1c0) - *(int64_t*)((char*)(x22) + 0x1b8))) >> 3))) * 0xaaaaaaab);
                if (((int32_t)(v31_1)) >= 1) {
                    x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                        *(int64_t*)((char*)(arg0) + 0x58) = x22;
                    }
                    auto v38_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x1c0) - *(int64_t*)((char*)(x22) + 0x1b8))) >> 3))) * 0xaaaaaaab);
                    auto v38_2 = ((((int32_t)x23) < ((int32_t)((((int32_t)(v38_1)) - 1)))) ? ((int32_t)x23) : ((int32_t)((((int32_t)(v38_1)) - 1))));
                    x25 = (int64_t)(v38_2);
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                        *(int64_t*)((char*)(arg0) + 0x58) = x22;
                    }
                    auto v44_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x1b8)) + (((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0) * 24));
                    x8 = (int64_t)(((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1b8));
                    x10 = (int64_t)(v44_1);
                    if (((x10) & 1) == 0) {
                        if (((uint64_t)(x10) >> 1) != 0) goto loc_ca0b74;
                        goto loc_ca0c2c;
                    }
                    if (*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8) != 0) {
                        loc_ca0b74:
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
                        x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x1b8) + (x8 * 24)));
                        if ((((int32_t)(*(uint8_t*)((x9 + (x8 * 24))))) & 1) == 0) {
                            x19 = (int64_t)((x10 + 1));
                        } else {
                            x19 = (int64_t)(*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x10));
                        }
                        local_0 = 0;
                        local_8 = 0;
                        local_10 = 0;
                        auto call_51_1 = strlen@plt(x19);
                        x20 = (int64_t)(call_51_1);
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ca0c6c;
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((sp | 1));
                            if (x20 != 0) goto loc_ca0bf8;
                            goto loc_ca0c08;
                        }
                        auto call_55_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_55_1);
                        loc_ca0bf8:
                        memcpy@plt(x22, x19, x20);
                        loc_ca0c08:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                        sub_1232824(x21, sp, 0);
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                    }
                }
            }
            loc_ca0c2c:
            auto call_59_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_59_1);
        }
        loc_ca0c34:
        return x0;
        loc_ca0c6c:
        throw_length_error_0x5ac64c(sp);
        // 0xca0760..0xca0d00: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 87 basic blocks (16 unwind)
    }

    // helper @ 0xfe1c6c (192 bytes, 48 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe1c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "InfernoProjectileProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfe1e5c, 744, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfe1c6c..0xfe1d2c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfe2528 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe2528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "InfernoProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfe25f4, 432, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfe2528..0xfe25ec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfe31cc (576 bytes, 144 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe31cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x50))) != 0) {
            auto call_1_1 = sub_7e04c0(arg0);
            x21 = (int64_t)(call_1_1);
            if (x21 != 0) {
                x21 = (int64_t)rt_dynamic_cast<InfernoProjectileProps>((void*)(x21));
            }
            local_8 = 0;
            local_10 = 0;
            memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
            arg0->vfunc_50(&local_8);
            *(float*)(&local_10) = (*(float*)((char*)(x21) + 0x280) * *(float*)(&local_10));
            arg1->vfunc_35(&local_8, (*(float*)((char*)(x21) + 0x280) * *(float*)(&local_10)), *(float*)(&local_10));
            if (arg1 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_fe3308;
                }
                x0 = (int64_t)(arg1);
                loc_fe3308:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        // 0xfe31cc..0xfe340c: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xfe3bec (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe3bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) != 0) {
            loc_fe3c14: // loop header
            x0 = 0;
            loc_fe3c18: // loop header
            return x0;
        }
        if (arg1 != 0) {
            auto call_4_1 = sub_b6eac8();
            auto vcall_4_2 = arg1->vfunc_4(call_4_1);
            if (((vcall_4_2) & 1) != 0) goto loc_fe3c14;
            auto call_5_1 = sub_adcdfc();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_fe3c14;
        }
        auto call_6_1 = sub_7e04c0(arg0);
        x21 = (int64_t)(call_6_1);
        if (x21 != 0) {
            x8 = (int64_t)rt_dynamic_cast<InfernoProjectileProps>((void*)(x21));
            goto loc_fe3ce4;
        }
        x8 = 0;
        loc_fe3ce4:
        auto call_11_1 = sub_1365acc((x8 + 648), arg1);
        if (((call_11_1) & 1) != 0) goto loc_fe3c14;
        auto call_12_1 = sub_c419d4(arg1);
        if (((call_12_1) & 1) != 0) goto loc_fe3c14;
        auto call_13_1 = sub_c3e204(arg1);
        if (((call_13_1) & 1) != 0) goto loc_fe3c14;
        auto call_14_1 = sub_c4d588(arg1);
        if (((call_14_1) & 1) != 0) goto loc_fe3c14;
        auto call_15_1 = sub_c4ceb4(arg1);
        if (((call_15_1) & 1) != 0) goto loc_fe3c14;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_fe3d40;
        }
        x0 = 0;
        if ((((int32_t)x9) & 1) == 0) goto loc_fe3c18;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_fe3c18;
        loc_fe3d40:
        x0 = 1;
        goto loc_fe3c18;
        // 0xfe3bec..0xfe3d48: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xfe46c4 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fe46c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        auto call_0_1 = sub_7e04c0(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            InfernoProjectileProps* cast_vcall_3_1 = rt_dynamic_cast<InfernoProjectileProps>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x21 = (int64_t)cast_vcall_3_1;
            goto loc_fe4750;
        }
        x21 = 0;
        loc_fe4750:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_1a4), *(float*)((char*)(x21) + 0x2dc)); // 0xfe4798
        s1 = (float)(*(float*)((char*)(x21) + 0x2dc));
        s2 = (float)((((TimeMgr*)(x20))->m_curTime - this->f32_1a4));
        if (s2 < s1) {
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0xfe47a4
            if (s1 > 0.0f) {
                nzcv = arm64_fcmp_nzcv((s2 / s1), 0.0f); // 0xfe47b0
                s1 = (float)((s2 / s1));
                if (s1 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s1, 1.0f); // 0xfe47c0
                    x0 = (int64_t)(*(int32_t*)((char*)(x21) + 0x2e0));
                    if (s1 < 1.0f) {
                        auto call_11_1 = sub_7ca638(d1);
                        x0 = (int64_t)(call_11_1);
                        goto loc_fe4808;
                    }
                    if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) {
                        loc_fe4808:
                        return x0;
                    }
                    if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) == 0) goto loc_fe4808;
                }
            }
        }
        goto loc_fe4808;
        // 0xfe46c4..0xfe481c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x10b0428 (36 bytes, 9 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        return sub_aade34(call_0_1, arg1);
        // 0x10b0428..0x10b044c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12332e8 (452 bytes, 113 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12332e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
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
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        sub_a38e48(x19, x21);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_9da0b4(x19, 1);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x12332e8..0x12334ac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12334ac (372 bytes, 93 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12334ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_12332e8(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x22 = (int64_t)(arg0);
        if (x21 == 0) {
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
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        auto call_6_2 = sub_a38ea8(x21, arg1, arg2, x22);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x12334ac..0x1233620: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (61 slots of 0x2483488) ---
    //   [0] 0xfe2448  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfe25ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1025e68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1025eec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xfe2cf0  own implementation (rendered above); introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xfe2f2c  own implementation (rendered above); introduced by RealObject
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
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xfe3d48  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0xfe2bc4  own implementation (rendered above); introduced by Projectile
    //   [40] 0xfe4630  own implementation (rendered above); introduced by Projectile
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
    //   [53] 0xfe3488  own implementation (rendered above); introduced by InfernoProjectile
    //   [54] 0xfe4124  own implementation (rendered above); introduced by InfernoProjectile
    //   [55] 0xfe44e0  own implementation (rendered above); introduced by InfernoProjectile
    //   [56] 0xfe3a24  own implementation (rendered above); introduced by InfernoProjectile
    //   [57] 0xfe2d44  own implementation (rendered above); introduced by InfernoProjectile
    //   [58] 0xfe3038  own implementation (rendered above); introduced by InfernoProjectile
    //   [59] 0xfe2c78  own implementation (rendered above); introduced by InfernoProjectile
    //   [60] 0xfe2e40  own implementation (rendered above); introduced by InfernoProjectile
};
