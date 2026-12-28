// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurPterodactyl | VTable: 0x242d100 (129 virtual slots) | type_info 0x242d5e0 | sizeof: 0x230 (560 bytes)
// C++ name: DinosaurPterodactyl
// Inheritance (RTTI primary bases): DinosaurPterodactyl -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x242d518 (offset_to_top -16, 4 slots): 0xd55fdc, 0xd56064, 0x628260, 0xd45350
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurPterodactyl : public Dinosaur {
public:
    // Member Fields (32 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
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
    float m_nextActivationTime; // +0x220 (DinosaurPterodactyl :: float)
    int32_t m_numberOfZombiesCarriedAndDropped; // +0x224 (DinosaurPterodactyl :: long)
    uint64_t m_grabbedZombie; // +0x228 (DinosaurPterodactyl :: RtWeakPtr<ZombieDinoBasic>)

    // vtable[0] @ 0xd54454 (104 bytes, 26 instructions)
    // strings: ["DinosaurPterodactyl"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25847f0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurPterodactyl", call_1_2, &DinosaurPterodactyl_construct_0xd544bc);
            DinosaurPterodactyl_registerClass_0xd5452c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f0));
        }
        return x0;
        // 0xd54454..0xd544bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd54ff8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd54ff8..0xd55000: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd55f9c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DinosaurPterodactyl;
        this->ptr_10 = (&vtable_DinosaurPterodactyl + 1064);
        RtWeakPtr_Reset_0x14d9154(&this->m_grabbedZombie);
        return Dinosaur_vfunc_2_0x111c4f4(this);
        // 0xd55f9c..0xd55fdc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd5601c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DinosaurPterodactyl;
        this->ptr_10 = (&vtable_DinosaurPterodactyl + 1064);
        RtWeakPtr_Reset_0x14d9154(&this->m_grabbedZombie);
        Dinosaur_vfunc_2_0x111c4f4(this);
        return operator_delete@plt(this);
        // 0xd5601c..0xd56064: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xd560ac (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d10 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        BoardEntity_vfunc_13_0x628278(this);
        auto call_0_2 = sub_5d8abc(&this->m_grabbedZombie);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(&this->m_grabbedZombie);
        x20 = (int64_t)(arg1);
        d8 = (double)(this->m_position);
        s9 = (float)(this->m_position_mZ);
        if (((x0) & 1) != 0) {
            d10 = (double)(*(double*)(arg1));
            s11 = (float)(*(float*)((char*)(arg1) + 0x8));
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, x19, /* sret_x8= */ &local_8);
            auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)(call_5_2);
            d12 = (double)(*(double*)((char*)(prev_x20_5) + 0x18));
            s13 = (float)(*(float*)((char*)(prev_x20_5) + 0x20));
            if (((call_5_4) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x19 = (int64_t)(call_7_1);
                    goto loc_d561ac;
                }
            }
            x19 = 0;
            loc_d561ac:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            double fv9_2 = simd_pack_f32x2(((s10 - s8) + s12), ((simd_lane_f32(d10, 1) - simd_lane_f32(d8, 1)) + simd_lane_f32(d12, 1)));
            *(float*)(&local_8) = ((s10 - s8) + s12);
            *(float*)(&local_c) = ((simd_lane_f32(d10, 1) - simd_lane_f32(d8, 1)) + simd_lane_f32(d12, 1));
            *(float*)(&local_10) = ((s11 - s9) + s13);
            auto vcall_9_3 = x19->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_9_3);
        }
        return x0;
        // 0xd560ac..0xd56234: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[49] @ 0xd56798 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Creature_vfunc_49_0xd43d00(this);
        sub_14d90e4(sp, 0);
        sub_14d91c8(&this->m_grabbedZombie, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        this->m_nextActivationTime = 0x7f7fffff;
        auto call_0_5 = sub_d435fc(this, 8, 0);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xd56798..0xd5682c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xd5749c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        s0 = (float)(simd_scvtf(this->m_streetStopX)); // 0xd574c8
        *(float*)(&local_8) = s0;
        auto vcall_0_1 = this->vfunc_13(&local_8) /* DinosaurPterodactyl::vfunc_13 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0xd5749c..0xd57500: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xd57500 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 8, 0);
        // 0xd57500..0xd5750c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xd5750c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5750c..0xd57510: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xd56768 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Dinosaur_vfunc_67_0x111cb70();
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = ZombieSurrenderSubsystem_getRtClass_0x67e894();
        return sub_aab864(call_0_2, call_0_3);
        // 0xd56768..0xd56798: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0xd57138 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd57138..0xd57140: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xd57940 (352 bytes, 88 instructions)
    // strings: ["onIdleContinued"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_111caec(this);
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onIdleContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        call_0_2->vfunc_32(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd57940..0xd57aa0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[76] @ 0xd57aa0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd57aa0..0xd57aa4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xd57aa4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd57aa4..0xd57aa8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0xd57c74 (368 bytes, 92 instructions)
    // strings: ["onExitIdleStopped"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onExitIdleStopped";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_d57de4(call_0_1, &local_30);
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
            if (((x0) & 1) == 0) goto loc_d57d5c;
        }
        auto call_6_1 = sub_d4639c(this);
        x0 = (int64_t)(call_6_1);
        loc_d57d5c:
        return x0;
        // 0xd57c74..0xd57de4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[79] @ 0xd57fc0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd57fc0..0xd57fc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xd57fc4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd57fc4..0xd57fc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[90] @ 0xd56234 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_d46a20(this);
        auto call_0_2 = sub_111c72c(this);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_2) & 1) == 0) {
            x8 = (int64_t)((((int32_t)x19) - 3));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
                x0 = (int64_t)((((int32_t)(((uint32_t)(321) >> (((int32_t)((((int32_t)x8) & 0x1ff))) & 31)))) & 1));
                goto loc_d5627c;
            }
        }
        x0 = 0;
        loc_d5627c:
        return x0;
        // 0xd56234..0xd56288: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[91] @ 0xd56288 (420 bytes, 105 instructions)
    // strings: ["onPlayCharmedStopped"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto vcall_0_1 = this->vfunc_90() /* DinosaurPterodactyl::vfunc_90 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            Dinosaur_vfunc_91_0x111c738(this);
            auto call_1_2 = sub_d46a20(this);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)(x0)) == 3) {
                auto call_2_1 = sub_c67868(this);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                sub_14d90fc(&local_28, &local_20);
                std::string sso_8 = "onPlayCharmedStopped";
                sub_6fdddc(&local_30, &local_28, &sso_8);
                sub_d5642c(call_2_1, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_6_2);
                goto loc_d563a4;
            }
            if (((int32_t)((((int32_t)x0) | 2))) == 11) {
                auto call_8_1 = sub_d435fc(this, 16, 0);
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_d563a4:
        return x0;
        // 0xd56288..0xd5642c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[92] @ 0xd5682c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        auto call_0_2 = sub_5d8abc(&this->m_grabbedZombie);
        x21 = (int64_t)(props_0_1->NumZombiesToCarry);
        if (((call_0_2) & 1) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextActivationTime); // 0xd56894
            if (((TimeMgr*)(x20))->m_curTime >= this->m_nextActivationTime) goto loc_d568a4;
        }
        x0 = 0;
        loc_d568b0:
        return x0;
        loc_d568a4:
        x0 = (int64_t)((((int32_t)x21) > ((int32_t)(this->m_numberOfZombiesCarriedAndDropped))));
        goto loc_d568b0;
        // 0xd5682c..0xd568c0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xd56a10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd56a10..0xd56a14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xd56a14 (560 bytes, 140 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        auto call_0_2 = sub_9b17f8(this->m_position_mY);
        auto call_0_3 = sub_111c72c(this);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        x22 = (int64_t)(props_0_1);
        if (((call_0_3) & 1) != 0) {
            x8 = 0;
            x9 = 9;
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x11c));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x11c)))));
        }
        local_10 = (int64_t)(((int32_t)x8));
        auto call_3_1 = sub_86f180(&local_20, 2, &local_10);
        x0 = (int64_t)(call_3_1);
        if (x21 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x21));
                x25 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x2f8));
                if (x22 != 0) {
                    auto call_5_1 = Zombie_getRtClass_0xc36fe4();
                    x22->vfunc_4(call_5_1);
                } else {
                }
                auto vcall_7_1 = ((auto(*)(...))(x25))(this);
                x0 = (int64_t)(vcall_7_1);
                if (((x0) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)(x21) + 8));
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
                    auto call_11_2 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_11_2);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        if (x21 != 0) {
            auto call_15_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xd56a14..0xd56c44: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // vtable[95] @ 0xd56cb0 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = Dinosaur_vfunc_95_0x111c9ec(this, arg1);
            if (((call_1_1) & 1) != 0) {
                DinosaurPterodactylPropertySheet* props_2_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
                auto vcall_2_2 = arg1->vfunc_48();
                auto call_2_3 = sub_1363ee8((props_2_1 + 304), vcall_2_2);
                if (((call_2_3) & 1) != 0) {
                    auto call_3_1 = sub_c3e6dc(arg1);
                    if (((int32_t)(call_3_1)) != 0) {
                        auto call_4_1 = sub_111c72c(this);
                        if (((call_4_1) & 1) == 0) goto loc_d56d5c;
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                        auto call_6_1 = sub_c3e204(arg1);
                        if (((call_6_1) & 1) == 0) {
                            auto call_7_1 = sub_c4d588(arg1);
                            if (((call_7_1) & 1) == 0) {
                                auto call_8_1 = sub_c4cdf4(arg1);
                                if (((call_8_1) & 1) != 0) {
                                    auto call_9_1 = sub_c3e44c(arg1, 44);
                                    if (((call_9_1) & 1) == 0) goto loc_d56d74;
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_d56d5c:
        x8 = 0;
        loc_d56d60: // loop header
        return (((int32_t)x8) & 1);
        loc_d56d74:
        auto call_12_1 = sub_c3e44c(arg1, 43);
        x8 = (int64_t)((((int32_t)(call_12_1)) ^ 1));
        goto loc_d56d60;
        // 0xd56cb0..0xd56d88: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xd57510 (552 bytes, 138 instructions)
    // strings: ["onEnterIdleStopped"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(props_0_1);
        if (((int32_t)(this->m_walkingToStreet)) == 0) {
            local_8 = 0x44420000;
            this->vfunc_13(&local_8) /* DinosaurPterodactyl::vfunc_13 */;
        }
        this->vfunc_52(0) /* Creature::vfunc_52 */;
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_nextActivationTime = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x128));
        auto call_4_1 = sub_c67868(this, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x128)), *(float*)((char*)(x20) + 0x128));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onEnterIdleStopped";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_d57738(call_4_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_14d90e4(&local_8, 0);
        sub_14d91c8(&this->m_grabbedZombie, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_6 = sub_d45120(this, 0);
        x0 = (int64_t)(call_8_6);
        return x0;
        // 0xd57510..0xd57738: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[97] @ 0xd57918 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd57918..0xd5791c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xd5791c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5791c..0xd57920: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xd58028 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        this->vfunc_13(sp) /* DinosaurPterodactyl::vfunc_13 */;
        sub_d45120(this, 1);
        auto call_0_3 = sub_c67868(this);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        sub_d5811c(call_0_3, &local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xd58028..0xd5811c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[100] @ 0xd58324 (772 bytes, 193 instructions)
    // floats: [0,-152,1128,-82]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_30) = (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28)));
        *(float*)(&local_38) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ);
        this->vfunc_13(&local_30, ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ), (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28))), this->m_position, this->m_position_mZ) /* DinosaurPterodactyl::vfunc_13 */;
        local_18 = 0;
        auto vcall_2_2 = this->vfunc_94(&local_18, /* sret_x8= */ &local_30) /* DinosaurPterodactyl::vfunc_94 */;
        x0 = (int64_t)(vcall_2_2);
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_18);
                goto loc_d58428;
            }
            x0 = (int64_t)(x21);
            loc_d58428:
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        if (x20 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                auto call_9_3 = sub_d57044(this, &local_10);
                auto call_9_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_9_4);
                if ((((int32_t)(((int32_t)(call_9_3)))) & 1) != 0) goto loc_d5852c;
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        nzcv = arm64_fcmp_nzcv(this->m_position, -152.0f); // 0xd58484
        s0 = (float)(this->m_position);
        if (s0 > -152.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1128.0f); // 0xd58494
            if (s0 < 1128.0f) {
                nzcv = arm64_fcmp_nzcv((this->m_position_mY - this->m_position_mZ), -82.0f); // 0xd584ac
                if ((this->m_position_mY - this->m_position_mZ) > -82.0f) goto loc_d584c4;
            }
        }
        auto call_14_1 = sub_d435fc(this, 8, 0);
        x0 = (int64_t)(call_14_1);
        loc_d584c4:
        if (x20 != 0) {
            loc_d584cc: // loop header
            if (this != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_d584f8;
            }
            x0 = (int64_t)(x20);
            loc_d584f8:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        loc_d58500: // loop header
        return x0;
        loc_d5852c:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        sub_d56ee0(this, &local_8, 10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_23_4);
        if (x20 != 0) goto loc_d584cc;
        goto loc_d58500;
        // 0xd58324..0xd58628: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // vtable[101] @ 0xd58628 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd58628..0xd5862c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xd5862c (572 bytes, 143 instructions)
    // strings: ["onGrabStopped"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        *(uint8_t*)((char*)(call_0_1) + 0x53b) = 1;
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onGrabStopped";
        sub_6fdddc(&local_80, &local_20, sp);
        sub_d58868(call_0_2, &local_80);
        x19 = (int64_t)(this);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_grabbedZombie);
        sub_14d90e4(&local_28, 0);
        local_30 = 0;
        local_40 = 0;
        sub_b0882c(x19, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xd5862c..0xd58868: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // vtable[103] @ 0xd58a70 (216 bytes, 54 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_8) = (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28)));
        *(float*)(&local_10) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ);
        auto vcall_2_1 = this->vfunc_13(&local_8, ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ), (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28))), this->m_position, this->m_position_mZ) /* DinosaurPterodactyl::vfunc_13 */;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xd58a70..0xd58b48: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[104] @ 0xd58b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd58b48..0xd58b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0xd58b58 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_c67868();
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_d5811c(call_0_1, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xd58b58..0xd58c18: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[106] @ 0xd58c18 (248 bytes, 62 instructions)
    // floats: [0,270]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_position);
        s9 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_8) = (s8 - (s9 * *(float*)((char*)(x20) + 0x28)));
        *(float*)(&local_10) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ);
        auto vcall_2_1 = this->vfunc_13(&local_8, ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ), (s8 - (s9 * *(float*)((char*)(x20) + 0x28))), this->m_position_mZ, (s9 * *(float*)((char*)(x20) + 0x28))) /* DinosaurPterodactyl::vfunc_13 */;
        nzcv = arm64_fcmp_nzcv(s8, 270.0f); // 0xd58ccc
        x0 = (int64_t)(vcall_2_1);
        if (s8 <= 270.0f) {
            auto call_3_1 = sub_d435fc(this, 12, 0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xd58c18..0xd58d10: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xd58d10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd58d10..0xd58d14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0xd58d14 (596 bytes, 149 instructions)
    // strings: ["onDropStopped"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDropStopped";
        sub_6fdddc(&local_80, &local_20, sp);
        sub_d58f68(call_0_1, &local_80);
        x19 = (int64_t)(this);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)(call_4_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_grabbedZombie);
        sub_14d90e4(&local_28, 0);
        local_30 = 0;
        local_40 = 0;
        sub_b08838(x20, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_10_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_4);
        return x0;
        // 0xd58d14..0xd58f68: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // vtable[109] @ 0xd59170 (216 bytes, 54 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_8) = (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28)));
        *(float*)(&local_10) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ);
        auto vcall_2_1 = this->vfunc_13(&local_8, ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ), (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28))), this->m_position, this->m_position_mZ) /* DinosaurPterodactyl::vfunc_13 */;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xd59170..0xd59248: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xd59248 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd59248..0xd5924c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0xd59258 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_c67868();
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_d5811c(call_0_1, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xd59258..0xd59318: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[112] @ 0xd59318 (340 bytes, 85 instructions)
    // floats: [0,-152,1128,-82]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_8) = (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28)));
        *(float*)(&local_10) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ);
        auto vcall_2_1 = this->vfunc_13(&local_8, ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ), (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28))), this->m_position, this->m_position_mZ) /* DinosaurPterodactyl::vfunc_13 */;
        nzcv = arm64_fcmp_nzcv(this->m_position, -152.0f); // 0xd593d0
        x0 = (int64_t)(vcall_2_1);
        s0 = (float)(this->m_position);
        if (s0 > -152.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1128.0f); // 0xd593e0
            if (s0 < 1128.0f) {
                nzcv = arm64_fcmp_nzcv((this->m_position_mY - this->m_position_mZ), -82.0f); // 0xd593f8
                if ((this->m_position_mY - this->m_position_mZ) > -82.0f) goto loc_d59440;
            }
        }
        DinosaurPterodactylPropertySheet* props_5_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        if (((int32_t)(this->m_numberOfZombiesCarriedAndDropped)) < ((int32_t)(props_5_1->NumZombiesToCarry))) {
            auto call_6_1 = sub_d45224(this);
            if (((call_6_1) & 1) == 0) goto loc_d59430;
        }
        auto call_7_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_7_1);
        loc_d59440:
        return x0;
        loc_d59430:
        auto call_8_1 = sub_d435fc(this, 8, 0);
        x0 = (int64_t)(call_8_1);
        goto loc_d59440;
        // 0xd59318..0xd5946c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[113] @ 0xd5946c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5946c..0xd59470: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[114] @ 0xd59470 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        this->vfunc_13(sp) /* DinosaurPterodactyl::vfunc_13 */;
        this->vfunc_52(1) /* Creature::vfunc_52 */;
        sub_d45120(this, 1);
        auto call_0_4 = sub_c67868(this);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        sub_d5811c(call_0_4, &local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xd59470..0xd59578: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[115] @ 0xd59578 (988 bytes, 247 instructions)
    // floats: [0,-152,1128,-82]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_50) = ((s8 * *(float*)((char*)(x20) + 0x28)) + this->m_position);
        *(float*)(&local_58) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ);
        this->vfunc_13(&local_50, ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ), ((s8 * *(float*)((char*)(x20) + 0x28)) + this->m_position), this->m_position, this->m_position_mZ) /* DinosaurPterodactyl::vfunc_13 */;
        local_38 = 0;
        auto vcall_2_2 = this->vfunc_94(&local_38, /* sret_x8= */ &local_50) /* DinosaurPterodactyl::vfunc_94 */;
        x0 = (int64_t)(vcall_2_2);
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_38);
                goto loc_d59680;
            }
            x0 = (int64_t)(x21);
            loc_d59680:
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        if (x20 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x20);
                auto call_9_3 = sub_d57044(this, &local_30);
                auto call_9_4 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_9_4);
                if ((((int32_t)(((int32_t)(call_9_3)))) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, x20);
                    auto call_10_3 = sub_870fcc(&local_10, &local_50);
                    auto call_10_4 = sub_d59954(call_10_3, &local_28, &local_10);
                    x21 = (int64_t)(((int32_t)(call_10_4)));
                    if (x25 != 0) {
                        if (x22 != x25) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                x22 = (int64_t)((x22 - 8));
                            } while (x25 != x22);
                            x0 = (int64_t)(local_10);
                            goto loc_d59728;
                        }
                        x0 = (int64_t)(x25);
                        loc_d59728:
                        operator_delete@plt(x0);
                    }
                    auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_16_1);
                    if ((((int32_t)x21) & 1) == 0) goto loc_d59800;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        nzcv = arm64_fcmp_nzcv(this->m_position, -152.0f); // 0xd59754
        s0 = (float)(this->m_position);
        if (s0 > -152.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1128.0f); // 0xd59764
            if (s0 < 1128.0f) {
                nzcv = arm64_fcmp_nzcv((this->m_position_mY - this->m_position_mZ), -82.0f); // 0xd5977c
                if ((this->m_position_mY - this->m_position_mZ) > -82.0f) goto loc_d59794;
            }
        }
        auto call_21_1 = sub_d435fc(this, 8, 0);
        x0 = (int64_t)(call_21_1);
        loc_d59794:
        if (x20 != 0) {
            loc_d5979c: // loop header
            if (this != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_50);
                goto loc_d597c8;
            }
            x0 = (int64_t)(x20);
            loc_d597c8:
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        loc_d597d0: // loop header
        return x0;
        loc_d59800:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        sub_d56ee0(this, &local_8, 15);
        auto call_30_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_30_4);
        if (x20 != 0) goto loc_d5979c;
        goto loc_d597d0;
        // 0xd59578..0xd59954: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 62 basic blocks (7 unwind)
    }

    // vtable[116] @ 0xd59b20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd59b20..0xd59b24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[117] @ 0xd59b24 (684 bytes, 171 instructions)
    // strings: ["onCharmedGrabStopped"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        *(uint8_t*)((char*)(call_0_1) + 0x53b) = 1;
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onCharmedGrabStopped";
        sub_6fdddc(&local_80, &local_20, sp);
        sub_d58868(call_0_2, &local_80);
        x19 = (int64_t)(this);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)(call_4_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_grabbedZombie);
        Zombie_GetAnimRig_0xc41290(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_14d90e4(&local_28, 0);
        local_30 = 0;
        local_40 = 0;
        sub_b0882c(x19, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xd59b24..0xd59dd0: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // vtable[118] @ 0xd59dd0 (216 bytes, 54 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_8) = ((s8 * *(float*)((char*)(x20) + 0x28)) + this->m_position);
        *(float*)(&local_10) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ);
        auto vcall_2_1 = this->vfunc_13(&local_8, ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position_mZ), ((s8 * *(float*)((char*)(x20) + 0x28)) + this->m_position), this->m_position, this->m_position_mZ) /* DinosaurPterodactyl::vfunc_13 */;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xd59dd0..0xd59ea8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[119] @ 0xd59ea8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_119(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd59ea8..0xd59eac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[120] @ 0xd59eb8 (596 bytes, 149 instructions)
    // strings: ["onCharmedWhileFlyingStopped","terror_redactyled"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_5) + 0xb) = *(__int128*)((char*)("onCharmedWhileFlyingStopped") + 0xb);
        *(__int128*)(call_0_5) = *(__int128*)("onCharmedWhileFlyingStopped");
        *(uint8_t*)((char*)(call_0_5) + 0x1b) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_d5a10c(call_0_1, &local_30);
        x19 = (int64_t)(this);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = sub_5d8abc(&this->m_grabbedZombie);
        x0 = (int64_t)(call_4_3);
        if (((x0) & 1) != 0) {
            auto call_5_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_5_2 = strlen@plt(*(int64_t*)(0x2513398));
            x19 = (int64_t)(call_5_1);
            x20 = (int64_t)(*(int64_t*)(0x2513398));
            x21 = (int64_t)(call_5_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d5a080;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_d5a014;
                goto loc_d5a024;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_9_1);
            loc_d5a014:
            memcpy@plt(x22, x20, x21);
            loc_d5a024:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_8a8538(x19, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            auto call_13_2 = sub_8a8674();
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        loc_d5a080:
        throw_length_error_0x5ac64c(sp);
        // 0xd59eb8..0xd5a10c: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[121] @ 0xd5a2f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5a2f4..0xd5a2f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[122] @ 0xd5a2f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5a2f8..0xd5a2fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xd5a308 (364 bytes, 91 instructions)
    // strings: ["onCharmedWhileFlyingStopped"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_5) + 0xb) = *(__int128*)((char*)("onCharmedWhileFlyingStopped") + 0xb);
        *(__int128*)(call_0_5) = *(__int128*)("onCharmedWhileFlyingStopped");
        *(uint8_t*)((char*)(call_0_5) + 0x1b) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_d5a474(call_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd5a308..0xd5a474: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // vtable[124] @ 0xd5a654 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5a654..0xd5a658: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[125] @ 0xd5a658 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_125(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5a658..0xd5a65c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[126] @ 0xd5a65c (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_126(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_c67868();
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_d5a71c(call_0_1, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xd5a65c..0xd5a71c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[127] @ 0xd5a900 (348 bytes, 87 instructions)
    // floats: [0,-152,1128,-82]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        DinosaurPterodactylPropertySheet* props_0_1 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->MovementSpeed);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        *(float*)(&local_8) = ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position);
        *(float*)(&local_10) = ((s8 * *(float*)((char*)(x20) + 0x28)) + this->m_position_mZ);
        auto vcall_2_1 = this->vfunc_13(&local_8, ((s8 * *(float*)((char*)(x20) + 0x28)) + this->m_position_mZ), ((*(float*)((char*)(x20) + 0x28) * 0.0f) + this->m_position), this->m_position, this->m_position_mZ) /* DinosaurPterodactyl::vfunc_13 */;
        nzcv = arm64_fcmp_nzcv(this->m_position, -152.0f); // 0xd5a9b8
        x0 = (int64_t)(vcall_2_1);
        s0 = (float)(this->m_position);
        if (s0 > -152.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1128.0f); // 0xd5a9c8
            if (s0 < 1128.0f) {
                nzcv = arm64_fcmp_nzcv((this->m_position_mY - this->m_position_mZ), -82.0f); // 0xd5a9e0
                if ((this->m_position_mY - this->m_position_mZ) > -82.0f) goto loc_d5aa30;
            }
        }
        sub_d5719c(this);
        DinosaurPterodactylPropertySheet* props_5_2 = Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        if (((int32_t)(this->m_numberOfZombiesCarriedAndDropped)) < ((int32_t)(props_5_2->NumZombiesToCarry))) {
            auto call_6_1 = sub_d45224(this);
            if (((call_6_1) & 1) == 0) goto loc_d5aa20;
        }
        auto call_7_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_7_1);
        loc_d5aa30:
        return x0;
        loc_d5aa20:
        auto call_8_1 = sub_d435fc(this, 8, 0);
        x0 = (int64_t)(call_8_1);
        goto loc_d5aa30;
        // 0xd5a900..0xd5aa5c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[128] @ 0xd5aa5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5aa5c..0xd5aa60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xb0882c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b0882c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(arg0, 15, 0);
        // 0xb0882c..0xb08838: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb08838 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b08838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(arg0, 16, 0);
        // 0xb08838..0xb08844: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd42778 (476 bytes, 119 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0xd42954 (372 bytes, 93 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0xd45120 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d45120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_69((((int32_t)(((int32_t)(arg1)))) & 1)) /* Creature::vfunc_69 */;
        auto v0_2 = (((((int32_t)(((int32_t)(arg1)))) & 1) != 0) ? ((int32_t)((((int32_t)(this->m_creatureFlags)) | 2))) : ((int32_t)((((int32_t)(this->m_creatureFlags)) & 0xfffffffd))));
        this->m_creatureFlags = ((int32_t)(v0_2));
        return vcall_0_1;
        // 0xd45120..0xd45168: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd47a80 (804 bytes, 201 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0xd543ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurPterodactyl_getRtClass_0xd543ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25847f0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurPterodactyl", call_1_2, &DinosaurPterodactyl_construct_0xd544bc);
            DinosaurPterodactyl_registerClass_0xd5452c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f0));
        }
        return x0;
        // 0xd543ec..0xd54454: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd544bc (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto DinosaurPterodactyl_construct_0xd544bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(560);
        sub_111c490();
        *(int64_t*)(call_0_1) = &vtable_DinosaurPterodactyl;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_DinosaurPterodactyl + 1064);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 552));
        return call_0_1;
        // 0xd544bc..0xd5452c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd5452c (2764 bytes, 691 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurPterodactyl_registerClass_0xd5452c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_8 = "DinosaurPterodactyl";
                x0->vfunc_5(&sso_8, &DinosaurPterodactyl_buildSymbols_0xd55000, 560, 0);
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
        if (*(int64_t*)(&g_data_0x25847f0) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x7f0) = call_7_1;
            auto call_7_2 = Dinosaur_getRtClass_0x111bac4();
            call_7_1->vfunc_8("DinosaurPterodactyl", call_7_2, &DinosaurPterodactyl_construct_0xd544bc);
            DinosaurPterodactyl_registerClass_0xd5452c();
        }
        auto call_8_1 = sub_d42778(x19);
        auto call_8_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_8_2) + 0xc) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Entering") + 0xc);
        local_8 = 8;
        *(__int128*)(call_8_2) = *(__int128*)("CS_DINO_PTERODACTYL_Entering");
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_8_2) + 0x1c) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_8_2, 28);
        sub_d42954(call_8_1, 8, &local_8);
        x19 = (int64_t)(call_8_1);
        x20 = (int64_t)(call_8_2);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_10_2 = operator_new@plt(48);
        local_8 = 9;
        *(__int128*)(call_10_2) = *(__int128*)("CS_DINO_PTERODACTYL_PreGrabFlying");
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_PreGrabFlying") + 0x10);
        *(uint8_t*)((char*)(call_10_2) + 0x20) = 103;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_10_2) + 0x21) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_10_2, 33);
        sub_d42954(x19, 9, &local_8);
        x20 = (int64_t)(call_10_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_12_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_12_2) + 0x1c) = 0;
        *(__int128*)((char*)(call_12_2) + 0xc) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Grabbing") + 0xc);
        local_8 = 10;
        *(__int128*)(call_12_2) = *(__int128*)("CS_DINO_PTERODACTYL_Grabbing");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_12_2, 28, /* sret_x8= */ &local_8);
        sub_d42954(x19, 10, &local_8);
        x20 = (int64_t)(call_12_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(48);
        local_8 = 11;
        *(__int128*)(call_14_2) = *(__int128*)("CS_DINO_PTERODACTYL_PostGrabFlying");
        *(__int128*)((char*)(call_14_2) + 0x10) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_PostGrabFlying") + 0x10);
        *(uint16_t*)((char*)(call_14_2) + 0x20) = 26478;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_14_2) + 0x22) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_14_2, 34);
        sub_d42954(x19, 11, &local_8);
        x20 = (int64_t)(call_14_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_16_2) + 0x1c) = 0;
        *(__int128*)((char*)(call_16_2) + 0xc) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Dropping") + 0xc);
        local_8 = 12;
        *(__int128*)(call_16_2) = *(__int128*)("CS_DINO_PTERODACTYL_Dropping");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_16_2, 28, /* sret_x8= */ &local_8);
        sub_d42954(x19, 12, &local_8);
        x20 = (int64_t)(call_16_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_18_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_18_2) + 0x1b) = 0;
        *(__int128*)((char*)(call_18_2) + 0xb) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Exiting") + 0xb);
        local_8 = 13;
        *(__int128*)(call_18_2) = *(__int128*)("CS_DINO_PTERODACTYL_Exiting");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7f90) /* rodata 0x1ba7f90: i32x4={888, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7fa0) /* rodata 0x1ba7fa0: i32x4={896, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7ec0) /* rodata 0x1ba7ec0: i32x4={904, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_18_2, 27, /* sret_x8= */ &local_8);
        sub_d42954(x19, 13, &local_8);
        x20 = (int64_t)(call_18_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_20_2 = operator_new@plt(48);
        *(__int128*)((char*)(call_20_2) + 0x19) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Charmed_PreGrabFlying") + 0x19);
        local_8 = 14;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7ed0) /* rodata 0x1ba7ed0: i32x4={912, 0, 1, 0} */;
        *(__int128*)(call_20_2) = *(__int128*)("CS_DINO_PTERODACTYL_Charmed_PreGrabFlying");
        *(__int128*)((char*)(call_20_2) + 0x10) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Charmed_PreGrabFlying") + 0x10);
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7ee0) /* rodata 0x1ba7ee0: i32x4={920, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_20_2) + 0x29) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7ef0) /* rodata 0x1ba7ef0: i32x4={928, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_20_2, 41, /* sret_x8= */ &local_8);
        sub_d42954(x19, 14, &local_8);
        x20 = (int64_t)(call_20_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_22_2 = operator_new@plt(48);
        local_8 = 15;
        *(__int128*)(call_22_2) = *(__int128*)("CS_DINO_PTERODACTYL_Charmed_Grabbing");
        *(__int128*)((char*)(call_22_2) + 0x10) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Charmed_Grabbing") + 0x10);
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7f00) /* rodata 0x1ba7f00: i32x4={936, 0, 1, 0} */;
        *(int32_t*)((char*)(call_22_2) + 0x20) = 0x676e6962;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7f10) /* rodata 0x1ba7f10: i32x4={944, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_22_2) + 0x24) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7f50) /* rodata 0x1ba7f50: i32x4={952, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_22_2, 36);
        sub_d42954(x19, 15, &local_8);
        x20 = (int64_t)(call_22_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_24_2 = operator_new@plt(48);
        local_8 = 16;
        *(__int128*)(call_24_2) = *(__int128*)("CS_DINO_PTERODACTYL_Charmed_While_Flying");
        *(__int128*)((char*)(call_24_2) + 0x10) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Charmed_While_Flying") + 0x10);
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7f60) /* rodata 0x1ba7f60: i32x4={960, 0, 1, 0} */;
        *(int64_t*)((char*)(call_24_2) + 0x20) = *(int64_t*)((char*)("CS_DINO_PTERODACTYL_Charmed_While_Flying") + 0x20);
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7f70) /* rodata 0x1ba7f70: i32x4={968, 0, 1, 0} */;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        *(uint8_t*)((char*)(call_24_2) + 0x28) = 0;
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1ba7f20) /* rodata 0x1ba7f20: i32x4={976, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_24_2, 40, /* sret_x8= */ &local_8);
        sub_d42954(x19, 16, &local_8);
        x20 = (int64_t)(call_24_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_26_2 = operator_new@plt(48);
        local_8 = 17;
        *(__int128*)(call_26_2) = *(__int128*)("CS_DINO_PTERODACTYL_Charmed_Enter_Fly_Up");
        *(__int128*)((char*)(call_26_2) + 0x10) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Charmed_Enter_Fly_Up") + 0x10);
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1ba7f30) /* rodata 0x1ba7f30: i32x4={984, 0, 1, 0} */;
        *(int64_t*)((char*)(call_26_2) + 0x20) = *(int64_t*)((char*)("CS_DINO_PTERODACTYL_Charmed_Enter_Fly_Up") + 0x20);
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1ba7f40) /* rodata 0x1ba7f40: i32x4={992, 0, 1, 0} */;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        *(uint8_t*)((char*)(call_26_2) + 0x28) = 0;
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bbef60) /* rodata 0x1bbef60: i32x4={1000, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_26_2, 40, /* sret_x8= */ &local_8);
        sub_d42954(x19, 17, &local_8);
        x20 = (int64_t)(call_26_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_28_2 = operator_new@plt(48);
        *(__int128*)((char*)(call_28_2) + 0x1a) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Charmed_Fly_Up_And_Off") + 0x1a);
        local_8 = 18;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bbef70) /* rodata 0x1bbef70: i32x4={1008, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bbef80) /* rodata 0x1bbef80: i32x4={1016, 0, 1, 0} */;
        *(__int128*)(call_28_2) = *(__int128*)("CS_DINO_PTERODACTYL_Charmed_Fly_Up_And_Off");
        *(__int128*)((char*)(call_28_2) + 0x10) = *(__int128*)((char*)("CS_DINO_PTERODACTYL_Charmed_Fly_Up_And_Off") + 0x10);
        *(uint8_t*)((char*)(call_28_2) + 0x2a) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bbb670) /* rodata 0x1bbb670: i32x4={1024, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_28_2, 42, /* sret_x8= */ &local_8);
        sub_d42954(x19, 18, &local_8);
        x20 = (int64_t)(call_28_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_30_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0xd5452c..0xd54ff8: 691 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 46 stack-frame save/restore/adjust; 60 basic blocks (22 unwind)
    }

    // helper @ 0xd55000 (3912 bytes, 978 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurPterodactyl_buildSymbols_0xd55000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25847f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x7f0) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurPterodactyl", call_1_2, &DinosaurPterodactyl_construct_0xd544bc);
            DinosaurPterodactyl_registerClass_0xd5452c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x7f0) = call_3_1;
            auto call_3_2 = Dinosaur_getRtClass_0x111bac4();
            call_3_1->vfunc_8("DinosaurPterodactyl", call_3_2, &DinosaurPterodactyl_construct_0xd544bc);
            DinosaurPterodactyl_registerClass_0xd5452c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7f0));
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
        std::string sso_40 = "m_nextActivationTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 544, vcall_6_2);
        auto call_8_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_8_1);
        *(uint16_t*)((char*)(call_8_1) + 0x20) = 25701;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("m_numberOfZombiesCarriedAndDropped");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("m_numberOfZombiesCarriedAndDropped") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x22) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 548, vcall_8_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 30;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        std::string sso_28 = "m_grabbedZombie";
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("RtWeakPtr<ZombieDinoBasic>") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("RtWeakPtr<ZombieDinoBasic>");
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_10_3 = sub_161b22c(arg0, &local_40);
        auto vcall_10_4 = arg0->vfunc_10(3, call_10_3, 0);
        x21 = (int64_t)(vcall_10_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_28, 552, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584838), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d55328: // loop header
            sso_40 = "onPlayCharmedStopped";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_17_2 = sub_709e68(arg0, &sso_28);
            auto call_17_3 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 1, call_17_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2584808, call_17_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584870), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d55b6c;
            loc_d55420: // loop header
            sso_40 = "onEnterIdleStopped";
            auto vcall_22_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_39 = 9831;
            local_3b = 0;
            auto call_22_2 = sub_709e68(arg0, &local_28);
            auto call_22_3 = sub_161be6c(arg0, 6, arg1, vcall_22_1, 1, call_22_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2584840, call_22_3, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25848a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d55bd0;
            loc_d55504: // loop header
            sso_40 = "onIdleContinued";
            auto vcall_27_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_27_2 = sub_709e68(arg0, &local_28);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 36;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_27_3 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_27_5 = sub_161be6c(arg0, 6, arg1, vcall_27_1, 3, call_27_2, call_27_3);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2584878, call_27_5, 0);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_d55af4;
                loc_d55618: // loop header
                loc_d55628: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25848e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d55c34;
                loc_d55638: // loop header
                sso_40 = "onExitIdleStopped";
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
                arg0->vfunc_15(arg1, &sso_40, g_data_0x25848b0, call_32_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584918), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d55c98;
                loc_d5571c: // loop header
                sso_40 = "onGrabStopped";
                auto vcall_37_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_37_2 = sub_709e68(arg0, &local_28);
                auto call_37_3 = sub_161be6c(arg0, 6, arg1, vcall_37_1, 1, call_37_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x25848e8, call_37_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584950), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d55cfc;
                loc_d55804: // loop header
                sso_40 = "onDropStopped";
                auto vcall_42_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_42_2 = sub_709e68(arg0, &local_28);
                auto call_42_3 = sub_161be6c(arg0, 6, arg1, vcall_42_1, 1, call_42_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x2584920, call_42_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584988), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d55d60;
                loc_d558ec: // loop header
                sso_40 = "onCharmedGrabStopped";
                auto vcall_47_1 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_47_2 = sub_709e68(arg0, &local_28);
                auto call_47_3 = sub_161be6c(arg0, 6, arg1, vcall_47_1, 1, call_47_2);
                arg0->vfunc_15(arg1, &sso_40, g_data_0x2584958, call_47_3, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25849c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d55dc4;
                loc_d559d8: // loop header
                auto call_52_1 = operator_new@plt(32);
                local_50 = (int64_t)(call_52_1);
                *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_52_1) + 0xb) = *(__int128*)((char*)("onCharmedWhileFlyingStopped") + 0xb);
                *(__int128*)(call_52_1) = *(__int128*)("onCharmedWhileFlyingStopped");
                *(uint8_t*)((char*)(call_52_1) + 0x1b) = 0;
                auto vcall_52_2 = arg0->vfunc_7(2, 0);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                local_3b = 0;
                auto call_52_3 = sub_709e68(arg0, &local_28);
                auto call_52_4 = sub_161be6c(arg0, 6, arg1, vcall_52_2, 1, call_52_3);
                auto vcall_52_5 = arg0->vfunc_15(arg1, &local_40, g_data_0x2584990, call_52_4, 0);
                x0 = (int64_t)(vcall_52_5);
                if (((local_28) & 1) != 0) {
                    auto call_53_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_53_1);
                }
                if (((local_40) & 1) != 0) {
                    auto call_55_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_55_1);
                }
                return x0;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_d55618;
            loc_d55af4:
            operator_delete@plt(local_38);
            if (((local_40) & 1) != 0) goto loc_d55620;
            goto loc_d55628;
        }
        auto call_61_1 = __cxa_guard_acquire@plt(g_data_0x2584838);
        if (((int32_t)(call_61_1)) == 0) goto loc_d55328;
        *(int32_t*)((char*)(g_data_0x2584808) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584808) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584808) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd56610);
        *(int64_t*)(g_data_0x2584808) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2584808) + 0x28) = g_data_0xd5b8e8;
        __cxa_guard_release@plt(g_data_0x2584838);
        goto loc_d55328;
        loc_d55b6c:
        auto call_63_1 = __cxa_guard_acquire@plt(g_data_0x2584870);
        if (((int32_t)(call_63_1)) == 0) goto loc_d55420;
        *(int32_t*)((char*)(g_data_0x2584840) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584840) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584840) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd57920);
        *(int64_t*)(g_data_0x2584840) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2584840) + 0x28) = g_data_0xd5b8e8;
        __cxa_guard_release@plt(g_data_0x2584870);
        goto loc_d55420;
        loc_d55bd0:
        auto call_65_1 = __cxa_guard_acquire@plt(g_data_0x25848a8);
        if (((int32_t)(call_65_1)) == 0) goto loc_d55504;
        *(int32_t*)((char*)(g_data_0x2584878) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584878) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584878) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd57aa8);
        *(int64_t*)(g_data_0x2584878) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2584878) + 0x28) = g_data_0xd5b904;
        __cxa_guard_release@plt(g_data_0x25848a8);
        goto loc_d55504;
        loc_d55c34:
        auto call_67_1 = __cxa_guard_acquire@plt(g_data_0x25848e0);
        if (((int32_t)(call_67_1)) == 0) goto loc_d55638;
        *(int32_t*)((char*)(g_data_0x25848b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25848b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25848b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd57fc8);
        *(int64_t*)(g_data_0x25848b0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25848b0) + 0x28) = g_data_0xd5b8e8;
        __cxa_guard_release@plt(g_data_0x25848e0);
        goto loc_d55638;
        loc_d55c98:
        auto call_69_1 = __cxa_guard_acquire@plt(g_data_0x2584918);
        if (((int32_t)(call_69_1)) == 0) goto loc_d5571c;
        *(int32_t*)((char*)(g_data_0x25848e8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25848e8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25848e8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd58b4c);
        *(int64_t*)(g_data_0x25848e8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25848e8) + 0x28) = g_data_0xd5b8e8;
        __cxa_guard_release@plt(g_data_0x2584918);
        goto loc_d5571c;
        loc_d55cfc:
        auto call_71_1 = __cxa_guard_acquire@plt(g_data_0x2584950);
        if (((int32_t)(call_71_1)) == 0) goto loc_d55804;
        *(int32_t*)((char*)(g_data_0x2584920) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584920) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584920) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd5924c);
        *(int64_t*)(g_data_0x2584920) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2584920) + 0x28) = g_data_0xd5b8e8;
        __cxa_guard_release@plt(g_data_0x2584950);
        goto loc_d55804;
        loc_d55d60:
        auto call_73_1 = __cxa_guard_acquire@plt(g_data_0x2584988);
        if (((int32_t)(call_73_1)) == 0) goto loc_d558ec;
        *(int32_t*)((char*)(g_data_0x2584958) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584958) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584958) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd59eac);
        *(int64_t*)(g_data_0x2584958) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2584958) + 0x28) = g_data_0xd5b8e8;
        __cxa_guard_release@plt(g_data_0x2584988);
        goto loc_d558ec;
        loc_d55dc4:
        auto call_75_1 = __cxa_guard_acquire@plt(g_data_0x25849c0);
        if (((int32_t)(call_75_1)) == 0) goto loc_d559d8;
        *(int32_t*)((char*)(g_data_0x2584990) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584990) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2584990) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd5a2fc);
        *(int64_t*)(g_data_0x2584990) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2584990) + 0x28) = g_data_0xd5b8e8;
        __cxa_guard_release@plt(g_data_0x25849c0);
        goto loc_d559d8;
        // 0xd55000..0xd55f48: 978 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 119 basic blocks (19 unwind)
    }

    // helper @ 0xd55fdc (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto DinosaurPterodactyl_0x10_vfunc_0_0xd55fdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_DinosaurPterodactyl;
        this->vtable = (&vtable_DinosaurPterodactyl + 1064);
        RtWeakPtr_Reset_0x14d9154((this + 536));
        return Dinosaur_vfunc_2_0x111c4f4((this - 0x10));
        // 0xd55fdc..0xd5601c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd56064 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto DinosaurPterodactyl_0x10_vfunc_1_0xd56064(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_DinosaurPterodactyl;
        this->vtable = (&vtable_DinosaurPterodactyl + 1064);
        RtWeakPtr_Reset_0x14d9154((this + 536));
        Dinosaur_vfunc_2_0x111c4f4((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xd56064..0xd560ac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd5642c (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5642c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        *(uint8_t*)((char*)(arg0) + 0x274) = 1;
        std::string sso_8 = "charm_activate";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d565c0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d56510;
                goto loc_d56520;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d56510:
            memcpy@plt(x23, x22, x21);
            loc_d56520:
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
        loc_d565c0:
        throw_length_error_0x5ac64c();
        // 0xd5642c..0xd56610: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd56610 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d56610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onIdleContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        call_0_1->vfunc_32(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd56610..0xd56768: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xd568c0 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto Get_DinosaurPterodactylPropertySheet_0xd568c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DinosaurPterodactylPropertySheet>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xd568c0..0xd56a10: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xd56ee0 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto sub_d56ee0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_d56f5c;
            }
        }
        x21 = 0;
        loc_d56f5c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = ZombieDinoBasic_getRtClass_0xb07de8();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_grabbedZombie, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        this->m_numberOfZombiesCarriedAndDropped = ((int32_t)((((int32_t)(this->m_numberOfZombiesCarriedAndDropped)) + 1)));
        auto call_6_7 = sub_d435fc(this, ((int32_t)x19), 0);
        x0 = (int64_t)(call_6_7);
        return x0;
        // 0xd56ee0..0xd57044: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xd57044 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto sub_d57044(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        Get_DinosaurPterodactylPropertySheet_0xd568c0(this);
        x20 = (int64_t)(call_0_2);
        s8 = (float)(this->m_position);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), (s8 + *(float*)((char*)(x19) + 0x124))); // 0xd570e8
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), (s8 - *(float*)((char*)(x19) + 0x124))); // 0xd570f0
        x8 = (int64_t)((*(float*)((char*)(x20) + 0x18) <= (s8 + *(float*)((char*)(x19) + 0x124))));
        x9 = (int64_t)((*(float*)((char*)(x20) + 0x18) >= (s8 - *(float*)((char*)(x19) + 0x124))));
        return (((int32_t)x9) & ((int32_t)x8));
        // 0xd57044..0xd57138: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd5719c (768 bytes, 192 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto sub_d5719c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_grabbedZombie);
        x19 = (int64_t)(&this->m_grabbedZombie);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_c3cdc4(x21, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            *(int32_t*)((char*)(x21) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x170))) | 0x2000000)));
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_13_2 = sub_5d8abc((x21 + 8));
            if (((call_13_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_18_2 = sub_c3e204(x21);
                if (((call_18_2) & 1) == 0) goto loc_d573b0;
            }
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        loc_d57410:
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_29_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_29_3);
        return x0;
        loc_d573b0:
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c3e730(x21, this);
        goto loc_d57410;
        // 0xd5719c..0xd5749c: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 44 basic blocks (11 unwind)
    }

    // helper @ 0xd57738 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d57738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "enter_idle";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d578c8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d57818;
                goto loc_d57828;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d57818:
            memcpy@plt(x23, x22, x21);
            loc_d57828:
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
        loc_d578c8:
        throw_length_error_0x5ac64c();
        // 0xd57738..0xd57918: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd57920 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d57920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7c))) != 0) {
            return sub_d435fc(x0, 0, 0);
        }
        return sub_d435fc(x0, 3, 0);
        // 0xd57920..0xd57940: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd57aa8 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d57aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d45224(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_111ca2c(arg0);
            if (((call_1_1) & 1) == 0) goto loc_d57b14;
        }
        auto call_2_1 = sub_d435fc(arg0, 4, 0);
        x0 = (int64_t)(call_2_1);
        loc_d57af0: // loop header
        return x0;
        loc_d57b14:
        auto vcall_5_1 = arg0->vfunc_92();
        x0 = (int64_t)(vcall_5_1);
        if (((x0) & 1) == 0) goto loc_d57af0;
        local_8 = 0;
        auto vcall_6_1 = arg0->vfunc_94(&local_8, /* sret_x8= */ &local_20);
        x0 = (int64_t)(vcall_6_1);
        if (x22 != 0) {
            if (x20 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
                x0 = (int64_t)(local_8);
                goto loc_d57b7c;
            }
            x0 = (int64_t)(x22);
            loc_d57b7c:
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        if (x20 != x8) {
            sub_111cb64(arg0);
            auto call_13_2 = sub_d435fc(arg0, 4, 0);
            x0 = (int64_t)(call_13_2);
        }
        if (x20 == 0) goto loc_d57af0;
        if (arg0 != x20) {
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
            x0 = (int64_t)(local_20);
            goto loc_d57bdc;
        }
        x0 = (int64_t)(x20);
        loc_d57bdc:
        auto call_19_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_19_1);
        goto loc_d57af0;
        // 0xd57aa8..0xd57c74: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xd57de4 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d57de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "exit_idle";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d57f70;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d57ec0;
                goto loc_d57ed0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d57ec0:
            memcpy@plt(x23, x22, x21);
            loc_d57ed0:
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
        loc_d57f70:
        throw_length_error_0x5ac64c();
        // 0xd57de4..0xd57fc0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd57fc8 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d57fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_d45224(arg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_111ca2c(arg0);
            if (((call_1_1) & 1) == 0) goto loc_d57ffc;
        }
        return sub_8aeb28(arg0);
        loc_d57ffc:
        auto call_3_1 = sub_111c72c(arg0);
        if (((call_3_1) & 1) != 0) {
            x1 = 14;
        } else {
            x1 = 9;
        }
        return sub_d435fc(arg0, x1, 0);
        // 0xd57fc8..0xd58028: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd5811c (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5811c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 3 : 11) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? "fly" : "fly_charmed"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 3 : 11), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 3 : 11)) = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d582d4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d58224;
                goto loc_d58234;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d58224:
            memcpy@plt(x23, x22, x21);
            loc_d58234:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbfb0(arg0, &local_8, 0, &local_20);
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
        loc_d582d4:
        throw_length_error_0x5ac64c();
        // 0xd5811c..0xd58324: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd58868 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d58868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 4 : 12) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? "grab" : "grab_charmed"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 4 : 12), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 4 : 12)) = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d58a20;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d58970;
                goto loc_d58980;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d58970:
            memcpy@plt(x23, x22, x21);
            loc_d58980:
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
        loc_d58a20:
        throw_length_error_0x5ac64c();
        // 0xd58868..0xd58a70: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd58b4c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d58b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 11, 0);
        // 0xd58b4c..0xd58b58: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd58f68 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d58f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 4 : 12) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? "drop" : "drop_charmed"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 4 : 12), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) == 0) ? 4 : 12)) = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d59120;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d59070;
                goto loc_d59080;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d59070:
            memcpy@plt(x23, x22, x21);
            loc_d59080:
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
        loc_d59120:
        throw_length_error_0x5ac64c();
        // 0xd58f68..0xd59170: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd5924c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5924c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 13, 0);
        // 0xd5924c..0xd59258: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd59954 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d59954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)(arg2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                auto call_6_1 = sub_c3e44c(x21, 23);
                if (((call_6_1) & 1) == 0) goto loc_d59a38;
            }
        }
        loc_d59a08: // loop header
        x0 = 1;
        loc_d59a0c: // loop header
        return x0;
        loc_d59a38:
        auto call_10_1 = sub_c3e6dc(x21);
        x0 = (int64_t)(call_10_1);
        if (((int32_t)(x0)) == 0) goto loc_d59a0c;
        x19 = (int64_t)(*(int64_t*)(arg2));
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x19 != x23) {
            s8 = (float)(*(float*)((char*)(x21) + 0x18));
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x20 != 0) {
                    auto call_18_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_18_2 = x20->vfunc_4(call_18_1);
                    if (((vcall_18_2) & 1) != 0) {
                        auto call_19_1 = sub_c3e6dc(x20);
                        if (((int32_t)(call_19_1)) == 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), s8); // 0xd59ad8
                            if (*(float*)((char*)(x20) + 0x18) >= s8) goto loc_d59a08;
                        }
                    }
                }
                x0 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
            goto loc_d59a0c;
        }
        x0 = 0;
        goto loc_d59a0c;
        // 0xd59954..0xd59b20: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xd59eac (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d59eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 17, 0);
        // 0xd59eac..0xd59eb8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd5a10c (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5a10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        *(uint8_t*)((char*)(arg0) + 0x274) = 1;
        std::string sso_8 = "charm_fly_up_activate";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d5a2a4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d5a1f4;
                goto loc_d5a204;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d5a1f4:
            memcpy@plt(x23, x22, x21);
            loc_d5a204:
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
        loc_d5a2a4:
        throw_length_error_0x5ac64c();
        // 0xd5a10c..0xd5a2f4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd5a2fc (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5a2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 18, 0);
        // 0xd5a2fc..0xd5a308: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd5a474 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5a474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "charm_fly_up_enter";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d5a604;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d5a554;
                goto loc_d5a564;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d5a554:
            memcpy@plt(x23, x22, x21);
            loc_d5a564:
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
        loc_d5a604:
        throw_length_error_0x5ac64c();
        // 0xd5a474..0xd5a654: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd5a71c (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5a71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "charm_fly_up";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d5a8b0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d5a800;
                goto loc_d5a810;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d5a800:
            memcpy@plt(x23, x22, x21);
            loc_d5a810:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbfb0(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_d5a8b0:
        throw_length_error_0x5ac64c();
        // 0xd5a71c..0xd5a900: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xd5b8e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5b8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd5b8e8..0xd5b904: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5b904 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5b904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xd5b904..0xd5b920: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5b920 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5b920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd5b920..0xd5b93c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5b93c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd5b93c..0xd5b958: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x111cb64 (12 bytes, 3 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (129 slots of 0x242d100) ---
    //   [0] 0xd54454  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd54ff8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd55f9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xd5601c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd431b4  inherited, implemented by Creature; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc670bc  inherited, implemented by Creature; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xd430b8  inherited, implemented by Creature; introduced by GameObject
    //   [12] 0xd449a8  inherited, implemented by Creature; introduced by GameObject
    //   [13] 0xd560ac  own implementation (rendered above); introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xd46504  inherited, implemented by Creature; introduced by RealObject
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
    //   [49] 0xd56798  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xd434ec  inherited, implemented by Creature; introduced by Creature
    //   [51] 0xd43874  inherited, implemented by Creature; introduced by Creature
    //   [52] 0xd44c74  inherited, implemented by Creature; introduced by Creature
    //   [53] 0xd45598  inherited, implemented by Creature; introduced by Creature
    //   [54] 0xd45864  inherited, implemented by Creature; introduced by Creature
    //   [55] 0xd45428  inherited, implemented by Creature; introduced by Creature
    //   [56] 0xd44ab8  inherited, implemented by Creature; introduced by Creature
    //   [57] 0xc670c8  inherited, implemented by Creature; introduced by Creature
    //   [58] 0xd46a44  inherited, implemented by Creature; introduced by Creature
    //   [59] 0xd46da0  inherited, implemented by Creature; introduced by Creature
    //   [60] 0xd46da4  inherited, implemented by Creature; introduced by Creature
    //   [61] 0xd5749c  own implementation (rendered above); introduced by Creature
    //   [62] 0xd57500  own implementation (rendered above); introduced by Creature
    //   [63] 0xd5750c  own implementation (rendered above); introduced by Creature
    //   [64] 0xd4714c  inherited, implemented by Creature; introduced by Creature
    //   [65] 0xd4727c  inherited, implemented by Creature; introduced by Creature
    //   [66] 0xd47280  inherited, implemented by Creature; introduced by Creature
    //   [67] 0xd56768  own implementation (rendered above); introduced by Creature
    //   [68] 0xd472ac  inherited, implemented by Creature; introduced by Creature
    //   [69] 0xc670d0  inherited, implemented by Creature; introduced by Creature
    //   [70] 0xc670d4  inherited, implemented by Creature; introduced by Creature
    //   [71] 0xc670d8  inherited, implemented by Creature; introduced by Creature
    //   [72] 0xd47138  inherited, implemented by Creature; introduced by Creature
    //   [73] 0xd46d9c  inherited, implemented by Creature; introduced by Creature
    //   [74] 0xd57138  own implementation (rendered above); introduced by Creature
    //   [75] 0xd57940  own implementation (rendered above); introduced by Dinosaur
    //   [76] 0xd57aa0  own implementation (rendered above); introduced by Dinosaur
    //   [77] 0xd57aa4  own implementation (rendered above); introduced by Dinosaur
    //   [78] 0xd57c74  own implementation (rendered above); introduced by Dinosaur
    //   [79] 0xd57fc0  own implementation (rendered above); introduced by Dinosaur
    //   [80] 0xd57fc4  own implementation (rendered above); introduced by Dinosaur
    //   [81] 0x111ce00  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [82] 0x111cefc  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [83] 0x111cf30  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [84] 0x111cf38  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [85] 0x111d020  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [86] 0x111d024  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [87] 0x111d028  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [88] 0x111d110  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [89] 0x111d114  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [90] 0xd56234  own implementation (rendered above); introduced by Dinosaur
    //   [91] 0xd56288  own implementation (rendered above); introduced by Dinosaur
    //   [92] 0xd5682c  own implementation (rendered above); introduced by Dinosaur
    //   [93] 0xd56a10  own implementation (rendered above); introduced by Dinosaur
    //   [94] 0xd56a14  own implementation (rendered above); introduced by Dinosaur
    //   [95] 0xd56cb0  own implementation (rendered above); introduced by Dinosaur
    //   [96] 0xd57510  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [97] 0xd57918  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [98] 0xd5791c  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [99] 0xd58028  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [100] 0xd58324  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [101] 0xd58628  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [102] 0xd5862c  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [103] 0xd58a70  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [104] 0xd58b48  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [105] 0xd58b58  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [106] 0xd58c18  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [107] 0xd58d10  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [108] 0xd58d14  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [109] 0xd59170  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [110] 0xd59248  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [111] 0xd59258  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [112] 0xd59318  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [113] 0xd5946c  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [114] 0xd59470  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [115] 0xd59578  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [116] 0xd59b20  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [117] 0xd59b24  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [118] 0xd59dd0  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [119] 0xd59ea8  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [120] 0xd59eb8  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [121] 0xd5a2f4  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [122] 0xd5a2f8  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [123] 0xd5a308  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [124] 0xd5a654  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [125] 0xd5a658  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [126] 0xd5a65c  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [127] 0xd5a900  own implementation (rendered above); introduced by DinosaurPterodactyl
    //   [128] 0xd5aa5c  own implementation (rendered above); introduced by DinosaurPterodactyl
};
