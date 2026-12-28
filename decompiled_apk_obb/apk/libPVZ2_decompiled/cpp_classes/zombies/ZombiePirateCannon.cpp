// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePirateCannon | VTable: 0x240c0a8 (216 virtual slots) | type_info 0x240c7a0 | sizeof: 0x488 (1160 bytes)
// C++ name: ZombiePirateCannon
// Inheritance (RTTI primary bases): ZombiePirateCannon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x240c778 (offset_to_top -16, 4 slots): 0xc0ea30, 0xc0ea7c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePirateCannon : public Zombie {
public:
    // Member Fields (70 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=2)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_level; // +0x50 (Zombie :: long, default=1)
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    float m_createdTime; // +0x78 (Zombie :: float, default=0)
    int32_t m_helm; // +0x7c (Zombie :: long)
    float m_helmHitpoints; // +0x80 (Zombie :: float)
    uint64_t m_type; // +0xa0 (Zombie :: RtWeakPtr<RtObject>)
    uint64_t m_animRig; // +0xa8 (Zombie :: RtWeakPtr<RtObject>)
    double m_elapsedTimeInState; // +0x160 (Zombie :: double)
    float m_stateMachineTimeScale; // +0x168 (Zombie :: float)
    int32_t m_playingAnim; // +0x16c (Zombie :: long, default=-1)
    int32_t m_zombieFlags; // +0x170 (Zombie :: long)
    int32_t m_facing; // +0x174 (Zombie :: long)
    float m_hitpoints; // +0x178 (Zombie :: float)
    float m_maxHitpoints; // +0x17c (Zombie :: float)
    bool m_isTimeToKillActive; // +0x180 (Zombie :: bool)
    float m_timeToKill; // +0x184 (Zombie :: float)
    float m_speedScale; // +0x188 (Zombie :: float, default=1)
    float m_dpsScale; // +0x18c (Zombie :: float, default=1)
    float m_damageScale; // +0x190 (Zombie :: float, default=1)
    float m_shrunkenDamageScale; // +0x194 (Zombie :: float, default=2)
    float m_walkSpeed; // +0x198 (Zombie :: float)
    float m_translationMultiplier; // +0x19c (Zombie :: float)
    float m_maxHelmHitpoints; // +0x1a0 (Zombie :: float)
    int32_t m_spawnedFromWave; // +0x1a4 (Zombie :: long)
    float m_nextChewSoundTime; // +0x1a8 (Zombie :: float)
    float m_mowedStartTime; // +0x1ac (Zombie :: float)
    float m_flickedStartTime; // +0x1b0 (Zombie :: float)
    float m_flickOffStartPosition; // +0x1b4 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_flickOffTarget; // +0x1c0 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_flickOffTimeToTarget; // +0x1cc (Zombie :: float)
    float m_flickOffFinalRotation; // +0x1d0 (Zombie :: float)
    float m_rotation; // +0x1d4 (Zombie :: float, default=0)
    float m_scale; // +0x1d8 (Zombie :: float, default=1)
    int32_t m_zombieRenderLayerOffset; // +0x1dc (Zombie :: long, default=0)
    uint64_t m_ownerPlant; // +0x1e0 (Zombie :: RtWeakPtr<RtObject>)
    uint64_t m_forcedTarget; // +0x1e8 (Zombie :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x1f0 (Zombie :: EntityComponent_GroundEffect)
    float m_stormTargetLocation; // +0x208 (Zombie :: SexyVector2, default={"x":0,"y":0})
    int32_t m_stormType; // +0x210 (Zombie :: StormType)
    int64_t m_armor; // +0x218 (Zombie :: std::vector<RtWeakPtr<Armor>>, default=[])
    int64_t m_conditionTracker; // +0x230 (Zombie :: ZombieConditionTracker)
    int64_t m_attachedBoardEntities; // +0x358 (Zombie :: AttachedBoardEntityManager, default={"m_nodes":[]})
    int64_t m_familyResistances; // +0x3f8 (Zombie :: std::vector<PlantFamilyResistance>, default=[])
    int64_t m_targetHistory; // +0x410 (Zombie :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int32_t m_loot; // +0x428 (Zombie :: long, default=0)
    int64_t m_highlightColor; // +0x42c (Zombie :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    bool m_isBeingDestroyed; // +0x43c (Zombie :: bool, default=false)
    bool m_wasMowedDown; // +0x43d (Zombie :: bool, default=false)
    int32_t m_ammoRemaining; // +0x448 (ZombiePirateCannon :: long)
    float m_startPos; // +0x44c (ZombiePirateCannon :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_startPos_mY; // +0x450 (ZombiePirateCannon::m_startPos.mY :: float)
    float m_startPos_mZ; // +0x454 (ZombiePirateCannon::m_startPos.mZ :: float)
    float m_endPos; // +0x458 (ZombiePirateCannon :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_endPos_mY; // +0x45c (ZombiePirateCannon::m_endPos.mY :: float)
    float m_endPos_mZ; // +0x460 (ZombiePirateCannon::m_endPos.mZ :: float)
    float m_waitTime; // +0x464 (ZombiePirateCannon :: float)
    bool m_outOfAmmoDeath; // +0x468 (ZombiePirateCannon :: bool)
    int64_t m_pendingConditions; // +0x470 (ZombiePirateCannon :: std::vector<ZombieConditionEntry>, default=[])
    int64_t m_pendingConditions_end; // +0x478 (ZombiePirateCannon::m_pendingConditions.__end_ :: int64_t)
    int64_t m_pendingConditions_cap; // +0x480 (ZombiePirateCannon::m_pendingConditions.__end_cap_ :: int64_t)

    // vtable[0] @ 0xbc68e8 (104 bytes, 26 instructions)
    // strings: ["ZombiePirateCannon"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e588) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombiePirateCannon", call_1_2, &ZombiePirateCannon_construct_0xbc6950);
            ZombiePirateCannon_registerClass_0xbc69cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e588));
        }
        return x0;
        // 0xbc68e8..0xbc6950: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbc6ef8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbc6ef8..0xbc6f00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0e990 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombiePirateCannon;
        this->ptr_10 = (&vtable_ZombiePirateCannon + 1760);
        x0 = (int64_t)(this->m_pendingConditions);
        if (x0 != 0) {
            this->m_pendingConditions_end = x0;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0e990..0xc0e9d8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0e9d8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombiePirateCannon;
        this->ptr_10 = (&vtable_ZombiePirateCannon + 1760);
        x0 = (int64_t)(this->m_pendingConditions);
        if (x0 != 0) {
            this->m_pendingConditions_end = x0;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0e9d8..0xc0ea28: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xbc7a2c (356 bytes, 89 instructions)
    // floats: [2.3283064e-10,0.1,64,0,0.75,744]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_bc7b90(this);
        this->m_ammoRemaining = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x6c)));
        *(int64_t*)(&this->m_startPos) = this->m_position;
        this->m_startPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(this->m_position_mZ))));
        auto call_0_2 = sub_14ceebc();
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        auto v0_8 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_9 = (0x9d2c5680 & ((v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_10 = (0xefc60000 & ((v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_11 = (v0_10 ^ (v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        float fv0_12 = ((((((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * 2.3283064e-10f) * 0.1f) + 0.0f) + 0.75f);
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        this->m_endPos = ((fv0_12 * 64.0f) + 744.0f);
        *(int64_t*)(&this->m_endPos_mY) = this->m_startPos_mY;
        auto call_0_13 = sub_bc7b90(this, ((fv0_12 * 64.0f) + 744.0f), 744.0f, 0.75f);
        this->m_outOfAmmoDeath = 0;
        this->m_waitTime = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_13) + 0x234)))));
        this->m_pendingConditions_end = this->m_pendingConditions;
        return Zombie_vfunc_49_0xc3d1f0(this);
        // 0xbc7a2c..0xbc7b90: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xbc7ca4 (576 bytes, 144 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_c3e43c(this, 18);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_c40cb8(this);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(((int32_t)(x19)));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + x8))) == 0) goto loc_bc7d70;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)((*(int64_t*)((char*)(x0) + 0x20) + (x8 << 4))) + 0x4));
            if (x21 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_3_1);
            }
            s8 = (float)(fmaxf((s8 - *(float*)((char*)(x21) + 0x24)), 0.0f));
            goto loc_bc7d74;
        }
        auto call_5_1 = sub_c3e43c(this, 19);
        x0 = (int64_t)(call_5_1);
        if (((x0) & 1) == 0) {
            return x0;
        }
        loc_bc7eb0:
        return sub_c420d0(this, ((int32_t)x19));
        loc_bc7d70:
        s8 = (float)(0.0f);
        loc_bc7d74:
        x8 = (int64_t)(this->m_pendingConditions_end);
        x9 = (int64_t)(this->m_pendingConditions);
        x10 = (int64_t)((this->m_pendingConditions_end - this->m_pendingConditions));
        x21 = (int64_t)(this->m_pendingConditions_end);
        if ((x8 - x9) != 0) {
            int64_t prev_x10_9 = x10;
            x10 = (int64_t)((x9 + 8));
            x11 = 0;
            x12 = (int64_t)((((int64_t)(prev_x10_9) >> 2) * 0xaaaaaaaaaaaaaaab));
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) - 0x8))) == ((int32_t)x19)) goto loc_bc7ea0;
                x10 = (int64_t)((x10 + 12));
                x11 = (int64_t)((x11 + 1));
            } while ((uint64_t)(x11) < (uint64_t)(x12));
            x21 = (int64_t)(x9);
        }
        x9 = (int64_t)(this->m_pendingConditions_cap);
        if (x9 != x8) {
            *(int32_t*)(x8) = ((int32_t)x19);
            *(int32_t*)((char*)(x8) + 0x4) = 0;
            *(float*)((char*)(x8) + 0x8) = s8;
            this->m_pendingConditions_end = (this->m_pendingConditions_end + 12);
        } else {
            x8 = (int64_t)(((((int64_t)((x9 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x22 = (int64_t)((x9 - x21));
            x23 = (int64_t)((((int64_t)((x9 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab));
            x24 = 0x1555555555555555;
            if ((uint64_t)(x8) > (uint64_t)(x24)) goto loc_bc7edc;
            if ((uint64_t)(x23) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x23 << 1)) < (uint64_t)(x8)) ? x8 : (x23 << 1)));
                if (x24 == 0) goto loc_bc7ed4;
            }
            auto call_18_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_18_1);
            loc_bc7e3c: // loop header
            auto v19_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v19_2 = (v19_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x19);
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x4) = 0;
            *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = s8;
            int64_t prev_x23_19 = x23;
            x23 = (int64_t)(((x0 + (x23 * 12)) + (v19_2 * 12)));
            x24 = (int64_t)((x0 + (x24 * 12)));
            x25 = (int64_t)(((x0 + (prev_x23_19 * 12)) + 12));
            if (x22 >= 1) {
                memcpy@plt(x23, x21, x22);
            }
            this->m_pendingConditions = x23;
            this->m_pendingConditions_end = x25;
            this->m_pendingConditions_cap = x24;
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
        }
        goto loc_bc7eb0;
        loc_bc7ea0:
        nzcv = arm64_fcmp_nzcv(*(float*)(x10), s8); // 0xbc7ea4
        if (*(float*)(x10) < s8) {
            *(float*)(x10) = s8;
        }
        goto loc_bc7eb0;
        loc_bc7ed4:
        x0 = 0;
        goto loc_bc7e3c;
        loc_bc7edc:
        throw_length_error_0x5ac8b8(&this->m_pendingConditions);
        // 0xbc7ca4..0xbc7ee4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[74] @ 0xbc89b4 (596 bytes, 149 instructions)
    // strings: ["coconutcannon","broadside"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_c4884c(this);
        auto call_0_2 = sub_c3d428(this, 4, 0);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x19 != 0) {
            auto call_1_1 = Plant_getRtClass_0x126b964();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve((x19 + 272));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
                x8 = (int64_t)((x19 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
                if (v6_2 == 13) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x8 + 1)), "coconutcannon", 13);
                    auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_7_2);
                    if (((int32_t)(((int32_t)(call_7_1)))) != 0) goto loc_bc8b8c;
                    auto call_8_1 = sub_8a52f4();
                    local_18 = 0;
                    local_8 = 0;
                    auto call_8_2 = strlen@plt(*(int64_t*)(0x25131c8));
                    x19 = (int64_t)(call_8_1);
                    x20 = (int64_t)(*(int64_t*)(0x25131c8));
                    x21 = (int64_t)(call_8_2);
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bc8bb8;
                    if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_bc8b2c;
                    local_8 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_8 | 1));
                    if (x21 != 0) goto loc_bc8b4c;
                    goto loc_bc8b5c;
                }
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_12_1);
            }
        }
        loc_bc8b8c:
        return x0;
        loc_bc8b2c:
        auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_13_1);
        loc_bc8b4c:
        memcpy@plt(x22, x20, x21);
        loc_bc8b5c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        sub_8a8538(x19, &local_8, 100.0f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_8a52f4();
        auto call_17_2 = sub_8a8674();
        x0 = (int64_t)(call_17_2);
        goto loc_bc8b8c;
        loc_bc8bb8:
        throw_length_error_0x5ac64c(&local_8);
        // 0xbc89b4..0xbc8c08: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // vtable[123] @ 0xbc7ee4 (324 bytes, 81 instructions)
    // strings: ["Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        props_0_1->vfunc_33(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x1d) = *(int64_t*)((char*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll") + 0x1d);
        *(__int128*)(call_2_2) = *(__int128*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x25) = 0;
        auto call_2_3 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xbc7ee4..0xbc8028: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[124] @ 0xbc8028 (380 bytes, 95 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_c4ff3c(this);
        auto call_0_2 = sub_bc7b90(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, *(float*)((char*)(call_0_2) + 0x240)); // 0xbc8064
        s0 = (float)(*(float*)((char*)(call_0_2) + 0x240));
        d8 = (double)(call_0_1);
        if (d8 > s0) {
            auto call_1_1 = sub_c3d428(this, 16, 0);
            x0 = (int64_t)(call_1_1);
        } else {
            nzcv = arm64_fcmp_nzcv(fabsf(s0), 0.001f); // 0xbc808c
            if (fabsf(s0) < 0.001f) {
                s0 = (float)(this->m_endPos_mZ);
                s9 = (float)(this->m_endPos);
                s10 = (float)(this->m_endPos_mY);
            } else {
                nzcv = arm64_fcmp_nzcv((s8 / s0), 0.0f); // 0xbc80a8
                s8 = (float)((s8 / s0));
                if (s8 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xbc80b4
                    s11 = (float)(1.0f);
                    if (s8 >= s11) goto loc_bc8108;
                    auto call_6_1 = sub_7ca638(2, d8);
                    nzcv = arm64_fcmp_nzcv(s8, s11); // 0xbc80dc
                    s9 = (float)((this->m_startPos + (call_6_1 * (this->m_endPos - this->m_startPos))));
                    if (s8 < s11) goto loc_bc8114;
                    loc_bc80e4: // loop header
                    nzcv = arm64_fcmp_nzcv(s8, s11); // 0xbc80e8
                    s10 = (float)(this->m_endPos_mY);
                    if (s8 < s11) goto loc_bc813c;
                    loc_bc80f0: // loop header
                    s0 = (float)(this->m_endPos_mZ);
                    goto loc_bc815c;
                }
                s0 = (float)(this->m_startPos_mZ);
                s9 = (float)(this->m_startPos);
                s10 = (float)(this->m_startPos_mY);
            }
            loc_bc815c:
            *(float*)(&local_8) = s9;
            *(float*)(&local_c) = s10;
            *(float*)(&local_10) = s0;
            auto vcall_13_1 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
            x0 = (int64_t)(vcall_13_1);
        }
        return x0;
        loc_bc8108:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xbc810c
        s9 = (float)(this->m_endPos);
        if (s8 >= s11) goto loc_bc80e4;
        loc_bc8114:
        auto call_11_1 = sub_7ca638(2, d8);
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xbc8134
        s10 = (float)((this->m_startPos_mY + (call_11_1 * (this->m_endPos_mY - this->m_startPos_mY))));
        if (s8 >= s11) goto loc_bc80f0;
        loc_bc813c:
        auto call_12_1 = sub_7ca638(2, d8);
        s0 = (float)((this->m_startPos_mZ + (call_12_1 * (this->m_endPos_mZ - this->m_startPos_mZ))));
        goto loc_bc815c;
        // 0xbc8028..0xbc81a4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xbc74d4 (112 bytes, 28 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_bc752c;
        }
        return x0;
        loc_bc752c:
        this->m_outOfAmmoDeath = 1;
        return sub_bc7544(this);
        // 0xbc74d4..0xbc7544: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[182] @ 0xbc79f8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_182(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_7ca164(sret_x8);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_outOfAmmoDeath)) != 0) {
            *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        return x0;
        // 0xbc79f8..0xbc7a2c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[197] @ 0xbc73f8 (220 bytes, 55 instructions)
    // strings: ["Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_197(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->m_outOfAmmoDeath)) == 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            props_1_1->vfunc_40(this);
        }
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death") + 0x1e);
        *(__int128*)(call_2_1) = *(__int128*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
        sub_10b0608(this, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = Zombie_vfunc_197_0xc51a40(this);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xbc73f8..0xbc74d4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[199] @ 0xc0ea28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc0ea28..0xc0ea30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xbc81a4 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_1->vfunc_32(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xbc81a4..0xbc8274: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[205] @ 0xbc8274 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, this->m_waitTime); // 0xbc828c
        x0 = (int64_t)(call_0_1);
        if (x0 > this->m_waitTime) {
            auto call_1_1 = sub_bc7b90(this);
            this->m_waitTime = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x238)))));
            if (((int32_t)(this->m_ammoRemaining)) == 0) goto loc_bc82c0;
            x1 = 17;
            goto loc_bc82c4;
        }
        return x0;
        loc_bc82c0:
        x1 = 19;
        loc_bc82c4:
        return sub_c3d428(this, x1, 0);
        // 0xbc8274..0xbc82d8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xbc82d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc82d8..0xbc82dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xbc82dc (308 bytes, 77 instructions)
    // strings: ["Play_PVZ_IMPCannon_PF"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xbc8410);
        props_0_1->vfunc_38(sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "Play_PVZ_IMPCannon_PF";
        auto call_2_1 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xbc82dc..0xbc8410: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[208] @ 0xbc844c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc844c..0xbc8450: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xbc8450 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc8450..0xbc8454: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xbc8454 (904 bytes, 226 instructions)
    // strings: ["\\W^"]
    // floats: [2.3283064e-10,0,0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_bc7b90(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x22 + 8), (x20 + 616));
        x23 = (int64_t)(call_2_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_aae9f0(x21, &local_20, 0xfffffffb, 0, -1);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)(call_5_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e590), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bc854c: // loop header
            double fv6_1 = simd_pack_f32x2((this->m_position + *(float*)(&g_data_0x2581868)), (this->m_position_mY + *(float*)((char*)(g_data_0x258186c) + 0)));
            *(float*)(&local_8) = (this->m_position + *(float*)(&g_data_0x2581868));
            *(float*)(&local_c) = (this->m_position_mY + *(float*)((char*)(g_data_0x258186c) + 0));
            *(float*)(&local_10) = (this->m_position_mZ + *(float*)(&g_data_0x2581870));
            sub_628058(x21, &local_8, fv6_1, (this->m_position_mZ + *(float*)(&g_data_0x2581870)), simd_pack_f32x2(*(float*)(&g_data_0x2581868), *(float*)((char*)(g_data_0x258186c) + 0)), *(float*)(&g_data_0x2581870));
            auto call_6_3 = sub_14ceebc();
            auto v6_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v6_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v6_6 = *(int64_t*)((char*)(call_6_3) + (((*(int64_t*)((char*)(call_6_3) + 0x1380) + 1) - (((uint64_t)(v6_4) >> 1) * 624)) << 3));
            auto v6_7 = *(int64_t*)((char*)(call_6_3) + (((*(int64_t*)((char*)(call_6_3) + 0x1380) + 397) - (((uint64_t)(v6_5) >> 1) * 624)) << 3));
            auto v6_8 = ((v6_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_3) + (*(int64_t*)((char*)(call_6_3) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_6_3) + (*(int64_t*)((char*)(call_6_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_6)) & 1)))) & 0x9908b0df) ^ v6_7) ^ ((uint64_t)(v6_8) >> 1));
            *(int64_t*)((char*)(call_6_3) + 0x1380) = ((*(int64_t*)((char*)(call_6_3) + 0x1380) + 1) - (((uint64_t)(v6_4) >> 1) * 624));
            auto v6_9 = (((uint64_t)(*(int64_t*)((char*)(call_6_3) + (*(int64_t*)((char*)(call_6_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v6_10 = (0x9d2c5680 & ((v6_9 ^ *(int64_t*)((char*)(call_6_3) + (*(int64_t*)((char*)(call_6_3) + 0x1380) << 3))) << 7));
            auto v6_11 = (0xefc60000 & ((v6_10 ^ (v6_9 ^ *(int64_t*)((char*)(call_6_3) + (*(int64_t*)((char*)(call_6_3) + 0x1380) << 3)))) << 15));
            auto v6_12 = (v6_11 ^ (v6_10 ^ (v6_9 ^ *(int64_t*)((char*)(call_6_3) + (*(int64_t*)((char*)(call_6_3) + 0x1380) << 3)))));
            auto call_6_13 = sub_bc7b90(this, (((float)((uint64_t)((v6_12 ^ ((uint64_t)(v6_12) >> 18))))) * 2.3283064e-10f), 0.0f);
            nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v6_12 ^ ((uint64_t)(v6_12) >> 18))))) * 2.3283064e-10f) + 0.0f), *(float*)((char*)(call_6_13) + 0x23c)); // 0xbc8670
            auto v6_14 = (((((float)((uint64_t)((v6_12 ^ ((uint64_t)(v6_12) >> 18))))) * 2.3283064e-10f) + 0.0f) > *(float*)((char*)(call_6_13) + 0x23c));
            x21->vfunc_206(0, *(float*)((char*)(g_data_0x1bcfb68) + (((uint64_t)(uint32_t)(((int32_t)(v6_14)))) << 2)), this->m_position_mY, 0.0f, *(float*)((char*)(x20) + 0x248));
            ZombieAnimRig* props_6_16 = Zombie_GetAnimRig_0x6de754(this);
            local_8 = 0;
            local_10 = 0;
            local_8 = 8;
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            local_18 = 0;
            *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xbc87dc);
            auto vcall_6_17 = props_6_16->vfunc_38(&local_8, 0, &local_28);
            x0 = (int64_t)(vcall_6_17);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            this->m_ammoRemaining = ((int32_t)((((int32_t)(this->m_ammoRemaining)) - 1)));
            return x0;
        }
        auto call_10_1 = __cxa_guard_acquire@plt(g_data_0x257e590);
        if (((int32_t)(call_10_1)) == 0) goto loc_bc854c;
        *(int32_t*)(&g_data_0x2581868) = 0xc2820000;
        *(int32_t*)(&g_data_0x258186c) = 0x3f800000;
        *(int32_t*)(&g_data_0x2581870) = 0x42140000;
        __cxa_guard_release@plt(g_data_0x257e590);
        goto loc_bc854c;
        // 0xbc8454..0xbc87dc: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[211] @ 0xbc8880 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc8880..0xbc8884: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xbc8884 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc8884..0xbc8888: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xbc8888 (252 bytes, 63 instructions)
    // strings: ["final_die"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        sub_c40910(this);
        sub_c40ba8(this);
        ZombieAnimRig* props_0_3 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 18;
        std::string sso_0 = "final_die";
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xbc8984);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_0_4 = props_0_3->vfunc_38(sp, 0, &local_18);
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0xbc8888..0xbc8984: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[214] @ 0xbc89ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc89ac..0xbc89b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xbc89b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbc89b0..0xbc89b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e174 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67e174..0x67e248: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xbc6880 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombiePirateCannon_getRtClass_0xbc6880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e588) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombiePirateCannon", call_1_2, &ZombiePirateCannon_construct_0xbc6950);
            ZombiePirateCannon_registerClass_0xbc69cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e588));
        }
        return x0;
        // 0xbc6880..0xbc68e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbc6950 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombiePirateCannon_construct_0xbc6950(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1160);
        sub_c3ab1c();
        *(int64_t*)((char*)(call_0_1) + 0x480) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x478) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x470) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombiePirateCannon;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombiePirateCannon + 1760);
        *(int64_t*)((call_0_1 + 1116)) = 0;
        *(int64_t*)((call_0_1 + 1108)) = 0;
        *(int64_t*)((call_0_1 + 1100)) = 0;
        return call_0_1;
        // 0xbc6950..0xbc69cc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbc69cc (1324 bytes, 331 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombiePirateCannon_registerClass_0xbc69cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombiePirateCannon";
                x0->vfunc_5(&sso_28, &ZombiePirateCannon_buildSymbols_0xbc6f00, 1160, 0);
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
        if (*(int64_t*)(&g_data_0x257e588) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x588) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombiePirateCannon", call_7_2, &ZombiePirateCannon_construct_0xbc6950);
            ZombiePirateCannon_registerClass_0xbc69cc();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_PCannon_Waiting";
        local_10 = 36;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_21 = 26478;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_PCannon_PrepForFire";
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "ZS_PCannon_Firing";
        local_10 = 34;
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_21 = 103;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 18, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_PCannon_Explode";
        local_28 = 19;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 18, /* sret_x8= */ &local_28);
        auto call_20_2 = sub_ac7638(x19, 19, &local_28);
        x0 = (int64_t)(call_20_2);
        if (((local_c0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xbc69cc..0xbc6ef8: 331 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0xbc6f00 (1272 bytes, 318 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombiePirateCannon_buildSymbols_0xbc6f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_9 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e588));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x588) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombiePirateCannon", call_1_2, &ZombiePirateCannon_construct_0xbc6950);
            ZombiePirateCannon_registerClass_0xbc69cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x588) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombiePirateCannon", call_3_2, &ZombiePirateCannon_construct_0xbc6950);
            ZombiePirateCannon_registerClass_0xbc69cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_21 = 0x626d6f5a;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "m_ammoRemaining";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 1096, vcall_6_2);
        sso_20 = "m_startPos";
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        local_10 = 0;
        local_9 = 0x33726f;
        auto call_8_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 1100, call_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x736f50646e655f6d;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        local_20 = 16;
        local_30 = 0;
        local_10 = 0;
        local_9 = 0x33726f;
        auto call_12_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 1112, call_12_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_waitTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 1124, vcall_16_1);
        sso_20 = "m_outOfAmmoDeath";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 1128, vcall_18_1);
        sso_20 = "m_pendingConditions";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_20_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<ZombieConditionEntry>");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieConditionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x21) = 0;
        auto call_20_2 = sub_67e174(arg0, sp);
        auto vcall_20_3 = arg0->vfunc_13(arg1, &sso_20, 1136, call_20_2);
        x0 = (int64_t)(vcall_20_3);
        if (((local_0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xbc6f00..0xbc73f8: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xbc7544 (1204 bytes, 301 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bc7544(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_0_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1e) = *(int64_t*)((char*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final") + 0x1e);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x26) = 0;
        sub_10b0608(this, &local_30, 0.0f);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_bc7b90(this);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) >= 1) {
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcf670) /* rodata 0x1bcf670: i32x4={0, 0, 4, 0} */;
            x21 = (int64_t)((x20 + 616));
            x22 = 0x9908b0df;
            x26 = 624;
            x27 = 0;
            x28 = 0xd20d20d20d20d21;
            s10 = (float)(2.3283064e-10f);
            s11 = (float)(0.0f);
            s12 = (float)(-1.0f);
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                x24 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x24 == 0) {
                    auto call_7_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a620) = call_7_1;
                    *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                    *(int64_t*)(call_7_1) = local_8;
                    *(int64_t*)((call_7_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                    *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_7_1) + 0x3c) = -1;
                    x24 = (int64_t)(call_7_1);
                }
                auto call_8_1 = sub_5e5924((x24 + 8), x21);
                x25 = (int64_t)(call_8_1);
                if ((x24 + 16) != x25) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                auto call_11_1 = sub_aae9f0(x23, &local_28, 0xfffffffb, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                x23 = (int64_t)(call_11_1);
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e598), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bc7648;
                loc_bc7750:
                double fv12_1 = simd_pack_f32x2((this->m_position + *(float*)(&g_data_0x2581874)), (this->m_position_mY + *(float*)((char*)(g_data_0x2581878) + 0)));
                *(float*)(&local_30) = (this->m_position + *(float*)(&g_data_0x2581874));
                *(float*)(&local_34) = (this->m_position_mY + *(float*)((char*)(g_data_0x2581878) + 0));
                *(float*)(&local_38) = (this->m_position_mZ + *(float*)(&g_data_0x258187c));
                sub_628058(x23, &local_30, fv12_1, this->m_position, (this->m_position_mZ + *(float*)(&g_data_0x258187c)), *(float*)(&g_data_0x258187c));
                auto v12_3 = (((int32_t)((-232 - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x250))) << 6)))))) + (((int32_t)(*(int32_t*)((char*)(x20) + 0x254))) << 6));
                float fv12_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x250))) << 6))) + 232))))));
                auto call_12_5 = sub_14ceebc();
                auto v12_6 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_5) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x28)) >> 64));
                auto v12_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_5) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x28)) >> 64));
                auto v12_8 = *(int64_t*)((char*)(call_12_5) + (((*(int64_t*)((char*)(call_12_5) + 0x1380) + 1) - (((uint64_t)(v12_6) >> 1) * x26)) << 3));
                auto v12_9 = *(int64_t*)((char*)(call_12_5) + (((*(int64_t*)((char*)(call_12_5) + 0x1380) + 397) - (((uint64_t)(v12_7) >> 1) * x26)) << 3));
                auto v12_10 = ((v12_8 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_5) + (*(int64_t*)((char*)(call_12_5) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_12_5) + (*(int64_t*)((char*)(call_12_5) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_8)) & 1)))) & x22) ^ v12_9) ^ ((uint64_t)(v12_10) >> 1));
                *(int64_t*)((char*)(call_12_5) + 0x1380) = ((*(int64_t*)((char*)(call_12_5) + 0x1380) + 1) - (((uint64_t)(v12_6) >> 1) * x26));
                auto v12_11 = (((uint64_t)(*(int64_t*)((char*)(call_12_5) + (*(int64_t*)((char*)(call_12_5) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v12_12 = (0x9d2c5680 & ((v12_11 ^ *(int64_t*)((char*)(call_12_5) + (*(int64_t*)((char*)(call_12_5) + 0x1380) << 3))) << 7));
                auto v12_13 = (0xefc60000 & ((v12_12 ^ (v12_11 ^ *(int64_t*)((char*)(call_12_5) + (*(int64_t*)((char*)(call_12_5) + 0x1380) << 3)))) << 15));
                auto v12_14 = (v12_13 ^ (v12_12 ^ (v12_11 ^ *(int64_t*)((char*)(call_12_5) + (*(int64_t*)((char*)(call_12_5) + 0x1380) << 3)))));
                float fv12_15 = (((((float)((uint64_t)((v12_14 ^ ((uint64_t)(v12_14) >> 18))))) * s10) + s11) * ((float)((int32_t)(((int32_t)((((int32_t)(v12_3)) + 232)))))));
                *(__int128*)(&local_30) = *(__int128*)(&local_10);
                auto call_12_16 = sub_14ceebc();
                auto call_12_17 = sub_5ccfd0(&local_30, call_12_16, &local_30);
                auto call_12_18 = sub_14ceebc();
                auto v12_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_18) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x28)) >> 64));
                auto v12_20 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_18) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x28)) >> 64));
                auto v12_21 = *(int64_t*)((char*)(call_12_18) + (((*(int64_t*)((char*)(call_12_18) + 0x1380) + 1) - (((uint64_t)(v12_19) >> 1) * x26)) << 3));
                auto v12_22 = *(int64_t*)((char*)(call_12_18) + (((*(int64_t*)((char*)(call_12_18) + 0x1380) + 397) - (((uint64_t)(v12_20) >> 1) * x26)) << 3));
                auto v12_23 = (*(int64_t*)((char*)(call_12_18) + (*(int64_t*)((char*)(call_12_18) + 0x1380) << 3)) & 0xffffffff80000000);
                auto v12_24 = ((((-((int32_t)((((int32_t)(v12_21)) & 1)))) & x22) ^ v12_22) ^ ((uint64_t)(((v12_21 & 0x7ffffffe) | v12_23)) >> 1));
                *(int64_t*)((char*)(call_12_18) + (*(int64_t*)((char*)(call_12_18) + 0x1380) << 3)) = v12_24;
                *(int64_t*)((char*)(call_12_18) + 0x1380) = ((*(int64_t*)((char*)(call_12_18) + 0x1380) + 1) - (((uint64_t)(v12_19) >> 1) * x26));
                auto v12_25 = (((uint64_t)(*(int64_t*)((char*)(call_12_18) + (*(int64_t*)((char*)(call_12_18) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v12_26 = (0x9d2c5680 & ((v12_25 ^ *(int64_t*)((char*)(call_12_18) + (*(int64_t*)((char*)(call_12_18) + 0x1380) << 3))) << 7));
                auto v12_27 = (v12_26 ^ (v12_25 ^ *(int64_t*)((char*)(call_12_18) + (*(int64_t*)((char*)(call_12_18) + 0x1380) << 3))));
                auto v12_28 = (((0xefc60000 & (v12_27 << 15)) ^ v12_27) ^ ((uint64_t)(((0xefc60000 & (v12_27 << 15)) ^ v12_27)) >> 18));
                float fv12_29 = (*(float*)((char*)(x20) + 0x260) * ((((((float)((uint64_t)(v12_28))) * s10) + (((float)((uint64_t)(v12_28))) * s10)) + s11) + s12));
                auto vcall_12_30 = x23->vfunc_206(0, (fv12_15 + fv12_4), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_12_17)) * 76))) + 222)))))), 0.0f, (*(float*)((char*)(x20) + 0x25c) + fv12_29));
                x0 = (int64_t)(vcall_12_30);
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))));
        }
        return x0;
        loc_bc7648: // loop header
        auto call_4_1 = __cxa_guard_acquire@plt(g_data_0x257e598);
        if (((int32_t)(call_4_1)) != 0) {
            *(int32_t*)(&g_data_0x2581874) = 0xc25c0000;
            *(int32_t*)(&g_data_0x2581878) = 0x3f800000;
            *(int32_t*)(&g_data_0x258187c) = 0x428a0000;
            __cxa_guard_release@plt(g_data_0x257e598);
        }
        goto loc_bc7750;
        // 0xbc7544..0xbc79f8: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 24 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xbc7b90 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bc7b90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombiePirateCannonProps_getRtClass_0xdac994();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xbc7b90..0xbc7ca4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbc8410 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc8410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 18, 0);
        // 0xbc8410..0xbc844c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbc87dc (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc87dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_c3d428(arg0, 16, 0);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x478));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
            if (x8 != x9) {
                x8 = (int64_t)(x9);
                x20 = 0;
                x21 = 0;
                x22 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_3_1 = sub_c40cc0(arg0, *(int32_t*)((x8 + x20)), 0, *(float*)((char*)((x8 + x20)) + 0x8), 0.0f);
                    x0 = (int64_t)(call_3_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
                    x20 = (int64_t)((x20 + 12));
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(x21) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x478) - x8)) >> 2) * x22)));
            }
            *(int64_t*)((char*)(arg0) + 0x478) = x8;
        }
        return x0;
        // 0xbc87dc..0xbc8880: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xbc8984 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc8984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c3e730(arg0, 0);
        return sub_8aeb28(arg0);
        // 0xbc8984..0xbc89ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0ea30 (76 bytes, 19 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombiePirateCannon_0x10_vfunc_0_0xc0ea30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombiePirateCannon;
        this->vtable = (&vtable_ZombiePirateCannon + 1760);
        x0 = (int64_t)(this->ptr_460);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_478 = x0;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0ea30..0xc0ea7c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc0ea7c (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombiePirateCannon_0x10_vfunc_1_0xc0ea7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombiePirateCannon;
        this->vtable = (&vtable_ZombiePirateCannon + 1760);
        x0 = (int64_t)(this->ptr_460);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_478 = x0;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0ea7c..0xc0ead0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1a5e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1a5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1a5e8..0xc1a604: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1a604 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1a604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1a604..0xc1a620: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1a620 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1a620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1a620..0xc1a63c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc40ba8 (272 bytes, 68 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x258) - *(int64_t*)((char*)(x0) + 0x250))) >> 4))) >= 1) {
            x20 = 0;
            x22 = 0;
            x23 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            if (((int32_t)(*(uint8_t*)((char*)(x10) + 0))) == 0) {
            } else {
                loc_c40c14:
                *(double*)((char*)(x9) + x22) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x23);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20) = 0;
                auto call_4_1 = sub_c4bc48(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            }
            loc_c40c3c:
            x20 = (int64_t)((x20 + 1));
            if (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c40c04;
        }
        if (((int32_t)x21) != 0) {
            auto vcall_7_1 = arg0->vfunc_200();
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x43c))) == 0) goto loc_c40c88;
            }
        }
        return x0;
        loc_c40c04: // loop header
        x22 = (int64_t)((x22 + 16));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20))) == 0) goto loc_c40c3c;
        goto loc_c40c14;
        loc_c40c88:
        return sub_c40cc0(arg0, 44, 0, 3.4028235e+38f, 0.0f);
        // 0xc40ba8..0xc40cb8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc4884c (176 bytes, 44 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4884c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc3573c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x22->vfunc_5(arg0, arg1);
                x0 = (int64_t)(vcall_1_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x200000)));
        return x0;
        // 0xc4884c..0xc488fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (216 slots of 0x240c0a8) ---
    //   [0] 0xbc68e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbc6ef8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0e990  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0e9d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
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
    //   [49] 0xbc7a2c  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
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
    //   [71] 0xbc7ca4  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xbc89b4  own implementation (rendered above); introduced by Zombie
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
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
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
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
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
    //   [123] 0xbc7ee4  own implementation (rendered above); introduced by Zombie
    //   [124] 0xbc8028  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
    //   [170] 0xbc74d4  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xbc79f8  own implementation (rendered above); introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xbc73f8  own implementation (rendered above); introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xc0ea28  own implementation (rendered above); introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xbc81a4  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [205] 0xbc8274  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [206] 0xbc82d8  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [207] 0xbc82dc  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [208] 0xbc844c  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [209] 0xbc8450  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [210] 0xbc8454  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [211] 0xbc8880  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [212] 0xbc8884  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [213] 0xbc8888  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [214] 0xbc89ac  own implementation (rendered above); introduced by ZombiePirateCannon
    //   [215] 0xbc89b0  own implementation (rendered above); introduced by ZombiePirateCannon
};
