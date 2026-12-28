// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurTyrannosaurus | VTable: 0x2493e80 (114 virtual slots) | type_info 0x2494490 | sizeof: 0x238 (568 bytes)
// C++ name: DinosaurTyrannosaurus
// Inheritance (RTTI primary bases): DinosaurTyrannosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x2494220 (offset_to_top -16, 4 slots): 0x10e4ed8, 0x10e4ee0, 0x628260, 0xd45350
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurTyrannosaurus : public Dinosaur {
public:
    // Member Fields (33 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=2)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    bool m_walkingToStreet; // +0x7c (Creature :: bool, default=false)
    int32_t m_streetStopX; // +0x80 (Creature :: long, default=0)
    uint64_t m_type; // +0x88 (Creature :: RtWeakPtr<RtObject>)
    uint64_t m_animRig; // +0x90 (Creature :: RtWeakPtr<RtObject>)
    int32_t m_playingAnim; // +0x98 (Creature :: long, default=-1)
    double m_elapsedTimeInState; // +0x150 (Creature :: double)
    float m_stateMachineTimeScale; // +0x158 (Creature :: float)
    int32_t m_creatureFlags; // +0x15c (Creature :: long)
    int32_t m_facing; // +0x160 (Creature :: long)
    float m_walkSpeed; // +0x164 (Creature :: float)
    float m_translationMultiplier; // +0x168 (Creature :: float)
    float m_rotation; // +0x16c (Creature :: float, default=0)
    float m_scale; // +0x170 (Creature :: float, default=1)
    int32_t m_renderLayerOffset; // +0x174 (Creature :: long, default=0)
    int32_t m_waveToLeave; // +0x178 (Creature :: long, default=0)
    int64_t m_conditionTracker; // +0x180 (Creature :: CreatureConditionTracker)
    float m_timeout; // +0x218 (Dinosaur :: float, default=3.4028235e+38)
    bool m_isZombossLevel; // +0x21c (Dinosaur :: bool, default=false)
    float m_timeToEndCooldown; // +0x220 (DinosaurTyrannosaurus :: float, default=3.4028235e+38)
    int32_t m_numZombiesEaten; // +0x224 (DinosaurTyrannosaurus :: long, default=0)
    bool m_prevCharmState; // +0x228 (DinosaurTyrannosaurus :: bool, default=false)
    int32_t m_numTimesRoared; // +0x22c (DinosaurTyrannosaurus :: long, default=0)
    float m_timeToRoar; // +0x230 (DinosaurTyrannosaurus :: float, default=3.4028235e+38)

    // vtable[0] @ 0x10dfeb4 (104 bytes, 26 instructions)
    // strings: ["DinosaurTyrannosaurus"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258acc0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurTyrannosaurus", call_1_2, &DinosaurTyrannosaurus_construct_0x10dff1c);
            DinosaurTyrannosaurus_registerClass_0x10dff90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc0));
        }
        return x0;
        // 0x10dfeb4..0x10dff1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10e067c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10e067c..0x10e0684: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10e4e90 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Dinosaur_vfunc_2_0x111c4f4(this);
        return operator_delete@plt(this);
        // 0x10e4e90..0x10e4eb4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x10e4eb4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10e4eb4..0x10e4ebc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x10e16a8 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s3 = 0.0f;
        int64_t local_8 = 0;
        sub_c67788(this, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x6c)));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x74)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x78)));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        s3 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x70))); // 0x10e175c
        float fv4_3 = ((this->m_position_mY - this->m_position_mZ) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x78)))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_3 + s3)))));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x10e16a8..0x10e17d0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[58] @ 0x10e1e64 (488 bytes, 122 instructions)
    // strings: ["onIdleContinued"]
    // floats: [-100]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_a8 = 0;
        *(float*)(&local_28) = (this->m_position + -100.0f);
        this->vfunc_13(&local_28, (this->m_position + -100.0f), this->m_position) /* BoardEntity::vfunc_13 */;
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onIdleContinued";
        sub_6fdddc(&local_50, &local_20, sp);
        call_0_2->vfunc_35(/* sret_x8= */ &local_38);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_0_2, &local_38, 3, &local_a8);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x10e1e64..0x10e204c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[59] @ 0x10e20fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e20fc..0x10e2100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x10e2100 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e2100..0x10e2104: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x10e2104 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(this->m_streetStopX)) - 100))))));
        auto vcall_0_1 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x10e2104..0x10e216c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x10e216c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 8, 0);
        // 0x10e216c..0x10e2178: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x10e2178 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e2178..0x10e217c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x10e3e5c (548 bytes, 137 instructions)
    // strings: ["use_action","use_action"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d45a48(this, 10);
        if (((call_0_1) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v1_1 == 10) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
                if (((int32_t)(call_2_1)) == 0) {
                    local_8 = 0;
                    this->vfunc_94(&local_8, /* sret_x8= */ &local_20) /* DinosaurTyrannosaurus::vfunc_94 */;
                    if (x23 != 0) {
                        if (x21 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x23 != x21);
                            x0 = (int64_t)(local_8);
                            goto loc_10e3f24;
                        }
                        x0 = (int64_t)(x23);
                        loc_10e3f24:
                        operator_delete@plt(x0);
                    }
                    sub_10e1d14(this, &local_20, 0);
                    if (x23 != 0) {
                        if (x21 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x23 != x21);
                            x0 = (int64_t)(local_20);
                            goto loc_10e3f70;
                        }
                        x0 = (int64_t)(x23);
                        loc_10e3f70:
                        operator_delete@plt(x0);
                    }
                }
            }
        }
        auto call_15_1 = sub_d45a48(this, 11);
        x0 = (int64_t)(call_15_1);
        if (((x0) & 1) != 0) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v16_1 == 10) {
                auto call_17_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) {
                    auto call_18_1 = sub_10e3380(this);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0x10e3e5c..0x10e4080: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // vtable[91] @ 0x10e17d0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Dinosaur_vfunc_91_0x111c738(this);
        return sub_10e17f4(this);
        // 0x10e17d0..0x10e17f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x10e3b48 (788 bytes, 197 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        auto call_0_1 = sub_111c72c(this);
        if (((call_0_1) & 1) != 0) {
            DinosaurTyrannosaurusPropertySheet* props_1_1 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this);
            local_10 = (int64_t)(((int32_t)(props_1_1->EatRect)));
            s0 = (float)(simd_scvtf(*(float*)((char*)(props_1_1) + 0x128))); // 0x10e3bb4
            float fv1_2 = ((*(float*)((this + 0x1c)) - this->m_position_mZ) - ((float)((int32_t)(((int32_t)(props_1_1->EatRect_mHeight))))));
            DinosaurTyrannosaurusPropertySheet* props_1_3 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this, (fv1_2 + s0), fv1_2, ((float)((int32_t)(((int32_t)(props_1_1->EatRect_mHeight))))));
            local_10 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(props_1_1->EatRect)) + (((int32_t)(props_1_3->EatGridX)) << 6)))) + 200))));
            x22 = (int64_t)((this + 0x1c));
        } else {
            this->vfunc_54(/* sret_x8= */ &local_10) /* DinosaurTyrannosaurus::vfunc_54 */;
            x22 = (int64_t)(&this->m_position_mY);
        }
        auto call_3_1 = sub_86f340(&local_20, 2, &local_10, ((int32_t)floorf(((*(float*)(x22) + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((*(float*)(x22) + -160.0f) / 76.0f))))), ((*(float*)(x22) + -160.0f) / 76.0f), -160.0f, 76.0f);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_3_1);
        if (x22 != x27) {
            do {
                x25 = (int64_t)(*(int64_t*)(x22));
                if (x25 != 0) {
                    auto call_5_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_5_2 = x25->vfunc_4(call_5_1);
                    x23 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x25 : 0));
                } else {
                    x23 = 0;
                }
                auto vcall_7_1 = this->vfunc_95(x23) /* DinosaurTyrannosaurus::vfunc_95 */;
                x0 = (int64_t)(vcall_7_1);
                if (((x0) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 8));
                    x24 = (int64_t)(*(int64_t*)(arg1));
                    x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    loc_10e3cc0:
                    if (x28 != x24) {
                        auto call_11_1 = sub_5ab660(x24, &local_8);
                        if (((call_11_1) & 1) == 0) goto loc_10e3cbc;
                    }
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_12_1);
                    if (*(int64_t*)((char*)(arg1) + 0x8) == x24) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_8);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_8);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_16_2 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_16_2);
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x27);
        }
        if (x22 != 0) {
            auto call_20_1 = operator_delete@plt(x22);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_10e3cbc: // loop header
        x24 = (int64_t)((x24 + 8));
        goto loc_10e3cc0;
        // 0x10e3b48..0x10e3e5c: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // vtable[95] @ 0x10e3ac4 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg1 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                auto call_2_1 = sub_c4d588(arg1);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_c3e204(arg1);
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                        auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) == 0) goto loc_10e3b28;
                    }
                }
            }
        }
        x8 = 0;
        loc_10e3b18: // loop header
        return (((int32_t)x8) & 1);
        loc_10e3b28:
        auto call_7_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_7_2 = arg1->vfunc_4(call_7_1);
        x8 = (int64_t)((((int32_t)(vcall_7_2)) ^ 1));
        goto loc_10e3b18;
        // 0x10e3ac4..0x10e3b48: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x10e217c (408 bytes, 102 instructions)
    // strings: ["onEnterComplete"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        sub_111cb64(this);
        if (((int32_t)(this->m_walkingToStreet)) == 0) {
            DinosaurTyrannosaurusPropertySheet* props_1_1 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this);
            float fv1_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(props_1_1->ActivationGridX)) << 6))) + 232))))));
            *(float*)(&local_8) = fv1_2;
            this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        }
        auto call_2_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onEnterComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_10e2314(call_2_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x10e217c..0x10e2314: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[97] @ 0x10e24ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e24ec..0x10e24f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x10e24f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e24f0..0x10e24f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x10e24f4 (484 bytes, 121 instructions)
    // strings: ["onIdleContinued"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_98 = 0;
        if (((int32_t)(this->m_walkingToStreet)) == 0) {
            sub_111caec(this);
        }
        auto call_2_1 = sub_111c72c(this);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_10e17f4(this);
            x0 = (int64_t)(call_3_1);
        } else {
            auto call_4_1 = sub_c67868(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onIdleContinued";
            sub_6fdddc(&local_40, &local_20, sp);
            call_4_1->vfunc_35(/* sret_x8= */ &local_28);
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(call_4_1, &local_28, 3, &local_98);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x10e24f4..0x10e26d8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // vtable[100] @ 0x10e26d8 (704 bytes, 176 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_d45224(this);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_111ca2c(this);
            if (((call_1_1) & 1) == 0) goto loc_10e2754;
        }
        auto call_2_1 = sub_d435fc(this, 13, 0);
        x0 = (int64_t)(call_2_1);
        loc_10e2728: // loop header
        return x0;
        loc_10e2754:
        local_8 = 0;
        auto vcall_5_1 = this->vfunc_94(&local_8, /* sret_x8= */ &local_20) /* DinosaurTyrannosaurus::vfunc_94 */;
        x0 = (int64_t)(vcall_5_1);
        if (x22 != 0) {
            if (x20 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
                x0 = (int64_t)(local_8);
                goto loc_10e27a8;
            }
            x0 = (int64_t)(x22);
            loc_10e27a8:
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        if (local_20 != local_28) {
            auto call_12_1 = sub_111c72c(this);
            x0 = (int64_t)(call_12_1);
            if (((x0) & 1) == 0) goto loc_10e27e4;
            auto call_13_1 = sub_d435fc(this, 11, 0);
            x0 = (int64_t)(call_13_1);
            goto loc_10e28b0;
        }
        x22 = (int64_t)(&this->m_timeToRoar);
        loc_10e28a8:
        *(int32_t*)(x22) = 0x7f7fffff;
        loc_10e28b0: // loop header
        if (x20 == 0) goto loc_10e2728;
        loc_10e28b8:
        if (this != x20) {
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
            x0 = (int64_t)(local_20);
            goto loc_10e28e4;
        }
        x0 = (int64_t)(x20);
        loc_10e28e4:
        auto call_30_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_30_1);
        goto loc_10e2728;
        loc_10e27e4:
        x22 = (int64_t)(&this->m_timeToRoar);
        if (local_20 != local_28) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)(x22));
            if (x20 == 0) {
                auto call_17_1 = operator_new@plt(104);
                auto call_17_2 = memset@plt(call_17_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_17_1;
                *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_17_2);
                x20 = (int64_t)(call_17_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s8); // 0x10e2838
            if (*(float*)((char*)(x20) + 0x24) >= s8) goto loc_10e28f0;
            nzcv = arm64_fcmp_nzcv(s8, 3.4028235e+38f); // 0x10e2848
            if (s8 != 3.4028235e+38f) goto loc_10e28b0;
            if (x20 == 0) {
                auto call_21_1 = operator_new@plt(104);
                memset@plt(call_21_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_21_1;
                *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_21_1);
            }
            DinosaurTyrannosaurusPropertySheet* props_22_1 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this);
            *(float*)(x22) = (*(float*)((char*)(x20) + 0x24) + props_22_1->RoarDelay);
            x0 = (int64_t)(props_22_1);
            if (x20 != 0) goto loc_10e28b8;
            goto loc_10e2728;
        }
        goto loc_10e28a8;
        loc_10e28f0:
        this->m_timeToRoar = std::bit_cast<float>((int32_t)(0x7f7fffff));
        auto call_31_1 = sub_d435fc(this, 10, 0);
        x0 = (int64_t)(call_31_1);
        goto loc_10e28b0;
        // 0x10e26d8..0x10e2998: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 46 basic blocks (2 unwind)
    }

    // vtable[101] @ 0x10e2998 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e2998..0x10e299c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x10e3048 (348 bytes, 87 instructions)
    // strings: ["onRoarAnimComplete"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_111cb64(this);
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onRoarAnimComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_10e31a4(call_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x10e3048..0x10e31a4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[103] @ 0x10e3378 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e3378..0x10e337c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x10e337c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e337c..0x10e3380: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x10e2d08 (344 bytes, 86 instructions)
    // strings: ["onEatAnimComplete"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_111cb64(this);
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onEatAnimComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_10e2e60(call_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x10e2d08..0x10e2e60: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[106] @ 0x10e3040 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e3040..0x10e3044: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x10e3044 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e3044..0x10e3048: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0x10e384c (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_78 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        DinosaurTyrannosaurusPropertySheet* props_2_1 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this);
        this->m_timeToEndCooldown = (((TimeMgr*)(x20))->m_curTime + props_2_1->Cooldown);
        auto call_2_2 = sub_c67868(this);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        call_2_2->vfunc_35(/* sret_x8= */ &local_8);
        local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_2_2, &local_8, 3, &local_78);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x10e384c..0x10e39dc: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[109] @ 0x10e39dc (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_timeToEndCooldown);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s8); // 0x10e3a34
        if (*(float*)((char*)(x20) + 0x24) < s8) {
            return x0;
        }
        auto call_4_1 = sub_111c72c(this);
        if (((call_4_1) & 1) != 0) {
            DinosaurTyrannosaurusPropertySheet* props_5_1 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this);
            if (((int32_t)(this->m_numZombiesEaten)) < ((int32_t)(props_5_1->MaxZombiesToEat))) goto loc_10e3a98;
        }
        auto call_6_1 = sub_111c72c(this);
        if (((call_6_1) & 1) == 0) {
            DinosaurTyrannosaurusPropertySheet* props_7_1 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this);
            if (((int32_t)(this->m_numTimesRoared)) < ((int32_t)(props_7_1->MaxTimesToRoar))) {
                loc_10e3a98:
                x1 = 9;
                goto loc_10e3aa4;
            }
        }
        x1 = 13;
        loc_10e3aa4:
        return sub_d435fc(this, x1, 0);
        // 0x10e39dc..0x10e3ac0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x10e3ac0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e3ac0..0x10e3ac4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0x10e299c (368 bytes, 92 instructions)
    // strings: ["onExitComplete"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onExitComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_10e2b0c(call_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = sub_d45224(this);
        if (((call_4_3) & 1) == 0) {
            auto call_5_1 = sub_111ca2c(this);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) goto loc_10e2a84;
        }
        auto call_6_1 = sub_d4639c(this);
        x0 = (int64_t)(call_6_1);
        loc_10e2a84:
        return x0;
        // 0x10e299c..0x10e2b0c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[112] @ 0x10e2d00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e2d00..0x10e2d04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x10e2d04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10e2d04..0x10e2d08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67788 (224 bytes, 56 instructions, role=helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_c677fc;
            }
        }
        x20 = 0;
        loc_c677fc:
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_4_3 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 224));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xc67788..0xc67868: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc67868 (188 bytes, 47 instructions, role=helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 144), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c678d8;
            }
        }
        x19 = 0;
        loc_c678d8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xc67868..0xc67924: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd42778 (476 bytes, 119 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_d42808: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_d42800;
                goto loc_d42878;
            }
            if ((nzcv & 2u) != 0u) goto loc_d4283c;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_d4283c;
            x25 = (int64_t)(x8);
            goto loc_d42808;
        }
        x25 = (int64_t)(x24);
        loc_d4283c:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_d42844: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_d428a0:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_d428ac: // loop header
            auto call_21_1 = sub_d4345c(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_d428ac;
                goto loc_d42920;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_d42954(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_d42920:
        return x19;
        loc_d42800: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_d42808;
        loc_d42878:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_d42844;
        }
        goto loc_d428a0;
        // 0xd42778..0xd42954: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0xd42954 (372 bytes, 93 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_d42a44;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_d42aa0;
        }
        return sub_d47a80(arg0, x2);
        loc_d42a44:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d42a8c;
                goto loc_d42a9c;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_d42a8c:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d42a9c:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d42aa0:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd42954..0xd42ac8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd42ac8 (448 bytes, 112 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_Creature;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_Creature + 632);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = -1;
        *(int64_t*)((char*)(arg0) + 0xa8) = &vtable_Sexy_Delegate1_CreatureState;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_Sexy_Delegate1_CreatureState;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = &vtable_CreatureConditionTracker;
        auto vcall_0_4 = ((RtObject*)((arg0 + 384)))->vfunc_4();
        sub_d47868((arg0 + 384), ((int32_t)(vcall_0_4)));
        *(int64_t*)((char*)(arg0) + 0x180) = &vtable_CreatureConditionTracker;
        *(int32_t*)((char*)(arg0) + 0x98) = -1;
        *(double*)((arg0 + 364)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        *(int32_t*)((char*)(arg0) + 0x174) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7c) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        auto call_0_6 = sub_10b013c(arg0, 2);
        return call_0_6;
        // 0xd42ac8..0xd42c88: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0xd4345c (144 bytes, 36 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4345c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_d434dc;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_d4345c(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_d434e0:
                return x0;
            }
            auto call_7_1 = sub_d42778(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_d434e0;
        }
        x0 = 0;
        goto loc_d434e0;
        loc_d434dc:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_d434e0;
        // 0xd4345c..0xd434ec: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd435fc (632 bytes, 158 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d435fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x23) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x22 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_d4345c(x22, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
            x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x21)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_d43854;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d43788;
                goto loc_d43798;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_d43788:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d43798:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        if ((((int32_t)x20) & 1) != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
            if (((int32_t)(x1)) == ((int32_t)(local_8))) {
                if ((((int32_t)x1) & (1ULL << 31)) != 0) goto loc_d43814;
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x110) == 0) goto loc_d437dc;
                }
                auto vcall_16_1 = ((RtObject*)((arg0 + 264)))->vfunc_38();
                x0 = (int64_t)(vcall_16_1);
                loc_d437dc:
                if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0xb0) == 0) goto loc_d43810;
                }
                auto vcall_19_1 = ((RtObject*)((arg0 + 168)))->vfunc_26(*(int32_t*)((char*)(arg0) + 0xa0));
                x0 = (int64_t)(vcall_19_1);
                goto loc_d43810;
            }
        }
        auto call_20_1 = sub_d46920((arg0 + 160), &local_8);
        x0 = (int64_t)(call_20_1);
        if (((x0) & 1) != 0) {
            loc_d43810:
            *(int64_t*)((char*)(arg0) + 0x150) = 0;
        }
        loc_d43814:
        if (((local_a0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_d43854:
        throw_length_error_0x5ac64c();
        // 0xd435fc..0xd43874: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0xd44654 (488 bytes, 122 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xd44684
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        d8 = (double)(farg1);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xd446a0
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0xd446fc
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_d4481c:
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
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xd44748
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (s8 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + s8);
            }
            if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x1d0)))) != 0) {
                ((RtObject*)((arg1 + 384)))->vfunc_3();
                *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x1d0)) = 0;
            }
            sub_c67868(arg1);
            sub_1345d74(*(float*)((char*)(arg1) + 0x1b8));
            *(float*)((char*)(arg1) + 0x158) = *(float*)((char*)(arg1) + 0x1b8);
            return arg1->vfunc_70(((int32_t)x19));
        }
        goto loc_d4481c;
        // 0xd44654..0xd4483c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xd44fc4 (20 bytes, 5 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0xd44fc4..0xd44fd8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd45224 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d45224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x178));
            if (((int32_t)(x8)) >= 1) {
                x0 = (int64_t)((((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(x0) + 0x28)))));
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0xd45224..0xd4527c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd45350 (216 bytes, 54 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto DinosaurAnkylosaurus_0x10_vfunc_3_0xd45350(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)((this - 16));
        x19 = (int64_t)(((int32_t)floorf(((this->f32_c + -160.0f) / 76.0f))));
        s8 = (float)(this->f32_c);
        if (((int32_t)(x19)) == -1) {
            nzcv = arm64_fcmp_nzcv(s8, 450.0f); // 0xd45394
            if (s8 > 450.0f) {
                x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc));
            } else {
                x19 = -1;
            }
        }
        float fv4_1 = ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222)))))) + -10.0f))))))));
        nzcv = arm64_fcmp_nzcv(s8, fv4_1); // 0xd453dc
        x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x174));
        s9 = (float)(fv4_1);
        if (s8 < s9) {
            x0 = 401000;
        } else {
            auto vcall_6_1 = x0->vfunc_55();
            x0 = (int64_t)(vcall_6_1);
        }
        return sub_abb938(x0, ((int32_t)x19));
        // 0xd45350..0xd45428: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd45a48 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d45a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) == ((int32_t)(arg1)));
        // 0xd45a48..0xd45a58: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4639c (360 bytes, 90 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4639c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_d44654((arg0 + 384), arg0, 3, 3.4028235e+38f, 0.0f);
        sub_c67788(arg0, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_115c7c4(x20, 3, *(float*)((char*)(x21) + 0x30));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)) = 1;
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)) = 0;
        }
        sub_c67868(arg0);
        auto call_6_2 = sub_1345d74(*(float*)((char*)(arg0) + 0x1b8));
        *(float*)((char*)(arg0) + 0x158) = *(float*)((char*)(arg0) + 0x1b8);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xd4639c..0xd46504: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xd46920 (256 bytes, 64 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d46920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_d46974;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_d46974:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_d46a0c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_d46a0c:
            x0 = 1;
        }
        return x0;
        // 0xd46920..0xd46a20: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd46a20 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d46a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xa0);
        // 0xd46a20..0xd46a28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd47868 (468 bytes, 117 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_4 = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Creature_CreatureConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0x3f80000000000000;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        sub_153bb8c((arg0 + 104));
        sub_153bb8c((arg0 + 120));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - *(int64_t*)((char*)(arg0) + 0x20))) >> 4));
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)((arg0 + 0x20));
        x22 = (int64_t)((arg0 + 0x50));
        x24 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4)) < (uint64_t)(x24)) {
            auto call_1_1 = sub_80823c(arg0, (x24 - x9));
            x0 = (int64_t)(call_1_1);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x28) = (x8 + (x24 << 4));
            }
        }
        local_4 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) < (uint64_t)(x24)) {
            auto call_5_1 = sub_808630(arg0, (x24 - x9), &local_4);
            x0 = (int64_t)(call_5_1);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x10) = (x8 + x24);
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50)));
        if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x58) - x8)) <= (uint64_t)(5)) {
            auto call_9_1 = sub_808630(arg0, (6 - x9), sp);
            x0 = (int64_t)(call_9_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        } else {
            if (x9 != 6) {
                *(int64_t*)((char*)(arg0) + 0x58) = (x8 + 6);
            }
        }
        *(uint8_t*)(x8) = 1;
        return x0;
        // 0xd47868..0xd47a3c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd47a80 (804 bytes, 201 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_d47d74;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_d47b28: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d47d84;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_d47c1c;
                    goto loc_d47c2c;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_d47c1c:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_d47c2c:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d47d74:
        x21 = 0;
        goto loc_d47b28;
        loc_d47d84:
        throw_length_error_0x5ac64c(x23);
        // 0xd47a80..0xd47da4: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x10dfe4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DinosaurTyrannosaurus_getRtClass_0x10dfe4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258acc0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurTyrannosaurus", call_1_2, &DinosaurTyrannosaurus_construct_0x10dff1c);
            DinosaurTyrannosaurus_registerClass_0x10dff90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc0));
        }
        return x0;
        // 0x10dfe4c..0x10dfeb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10dff1c (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto DinosaurTyrannosaurus_construct_0x10dff1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(568);
        sub_111c490();
        *(uint8_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_DinosaurTyrannosaurus;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_DinosaurTyrannosaurus + 944);
        *(int64_t*)((call_0_1 + 556)) = 0x7f7fffff00000000;
        return call_0_1;
        // 0x10dff1c..0x10dff90: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10dff90 (1772 bytes, 443 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DinosaurTyrannosaurus_registerClass_0x10dff90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "DinosaurTyrannosaurus";
                x0->vfunc_5(&sso_28, &DinosaurTyrannosaurus_buildSymbols_0x10e0684, 568, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x258acc0) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xcc0) = call_7_1;
            auto call_7_2 = Dinosaur_getRtClass_0x111bac4();
            call_7_1->vfunc_8("DinosaurTyrannosaurus", call_7_2, &DinosaurTyrannosaurus_construct_0x10dff1c);
            DinosaurTyrannosaurus_registerClass_0x10dff90();
        }
        auto call_8_1 = sub_10e12f8(x19);
        std::string sso_10 = "CS_TYRANNO_Enter";
        local_10 = 32;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        local_28 = 8;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_TyrannoState);
        local_78 = 0;
        local_80 = 1;
        local_21 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16, /* sret_x8= */ &local_28);
        sub_10e14e0(call_8_1, 8, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_TyrannoState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 9;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        sso_10 = "CS_TYRANNO_Wait";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_10e14e0(x19, 9, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 10;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        sso_10 = "CS_TYRANNO_Roar";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_10e14e0(x19, 10, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        local_28 = 11;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        sso_10 = "CS_TYRANNO_Eat";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_10e14e0(x19, 11, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "CS_TYRANNO_Cooldown";
        local_10 = 38;
        local_28 = 12;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_21 = 0x6e776f;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 19, /* sret_x8= */ &local_28);
        sub_10e14e0(x19, 12, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "CS_TYRANNO_Withdraw";
        local_28 = 13;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f90) /* rodata 0x1ba7f90: i32x4={888, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fa0) /* rodata 0x1ba7fa0: i32x4={896, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7ec0) /* rodata 0x1ba7ec0: i32x4={904, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 19);
        auto call_28_2 = sub_10e14e0(x19, 13, &local_28);
        x0 = (int64_t)(call_28_2);
        if (((local_c0) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x10dff90..0x10e067c: 443 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x10e0684 (3188 bytes, 797 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DinosaurTyrannosaurus_buildSymbols_0x10e0684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_50 = 0;
        local_40 = 0;
        local_40 = 16;
        local_50 = 0;
        auto vcall_0_1 = arg0->vfunc_11(&local_40);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xcc0) = call_3_1;
            auto call_3_2 = Dinosaur_getRtClass_0x111bac4();
            call_3_1->vfunc_8("DinosaurTyrannosaurus", call_3_2, &DinosaurTyrannosaurus_construct_0x10dff1c);
            DinosaurTyrannosaurus_registerClass_0x10dff90();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xcc0));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xcc0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xcc0) = call_5_1;
            auto call_5_2 = Dinosaur_getRtClass_0x111bac4();
            call_5_1->vfunc_8("DinosaurTyrannosaurus", call_5_2, &DinosaurTyrannosaurus_construct_0x10dff1c);
            DinosaurTyrannosaurus_registerClass_0x10dff90();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xcc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ad08), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_10e07d0: // loop header
            std::string sso_40 = "onRoarAnimComplete";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_28 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_28);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x258acd8, call_7_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ad40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10e1044;
            loc_10e08c0: // loop header
            sso_40 = "onEnterComplete";
            auto vcall_12_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_12_2 = sub_709e68(arg0, &local_28);
            auto call_12_3 = sub_161be6c(arg0, 6, arg1, vcall_12_1, 1, call_12_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x258ad10, call_12_3, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ad78), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10e10a8;
            loc_10e09a4: // loop header
            sso_40 = "onIdleContinued";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_17_2 = sub_709e68(arg0, &local_28);
            local_10 = 0;
            local_20 = 0;
            local_10 = 36;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_17_3 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_17_5 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 3, call_17_2, call_17_3);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x258ad48, call_17_5, 0);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_10e0fcc;
                loc_10e0ab8: // loop header
                loc_10e0ac8: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258adb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10e110c;
                loc_10e0ad8: // loop header
                sso_40 = "onStartCharmedComplete";
                auto vcall_22_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_22_2 = sub_709e68(arg0, &local_28);
                auto call_22_3 = sub_161be6c(arg0, 6, arg1, vcall_22_1, 1, call_22_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x258ad80, call_22_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ade8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10e1170;
                loc_10e0bb8: // loop header
                sso_40 = "onExitComplete";
                auto vcall_27_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_27_2 = sub_709e68(arg0, &local_28);
                auto call_27_3 = sub_161be6c(arg0, 6, arg1, vcall_27_1, 1, call_27_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x258adb8, call_27_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ae20), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10e11d4;
                loc_10e0c9c: // loop header
                sso_40 = "onEatAnimComplete";
                auto vcall_32_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_32_2 = sub_709e68(arg0, &local_28);
                auto call_32_3 = sub_161be6c(arg0, 6, arg1, vcall_32_1, 1, call_32_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x258adf0, call_32_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                sso_40 = "m_timeToEndCooldown";
                auto vcall_36_1 = arg0->vfunc_7(8, 4);
                arg0->vfunc_13(arg1, &sso_40, 544, vcall_36_1);
                sso_40 = "m_numZombiesEaten";
                auto vcall_38_1 = arg0->vfunc_7(6, 4);
                arg0->vfunc_13(arg1, &sso_40, 548, vcall_38_1);
                sso_40 = "m_prevCharmState";
                auto vcall_40_1 = arg0->vfunc_7(3, 1);
                arg0->vfunc_13(arg1, &sso_40, 552, vcall_40_1);
                sso_40 = "m_timeToRoar";
                auto vcall_42_1 = arg0->vfunc_7(8, 4);
                arg0->vfunc_13(arg1, &sso_40, 560, vcall_42_1);
                sso_40 = "m_numTimesRoared";
                auto vcall_44_1 = arg0->vfunc_7(6, 4);
                auto vcall_44_2 = arg0->vfunc_13(arg1, &sso_40, 556, vcall_44_1);
                x0 = (int64_t)(vcall_44_2);
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_10e0ab8;
            loc_10e0fcc:
            operator_delete@plt(local_38);
            if (((local_40) & 1) != 0) goto loc_10e0ac0;
            goto loc_10e0ac8;
        }
        auto call_51_1 = __cxa_guard_acquire@plt(g_data_0x258ad08);
        if (((int32_t)(call_51_1)) == 0) goto loc_10e07d0;
        *(int32_t*)((char*)(g_data_0x258acd8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258acd8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258acd8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x10e4410);
        *(int64_t*)(g_data_0x258acd8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x258acd8) + 0x28) = g_data_0x10e4fd8;
        __cxa_guard_release@plt(g_data_0x258ad08);
        goto loc_10e07d0;
        loc_10e1044:
        auto call_53_1 = __cxa_guard_acquire@plt(g_data_0x258ad40);
        if (((int32_t)(call_53_1)) == 0) goto loc_10e08c0;
        *(int32_t*)((char*)(g_data_0x258ad10) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258ad10) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258ad10) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x10e4080);
        *(int64_t*)(g_data_0x258ad10) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x258ad10) + 0x28) = g_data_0x10e4fd8;
        __cxa_guard_release@plt(g_data_0x258ad40);
        goto loc_10e08c0;
        loc_10e10a8:
        auto call_55_1 = __cxa_guard_acquire@plt(g_data_0x258ad78);
        if (((int32_t)(call_55_1)) == 0) goto loc_10e09a4;
        *(int32_t*)((char*)(g_data_0x258ad48) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258ad48) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258ad48) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x10e408c);
        *(int64_t*)(g_data_0x258ad48) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x258ad48) + 0x28) = g_data_0x10e4ff4;
        __cxa_guard_release@plt(g_data_0x258ad78);
        goto loc_10e09a4;
        loc_10e110c:
        auto call_57_1 = __cxa_guard_acquire@plt(g_data_0x258adb0);
        if (((int32_t)(call_57_1)) == 0) goto loc_10e0ad8;
        *(int32_t*)((char*)(g_data_0x258ad80) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258ad80) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258ad80) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x10e4244);
        *(int64_t*)(g_data_0x258ad80) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x258ad80) + 0x28) = g_data_0x10e4fd8;
        __cxa_guard_release@plt(g_data_0x258adb0);
        goto loc_10e0ad8;
        loc_10e1170:
        auto call_59_1 = __cxa_guard_acquire@plt(g_data_0x258ade8);
        if (((int32_t)(call_59_1)) == 0) goto loc_10e0bb8;
        *(int32_t*)((char*)(g_data_0x258adb8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258adb8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258adb8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x10e440c);
        *(int64_t*)(g_data_0x258adb8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x258adb8) + 0x28) = g_data_0x10e4fd8;
        __cxa_guard_release@plt(g_data_0x258ade8);
        goto loc_10e0bb8;
        loc_10e11d4:
        auto call_61_1 = __cxa_guard_acquire@plt(g_data_0x258ae20);
        if (((int32_t)(call_61_1)) == 0) goto loc_10e0c9c;
        *(int32_t*)((char*)(g_data_0x258adf0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258adf0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258adf0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x10e3840);
        *(int64_t*)(g_data_0x258adf0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x258adf0) + 0x28) = g_data_0x10e4fd8;
        __cxa_guard_release@plt(g_data_0x258ae20);
        goto loc_10e0c9c;
        // 0x10e0684..0x10e12f8: 797 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 91 basic blocks (16 unwind)
    }

    // helper @ 0x10e12f8 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e12f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_10e1388: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_10e1380;
                goto loc_10e13f8;
            }
            if ((nzcv & 2u) != 0u) goto loc_10e13bc;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_10e13bc;
            x25 = (int64_t)(x8);
            goto loc_10e1388;
        }
        x25 = (int64_t)(x24);
        loc_10e13bc:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_10e13c4: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_10e1420:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_10e142c: // loop header
            auto call_21_1 = sub_10e5010(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_10e142c;
                goto loc_10e14ac;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x100000000;
                x25 = 0x2e8ba2e8ba2e8ba3;
                x26 = 0x100000000;
                do {
                    sub_10e14e0(x19, ((int32_t)x20), (x8 + x22));
                    bool cond_26 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21))) >> 4) * x25)) > (uint64_t)(((int64_t)(x26) >> 32)));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((((int32_t)x20) + 1));
                    x22 = (int64_t)((x22 + 176));
                    x26 = (int64_t)((x26 + x24));
                } while (cond_26);
            }
        }
        loc_10e14ac:
        return x19;
        loc_10e1380: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_10e1388;
        loc_10e13f8:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_10e13c4;
        }
        goto loc_10e1420;
        // 0x10e12f8..0x10e14e0: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x10e14e0 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e14e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_TyrannoState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_TyrannoState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10e15d0;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_10e162c;
        }
        return sub_10e50a0(arg0, x2);
        loc_10e15d0:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_10e1618;
                goto loc_10e1628;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_10e1618:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_10e1628:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_10e162c:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x10e14e0..0x10e1654: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x10e17f4 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10e17f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_d46a20(this);
        if (((int32_t)(call_0_1)) == 9) {
            auto call_1_1 = sub_c67868(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onStartCharmedComplete";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_10e1b34(call_1_1, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            this->m_prevCharmState = 1;
        }
        auto call_6_1 = sub_c67868(this);
        *(uint8_t*)((char*)(call_6_1) + 0x274) = 1;
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x10e17f4..0x10e1968: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x10e19e4 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DinosaurTyrannosaurusPropertySheet>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x10e19e4..0x10e1b34: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x10e1b34 (480 bytes, 120 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e1b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        *(uint8_t*)((char*)(arg0) + 0x274) = 1;
        std::string sso_8 = "charmed_activate";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10e1cc4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_10e1c14;
                goto loc_10e1c24;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_10e1c14:
            memcpy@plt(x23, x22, x21);
            loc_10e1c24:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_10e1cc4:
        throw_length_error_0x5ac64c();
        // 0x10e1b34..0x10e1d14: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x10e1d14 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10e1d14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        this->m_numTimesRoared = ((int32_t)((((int32_t)(this->m_numTimesRoared)) + 1)));
        x0 = (int64_t)(this);
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != x23) {
            x24 = 1;
            s8 = (float)(3.4028235e+38f);
            do {
                auto call_2_1 = sub_ce4d8c();
                *(uint8_t*)((char*)(call_2_1) + 0x53b) = ((int32_t)x24);
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 != 0) {
                    auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_7_2 = x21->vfunc_4(call_7_1);
                    x21 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x21 : 0));
                }
                Zombie_GetAnimRig_0xc41290(x21, ((int32_t)x20));
                auto call_8_2 = sub_c40cc0(x21, 42, 0, d8, 0.0f);
                x0 = (int64_t)(call_8_2);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0x10e1d14..0x10e1e64: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x10e2314 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e2314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10e249c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_10e23ec;
                goto loc_10e23fc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_10e23ec:
            memcpy@plt(x23, x22, x21);
            loc_10e23fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_10e249c:
        throw_length_error_0x5ac64c();
        // 0x10e2314..0x10e24ec: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x10e2b0c (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e2b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) != 0) {
            sub_5afa28(&local_8, "exit_charmed", 12);
        } else {
            sub_5afa28(&local_8, "exit", 4);
        }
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10e2cb0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_10e2c00;
                goto loc_10e2c10;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_10e2c00:
            memcpy@plt(x23, x22, x21);
            loc_10e2c10:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_14_1);
        if (((local_8) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_10e2cb0:
        throw_length_error_0x5ac64c();
        // 0x10e2b0c..0x10e2d00: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x10e2e60 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e2e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "eat_charmed";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10e2ff0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_10e2f40;
                goto loc_10e2f50;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_10e2f40:
            memcpy@plt(x23, x22, x21);
            loc_10e2f50:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_10e2ff0:
        throw_length_error_0x5ac64c();
        // 0x10e2e60..0x10e3040: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x10e31a4 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e31a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10e3328;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_10e3278;
                goto loc_10e3288;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_10e3278:
            memcpy@plt(x23, x22, x21);
            loc_10e3288:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_10e3328:
        throw_length_error_0x5ac64c();
        // 0x10e31a4..0x10e3378: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x10e3380 (1216 bytes, 304 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10e3380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        local_8 = 0;
        auto vcall_0_1 = this->vfunc_94(&local_8, /* sret_x8= */ &local_20) /* DinosaurTyrannosaurus::vfunc_94 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(this);
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_8);
                goto loc_10e33fc;
            }
            x0 = (int64_t)(x21);
            loc_10e33fc:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if (x20 != x8) {
            DinosaurTyrannosaurusPropertySheet* props_7_1 = Get_DinosaurTyrannosaurusPropertySheet_0x10e19e4(this);
            local_38 = 0;
            local_40 = (int64_t)(((((int64_t)((uint64_t)((local_28 - local_20)) << 29)) >> 32) - 1));
            auto call_7_2 = sub_14ceebc();
            auto call_7_3 = sub_5ccfd0(&local_38, call_7_2, &local_38);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + (call_7_3 << 3)));
            x21 = (int64_t)(props_7_1);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x20 != 0) {
                auto call_12_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_12_2 = x20->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    auto call_13_1 = sub_ce4d8c();
                    *(uint8_t*)((char*)(call_13_1) + 0x53b) = 1;
                    auto call_13_2 = sub_ce4d8c();
                    *(int32_t*)((char*)(call_13_2) + 0x540) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_13_2) + 0x540))) + 1)));
                    x22 = (int64_t)TimeMgr::GetInstance();
                    this->m_timeToEndCooldown = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x118));
                    this->m_numZombiesEaten = ((int32_t)((((int32_t)(this->m_numZombiesEaten)) + 1)));
                    auto call_15_1 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 8), (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x118)), *(float*)((char*)(x21) + 0x118));
                    x22 = (int64_t)((x20 + 8));
                    if (((call_15_1) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x22);
                        if (x21 != 0) {
                            auto call_21_1 = sub_c3e204(x20);
                            if (((call_21_1) & 1) == 0) goto loc_10e363c;
                        }
                    }
                    sub_8aeb28(x20);
                }
            }
            loc_10e35cc: // loop header
            auto call_23_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_23_1);
        }
        if (x20 != 0) {
            if (this != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_20);
                goto loc_10e3608;
            }
            x0 = (int64_t)(x20);
            loc_10e3608:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_10e363c:
        local_40 = 0x3f800000;
        memset@plt(((char*)(&local_38) + 24), 0, 100);
        x20->vfunc_36(&local_38);
        if (this != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_98);
                goto loc_10e36b8;
            }
            x0 = (int64_t)(this);
            loc_10e36b8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 == 0) goto loc_10e35cc;
        operator_delete@plt(x0);
        goto loc_10e35cc;
        // 0x10e3380..0x10e3840: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 84 basic blocks (7 unwind)
    }

    // helper @ 0x10e3840 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e3840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 12, 0);
        // 0x10e3840..0x10e384c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10e4080 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e4080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 9, 0);
        // 0x10e4080..0x10e408c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10e408c (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e408c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_98 = 0;
        auto call_0_1 = sub_c67868(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onIdleContinued";
        sub_6fdddc(&local_40, &local_20, sp);
        call_0_1->vfunc_35(/* sret_x8= */ &local_28);
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_0_1, &local_28, 3, &local_98);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x10e408c..0x10e4244: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x10e4244 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e4244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_98 = 0;
        auto call_0_1 = sub_d46a20(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) == 9) {
            auto call_1_1 = sub_c67868(arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onIdleContinued";
            sub_6fdddc(&local_40, &local_20, sp);
            call_1_1->vfunc_35(/* sret_x8= */ &local_28);
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(call_1_1, &local_28, 3, &local_98);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_7_2);
        }
        return x0;
        // 0x10e4244..0x10e440c: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x10e440c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e440c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(arg0);
        // 0x10e440c..0x10e4410: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10e4410 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e4410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 12, 0);
        // 0x10e4410..0x10e441c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10e4ed8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto DinosaurTyrannosaurus_0x10_vfunc_0_0x10e4ed8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Dinosaur_vfunc_2_0x111c4f4((this - 16));
        // 0x10e4ed8..0x10e4ee0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10e4ee0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto DinosaurTyrannosaurus_0x10_vfunc_1_0x10e4ee0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Dinosaur_vfunc_2_0x111c4f4((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10e4ee0..0x10e4f08: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10e4fd8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e4fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10e4fd8..0x10e4ff4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10e4ff4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e4ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x10e4ff4..0x10e5010: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10e5010 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e5010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_10e5090;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_10e5010(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_10e5094:
                return x0;
            }
            auto call_7_1 = sub_10e12f8(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_10e5094;
        }
        x0 = 0;
        goto loc_10e5094;
        loc_10e5090:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_10e5094;
        // 0x10e5010..0x10e50a0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x10e50a0 (804 bytes, 201 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e50a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_10e5394;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_10e5148: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_TyrannoState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_TyrannoState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_TyrannoState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10e53a4;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_10e523c;
                    goto loc_10e524c;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_10e523c:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_10e524c:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_TyrannoState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10e5394:
        x21 = 0;
        goto loc_10e5148;
        loc_10e53a4:
        throw_length_error_0x5ac64c(x23);
        // 0x10e50a0..0x10e53c4: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x10e5404 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10e5404..0x10e5420: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10e5420 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e5420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10e5420..0x10e543c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111c490 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111c490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_d42ac8(arg0);
        *(int64_t*)(arg0) = &vtable_Dinosaur;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_Dinosaur + 800);
        *(int32_t*)((char*)(arg0) + 0x218) = 0x7f7fffff;
        auto call_0_2 = sub_ce4d8c();
        *(uint8_t*)((char*)(call_0_2) + 0x53a) = 1;
        *(uint8_t*)((char*)(arg0) + 0x21c) = 0;
        return call_0_2;
        // 0x111c490..0x111c4f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x111c5dc (336 bytes, 84 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto Get_DinosaurPropertySheet_0x111c5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DinosaurPropertySheet>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x111c5dc..0x111c72c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x111c72c (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111c72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d44fc4(arg0, 1);
        // 0x111c72c..0x111c734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111ca2c (192 bytes, 48 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111ca2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x218), 3.4028235e+38f); // 0x111ca50
        s8 = (float)(*(float*)((char*)(arg0) + 0x218));
        if (s8 != 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0x111ca94
            if (s8 < ((TimeMgr*)(x20))->m_curTime) {
                auto call_4_1 = sub_d44fc4(arg0, 1);
                x20 = 1;
                if (((call_4_1) & 1) == 0) {
                    loc_111cad4:
                    return ((int32_t)x20);
                }
                auto call_5_1 = sub_d44fc4(arg0, 1);
                if (((call_5_1) & 1) != 0) {
                    x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x21c))) != 0));
                    goto loc_111cad4;
                }
            }
        }
        x20 = 0;
        goto loc_111cad4;
        // 0x111ca2c..0x111caec: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x111caec (120 bytes, 30 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111caec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        DinosaurPropertySheet* props_0_1 = Get_DinosaurPropertySheet_0x111c5dc(arg0);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->Timeout);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x218) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x111caec..0x111cb64: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111cb64 (12 bytes, 3 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111cb64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x218) = 0x7f7fffff;
        return;
        // 0x111cb64..0x111cb70: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115c7c4 (16 bytes, 4 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115c7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x115c7c4..0x115c7d4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1345d74 (316 bytes, 79 instructions, role=helper_d2, classCallers=18)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x270) = farg0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == 2) {
            sub_9de1bc(arg0, /* sret_x8= */ sp);
            if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) == 0) goto loc_1345e60;
            auto call_2_1 = sub_5ab7a0(arg0, (arg0 + 592), sp);
            nzcv = arm64_fcmp_nzcv(call_2_1, 0.0f); // 0x1345de0
            d8 = (double)(call_2_1);
            if (d8 <= 0.0f) goto loc_1345e78;
            sub_ce4d8c();
            auto vcall_3_2 = arg0->vfunc_14((((*(float*)((char*)(arg0) + 0x26c) * 64.0f) / s8) * *(float*)((char*)(arg0) + 0x270)), 64.0f, *(float*)((char*)(arg0) + 0x270));
            x0 = (int64_t)(vcall_3_2);
            loc_1345e18: // loop header
            if (((local_0) & 1) == 0) goto loc_1345e3c;
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
            goto loc_1345e3c;
        }
        auto vcall_6_1 = arg0->vfunc_14();
        x0 = (int64_t)(vcall_6_1);
        loc_1345e3c:
        return x0;
        loc_1345e60:
        auto vcall_9_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_9_1);
        goto loc_1345e18;
        loc_1345e78:
        auto vcall_10_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_10_1);
        goto loc_1345e18;
        // 0x1345d74..0x1345eb0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (114 slots of 0x2493e80) ---
    //   [0] 0x10dfeb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10e067c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x111c4f4  inherited, implemented by Dinosaur; introduced by Sexy::RtObject
    //   [3] 0x10e4e90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd431b4  inherited, implemented by Creature; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc670bc  inherited, implemented by Creature; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xd430b8  inherited, implemented by Creature; introduced by GameObject
    //   [12] 0xd449a8  inherited, implemented by Creature; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x10e4eb4  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xd45434  inherited, implemented by Creature; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xd44d54  inherited, implemented by Creature; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xd45a58  inherited, implemented by Creature; introduced by RealObject
    //   [28] 0xd46514  inherited, implemented by Creature; introduced by RealObject
    //   [29] 0xd43d0c  inherited, implemented by Creature; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xd4527c  inherited, implemented by Creature; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xc670c0  inherited, implemented by Dinosaur; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0xd43d00  inherited, implemented by Creature; introduced by BoardEntity
    //   [50] 0xd434ec  inherited, implemented by Creature; introduced by Creature
    //   [51] 0xd43874  inherited, implemented by Creature; introduced by Creature
    //   [52] 0xd44c74  inherited, implemented by Creature; introduced by Creature
    //   [53] 0xd45598  inherited, implemented by Creature; introduced by Creature
    //   [54] 0x10e16a8  own implementation (rendered above); introduced by Creature
    //   [55] 0xd45428  inherited, implemented by Creature; introduced by Creature
    //   [56] 0xd44ab8  inherited, implemented by Creature; introduced by Creature
    //   [57] 0xc670c8  inherited, implemented by Creature; introduced by Creature
    //   [58] 0x10e1e64  own implementation (rendered above); introduced by Creature
    //   [59] 0x10e20fc  own implementation (rendered above); introduced by Creature
    //   [60] 0x10e2100  own implementation (rendered above); introduced by Creature
    //   [61] 0x10e2104  own implementation (rendered above); introduced by Creature
    //   [62] 0x10e216c  own implementation (rendered above); introduced by Creature
    //   [63] 0x10e2178  own implementation (rendered above); introduced by Creature
    //   [64] 0xd4714c  inherited, implemented by Creature; introduced by Creature
    //   [65] 0xd4727c  inherited, implemented by Creature; introduced by Creature
    //   [66] 0xd47280  inherited, implemented by Creature; introduced by Creature
    //   [67] 0x111cb70  inherited, implemented by Dinosaur; introduced by Creature
    //   [68] 0x10e3e5c  own implementation (rendered above); introduced by Creature
    //   [69] 0xc670d0  inherited, implemented by Creature; introduced by Creature
    //   [70] 0xc670d4  inherited, implemented by Creature; introduced by Creature
    //   [71] 0xc670d8  inherited, implemented by Creature; introduced by Creature
    //   [72] 0xd47138  inherited, implemented by Creature; introduced by Creature
    //   [73] 0xd46d9c  inherited, implemented by Creature; introduced by Creature
    //   [74] 0xd444dc  inherited, implemented by Creature; introduced by Creature
    //   [75] 0x111cc50  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [76] 0x111cd20  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [77] 0x111cd24  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [78] 0x111cd28  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [79] 0x111cdf8  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [80] 0x111cdfc  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [81] 0x111ce00  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [82] 0x111cefc  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [83] 0x111cf30  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [84] 0x111cf38  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [85] 0x111d020  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [86] 0x111d024  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [87] 0x111d028  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [88] 0x111d110  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [89] 0x111d114  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [90] 0x10e4ebc  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [91] 0x10e17d0  own implementation (rendered above); introduced by Dinosaur
    //   [92] 0x111c54c  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [93] 0x111c734  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [94] 0x10e3b48  own implementation (rendered above); introduced by Dinosaur
    //   [95] 0x10e3ac4  own implementation (rendered above); introduced by Dinosaur
    //   [96] 0x10e217c  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [97] 0x10e24ec  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [98] 0x10e24f0  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [99] 0x10e24f4  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [100] 0x10e26d8  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [101] 0x10e2998  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [102] 0x10e3048  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [103] 0x10e3378  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [104] 0x10e337c  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [105] 0x10e2d08  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [106] 0x10e3040  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [107] 0x10e3044  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [108] 0x10e384c  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [109] 0x10e39dc  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [110] 0x10e3ac0  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [111] 0x10e299c  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [112] 0x10e2d00  own implementation (rendered above); introduced by DinosaurTyrannosaurus
    //   [113] 0x10e2d04  own implementation (rendered above); introduced by DinosaurTyrannosaurus
};
