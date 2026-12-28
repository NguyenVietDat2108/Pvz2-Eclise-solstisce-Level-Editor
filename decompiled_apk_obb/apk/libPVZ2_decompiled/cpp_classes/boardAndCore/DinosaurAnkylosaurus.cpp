// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurAnkylosaurus | VTable: 0x241e930 (105 virtual slots) | type_info 0x241ed50 | sizeof: 0x230 (560 bytes)
// C++ name: DinosaurAnkylosaurus
// Inheritance (RTTI primary bases): DinosaurAnkylosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x241ec88 (offset_to_top -16, 4 slots): 0xc640a8, 0xc640d4, 0x628260, 0xd45350
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurAnkylosaurus : public Dinosaur {
public:
    // Member Fields (30 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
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
    float m_timeToFling; // +0x220 (DinosaurAnkylosaurus :: float, default=0)
    int32_t m_numZombiesTossed; // +0x224 (DinosaurAnkylosaurus :: long, default=0)
    bool m_usedWalkState; // +0x228 (DinosaurAnkylosaurus :: bool, default=false)

    // vtable[0] @ 0xc62acc (104 bytes, 26 instructions)
    // strings: ["DinosaurAnkylosaurus"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824f0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurAnkylosaurus", call_1_2, &DinosaurAnkylosaurus_construct_0xc62b34);
            DinosaurAnkylosaurus_registerClass_0xc62bf0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f0));
        }
        return x0;
        // 0xc62acc..0xc62b34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc63060 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc63060..0xc63068: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc640a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Dinosaur_vfunc_2_0x111c4f4(this);
        // 0xc640a4..0xc640a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc640b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Dinosaur_vfunc_2_0x111c4f4(this);
        return operator_delete@plt(this);
        // 0xc640b0..0xc640d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc658c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc658c0..0xc658c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xc658a8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 8, 0);
        // 0xc658a8..0xc658b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xc658b4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 409000;
        // 0xc658b4..0xc658c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xc6481c (416 bytes, 104 instructions)
    // strings: ["onIdleContinued"]
    // floats: [-60]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        if (((int32_t)(this->m_walkingToStreet)) != 0) {
            if (((int32_t)(this->m_usedWalkState)) == 0) goto loc_c6485c;
        }
        sub_111caec(this);
        loc_c6488c:
        auto call_4_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onIdleContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        sub_c649bc(call_4_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        loc_c6485c:
        *(float*)(&local_8) = (this->m_position + -60.0f);
        this->vfunc_13(&local_8, (this->m_position + -60.0f), -60.0f) /* BoardEntity::vfunc_13 */;
        goto loc_c6488c;
        // 0xc6481c..0xc649bc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[59] @ 0xc64bc4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc64bc4..0xc64bc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xc64bc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc64bc8..0xc64bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xc64d7c (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(this->m_streetStopX)) - 60))))));
        auto vcall_0_1 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        this->m_usedWalkState = 1;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0xc64d7c..0xc64df0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xc64df0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 8, 0);
        // 0xc64df0..0xc64dfc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xc64dfc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc64dfc..0xc64e00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0xc66090 (120 bytes, 30 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_d46a20(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) == 10) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v1_1 == 10) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 0) goto loc_c660f8;
            }
        }
        return x0;
        loc_c660f8:
        return sub_c65520(this);
        // 0xc66090..0xc66108: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[90] @ 0xc66108 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_111c72c(this);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_d46a20(this);
            x0 = (int64_t)((((int32_t)(call_2_1)) == 0));
        }
        return x0;
        // 0xc66108..0xc66144: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[91] @ 0xc66144 (340 bytes, 85 instructions)
    // strings: ["onStartCharmedComplete"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        Dinosaur_vfunc_91_0x111c738(this);
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onStartCharmedComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_c66298(call_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc66144..0xc66298: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[92] @ 0xc65988 (360 bytes, 90 instructions)
    // floats: [2.121995792e-314]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        sub_10b035c(this, /* sret_x8= */ sp);
        DinosaurAnkylosaurusPropertySheet* props_0_2 = Get_DinosaurAnkylosaurusPropertySheet_0xc64174(this);
        local_18 = (int64_t)(((int32_t)(props_0_2->ActivationGridX)));
        *(double*)(&local_20) = 2.121995792e-314;
        sub_c642c4(this, &local_18, /* sret_x8= */ sp);
        x20 = (int64_t)(this);
        if (x19 == x23) {
            x20 = 0;
            if (x23 == 0) goto loc_c65a80;
            loc_c659fc: // loop header
            if (x19 == x23) goto loc_c65a74;
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x23 != x19);
            x0 = (int64_t)(local_0);
            goto loc_c65a78;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->m_timeToFling); // 0xc65a64
        x20 = (int64_t)((((TimeMgr*)(x21))->m_curTime >= this->m_timeToFling));
        if (x23 != 0) goto loc_c659fc;
        loc_c65a80:
        return ((int32_t)x20);
        loc_c65a74:
        x0 = (int64_t)(x23);
        loc_c65a78:
        operator_delete@plt(x0);
        goto loc_c65a80;
        // 0xc65988..0xc65af0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[93] @ 0xc65b5c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 10, 0);
        // 0xc65b5c..0xc65b68: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xc658c8 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = Dinosaur_vfunc_95_0x111c9ec(x0, arg1);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_c4cde8(arg1);
                if (((call_2_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                        auto call_4_1 = sub_c3e430(arg1);
                        if (((call_4_1) & 1) == 0) {
                            auto call_5_1 = sub_c4d664(arg1);
                            if (((call_5_1) & 1) == 0) {
                                auto call_6_1 = sub_c3e204(arg1);
                                if (((call_6_1) & 1) == 0) {
                                    auto call_7_1 = sub_c4d588(arg1);
                                    if (((call_7_1) & 1) == 0) {
                                        auto call_8_1 = sub_c4cdf4(arg1);
                                        if (((call_8_1) & 1) != 0) {
                                            auto call_9_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                                            auto vcall_9_2 = arg1->vfunc_4(call_9_1);
                                            if (((vcall_9_2) & 1) == 0) goto loc_c65968;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        x8 = 0;
        loc_c65958: // loop header
        return (((int32_t)x8) & 1);
        loc_c65968:
        auto call_12_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_12_2 = arg1->vfunc_4(call_12_1);
        x8 = (int64_t)((((int32_t)(vcall_12_2)) ^ 1));
        goto loc_c65958;
        // 0xc658c8..0xc65988: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xc644ac (388 bytes, 97 instructions)
    // strings: ["onEnterComplete"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        sub_111cb64(this);
        if (((int32_t)(this->m_walkingToStreet)) == 0) {
            local_8 = 0x443a0000;
            this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        }
        auto call_2_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onEnterComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_c64630(call_2_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xc644ac..0xc64630: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[97] @ 0xc64808 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc64808..0xc6480c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xc6480c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc6480c..0xc64810: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xc64e00 (368 bytes, 92 instructions)
    // strings: ["onExitComplete"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onExitComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_c64f70(call_0_1, &local_30);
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
            if (((x0) & 1) == 0) goto loc_c64ee8;
        }
        auto call_6_1 = sub_d4639c(this);
        x0 = (int64_t)(call_6_1);
        loc_c64ee8:
        return x0;
        // 0xc64e00..0xc64f70: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[100] @ 0xc65144 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc65144..0xc65148: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0xc65148 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc65148..0xc6514c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xc65150 (344 bytes, 86 instructions)
    // strings: ["onAttackAnimComplete"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAttackAnimComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_c652a8(call_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc65150..0xc652a8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[103] @ 0xc654b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc654b0..0xc654b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0xc654b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc654b4..0xc654b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a1a94 (324 bytes, 81 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_6a1b04;
            }
        }
        x20 = 0;
        loc_6a1b04:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_6a1b94;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_6a1b94;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_6a1b94:
        return x0;
        // 0x6a1a94..0x6a1bd8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9b9d04 (36 bytes, 9 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
        }
        return x0;
        // 0x9b9d04..0x9b9d28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b9f48 (76 bytes, 19 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(*(int32_t*)(x1)))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) > (uint64_t)(4)) {
                return 0;
            }
            auto call_2_1 = sub_9b9c18();
            x0 = (int64_t)(call_2_1);
            if (x0 != 0) {
                x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
            }
            return x0;
        }
        return 0;
        // 0x9b9f48..0x9b9f94: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9e83f4 (232 bytes, 58 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e83f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e84b4;
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9e848c;
                goto loc_9e849c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            *(int64_t*)((char*)(arg0) + 0x30) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_9e848c:
            auto call_7_1 = memcpy@plt(x19, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e849c:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_9e84b4:
        throw_length_error_0x5ac64c(arg0);
        // 0x9e83f4..0x9e84dc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9e84dc (76 bytes, 19 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e84dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_1271eac(arg0);
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_9e8518;
            }
        }
        x8 = 0;
        loc_9e8508: // loop header
        return (((int32_t)x8) & 1);
        loc_9e8518:
        auto call_5_1 = sub_1279f70(arg0);
        x8 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        goto loc_9e8508;
        // 0x9e84dc..0x9e8528: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9e8528 (364 bytes, 91 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x22 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(x1) + 0x1c) + -160.0f) / 76.0f))));
            if (((int32_t)x0) < 1) goto loc_9e8608;
            auto v2_1 = (((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(x1) + 0x18) + -200.0f) * 0.015625f))))) << 1))) + 11);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            x19 = (int64_t)(v2_1);
            if (x0 == 0) {
                loc_9e85bc:
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            loc_9e85d0:
            local_0 = (int64_t)(((int32_t)x19));
            local_4 = (int64_t)(((int32_t)x22));
            auto call_6_1 = sub_9b9d04(x0, sp);
            if (((call_6_1) & 1) != 0) goto loc_9e85b0;
            goto loc_9e864c;
        }
        x0 = (int64_t)(((((int32_t)x0) > 0) ? 10 : 0xfffffffc));
        } else {
            loc_9e8660:
            return x0;
        }
        loc_9e8678:
        loc_9e85b0: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x19 = (int64_t)((((int32_t)x19) + 1));
        if (x0 != 0) goto loc_9e85d0;
        goto loc_9e85bc;
        loc_9e8608:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x19 = -11;
        if (x0 == 0) {
            loc_9e8628:
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        loc_9e863c:
        local_0 = (int64_t)(((int32_t)x19));
        local_4 = (int64_t)(((int32_t)x22));
        auto call_14_1 = sub_9b9f48(x0, sp);
        if (((call_14_1) & 1) != 0) goto loc_9e861c;
        loc_9e864c:
            x0 = (int64_t)(((int32_t)x19));
            goto loc_9e8660;
        }
        goto loc_9e8678;
        loc_9e861c: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x19 = (int64_t)((((int32_t)x19) - 1));
        if (x0 != 0) goto loc_9e863c;
        goto loc_9e8628;
        // 0x9e8528..0x9e8694: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x9e8788 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9e8794(arg0, arg1, arg2, -1);
        // 0x9e8788..0x9e8794: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e8794 (1336 bytes, 334 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0;
        local_18 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(x23) <= (uint64_t)(8)) {
            x11 = 0x2593760;
            x21 = (int64_t)(((int32_t)(local_18)));
            x23 = (int64_t)(((int32_t)(local_18)));
            x25 = (int64_t)(((int32_t)(x20)));
            x26 = (int64_t)(((int32_t)(x19)));
            x28 = 0;
            do {
                auto v2_1 = *(uint8_t*)((char*)(((*(int64_t*)((char*)(*(int64_t*)(x11)) + 0x9a8) + (x21 + (x21 << 2))) + x25)) + 0x2b4);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x28 = (int64_t)((((int32_t)x28) | ((int32_t)((((int32_t)(v2_1)) != 0)))));
                if (x8 != x9) {
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x21)) {
                            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x20)) goto loc_9e885c;
                        }
                        x9 = (int64_t)((x9 + 8));
                    } while (x8 != x9);
                    loc_9e885c:
                    if (x8 != x9) goto loc_9e8a50;
                    loc_9e8864: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    if (x0 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    }
                    local_40 = (int64_t)(((int32_t)x21));
                    local_44 = (int64_t)(((int32_t)x20));
                    auto call_9_1 = sub_9b9c18(x0, &local_40);
                    x0 = (int64_t)(call_9_1);
                    x26 = (int64_t)(call_9_1);
                    if (x0 == 0) goto loc_9e8a5c;
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x26 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
                    auto call_10_5 = sub_9e8cd8(arg0, &local_38, ((int32_t)x19), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    auto call_10_7 = RtWeakPtr_Reset_0x14d9154(&local_40);
                    x0 = (int64_t)(call_10_7);
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x90));
                    x24 = (int64_t)(((int32_t)(call_10_5)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x88));
                    if (x25 == x8) goto loc_9e8a44;
                    local_20 = (int64_t)((x8 - 8));
                    loc_9e88fc: // loop header
                    x26 = (int64_t)RtWeakPtr_Resolve(x25);
                    x0 = (int64_t)(call_16_1);
                    if (x26 == 0) goto loc_9e8a40;
                    auto call_17_1 = sub_1271eac(x26);
                    x0 = (int64_t)(call_17_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x148))) != 0) goto loc_9e8a40;
                    auto call_19_1 = sub_1279f70(x26);
                    x0 = (int64_t)(call_19_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    if ((((int32_t)x24) & 1) == 0) {
                        auto call_21_1 = sub_9e8e04(x0, x26, ((int32_t)x19));
                        if (((call_21_1) & 1) == 0) goto loc_9e89cc;
                    }
                    auto call_22_1 = sub_9e8528(((int32_t)x19), x26);
                    local_40 = (int64_t)(((int32_t)(call_22_1)));
                    local_44 = (int64_t)(((int32_t)x20));
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    if (x8 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                    }
                    auto call_24_1 = sub_9b9d04(x8, &local_40);
                    x0 = (int64_t)(call_24_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    x28 = (int64_t)((((int32_t)x28) | ((int32_t)x0)));
                    loc_9e89cc:
                    x23 = (int64_t)(*(int64_t*)(arg0));
                    if (x23 != 0) {
                        auto call_27_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_27_2 = x23->vfunc_4(call_27_1);
                        if (((vcall_27_2) & 1) == 0) goto loc_9e8a00;
                        goto loc_9e8a04;
                    }
                    loc_9e8a08:
                    auto call_32_1 = sub_12797a8(x26);
                    x0 = (int64_t)(call_32_1);
                    if (((x0) & 1) == 0) {
                        bool cond_33 = (local_20 != x25);
                        x23 = (int64_t)(((int32_t)x21));
                        x25 = (int64_t)((x25 + 8));
                        if (cond_33) goto loc_9e88fc;
                    }
                    x23 = (int64_t)(((int32_t)x21));
                    goto loc_9e8a44;
                }
                if (x8 == x8) {
                    goto loc_9e8864;
                }
                loc_9e8a50:
                x21 = (int64_t)((x21 + x26));
            } while ((uint64_t)(((int32_t)(x21))) < (uint64_t)(9));
            loc_9e8a5c:
            if ((((int32_t)x28) & 1) != 0) goto loc_9e8bd0;
        }
        x25 = 0x2593760;
        loc_9e8a78:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x23)) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x20)) goto loc_9e8aa8;
                }
                x9 = (int64_t)((x9 + 8));
            } while (x8 != x9);
            loc_9e8aa8:
            if (x8 != x9) goto loc_9e8a74;
            loc_9e8ab0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            local_40 = (int64_t)(((int32_t)x23));
            local_44 = (int64_t)(((int32_t)x20));
            auto call_50_1 = sub_9b9c18(x0, &local_40);
            x24 = (int64_t)(call_50_1);
            if (x24 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x24 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                local_50 = 0;
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_30);
                local_48 = (int64_t)(((int32_t)x19));
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                sub_9e8f44(arg0, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
            }
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            sub_aa20dc(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), ((int32_t)x23), ((int32_t)x20), &local_40);
            x0 = (int64_t)(local_40);
            if (local_48 != x0) {
                x24 = 0;
                do {
                    sub_9e9114(arg0, *(int64_t*)((char*)(x0) + (x24 << 3)), ((int32_t)x19));
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(((int64_t)((local_48 - x0)) >> 3)) > (uint64_t)(x24));
            }
            if (x0 != 0) {
                local_48 = (int64_t)(x0);
                auto call_56_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_56_1);
            }
            if (((int32_t)x23) != ((int32_t)(local_18))) goto loc_9e8a74;
            goto loc_9e8bd0;
        }
        if (x8 != x8) goto loc_9e8a74;
        goto loc_9e8ab0;
        loc_9e8a00:
        loc_9e8a04:
        goto loc_9e8a08;
        loc_9e8a40:
        x28 = 1;
        loc_9e8a44:
        x11 = 0x2593760;
        goto loc_9e8a50;
        loc_9e8a74: // loop header
        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x19)));
        goto loc_9e8a78;
        loc_9e8bd0:
        return x0;
        // 0x9e8794..0x9e8ccc: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 83 basic blocks (9 unwind)
    }

    // helper @ 0x9e8cd8 (300 bytes, 75 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_2_1);
                goto loc_9e8d58;
            }
        }
        x23 = 0;
        loc_9e8d58:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (*(int64_t*)((char*)(x23) + 0x88) != *(int64_t*)((char*)(x23) + 0x90)) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_5_3 = sub_9e9c28(arg0, &local_8, ((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(((uint64_t)(((int32_t)(((int32_t)(call_5_3))))) > (uint64_t)(8)));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x9e8cd8..0x9e8e04: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9e8e04 (320 bytes, 80 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0;
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 312));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x193))) != 0) {
            loc_9e8ea8: // loop header
            x21 = 0;
        } else {
            local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))) + ((int32_t)x19)))));
            auto call_6_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10);
            x21 = (int64_t)(((int32_t)(call_6_1)));
            if (((x21) & 1) != 0) {
                auto call_7_1 = sub_80cf74((((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))) + ((int32_t)x19)), *(int32_t*)((char*)(arg1) + 0xb8));
                if (call_7_1 != 0) goto loc_9e8ea8;
            }
        }
        return (((int32_t)x21) & 1);
        // 0x9e8e04..0x9e8f44: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9e8f44 (464 bytes, 116 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                if (x21 != x24) {
                    x25 = 0;
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        x0 = (int64_t)(call_16_1);
                        x21 = (int64_t)((x21 + 8));
                        x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x22) + 0x148))) != 0)))));
                    } while (x24 != x21);
                    if ((((int32_t)x25) & 1) != 0) goto loc_9e90bc;
                }
                auto call_18_1 = sub_9e92f0(arg0, arg1);
                x0 = (int64_t)(call_18_1);
            }
        }
        loc_9e90bc:
        return x0;
        // 0x9e8f44..0x9e9114: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x9e9114 (476 bytes, 119 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e9114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x20 != 0) {
            auto call_1_1 = GridItemPlantShield_getRtClass_0xce75f4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
            if ((((int32_t)x21) & (1ULL << 31)) != 0) {
                if (x20 != 0) {
                    memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
                    local_8 = (int64_t)(*(int64_t*)(arg0));
                    x20->vfunc_35(&local_8);
                    if (arg0 != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != arg0) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (arg0 != x8);
                            x0 = (int64_t)(local_68);
                            goto loc_9e91f0;
                        }
                        x0 = (int64_t)(arg0);
                        loc_9e91f0:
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
                        auto call_17_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_17_1);
                    }
                }
            }
        }
        return x0;
        // 0x9e9114..0x9e92f0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x9e92f0 (2104 bytes, 526 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e92f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(__tp_idr_el0());
        if (x20 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) goto loc_9e9360;
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) {
            loc_9e9358: // loop header
            x22 = 1;
        } else {
            loc_9e936c:
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
            auto call_6_3 = sub_9e8cd8(arg0, &local_48, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x22 = (int64_t)(((int32_t)(call_6_3)));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9e9b28(&local_30, (x23 + 136));
        if (x23 != x24) {
            local_8 = (int64_t)((arg0 + 32));
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_17_2 = sub_9e8e04(call_17_1, x26, *(int32_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_17_2);
                if ((((int32_t)((((int32_t)x22) | ((int32_t)(x0))))) & 1) != 0) {
                    float fv18_1 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130a8 : g_data_0x25130a0));
                    float fv18_2 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130ac : g_data_0x2576200));
                    x25 = (int64_t)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? 2 : (2 + 1)));
                    s8 = (float)(fv18_2);
                    s9 = (float)(fv18_1);
                    if ((((int32_t)x22) & 1) != 0) {
                        x27 = (int64_t)RtWeakPtr_Resolve(x23);
                        auto call_23_2 = sub_12797b8(x27, x20, *(int32_t*)((char*)(arg1) + 0x8));
                        if (((call_23_2) & 1) != 0) goto loc_9e96dc;
                    }
                    sub_9e8528(*(int32_t*)((char*)(arg1) + 0x8), x26);
                    x27 = (int64_t)(call_24_2);
                    x26 = (int64_t)RtWeakPtr_Resolve(x23);
                    auto call_28_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_2, x23, /* sret_x8= */ &local_50);
                    auto call_28_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                    int64_t prev_x27_28 = x27;
                    x27 = (int64_t)(call_28_2);
                    x28 = (int64_t)(*(int32_t*)((char*)(prev_x27_28) + 0xb8));
                    if (((call_28_4) & 1) == 0) {
                        auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                        auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_29_1)));
                        x0 = (int64_t)(call_29_2);
                        if (x0 != 0) {
                            auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                            x27 = (int64_t)(call_30_1);
                            goto loc_9e95ec;
                        }
                    }
                    x27 = 0;
                    loc_9e95ec:
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    *(int32_t*)((char*)(x27) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0xa0))) | 4)));
                    x27 = (int64_t)RtWeakPtr_Resolve(x23);
                    local_28 = (int64_t)(((int32_t)x26));
                    sub_1271b1c(x27, &local_28, ((int32_t)x25), d9, d8);
                    x25 = (int64_t)RtWeakPtr_Resolve(x23);
                    sub_10b0608(x25, local_8, 0.0f);
                }
                loc_9e96dc:
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        if (x20 != 0) {
            auto call_43_1 = sub_c3e204(x20);
            x22 = (int64_t)(((int32_t)(call_43_1)));
        } else {
            x22 = 0;
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_49_1);
        if ((((int32_t)((((int32_t)x22) | ((int32_t)((*(int64_t*)((char*)(x23) + 0x88) == *(int64_t*)((char*)(x23) + 0x90))))))) & 1) != 0) {
            loc_9e976c: // loop header
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
            auto call_51_3 = sub_9e9c28(arg0, &local_20, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            auto call_51_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_51_4);
            x22 = (int64_t)(((int32_t)(call_51_3)));
            if (arg0 != x25) {
                goto loc_9e9834;
            }
        }
        if (x21 != 0) {
            if (x19 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_30);
                goto loc_9e97f0;
            }
            x0 = (int64_t)(x21);
            loc_9e97f0:
            auto call_58_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_9e9360:
        x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) goto loc_9e9358;
        goto loc_9e936c;
        loc_9e982c: // loop header
        x23 = 1;
        loc_9e992c:
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_79_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_79_2, x21, /* sret_x8= */ &local_50);
        auto call_79_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        int64_t prev_x24_79 = x24;
        x24 = (int64_t)(call_79_2);
        x28 = (int64_t)(*(int32_t*)((char*)(prev_x24_79) + 0xb8));
        if (((call_79_4) & 1) == 0) {
            auto call_80_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_80_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_80_1)));
            x0 = (int64_t)(call_80_2);
            if (x0 != 0) {
                auto call_81_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x24 = (int64_t)(call_81_1);
                goto loc_9e99d8;
            }
        }
        x24 = 0;
        loc_9e99d8:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_18 = (int64_t)(((int32_t)x22));
        auto call_83_2 = sub_1271b1c(x24, &local_18, ((int32_t)x23), *(float*)((char*)(x26) + 0xa0), d8);
        x0 = (int64_t)(call_83_2);
        loc_9e99fc:
        x21 = (int64_t)((x21 + 8));
        if (x25 != x21) goto loc_9e9834;
        goto loc_9e976c;
        loc_9e9834: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_66_2 = sub_12797a8(x23, x20);
        x0 = (int64_t)(call_66_2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x11))) == 0) {
                s8 = (float)(*(float*)(&g_data_0x2576200));
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto v72_2 = (((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22))))));
                if (((int32_t)(v72_2)) <= 1) {
                    if (((int32_t)(*(int32_t*)((char*)(x19) + 0xc))) < 2) goto loc_9e982c;
                }
            }
            x23 = 0;
            s8 = (float)(*(float*)((char*)(x27) + 0xa4));
            goto loc_9e992c;
        }
        goto loc_9e99fc;
        // 0x9e92f0..0x9e9b28: 526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 130 basic blocks (31 unwind)
    }

    // helper @ 0x9e9c28 (1204 bytes, 301 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e9c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_24 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_c = 0;
        local_28 = (int64_t)(arg0);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x22 = (int64_t)(call_2_1);
                goto loc_9e9cb0;
            }
        }
        x22 = 0;
        loc_9e9cb0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x24 = (int64_t)(call_4_2);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        x24 = (int64_t)(call_8_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_c = (int64_t)(((int32_t)((((int32_t)x19) + (((int32_t)x23) * ((int32_t)x26))))));
        local_10 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) + (((int32_t)x23) * ((int32_t)x26))))) * ((int32_t)x26)))));
        local_34 = (int64_t)(((int32_t)x26));
        x8 = 0;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x7c))) + ((int32_t)x26)));
        x23 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x7c))) + ((int32_t)x26)))));
        do {
            local_14 = (int64_t)(((int32_t)x23));
            local_24 = (int64_t)(((int32_t)x8));
            x23 = (int64_t)(((int32_t)x9));
            loc_9e9d9c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            local_50 = (int64_t)(((int32_t)x23));
            local_54 = (int64_t)(((int32_t)x22));
            sub_9b9d04(x0, &local_50);
            x25 = (int64_t)(call_16_2);
            x24 = (int64_t)RtWeakPtr_Resolve(arg1);
            x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x90));
            int64_t prev_x24_20 = x24;
            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x88));
            x27 = (int64_t)(((int32_t)((((int32_t)prev_x24_20) ^ 1))));
            x28 = (int64_t)((((int32_t)prev_x24_20) ^ 1));
            if (x24 != x19) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x24);
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                    if (x25 == 0) {
                        auto call_22_1 = operator_new@plt(8);
                        sub_9b9a50(call_22_1);
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                    }
                    local_40 = (int64_t)(((int32_t)x23));
                    x26 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x26 + 272));
                    auto call_27_4 = sub_9ba7f4(x25, &local_40, &local_38, -1);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    x24 = (int64_t)((x24 + 8));
                    x27 = (int64_t)((((int32_t)x27) & ((int32_t)(((int32_t)(call_27_4))))));
                } while (x19 != x24);
            }
            auto call_28_1 = sub_80cf74(((int32_t)x23), ((int32_t)x22));
            local_50 = (int64_t)(((int32_t)x23));
            local_54 = (int64_t)(((int32_t)x22));
            auto call_28_2 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_50);
            x0 = (int64_t)(call_28_2);
            x8 = (int64_t)((call_28_1 == 0));
            if ((((int32_t)x27) & 1) == 0) {
                if ((((int32_t)((((int32_t)((((int32_t)x8) & ((int32_t)x0)))) & ((int32_t)x28)))) & 1) == 0) goto loc_9e9f94;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x8));
            if (x8 != x9) {
                do {
                    if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x23)) {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x22)) goto loc_9e9f8c;
                    }
                    x9 = (int64_t)((x9 + 8));
                } while (x8 != x9);
                goto loc_9e9f8c;
            }
            x9 = (int64_t)(x8);
            loc_9e9f8c:
            if (x8 != x9) {
                loc_9e9f94:
                x23 = (int64_t)((((int32_t)x23) + ((int32_t)(local_34))));
                if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(10)) goto loc_9e9d9c;
                goto loc_9e9fe4;
            }
            auto v39_1 = ((((int32_t)((((int32_t)x23) * ((int32_t)(local_34))))) < ((int32_t)(local_10))) ? ((int32_t)(local_34)) : 0);
            x8 = 1;
            x9 = (int64_t)((((int32_t)(v39_1)) + ((int32_t)x23)));
            x10 = (int64_t)((((int32_t)x23) * ((int32_t)(local_34))));
        } while (((int32_t)(x10)) < ((int32_t)(local_10)));
        if ((((int32_t)((((int32_t)(local_24)) | ((int32_t)((((int32_t)x10) < ((int32_t)(local_10)))))))) & 1) != 0) {
            loc_9e9fec:
            auto v43_1 = (((((int32_t)(local_14)) - ((int32_t)(local_c))) >= 0) ? ((int32_t)((((int32_t)(local_14)) - ((int32_t)(local_c))))) : (-((int32_t)((((int32_t)(local_14)) - ((int32_t)(local_c)))))));
            auto v43_2 = (((((int32_t)x23) - ((int32_t)(local_c))) >= 0) ? ((int32_t)((((int32_t)x23) - ((int32_t)(local_c))))) : (-((int32_t)((((int32_t)x23) - ((int32_t)(local_c)))))));
            x23 = (int64_t)(((((int32_t)(v43_2)) < ((int32_t)(v43_1))) ? ((int32_t)x23) : ((int32_t)(local_14))));
        }
        do {
            return ((int32_t)x23);
            loc_9e9fe4:
        } while (((local_24) & 1) == 0);
        goto loc_9e9fec;
        // 0x9e9c28..0x9ea0dc: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 63 basic blocks (10 unwind)
    }

    // helper @ 0xa32f4c (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a32f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_Zombie;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_6a1a94(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa32f4c..0xa33010: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 73, /* sret_x8= */ &local_28);
        loc_aa219c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = x22;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_abe904(arg3, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_aa219c;
        }
        auto call_14_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xaa20dc..0xaa230c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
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
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xc4c80c (28 bytes, 7 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffbffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x40000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c80c..0xc4c828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4cde8 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 1) & 0x1);
        // 0xc4cde8..0xc4cdf4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc52bfc (1088 bytes, 272 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c52bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1c = 14;
        sub_c5a1b8(&local_20, &local_1c);
        local_1c = 15;
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        x10 = 15;
        x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 16;
        x10 = 16;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 17;
        x10 = 17;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 18;
        x10 = 18;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 19;
        x10 = 19;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 27;
        x10 = 27;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 44;
        x10 = 44;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c52fbc;
            auto call_23_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_23_1 + (x26 << 2)));
            x21 = (int64_t)(call_23_1);
            if (x22 < 1) goto loc_c52e08;
            memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x10 = (int64_t)((x21 + x22));
            x11 = (int64_t)(x21);
            goto loc_c52e10;
        }
        x10 = 0;
        x11 = 0;
        x21 = 0;
        loc_c52e10:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 4))) >= 1) {
            x21 = 0;
            x22 = 1;
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            loc_c52e40:
            x12 = (int64_t)(x10);
            if (x12 != x11) {
                x12 = (int64_t)(x11);
                loc_c52e50: // loop header
                if (x21 != *(int32_t*)(x12)) {
                    x12 = (int64_t)((x12 + 4));
                    if (x10 != x12) goto loc_c52e50;
                }
            }
            if (x10 == x12) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21))) != 0) {
                    *(double*)((char*)(x9) + (x21 << 4)) = d10;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21) = 0;
                    sub_c4bc48(arg0, ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                }
            }
            x21 = (int64_t)((x21 + 1));
            if (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c52e3c;
            x11 = (int64_t)(x21);
        }
        if (x11 != 0) {
            local_8 = (int64_t)(x11);
            operator_delete@plt(x21);
        }
        if (((int32_t)x25) != 0) {
            ZombieAnimRig* props_42_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_42_1, 1);
        }
        double fv43_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)), (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        float fv43_2 = ((*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)) * (*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)));
        float vl43_3_x = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)) * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)));
        float vl43_4_y = ((*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)) * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)), sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y))); // 0xc52f18
        s0 = (float)(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)));
        s1 = (float)(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y));
        if __overflow(s0, s0) {
            auto call_44_1 = sqrtf@plt(d1);
            s0 = (float)(call_44_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc52f2c
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)(arg1);
        float prev_s0_45_1 = s0;
        s0 = (float)(((s0 != 0.0f) ? s0 : 1.0f)); // 0xc52f40
        *(float*)((char*)(arg0) + 0x1cc) = (s0 / farg0);
        *(int32_t*)((char*)(arg0) + 0x1c8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(float*)((char*)(arg0) + 0x1d0) = ((s0 / farg0) * farg1);
        arg0->vfunc_178();
        sub_c3d428(arg0, 8, 0);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_c52e08:
        x10 = (int64_t)(x21);
        x11 = (int64_t)(x21);
        goto loc_c52e10;
        loc_c52e3c: // loop header
        x10 = (int64_t)(local_8);
        x11 = (int64_t)(local_0);
        goto loc_c52e40;
        loc_c52fbc:
        throw_length_error_0x5ac8b8(sp);
        // 0xc52bfc..0xc5303c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc62a64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto DinosaurAnkylosaurus_getRtClass_0xc62a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824f0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurAnkylosaurus", call_1_2, &DinosaurAnkylosaurus_construct_0xc62b34);
            DinosaurAnkylosaurus_registerClass_0xc62bf0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f0));
        }
        return x0;
        // 0xc62a64..0xc62acc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc62b34 (188 bytes, 47 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto DinosaurAnkylosaurus_construct_0xc62b34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(560);
        sub_111c490();
        *(int64_t*)(call_0_1) = &vtable_DinosaurAnkylosaurus;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_DinosaurAnkylosaurus + 872);
        *(int32_t*)((char*)(call_0_1) + 0x224) = 0;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(x19) + 0x228) = 0;
        *(int32_t*)((char*)(x19) + 0x220) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x19;
        // 0xc62b34..0xc62bf0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xc62bf0 (1136 bytes, 284 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto DinosaurAnkylosaurus_registerClass_0xc62bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "DinosaurAnkylosaurus";
                x0->vfunc_5(&sso_28, &DinosaurAnkylosaurus_buildSymbols_0xc63068, 560, 0);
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
        if (*(int64_t*)(&g_data_0x25824f0) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4f0) = call_7_1;
            auto call_7_2 = Dinosaur_getRtClass_0x111bac4();
            call_7_1->vfunc_8("DinosaurAnkylosaurus", call_7_2, &DinosaurAnkylosaurus_construct_0xc62b34);
            DinosaurAnkylosaurus_registerClass_0xc62bf0();
        }
        auto call_8_1 = sub_c63ca8(x19);
        local_10 = 0;
        local_10 = 30;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        local_28 = 8;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        std::string sso_10 = "CS_ANKYLO_Enter";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_AnkyloState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        sub_c63e90(call_8_1, 8, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_AnkyloState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "CS_ANKYLO_Withdraw";
        local_10 = 36;
        local_28 = 9;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_c63e90(x19, 9, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_16_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("CS_ANKYLO_Tail_Fling_Zombies") + 0xc);
        local_28 = 10;
        *(__int128*)(call_16_1) = *(__int128*)("CS_ANKYLO_Tail_Fling_Zombies");
        *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_16_1, 28, /* sret_x8= */ &local_28);
        sub_c63e90(x19, 10, &local_28);
        x20 = (int64_t)(call_16_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_18_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0xc62bf0..0xc63060: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0xc63068 (3136 bytes, 784 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto DinosaurAnkylosaurus_buildSymbols_0xc63068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25824f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x4f0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurAnkylosaurus", call_1_2, &DinosaurAnkylosaurus_construct_0xc62b34);
            DinosaurAnkylosaurus_registerClass_0xc62bf0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x4f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x4f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x4f0) = call_3_1;
            auto call_3_2 = Dinosaur_getRtClass_0x111bac4();
            call_3_1->vfunc_8("DinosaurAnkylosaurus", call_3_2, &DinosaurAnkylosaurus_construct_0xc62b34);
            DinosaurAnkylosaurus_registerClass_0xc62bf0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x4f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_40 = 0;
        local_40 = 16;
        local_50 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_40 = "m_timeToFling";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 544, vcall_6_2);
        sso_40 = "m_numZombiesTossed";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 548, vcall_8_1);
        sso_40 = "m_usedWalkState";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 552, vcall_10_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582538), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c63308: // loop header
            sso_40 = "onAttackAnimComplete";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_28 = "const std::string&";
            auto call_13_2 = sub_709e68(arg0, &sso_28);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 1, call_13_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2582508, call_13_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582570), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c639a0;
            loc_c63400: // loop header
            sso_40 = "onEnterComplete";
            auto vcall_18_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_18_2 = sub_709e68(arg0, &local_28);
            auto call_18_3 = sub_161be6c(arg0, 6, arg1, vcall_18_1, 1, call_18_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2582540, call_18_3, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25825a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c63a04;
            loc_c634e4: // loop header
            sso_40 = "onIdleContinued";
            auto vcall_23_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_23_2 = sub_709e68(arg0, &local_28);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 36;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_23_3 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_23_5 = sub_161be6c(arg0, 6, arg1, vcall_23_1, 3, call_23_2, call_23_3);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2582578, call_23_5, 0);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_c63928;
                loc_c635f8: // loop header
                loc_c63608: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25825e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c63a68;
                loc_c63618: // loop header
                sso_40 = "onStartCharmedComplete";
                auto vcall_28_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_28_2 = sub_709e68(arg0, &local_28);
                auto call_28_3 = sub_161be6c(arg0, 6, arg1, vcall_28_1, 1, call_28_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x25825b0, call_28_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582618), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c63acc;
                loc_c636f8: // loop header
                sso_40 = "onExitComplete";
                auto vcall_33_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_33_2 = sub_709e68(arg0, &local_28);
                auto call_33_3 = sub_161be6c(arg0, 6, arg1, vcall_33_1, 1, call_33_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x25825e8, call_33_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582650), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c63b30;
                loc_c637dc: // loop header
                sso_28 = "onZombieLanding";
                auto vcall_38_1 = arg0->vfunc_7(2, 0);
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 14;
                local_11 = 0x2a6569626d6f5a;
                sub_161b238(&local_10, /* sret_x8= */ &local_40);
                auto call_38_3 = sub_161b22c(arg0, &local_40);
                auto vcall_38_4 = arg0->vfunc_8(1, call_38_3, 0);
                x21 = (int64_t)(vcall_38_1);
                x22 = (int64_t)(vcall_38_4);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                auto call_40_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
                auto vcall_40_2 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, g_data_0x2582620, call_40_1, 0);
                x0 = (int64_t)(vcall_40_2);
                if (((local_10) & 1) != 0) {
                    auto call_41_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_41_1);
                }
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_c635f8;
            loc_c63928:
            operator_delete@plt(local_38);
            if (((local_40) & 1) != 0) goto loc_c63600;
            goto loc_c63608;
        }
        auto call_49_1 = __cxa_guard_acquire@plt(g_data_0x2582538);
        if (((int32_t)(call_49_1)) == 0) goto loc_c63308;
        *(int32_t*)((char*)(g_data_0x2582508) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2582508) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2582508) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc65790);
        *(int64_t*)(g_data_0x2582508) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2582508) + 0x28) = g_data_0xc6720c;
        __cxa_guard_release@plt(g_data_0x2582538);
        goto loc_c63308;
        loc_c639a0:
        auto call_51_1 = __cxa_guard_acquire@plt(g_data_0x2582570);
        if (((int32_t)(call_51_1)) == 0) goto loc_c63400;
        *(int32_t*)((char*)(g_data_0x2582540) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2582540) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2582540) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc64810);
        *(int64_t*)(g_data_0x2582540) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2582540) + 0x28) = g_data_0xc6720c;
        __cxa_guard_release@plt(g_data_0x2582570);
        goto loc_c63400;
        loc_c63a04:
        auto call_53_1 = __cxa_guard_acquire@plt(g_data_0x25825a8);
        if (((int32_t)(call_53_1)) == 0) goto loc_c634e4;
        *(int32_t*)((char*)(g_data_0x2582578) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2582578) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2582578) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc64bcc);
        *(int64_t*)(g_data_0x2582578) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2582578) + 0x28) = g_data_0xc67228;
        __cxa_guard_release@plt(g_data_0x25825a8);
        goto loc_c634e4;
        loc_c63a68:
        auto call_55_1 = __cxa_guard_acquire@plt(g_data_0x25825e0);
        if (((int32_t)(call_55_1)) == 0) goto loc_c63618;
        *(int32_t*)((char*)(g_data_0x25825b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25825b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25825b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc6648c);
        *(int64_t*)(g_data_0x25825b0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25825b0) + 0x28) = g_data_0xc6720c;
        __cxa_guard_release@plt(g_data_0x25825e0);
        goto loc_c63618;
        loc_c63acc:
        auto call_57_1 = __cxa_guard_acquire@plt(g_data_0x2582618);
        if (((int32_t)(call_57_1)) == 0) goto loc_c636f8;
        *(int32_t*)((char*)(g_data_0x25825e8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25825e8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25825e8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc6514c);
        *(int64_t*)(g_data_0x25825e8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25825e8) + 0x28) = g_data_0xc6720c;
        __cxa_guard_release@plt(g_data_0x2582618);
        goto loc_c636f8;
        loc_c63b30:
        auto call_59_1 = __cxa_guard_acquire@plt(g_data_0x2582650);
        if (((int32_t)(call_59_1)) == 0) goto loc_c637dc;
        *(int32_t*)((char*)(g_data_0x2582620) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2582620) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2582620) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc65ee0);
        *(int64_t*)(g_data_0x2582620) = &vtable_Sexy_Delegate1_Zombie;
        *(int64_t*)((char*)(g_data_0x2582620) + 0x28) = g_data_0xc67244;
        __cxa_guard_release@plt(g_data_0x2582650);
        goto loc_c637dc;
        // 0xc63068..0xc63ca8: 784 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 97 basic blocks (16 unwind)
    }

    // helper @ 0xc63ca8 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c63ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_c63d38: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_c63d30;
                goto loc_c63da8;
            }
            if ((nzcv & 2u) != 0u) goto loc_c63d6c;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_c63d6c;
            x25 = (int64_t)(x8);
            goto loc_c63d38;
        }
        x25 = (int64_t)(x24);
        loc_c63d6c:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_c63d74: // loop header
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
        loc_c63dd0:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_c63ddc: // loop header
            auto call_21_1 = sub_c6735c(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_c63ddc;
                goto loc_c63e5c;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x100000000;
                x25 = 0x2e8ba2e8ba2e8ba3;
                x26 = 0x100000000;
                do {
                    sub_c63e90(x19, ((int32_t)x20), (x8 + x22));
                    bool cond_26 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21))) >> 4) * x25)) > (uint64_t)(((int64_t)(x26) >> 32)));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((((int32_t)x20) + 1));
                    x22 = (int64_t)((x22 + 176));
                    x26 = (int64_t)((x26 + x24));
                } while (cond_26);
            }
        }
        loc_c63e5c:
        return x19;
        loc_c63d30: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_c63d38;
        loc_c63da8:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_c63d74;
        }
        goto loc_c63dd0;
        // 0xc63ca8..0xc63e90: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0xc63e90 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c63e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_AnkyloState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_AnkyloState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_c63f80;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_c63fdc;
        }
        return sub_c673ec(arg0, x2);
        loc_c63f80:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_c63fc8;
                goto loc_c63fd8;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_c63fc8:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_c63fd8:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_c63fdc:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xc63e90..0xc64004: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xc640a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto DinosaurAnkylosaurus_0x10_vfunc_0_0xc640a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Dinosaur_vfunc_2_0x111c4f4((this - 16));
        // 0xc640a8..0xc640b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc640d4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto DinosaurAnkylosaurus_0x10_vfunc_1_0xc640d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Dinosaur_vfunc_2_0x111c4f4((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc640d4..0xc640fc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc64174 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto Get_DinosaurAnkylosaurusPropertySheet_0xc64174(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DinosaurAnkylosaurusPropertySheet>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xc64174..0xc642c4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xc642c4 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c642c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_10 = 0;
        auto call_0_1 = sub_86f180(&local_10, 2, arg1);
        x0 = (int64_t)(call_0_1);
        if (x21 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x21));
                if (x22 != 0) {
                    auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_2_2 = x22->vfunc_4(call_2_1);
                    x22 = (int64_t)(((((vcall_2_2) & 1) != 0) ? x22 : 0));
                }
                auto vcall_3_1 = this->vfunc_95(x22) /* DinosaurAnkylosaurus::vfunc_95 */;
                x0 = (int64_t)(vcall_3_1);
                if (((x0) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                    x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                        sub_14d90ec(x0, &local_8);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_6a1bd8(sret_x8, &local_8);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_7_2);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        if (x21 != 0) {
            auto call_11_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xc642c4..0xc644ac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0xc64630 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c64630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c647b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_c64708;
                goto loc_c64718;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_c64708:
            memcpy@plt(x23, x22, x21);
            loc_c64718:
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
        loc_c647b8:
        throw_length_error_0x5ac64c();
        // 0xc64630..0xc64808: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc64810 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c64810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 0, 0);
        // 0xc64810..0xc6481c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc649bc (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c649bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 5 : 14) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? "idle_" : "idle_1_charmed"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 5 : 14), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 5 : 14)) = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c64b74;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_c64ac4;
                goto loc_c64ad4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_c64ac4:
            memcpy@plt(x23, x22, x21);
            loc_c64ad4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbfb0(arg0, &local_8, 3, &local_20);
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
        loc_c64b74:
        throw_length_error_0x5ac64c();
        // 0xc649bc..0xc64bc4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc64bcc (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c64bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7c))) == 0) {
            auto call_1_1 = sub_d45224(arg0);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_111ca2c(arg0);
                if (((call_2_1) & 1) == 0) goto loc_c64c44;
            }
            auto call_3_1 = sub_d435fc(arg0, 9, 0);
            x0 = (int64_t)(call_3_1);
        }
        loc_c64c20: // loop header
        return x0;
        loc_c64c44:
        auto vcall_6_1 = arg0->vfunc_92();
        if (((vcall_6_1) & 1) != 0) {
            auto vcall_7_1 = arg0->vfunc_93();
            x0 = (int64_t)(vcall_7_1);
            goto loc_c64c20;
        }
        auto call_8_1 = sub_c67868(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onIdleContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        sub_c649bc(call_8_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_12_2);
        goto loc_c64c20;
        // 0xc64bcc..0xc64d7c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xc64f70 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c64f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c650f4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_c65044;
                goto loc_c65054;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_c65044:
            memcpy@plt(x23, x22, x21);
            loc_c65054:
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
        loc_c650f4:
        throw_length_error_0x5ac64c();
        // 0xc64f70..0xc65144: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc6514c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6514c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(arg0);
        // 0xc6514c..0xc65150: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc652a8 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c652a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 6 : 14) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? "attack" : "attack_charmed"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 6 : 14), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 6 : 14)) = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c65460;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_c653b0;
                goto loc_c653c0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_c653b0:
            memcpy@plt(x23, x22, x21);
            loc_c653c0:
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
        loc_c65460:
        throw_length_error_0x5ac64c();
        // 0xc652a8..0xc654b0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc65520 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c65520(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_10);
        DinosaurAnkylosaurusPropertySheet* props_0_2 = Get_DinosaurAnkylosaurusPropertySheet_0xc64174(this);
        local_28 = (int64_t)(((int32_t)(props_0_2->ActivationGridX)));
        *(double*)(&local_30) = 2.121995792e-314;
        auto call_0_3 = sub_c642c4(this, &local_28, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_3);
        if (x20 != x23) {
            x24 = 1;
            s8 = (float)(400.0f);
            s9 = (float)(500.0f);
            s10 = (float)(100.0f);
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_ce4d8c();
                *(uint8_t*)((char*)(call_6_2) + 0x53b) = ((int32_t)x24);
                auto call_6_3 = sub_d44fc4(this, 1);
                if (((call_6_3) & 1) != 0) {
                    *(float*)(&local_38) = (*(float*)((char*)(x21) + 0x18) + s9);
                    *(float*)(&local_40) = (*(float*)((char*)(x21) + 0x20) + s10);
                    sub_c52bfc(x21, &local_38, d8, 0.0f);
                } else {
                    sub_c65bf4(this, x21);
                }
                auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_9_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x23 = (int64_t)(x20);
            goto loc_c6569c;
        }
        x21 = (int64_t)(x20);
        loc_c6569c:
        this->m_numZombiesTossed = ((int32_t)((((int32_t)(((uint64_t)((x23 - x21)) >> 3))) + ((int32_t)(this->m_numZombiesTossed)))));
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_10);
                goto loc_c656dc;
            }
            x0 = (int64_t)(x21);
            loc_c656dc:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xc65520..0xc65790: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xc65790 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c65790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        DinosaurAnkylosaurusPropertySheet* props_0_1 = Get_DinosaurAnkylosaurusPropertySheet_0xc64174(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x224))) < ((int32_t)(props_0_1->MaxZombiesToFling))) {
            DinosaurAnkylosaurusPropertySheet* props_1_1 = Get_DinosaurAnkylosaurusPropertySheet_0xc64174(arg0);
            x20 = (int64_t)(props_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x220) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x118));
            x0 = (int64_t)(arg0);
            x1 = 0;
            goto loc_c65820;
        }
        x0 = (int64_t)(arg0);
        x1 = 9;
        loc_c65820:
        return sub_d435fc(x0, x1, 0);
        // 0xc65790..0xc65834: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc65bf4 (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c65bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        auto call_0_1 = sub_c65dc4(arg0);
        *(float*)(&local_30) = call_0_1;
        *(float*)(&local_34) = s1;
        *(float*)(&local_38) = s2;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x18), call_0_1); // 0xc65c2c
        if (*(float*)((char*)(arg1) + 0x18) == call_0_1) {
            auto call_1_1 = sub_c65ee0(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_c3cdc4(arg1, 1);
            sub_c4c80c(arg1, 0);
            arg1->vfunc_61();
            auto call_2_4 = sub_ce4d8c();
            auto call_2_5 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_2_6 = sub_aab864(call_2_4, call_2_5);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onZombieLanding";
            sub_a32f4c(&local_40, &local_28, &sso_8);
            sub_69f640(call_2_6, arg1, &local_30, &local_40, 1, 0, 20.0f, 0.5f);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_6_2);
        }
        return x0;
        // 0xc65bf4..0xc65dc4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xc65dc4 (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c65dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        DinosaurAnkylosaurusPropertySheet* props_0_1 = Get_DinosaurAnkylosaurusPropertySheet_0xc64174();
        auto call_0_2 = sub_10b035c(arg1, /* sret_x8= */ &local_8);
        auto v0_3 = ((((int32_t)((((int32_t)(props_0_1->AttackRangeMinX)) - 1))) < ((int32_t)((((int32_t)(local_8)) - ((int32_t)(props_0_1->MaxGridDistanceToFling)))))) ? ((int32_t)((((int32_t)(local_8)) - ((int32_t)(props_0_1->MaxGridDistanceToFling))))) : ((int32_t)((((int32_t)(props_0_1->AttackRangeMinX)) - 1))));
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)(local_8);
        x23 = (int64_t)(v0_3);
        s8 = (float)(0.0f);
        if (((int32_t)(x22)) >= ((int32_t)(x23))) {
            s8 = (float)(0.0f);
            s9 = (float)(-64.0f);
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                }
                local_10 = (int64_t)(((int32_t)x22));
                auto call_4_1 = sub_9b9c18(x0, &local_10);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    auto vcall_5_1 = x0->vfunc_21(192);
                    x0 = (int64_t)(vcall_5_1);
                    if (((x0) & 1) != 0) goto loc_c65e90;
                }
                bool cond_6 = (((int32_t)x22) > ((int32_t)x23));
                x22 = (int64_t)((((int32_t)x22) - 1));
                s8 = (float)((s8 + s9));
            } while (cond_6);
        }
        loc_c65e90:
        s0 = (float)(*(float*)((char*)(arg1) + 0x18));
        return (s8 + s0);
        // 0xc65dc4..0xc65ee0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc65ee0 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c65ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        sub_c3cdc4(arg1, 0);
        sub_c4c80c(arg1, 1);
        arg1->vfunc_62();
        auto vcall_0_4 = arg1->vfunc_108();
        x0 = (int64_t)(vcall_0_4);
        x19 = (int64_t)(vcall_0_4);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_1);
            *(int32_t*)((char*)(call_1_1) + 0x20) = 0x676e696c;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(__int128*)(call_1_1) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x24) = 0;
            sub_9e83f4(&local_20, arg0, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto call_4_1 = sub_13388a8(x19, arg0);
                if (((call_4_1) & 1) != 0) {
                    sub_9e8788(&local_20, *(int32_t*)((char*)(x19) + 0x7c), *(int32_t*)((char*)(x19) + 0x80));
                }
            }
            auto call_6_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_6_2 = x19->vfunc_4(call_6_1);
            if (((vcall_6_2) & 1) != 0) {
                sub_9e8788(&local_20, *(int32_t*)((char*)(x19) + 0x120), *(int32_t*)((char*)(x19) + 0x124));
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x0 = (int64_t)(local_28);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        // 0xc65ee0..0xc66090: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xc66298 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c66298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        *(uint8_t*)((char*)(arg0) + 0x274) = 1;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("idle_1_charmed_activate") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("idle_1_charmed_activate");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c6643c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_c6638c;
                goto loc_c6639c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_c6638c:
            memcpy@plt(x23, x22, x21);
            loc_c6639c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, sp, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_c6643c:
        throw_length_error_0x5ac64c();
        // 0xc66298..0xc6648c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc6648c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6648c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onIdleContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        sub_c649bc(call_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc6648c..0xc665dc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xc6720c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6720c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc6720c..0xc67228: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc67228 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xc67228..0xc67244: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc67244 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc67244..0xc67260: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6735c (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6735c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_c673dc;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_c6735c(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_c673e0:
                return x0;
            }
            auto call_7_1 = sub_c63ca8(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_c673e0;
        }
        x0 = 0;
        goto loc_c673e0;
        loc_c673dc:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_c673e0;
        // 0xc6735c..0xc673ec: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc673ec (804 bytes, 201 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c673ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_c676e0;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_c67494: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_AnkyloState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_AnkyloState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_AnkyloState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c676f0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_c67588;
                    goto loc_c67598;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_c67588:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_c67598:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_AnkyloState);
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
        loc_c676e0:
        x21 = 0;
        goto loc_c67494;
        loc_c676f0:
        throw_length_error_0x5ac64c(x23);
        // 0xc673ec..0xc67710: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xc67750 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc67750..0xc6776c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6776c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6776c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc6776c..0xc67788: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc67788 (224 bytes, 56 instructions, role=helper_d2, classCallers=19)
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

    // helper @ 0xd46a20 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d8, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x14c) = *(float*)((char*)(arg0) + 0x18);
        *(float*)((char*)(arg0) + 0x150) = *(float*)((char*)(arg0) + 0x1c);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s12 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        *(float*)((char*)(arg0) + 0x168) = *(float*)((char*)(x22) + 0x24);
        *(float*)((char*)(arg0) + 0x16c) = (*(float*)((char*)(x22) + 0x24) + s9);
        s11 = (float)(*(float*)((char*)(x22) + 0x24));
        s13 = (float)((*(float*)((char*)(x22) + 0x24) + s9));
        if (((int32_t)x21) == 3) {
            *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)(arg1));
        }
        *(float*)((char*)(arg0) + 0x154) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232))))));
        *(float*)((char*)(arg0) + 0x15c) = s8;
        float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)((char*)(arg0) + 0x158) = (fv5_1 + -10.0f);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)x21);
        s8 = (float)(floorf((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))) - s12)));
        s9 = (float)(-10.0f);
        s10 = (float)(floorf(((fv5_1 + -10.0f) - s10)));
        if (x22 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sinf@plt((((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)) * 3.1415927f), 3.1415927f, (s13 - s11));
        float fv7_2 = ((-(s10 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11))))) - (call_7_1 * *(float*)((char*)(arg0) + 0x15c)));
        *(float*)((char*)(arg0) + 0x160) = (-(s8 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)))));
        *(float*)((char*)(arg0) + 0x164) = fv7_2;
        if (((int32_t)x21) == 6) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x9 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) == 0) goto loc_1271d4c;
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222)))))) + s9);
            arg0->vfunc_13(&local_8);
            goto loc_1271d4c;
        }
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        if (((int32_t)((((int32_t)x21) | 1))) == 5) {
        } else {
        }
        sub_9ba23c();
        loc_1271d4c:
        auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_92();
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x1271b1c..0x1271da8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797a8 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_84();
        // 0x12797a8..0x12797b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797b8 (16 bytes, 4 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_85();
        // 0x12797b8..0x12797c8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13388a8 (576 bytes, 144 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13388a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            loc_13388dc: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = sub_9e84dc(x21);
            if (((call_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1274888(x21);
                if (((call_10_2) & 1) != 0) {
                    if (arg1 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_16_2 = sub_1274900(x21, arg1);
                        if (((call_16_2) & 1) == 0) goto loc_1338a88;
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_1338a74;
                        }
                        x0 = 0;
                        if ((((int32_t)x9) & 1) == 0) goto loc_1338a8c;
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1338a8c;
                    }
                    loc_1338a74:
                    x19 = (int64_t)((x19 + 8));
                    if (x23 != x19) goto loc_13388dc;
                    x0 = 1;
                    goto loc_1338a8c;
                }
            }
        }
        loc_1338a88:
        x0 = 0;
        loc_1338a8c:
        return x0;
        // 0x13388a8..0x1338ae8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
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

    // --- Complete Virtual Slot Table (105 slots of 0x241e930) ---
    //   [0] 0xc62acc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc63060  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc640a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc640b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xc658c0  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xc658a8  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xd434ec  inherited, implemented by Creature; introduced by Creature
    //   [51] 0xd43874  inherited, implemented by Creature; introduced by Creature
    //   [52] 0xd44c74  inherited, implemented by Creature; introduced by Creature
    //   [53] 0xd45598  inherited, implemented by Creature; introduced by Creature
    //   [54] 0xd45864  inherited, implemented by Creature; introduced by Creature
    //   [55] 0xc658b4  own implementation (rendered above); introduced by Creature
    //   [56] 0xd44ab8  inherited, implemented by Creature; introduced by Creature
    //   [57] 0xc670c8  inherited, implemented by Creature; introduced by Creature
    //   [58] 0xc6481c  own implementation (rendered above); introduced by Creature
    //   [59] 0xc64bc4  own implementation (rendered above); introduced by Creature
    //   [60] 0xc64bc8  own implementation (rendered above); introduced by Creature
    //   [61] 0xc64d7c  own implementation (rendered above); introduced by Creature
    //   [62] 0xc64df0  own implementation (rendered above); introduced by Creature
    //   [63] 0xc64dfc  own implementation (rendered above); introduced by Creature
    //   [64] 0xd4714c  inherited, implemented by Creature; introduced by Creature
    //   [65] 0xd4727c  inherited, implemented by Creature; introduced by Creature
    //   [66] 0xd47280  inherited, implemented by Creature; introduced by Creature
    //   [67] 0x111cb70  inherited, implemented by Dinosaur; introduced by Creature
    //   [68] 0xc66090  own implementation (rendered above); introduced by Creature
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
    //   [90] 0xc66108  own implementation (rendered above); introduced by Dinosaur
    //   [91] 0xc66144  own implementation (rendered above); introduced by Dinosaur
    //   [92] 0xc65988  own implementation (rendered above); introduced by Dinosaur
    //   [93] 0xc65b5c  own implementation (rendered above); introduced by Dinosaur
    //   [94] 0x111c76c  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [95] 0xc658c8  own implementation (rendered above); introduced by Dinosaur
    //   [96] 0xc644ac  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [97] 0xc64808  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [98] 0xc6480c  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [99] 0xc64e00  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [100] 0xc65144  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [101] 0xc65148  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [102] 0xc65150  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [103] 0xc654b0  own implementation (rendered above); introduced by DinosaurAnkylosaurus
    //   [104] 0xc654b4  own implementation (rendered above); introduced by DinosaurAnkylosaurus
};
