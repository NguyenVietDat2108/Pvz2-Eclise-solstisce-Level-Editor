// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StickybombRiceProjectile | VTable: 0x247fc08 (53 virtual slots) | type_info 0x247fde0 | sizeof: 0x188 (392 bytes)
// C++ name: StickybombRiceProjectile
// Inheritance (RTTI primary bases): StickybombRiceProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x247fdc0 (offset_to_top -16, 4 slots): 0x1024d84, 0x1024d8c, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class StickybombRiceProjectile : public Projectile {
public:
    // Member Fields (46 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    bool m_shouldAffectTarget; // +0x50 (Projectile :: bool)
    uint64_t m_propertySheetPtr; // +0x60 (Projectile :: RtWeakPtr<RtObject>)
    uint64_t m_instigator; // +0x68 (Projectile :: RtWeakPtr<RtObject>)
    int32_t m_instigatorLevel; // +0x70 (Projectile :: long, default=0)
    int32_t m_instigatorPowerUpFlags; // +0x74 (Projectile :: long, default=0)
    uint64_t m_instigatorType; // +0x78 (Projectile :: RtWeakPtr<PlantType>)
    float m_timeStepOverride; // +0x80 (Projectile :: float)
    float m_previousPosition; // +0x84 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocity; // +0x90 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_acceleration; // +0x9c (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocityScale; // +0xa8 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_boardRow; // +0xb4 (Projectile :: long)
    int32_t m_previousBoardRow; // +0xb8 (Projectile :: long)
    int32_t m_boardRowHeight; // +0xbc (Projectile :: long)
    int32_t m_boardRowFiredOrDeflectedFrom; // +0xc0 (Projectile :: long)
    uint64_t m_renderImage; // +0xc8 (Projectile :: RtWeakPtr<RtObject>)
    int32_t m_renderOrder; // +0xd0 (Projectile :: long)
    float m_scale; // +0xd4 (Projectile :: float)
    float m_rotation; // +0xd8 (Projectile :: float)
    float m_baseRotation; // +0xdc (Projectile :: float, default=0)
    float m_angularVelocity; // +0xe0 (Projectile :: float)
    bool m_mirrored; // +0xe8 (Projectile :: bool)
    bool m_collideLeftToRight; // +0xe9 (Projectile :: bool, default=true)
    float m_damageAmount; // +0xec (Projectile :: float)
    float m_splashDamageAmount; // +0xf0 (Projectile :: float)
    float m_stunDurationAmount; // +0xf4 (Projectile :: float)
    int64_t m_damageFlags; // +0xf8 (Projectile :: __int64, default=0)
    int64_t m_damageConditions; // +0x100 (Projectile :: std::vector<ZombieConditionEntry>, default=[])
    int32_t m_collisionFlagsOverride; // +0x118 (Projectile :: long)
    int32_t m_propertyFlags; // +0x11c (Projectile :: long)
    uint64_t m_attachedAnimRig; // +0x120 (Projectile :: RtWeakPtr<RtObject>)
    float m_attachedAnimRigOffset; // +0x128 (Projectile :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_target; // +0x130 (Projectile :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x138 (Projectile :: EntityComponent_GroundEffect)
    int64_t m_plantFamilies; // +0x150 (Projectile :: std::vector<std::string>, default=[])
    float m_resistancePiercingOverride; // +0x168 (Projectile :: float, default=-1)
    int32_t m_plantTier; // +0x16c (Projectile :: long, default=0)
    float f32_174; // +0x174
    float f32_178; // +0x178
    float f32_17c; // +0x17c
    float f32_180; // +0x180

    // vtable[0] @ 0xfccc74 (104 bytes, 26 instructions)
    // strings: ["StickybombRiceProjectile"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fc8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("StickybombRiceProjectile", call_1_2, &StickybombRiceProjectile_construct_0xfcccdc);
            StickybombRiceProjectile_registerClass_0xfccd44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        }
        return x0;
        // 0xfccc74..0xfcccdc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfcce24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfcce24..0xfcce2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1024d60 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1024d60..0x1024d84: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfccfb8 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_fccfe4(this);
        return Projectile_vfunc_41_0xca065c(this, arg1);
        // 0xfccfb8..0xfccfe4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xfcd5e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_fccfe4(this);
        // 0xfcd5e4..0xfcd5e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x661e68 (76 bytes, 19 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232950(call_0_1, arg1);
        auto call_0_3 = sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        return call_0_3;
        // 0x661e68..0x661eb4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0xc46588 (264 bytes, 66 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c46588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        sub_c46834(/* sret_x8= */ sp);
        s0 = (float)(1.0f);
        d1 = (double)(1.0f);
        d2 = (double)(1.0f);
        d8 = (double)(farg0);
        if (x20 != x8) {
            x9 = (int64_t)(x20);
            s1 = (float)(1.0f);
            d2 = (double)(1.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 32));
                s1 = (float)((s1 * *(float*)((char*)(prev_x9_2) + 0x18)));
                s2 = (float)((s2 * *(float*)((char*)(prev_x9_2) + 0x1c)));
            } while (x8 != x9);
        }
        nzcv = arm64_fcmp_nzcv((s2 + s8), 0.0f); // 0xc46600
        float prev_s8_3_1 = s8;
        s8 = (float)((((s2 + s8) > 0.0f) ? fminf((s2 + s8), s0) : 0.0f)); // 0xc46608
        s9 = (float)((s1 + prev_s8_3_1));
        if (x20 != 0) {
            if (x20 != x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c46644;
            }
            x0 = (int64_t)(x20);
            loc_c46644:
            operator_delete@plt(x0);
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc46658
        nzcv = arm64_fcmp_nzcv(s9, 1.0f); // 0xc46660
        x8 = (int64_t)((s8 < 1.0f));
        x9 = (int64_t)((s9 < 1.0f));
        return (((int32_t)x9) | ((int32_t)x8));
        // 0xc46588..0xc46690: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc497cc (76 bytes, 19 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c497cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 856)))->vfunc_12();
        x20 = (int64_t)((arg0 + 856));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(x20, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0xc497cc..0xc49818: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc49818 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6622f0((arg0 + 856));
        return call_0_1;
        // 0xc49818..0xc49830: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xfcbb78 (1088 bytes, 272 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fcbb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
        s0 = (float)(farg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) > 2) {
            x8 = 1;
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
            if (((int32_t)(x9)) == 0) goto loc_fcbc70;
            loc_fcbbc8: // loop header
            if ((((int32_t)((((int32_t)x8) | ((int32_t)((((int32_t)x9) == 2)))))) & 1) != 0) goto loc_fcbef8;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 8;
            local_21 = 0x626d6f62;
            auto call_3_1 = sub_7beff0(arg0, &local_20);
            x20 = (int64_t)(call_3_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x80)))) >= (uint64_t)(2)) goto loc_fcbd70;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 20;
            x8 = (int64_t)((&local_20 | 1));
            x9 = 12910;
            x10 = (int64_t)(*(int64_t*)("animation2"));
            goto loc_fcbecc;
        }
        *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x9) + 1)));
        *(float*)((char*)(arg0) + 0x8c) = (*(float*)((char*)(arg0) + 0x8c) + s0);
        x8 = 0;
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        if (((int32_t)(x9)) != 0) goto loc_fcbbc8;
        loc_fcbc70:
        *(double*)(&local_20) = -524288.1281738281 /* rodata 0x1bf8090: f32x2={20.0f, -10.0f} */;
        local_28 = 0;
        auto call_8_1 = sub_7bf03c(arg0, "bomb", "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION", "animation", &local_20, 1, 0);
        local_8 = 0;
        local_10 = 0;
        local_8 = 18;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        std::string sso_8 = "animation";
        sub_1230928(&local_20, &sso_8, 0);
        x20 = (int64_t)(call_8_1);
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x80)))) < (uint64_t)(2)) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 20;
            x8 = (int64_t)((&local_8 | 1));
            x9 = 12910;
            x10 = (int64_t)(*(int64_t*)("animation2"));
        } else {
            if ((nzcv & 4u) != 0u) {
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                local_8 = 20;
                x8 = (int64_t)((&local_8 | 1));
                x9 = 13166;
                x10 = (int64_t)(*(int64_t*)("animation3"));
            } else {
                local_8 = 0;
                local_10 = 0;
                local_8 = 20;
                local_18 = 0;
                x8 = (int64_t)((&local_8 | 1));
                x9 = 13422;
                x10 = (int64_t)(*(int64_t*)("animation4"));
            }
        }
        *(uint8_t*)((char*)(x8) + 0xa) = 0;
        sub_1230b0c(&local_20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_19_1 = sub_661e68(x20, &local_20);
        x0 = (int64_t)(call_19_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x90) = farg2;
        *(float*)((char*)(arg0) + 0x94) = farg3;
        *(int32_t*)((char*)(arg0) + 0x7c) = 1;
        *(float*)((char*)(arg0) + 0x88) = (((TimeMgr*)(x20))->m_curTime + farg1);
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_fcbe9c;
            }
            x0 = (int64_t)(arg0);
            loc_fcbe9c:
            loc_fcbef4:
            auto call_33_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_33_1);
        }
        loc_fcbef8:
        return x0;
        loc_fcbd70:
        if ((nzcv & 4u) != 0u) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 20;
            x8 = (int64_t)((&local_20 | 1));
            x9 = 13166;
            x10 = (int64_t)(*(int64_t*)("animation3"));
        } else {
            local_20 = 0;
            local_28 = 0;
            local_20 = 20;
            local_30 = 0;
            x8 = (int64_t)((&local_20 | 1));
            x9 = 13422;
            x10 = (int64_t)(*(int64_t*)("animation4"));
        }
        loc_fcbecc:
        local_21 = (int64_t)(x10);
        *(uint8_t*)((char*)(x8) + 0xa) = 0;
        auto call_31_1 = sub_661c00(x20, &local_20, 2);
        x0 = (int64_t)(call_31_1);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_fcbef4;
        }
        goto loc_fcbef8;
        // 0xfcbb78..0xfcbfb8: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 55 basic blocks (3 unwind)
    }

    // helper @ 0xfccc0c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto StickybombRiceProjectile_getRtClass_0xfccc0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fc8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("StickybombRiceProjectile", call_1_2, &StickybombRiceProjectile_construct_0xfcccdc);
            StickybombRiceProjectile_registerClass_0xfccd44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        }
        return x0;
        // 0xfccc0c..0xfccc74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfcccdc (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto StickybombRiceProjectile_construct_0xfcccdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_c9ca4c();
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_StickybombRiceProjectile + 456);
        *(int64_t*)(call_0_1) = &vtable_StickybombRiceProjectile;
        *(__int128*)((call_0_1 + 372)) = *(__int128*)(&g_data_0x1bf7cc0) /* rodata 0x1bf7cc0: f32x4={5.0f, 1.0f, 100.0f, 0.1f} */;
        return call_0_1;
        // 0xfcccdc..0xfccd44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfccd44 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto StickybombRiceProjectile_registerClass_0xfccd44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("StickybombRiceProjectile") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("StickybombRiceProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StickybombRiceProjectile_buildSymbols_0xfcce2c, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xfccd44..0xfcce24: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfcce2c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto StickybombRiceProjectile_buildSymbols_0xfcce2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fc8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("StickybombRiceProjectile", call_1_2, &StickybombRiceProjectile_construct_0xfcccdc);
            StickybombRiceProjectile_registerClass_0xfccd44();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587fc8) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("StickybombRiceProjectile", call_3_2, &StickybombRiceProjectile_construct_0xfcccdc);
            StickybombRiceProjectile_registerClass_0xfccd44();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587fc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xfcce2c..0xfccfb8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xfccfe4 (1536 bytes, 384 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fccfe4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_59 = 0, local_5b = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x23 = (int64_t)(arg1);
        if (x23 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                sub_603560(&local_50, &this->m_plantFamilies);
                sub_ca32cc(this);
                std::string sso_38 = "Stickybomb Bomb";
                auto call_2_5 = sub_c46588(((((vcall_2_2) & 1) != 0) ? arg1 : 0), &local_50, &sso_38);
                x0 = (int64_t)(call_2_5);
                x20 = (int64_t)(((((vcall_2_2) & 1) != 0) ? arg1 : 0));
                x21 = (int64_t)(((int32_t)(call_2_5)));
                x22 = (int64_t)(&this->m_plantFamilies);
                if (x25 != 0) {
                    x8 = (int64_t)(local_58);
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(local_50);
                        goto loc_fcd0fc;
                    }
                    x0 = (int64_t)(x25);
                    loc_fcd0fc:
                    auto call_12_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_12_1);
                }
                if ((((int32_t)x21) & 1) == 0) {
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    local_50 = 20;
                    local_59 = 25197;
                    local_5b = 0;
                    auto call_14_1 = sub_c497cc(x20, &local_50);
                    x21 = (int64_t)(call_14_1);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    if (x21 != 0) {
                        auto call_17_1 = sub_5d8abc((x21 + 32));
                        x21 = (int64_t)((x21 + 32));
                        if (((call_17_1) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_30);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_30, x21);
                            auto call_18_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_3, &local_30, /* sret_x8= */ &local_50);
                            auto call_18_5 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                            x20 = (int64_t)(call_18_3);
                            if (((call_18_5) & 1) != 0) goto loc_fcd2ac;
                            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_19_1)));
                            x0 = (int64_t)(call_19_2);
                            if (x0 == 0) goto loc_fcd2ac;
                            auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                            x20 = (int64_t)(call_20_1);
                            goto loc_fcd2b0;
                        }
                    }
                    auto call_21_1 = sub_163a83c("StickybombBomb");
                    auto call_21_2 = sub_8ae4cc(call_21_1, 66, 1);
                    sub_fcbb78(this->f32_17c, this->f32_174, this->f32_178, this->f32_180);
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_50, (arg1 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_50);
                    RtWeakPtr_CopyAssign_0x14d920c((call_21_2 + 184), &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    sub_603560(&local_10, x22);
                    auto call_21_12 = sub_ca32cc(this);
                    x0 = (int64_t)((call_21_2 + 152));
                    x21 = (int64_t)(call_21_2);
                    d8 = (double)(call_21_12);
                    if (&local_10 != x0) {
                        sub_644574(x0, local_10, local_18);
                    }
                    *(float*)((char*)(x21) + 0xb0) = s8;
                    if (this != 0) {
                        x8 = (int64_t)(local_18);
                        if (x8 != this) {
                            x22 = (int64_t)(x8);
                            do {
                                x22 = (int64_t)((x22 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x22);
                            } while (this != x8);
                            x0 = (int64_t)(local_10);
                            goto loc_fcd344;
                        }
                        x0 = (int64_t)(this);
                        loc_fcd344:
                        operator_delete@plt(x0);
                    }
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    local_50 = 20;
                    local_59 = 25197;
                    local_5b = 0;
                    auto call_38_1 = sub_c49818(x20, &local_50);
                    x19 = (int64_t)(call_38_1);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
                    RtWeakPtr_CopyAssign_0x14d920c((x19 + 32), &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    *(float*)(&local_50) = -10.0f;
                    *(float*)(&local_54) = 0.0f;
                    local_58 = 0x41a00000;
                    x19->vfunc_3(x20, &local_50, 1);
                    if (x20 != 0) {
                        auto call_41_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                        auto vcall_41_2 = x20->vfunc_4(call_41_1);
                        x0 = (int64_t)(vcall_41_2);
                        if (((x0) & 1) != 0) {
                            x19 = (int64_t)TimeMgr::GetInstance();
                            *(int32_t*)((char*)(x21) + 0x88) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x19))->m_curTime)));
                            goto loc_fcd464;
                        }
                    }
                    auto call_45_1 = sub_c40cc0(x20, 61, 0, 3.4028235e+38f, 0.0f);
                    x0 = (int64_t)(call_45_1);
                }
            }
        }
        loc_fcd464:
        return x0;
        loc_fcd2ac:
        x20 = 0;
        loc_fcd2b0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<StickybombBomb>((void*)(x20));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_35_2 = sub_fcbb78(x20, this->f32_17c, this->f32_174, this->f32_178, this->f32_180);
        x0 = (int64_t)(call_35_2);
        goto loc_fcd464;
        // 0xfccfe4..0xfcd5e4: 384 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 85 basic blocks (8 unwind)
    }

    // helper @ 0x1024d84 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto StickybombRiceProjectile_0x10_vfunc_0_0x1024d84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x1024d84..0x1024d8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1024d8c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto StickybombRiceProjectile_0x10_vfunc_1_0x1024d8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1024d8c..0x1024db4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x247fc08) ---
    //   [0] 0xfccc74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfcce24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x1024d60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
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
    //   [41] 0xfccfb8  own implementation (rendered above); introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0xfcd5e4  own implementation (rendered above); introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
