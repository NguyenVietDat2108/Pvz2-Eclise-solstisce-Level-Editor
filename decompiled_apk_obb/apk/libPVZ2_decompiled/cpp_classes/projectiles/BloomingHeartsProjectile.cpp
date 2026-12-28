// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BloomingHeartsProjectile | VTable: 0x2469828 (53 virtual slots) | type_info 0x2469a00 | sizeof: 0x178 (376 bytes)
// C++ name: BloomingHeartsProjectile
// Inheritance (RTTI primary bases): BloomingHeartsProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24699e0 (offset_to_top -16, 4 slots): 0x101dfa0, 0x101dfa8, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class BloomingHeartsProjectile : public Projectile {
public:
    // Member Fields (45 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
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
    float m_currentHitCount; // +0x174 (BloomingHeartsProjectile :: float, default=0)

    // vtable[0] @ 0xf19d08 (104 bytes, 26 instructions)
    // strings: ["BloomingHeartsProjectile"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587398) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BloomingHeartsProjectile", call_1_2, &BloomingHeartsProjectile_construct_0xf19d70);
            BloomingHeartsProjectile_registerClass_0xf19dcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        }
        return x0;
        // 0xf19d08..0xf19d70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf19eac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf19eac..0xf19eb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101df7c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101df7c..0x101dfa0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf1bd28 (732 bytes, 183 instructions)
    // strings: ["animation_med","animation_sm","animation_lrg"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        this->vfunc_42() /* Projectile::vfunc_42 */;
        auto call_0_2 = sub_7e04c0(this);
        sub_105cef0((call_0_2 + 416), /* sret_x8= */ &local_20);
        auto call_0_4 = sub_5d8abc(&local_20);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        if (((call_0_4) & 1) != 0) {
            local_18 = 0;
            sub_c9f158(this, &local_18);
            if (arg1 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6b))) != 0) {
                    s8 = (float)((*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_18)));
                    s9 = (float)((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
                    goto loc_f1bdd4;
                }
            }
            s8 = (float)((this->m_position + *(float*)(&local_18)));
            s9 = (float)((this->m_position_mY - this->m_position_mZ));
            loc_f1bdd4:
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_5_1, call_5_2);
            x22 = (int64_t)(call_5_4);
            s10 = (float)(*(float*)(&local_1c));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x21, x22, 0);
            sub_12325f8(x21, 1);
            *(float*)(&local_0) = s8;
            *(float*)(&local_4) = (s9 + s10);
            local_8 = 0;
            sub_ac46dc(x21, sp, -1);
            auto vcall_9_5 = this->vfunc_23() /* Projectile::vfunc_23 */;
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_9_5)) + 1)));
            auto call_9_6 = sub_7e04c0(this);
            nzcv = arm64_fcmp_nzcv(this->m_currentHitCount, 0.0f); // 0xf1bea8
            x0 = (int64_t)(call_9_6);
            s8 = (float)(this->m_currentHitCount);
            if (s8 > 0.0f) {
                local_0 = 0;
                local_8 = 0;
                local_0 = 26;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x280), s8); // 0xf1bec4
                x8 = (int64_t)(sp);
                x9 = (int64_t)((sp | 1));
                if (*(float*)((char*)(x0) + 0x280) <= s8) goto loc_f1bf18;
                x10 = (int64_t)("animation_med");
                goto loc_f1bf20;
            }
            std::string sso_0 = "animation_sm";
            x8 = (int64_t)((sp + 13));
            loc_f1bf34:
            *(uint8_t*)(x8) = 0;
            sub_1232824(x21, sp, 0);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x69))) != 0) {
            sub_8aeb28(this);
            x19 = 1;
        } else {
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return ((int32_t)x19);
        loc_f1bf18:
        x10 = (int64_t)("animation_lrg");
        loc_f1bf20:
        *(int64_t*)((char*)(x9) + 0x5) = *(int64_t*)((char*)(x10) + 0x5);
        *(int64_t*)(x9) = *(int64_t*)(x10);
        x8 = (int64_t)((x8 + 14));
        goto loc_f1bf34;
        // 0xf1bd28..0xf1c004: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // vtable[47] @ 0xf1ba10 (792 bytes, 198 instructions)
    // floats: [3.4028235e+38,3.4028235e+38]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s1 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_7e04c0(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            auto call_1_3 = GridItem_getRtClass_0x8051ec();
            auto vcall_1_4 = arg1->vfunc_4(call_1_3);
            x0 = (int64_t)(vcall_1_4);
            x22 = (int64_t)(((((vcall_1_4) & 1) != 0) ? arg1 : 0));
            x23 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
            if (((int32_t)(this->m_shouldAffectTarget)) != 0) goto loc_f1baac;
            goto loc_f1bc58;
        }
        x22 = 0;
        x23 = 0;
        if (((int32_t)(this->m_shouldAffectTarget)) != 0) {
            loc_f1baac:
            local_8 = 0;
            local_10 = 0;
            memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
            this->vfunc_50(&local_8) /* Projectile::vfunc_50 */;
            if (x23 != 0) {
                auto call_5_1 = sub_c3e44c(x23, 48);
                if (((call_5_1) & 1) != 0) {
                    auto call_6_1 = sub_c40cb8(x23);
                    this->m_currentHitCount = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(call_6_1) + 0x20)) + 0x30c)))));
                    sub_c420d0(x23, 48);
                }
                auto call_7_1 = sub_7eb048(this);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x280), (this->m_currentHitCount + *(float*)((char*)(x20) + 0x288))); // 0xf1bb2c
                s1 = (float)(((*(float*)((char*)(x20) + 0x280) < (this->m_currentHitCount + *(float*)((char*)(x20) + 0x288))) ? *(float*)((char*)(x20) + 0x280) : (this->m_currentHitCount + *(float*)((char*)(x20) + 0x288)))); // 0xf1bb30
                sub_c40cc0(x23, 48, call_7_1, 3.4028235e+38f, s1);
            }
            if (x22 != 0) {
                auto call_9_1 = sub_807488(x22, 4);
                if (((call_9_1) & 1) != 0) {
                    auto call_10_1 = sub_8077dc(x22);
                    this->m_currentHitCount = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(call_10_1) + 0x20)) + 0x4c)))));
                    sub_807264(x22, 4);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x280), (*(float*)(&this->m_currentHitCount) + *(float*)((char*)(x20) + 0x288))); // 0xf1bb90
                s1 = (float)(((*(float*)((char*)(x20) + 0x280) < (*(float*)(&this->m_currentHitCount) + *(float*)((char*)(x20) + 0x288))) ? *(float*)((char*)(x20) + 0x280) : (*(float*)(&this->m_currentHitCount) + *(float*)((char*)(x20) + 0x288)))); // 0xf1bb94
                sub_806ab4(x22, 4, 3.4028235e+38f, s1, *(float*)((char*)(x20) + 0x280));
                x21 = (int64_t)(&this->m_currentHitCount);
                goto loc_f1bbb4;
            }
            x21 = (int64_t)(&this->m_currentHitCount);
            loc_f1bbb4:
            *(float*)(&local_10) = (*(float*)(&local_10) + (*(float*)(x21) * *(float*)((char*)(x20) + 0x284)));
            arg1->vfunc_35(&local_8, (*(float*)(&local_10) + (*(float*)(x21) * *(float*)((char*)(x20) + 0x284))), *(float*)((char*)(x20) + 0x284), *(float*)(&local_10));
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
                    goto loc_f1bc20;
                }
                x0 = (int64_t)(arg1);
                loc_f1bc20:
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
                auto call_27_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_27_1);
            }
        }
        loc_f1bc58:
        return x0;
        // 0xf1ba10..0xf1bd28: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x800550 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x800550..0x800560: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x806ab4 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_800550((arg0 + 128), farg1);
        return sub_8070c0((arg0 + 128), arg0, ((int32_t)(((int32_t)(arg1)))), farg0, 0.0f);
        // 0x806ab4..0x806b0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8070c0 (420 bytes, 105 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8070c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x8070f0
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x80710c
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x807168
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_807244:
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
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x8071b4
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
            return sub_80749c(arg1, ((int32_t)x19));
        }
        goto loc_807244;
        // 0x8070c0..0x807264: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x807264 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_807264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0xa0)) + (((int64_t)((uint64_t)(arg1) << 32)) >> 28)) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xd0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + ((int32_t)(arg1))) = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x88)) + 0x2))) == 0) {
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_1_1 = sub_662360((x0 + 48), sp);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x807264..0x807338: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x807488 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_807488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x807488..0x80749c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x80749c (664 bytes, 166 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_80749c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 2) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 14;
            local_11 = 0x6465746e756168;
            auto vcall_1_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12(&local_10);
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)((arg0 + 0x30));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
            if (((int32_t)x21) == -1) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 14;
                local_11 = 0x6465746e756168;
                auto call_4_1 = sub_6622f0(x20, &local_10);
                x20 = (int64_t)(call_4_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_6_1 = operator_new@plt(48);
                local_20 = (int64_t)(call_6_1);
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x29) = 0;
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_6614f0(x20, x21);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                std::string sso_10 = "animation";
                sub_661c00(x20, &sso_10, 2);
                local_10 = 0;
                local_18 = 0x41f00000;
                x20->vfunc_3(arg0, &local_10, 1);
                auto call_14_2 = sub_661b1c(x20);
                auto vcall_14_3 = call_14_2->vfunc_22(0.5f, 0.5f);
                x0 = (int64_t)(vcall_14_3);
            }
        }
        return x0;
        // 0x80749c..0x807734: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x8077dc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8077dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 128);
        // 0x8077dc..0x8077e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9f158 (736 bytes, 184 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0xf19ca0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto BloomingHeartsProjectile_getRtClass_0xf19ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587398) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BloomingHeartsProjectile", call_1_2, &BloomingHeartsProjectile_construct_0xf19d70);
            BloomingHeartsProjectile_registerClass_0xf19dcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        }
        return x0;
        // 0xf19ca0..0xf19d08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf19d70 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto BloomingHeartsProjectile_construct_0xf19d70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_BloomingHeartsProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_BloomingHeartsProjectile + 456);
        *(int32_t*)((char*)(call_0_1) + 0x174) = 0;
        return call_0_1;
        // 0xf19d70..0xf19dcc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf19dcc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto BloomingHeartsProjectile_registerClass_0xf19dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("BloomingHeartsProjectile") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("BloomingHeartsProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &BloomingHeartsProjectile_buildSymbols_0xf19eb4, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf19dcc..0xf19eac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf19eb4 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto BloomingHeartsProjectile_buildSymbols_0xf19eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587398) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BloomingHeartsProjectile", call_1_2, &BloomingHeartsProjectile_construct_0xf19d70);
            BloomingHeartsProjectile_registerClass_0xf19dcc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587398) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("BloomingHeartsProjectile", call_3_2, &BloomingHeartsProjectile_construct_0xf19d70);
            BloomingHeartsProjectile_registerClass_0xf19dcc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587398));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_currentHitCount";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 372, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xf19eb4..0xf1a0b0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x101dfa0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto BloomingHeartsProjectile_0x10_vfunc_0_0x101dfa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x101dfa0..0x101dfa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101dfa8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto BloomingHeartsProjectile_0x10_vfunc_1_0x101dfa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101dfa8..0x101dfd0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2469828) ---
    //   [0] 0xf19d08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf19eac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x101df7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xf1bd28  own implementation (rendered above); introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xf1ba10  own implementation (rendered above); introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
