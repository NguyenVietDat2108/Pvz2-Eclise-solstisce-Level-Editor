// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Creature | VTable: 0x242b640 (75 virtual slots) | type_info 0x242b8d0 | sizeof: 0x218 (536 bytes)
// C++ name: Creature
// Inheritance (RTTI primary bases): Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x242b8a8 (offset_to_top -16, 4 slots): 0xd42f1c, 0xd42f48, 0x628260, 0xd45350
#pragma once
#include "../../arm64_intrinsics.h"

class Creature : public BoardEntity {
public:
    // Member Fields (44 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=2)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_collisionRect_mY; // +0x5c (BoardEntity::m_collisionRect.mY :: int32_t)
    int32_t m_collisionRect_mWidth; // +0x60 (BoardEntity::m_collisionRect.mWidth :: int32_t)
    int32_t m_collisionRect_mHeight; // +0x64 (BoardEntity::m_collisionRect.mHeight :: int32_t)
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    bool m_walkingToStreet; // +0x7c (Creature :: bool, default=false)
    int32_t m_streetStopX; // +0x80 (Creature :: long, default=0)
    uint64_t m_type; // +0x88 (Creature :: RtWeakPtr<RtObject>)
    uint64_t m_animRig; // +0x90 (Creature :: RtWeakPtr<RtObject>)
    int32_t m_playingAnim; // +0x98 (Creature :: long, default=-1)
    int32_t i32_a0; // +0xa0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    uint8_t u8_138; // +0x138
    int64_t ptr_148; // +0x148
    double m_elapsedTimeInState; // +0x150 (Creature :: double)
    float f32_154; // +0x154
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
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    float f32_1b8; // +0x1b8
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8

    // vtable[0] @ 0xd40c24 (104 bytes, 26 instructions)
    // strings: ["Creature"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25843c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25843c0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("Creature", call_1_2, &Creature_construct_0xd40c8c);
            CreatureConditionTracker_registerClass_0xd40ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25843c0));
        }
        return x0;
        // 0xd40c24..0xd40c8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd4118c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd4118c..0xd41194: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd42d08 (532 bytes, 133 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Creature;
        this->ptr_10 = (&vtable_Creature + 632);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_animRig);
        x20 = (int64_t)(&this->m_animRig);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        this->m_conditionTracker = &vtable_EntityConditionTracker_Creature_CreatureConditions;
        RtWeakPtr_Reset_0x14d9154((this + 520));
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) {
            this->ptr_1d8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a0);
        if (x0 != 0) {
            this->ptr_1a8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_188);
        if (x0 != 0) {
            this->ptr_190 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_138) & 1) != 0) {
            operator_delete@plt(this->ptr_148);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        auto call_19_3 = BoardEntity_vfunc_2_0x627d98(this);
        x0 = (int64_t)(call_19_3);
        return x0;
        // 0xd42d08..0xd42f1c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // vtable[3] @ 0xd42f24 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Creature_vfunc_2_0xd42d08(this);
        return operator_delete@plt(this);
        // 0xd42f24..0xd42f48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd431b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd431b4..0xd431b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xc670bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc670bc..0xc670c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xd430b8 (252 bytes, 63 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        BoardEntity_vfunc_11_0x628bf4(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1be78d0) /* rodata 0x1be78d0: i32x4={544, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        auto call_4_2 = sub_9dbc20(x20, &local_8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd430b8..0xd431b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[12] @ 0xd449a8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_d449cc(this);
        return ModularRealObject_vfunc_12_0x7befe8(this);
        // 0xd449a8..0xd449cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd46504 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->m_realObjectFlags)) & 4) == 0);
        // 0xd46504..0xd46514: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xd45434 (356 bytes, 89 instructions)
    // floats: [-1,1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s2 = 0.0f, s3 = 0.0f, s5 = 0.0f;
        int64_t local_8 = 0;
        sub_c67788(this, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x64)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x68)));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v4_3 = ((((int32_t)(*(int32_t*)((char*)(x21) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(x21) + 0x64))) + 1));
        s3 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x5c))); // 0xd4550c
        s2 = (float)(((((int32_t)(this->m_facing)) == 0) ? 1.0f : -1.0f)); // 0xd45510
        s5 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x60))); // 0xd45518
        float fv4_4 = ((this->m_position_mY - this->m_position_mZ) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x68)))))));
        float fv4_5 = ((this->m_position - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v4_3))) >> 1))))))) + (s2 * s3));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv4_5))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_4 + s5)))));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd45434..0xd45598: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[24] @ 0xd44d54 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(x20) + 0xb0);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd44d54..0xd44e40: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[27] @ 0xd45a58 (1668 bytes, 417 instructions)
    // floats: [0.5,3.1415927,180]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0;
        sub_c67788(this, /* sret_x8= */ &local_28);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_14cd32c(&local_40);
        sub_14cd340(&local_40);
        double fv4_5 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_44) * *(float*)((char*)(arg1) + 0x18)));
        *(float*)(&local_40) = (*(float*)(&local_40) * *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_44) = (*(float*)(&local_44) * *(float*)((char*)(arg1) + 0x18));
        double fv4_6 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_48)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_4c)));
        *(float*)(&local_48) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_48));
        *(float*)(&local_4c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_4c));
        double fv4_7 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_54) * *(float*)((char*)(arg1) + 0x1c)));
        *(float*)(&local_50) = (*(float*)(&local_50) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_54) = (*(float*)(&local_54) * *(float*)((char*)(arg1) + 0x1c));
        nzcv = arm64_fcmp_nzcv(this->m_rotation, 0.0f); // 0xd45b30
        d1 = (double)(*(double*)((char*)(arg1) + 0x18));
        if (this->m_rotation != 0.0f) {
            local_28 = 0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            x21->vfunc_16(&local_28);
            s1 = (float)(simd_scvtf(*(float*)(&local_30))); // 0xd45bb4
            s2 = (float)(simd_scvtf(*(float*)(&local_34))); // 0xd45bb8
            s0 = (float)(simd_scvtf(*(float*)(&local_28))); // 0xd45bc8
            *(float*)(&local_48) = (*(float*)(&local_48) - ((s1 * 0.5f) + s0));
            s3 = (float)(simd_scvtf(*(float*)(&local_2c))); // 0xd45be0
            *(float*)(&local_54) = (*(float*)(&local_54) - ((s2 * 0.5f) + s3));
            sub_6b03c8(&local_40, ((this->m_rotation * 3.1415927f) / 180.0f), 3.1415927f, 180.0f, s3);
            *(float*)(&local_48) = (((s1 * 0.5f) + s0) + *(float*)(&local_48));
            *(float*)(&local_54) = (((s2 * 0.5f) + s3) + *(float*)(&local_54));
            sub_c67788(this, /* sret_x8= */ &local_20);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_13_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(x21) + 0x7c));
            sub_c67788(this, /* sret_x8= */ &local_18);
            x22 = 0x25a4618;
            d8 = (double)(call_13_2);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_17_2 = sub_6d0dd4(*(int64_t*)(x22), *(float*)((char*)(x21) + 0x80));
            *(float*)(&local_48) = (*(float*)(&local_48) - s8);
            *(float*)(&local_54) = (*(float*)(&local_54) - call_17_2);
            RtWeakPtr_Reset_0x14d9154(&local_18, (*(float*)(&local_54) - call_17_2), *(float*)(&local_54));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            goto loc_d45d98;
        }
        *(__int128*)(&local_0) = d1;
        auto call_18_1 = sub_d44ba4(this);
        auto call_18_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (-(*(float*)((char*)(x21) + 0x7c) * (call_18_1 * *(float*)(&local_0)))), *(float*)((char*)(x21) + 0x7c), *(__int128*)(&local_0));
        auto call_18_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x21) + 0x80)), *(float*)((char*)(x21) + 0x80));
        *(float*)(&local_48) = (call_18_2 + *(float*)(&local_48));
        *(float*)(&local_54) = (*(float*)(&local_54) - call_18_3);
        loc_d45d98:
        sub_154e9ac(arg1);
        sub_153bc90(&local_28, 1);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_28);
        this->vfunc_30(arg1) /* RealObject::vfunc_30 */;
        auto call_19_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        float fv19_5 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_19_4 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv19_5);
        auto call_19_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY - this->m_position_mZ), *(float*)((char*)(arg1) + 0x10), *(float*)((char*)(arg1) + 0x18));
        float fv19_7 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_19_6 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv19_7);
        auto call_19_8 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg1) + 0x14) + fv19_7), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_8, &this->m_animRig, /* sret_x8= */ &local_38);
        auto call_19_10 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x21 = (int64_t)(&this->m_animRig);
        x22 = (int64_t)(call_19_8);
        if (((call_19_10) & 1) == 0) {
            auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_20_1)));
            x0 = (int64_t)(call_20_2);
            if (x0 != 0) {
                auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x22 = (int64_t)(call_21_1);
                goto loc_d45e8c;
            }
        }
        x22 = 0;
        loc_d45e8c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_9e06cc(x22, /* sret_x8= */ &local_28);
        *(uint8_t*)(this->ptr_1d0) = 1;
        sub_d460dc(this);
        auto call_23_4 = sub_115c780(&this->m_conditionTracker);
        double fv23_5 = simd_f32x4((*(float*)(&local_40) * (call_23_4 * this->m_scale)), (*(float*)(&local_44) * (call_23_4 * this->m_scale)), (*(float*)(&local_48) * (call_23_4 * this->m_scale)), (*(float*)(&local_4c) * (call_23_4 * this->m_scale)));
        *(__int128*)(&local_40) = fv23_5;
        *(float*)(&local_50) = ((call_23_4 * this->m_scale) * *(float*)(&local_50));
        *(float*)(&local_54) = ((call_23_4 * this->m_scale) * *(float*)(&local_54));
        auto call_23_6 = RtObjectIdMgr_GetInstance_0x14ead90(((call_23_4 * this->m_scale) * *(float*)(&local_54)), *(float*)(&local_54), *(__int128*)(&local_40));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_6, x21, /* sret_x8= */ &local_38);
        auto call_23_8 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x20 = (int64_t)(call_23_6);
        if (((call_23_8) & 1) == 0) {
            auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_24_1)));
            x0 = (int64_t)(call_24_2);
            if (x0 != 0) {
                auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x20 = (int64_t)(call_25_1);
                goto loc_d45f38;
            }
        }
        x20 = 0;
        loc_d45f38:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_9dd6b0(x20, arg1, &local_40);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_9e06dc(x20, &local_28);
        sub_1551be4(arg1);
        auto call_31_4 = sub_154eb48(arg1);
        x0 = (int64_t)(call_31_4);
        return x0;
        // 0xd45a58..0xd460dc: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (14 unwind)
    }

    // vtable[28] @ 0xd46514 (796 bytes, 199 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        sub_c67788(this, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_154e9ac(arg1);
        auto call_4_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position + *(float*)((char*)(x21) + 0x84)), *(float*)((char*)(x21) + 0x84));
        float fv4_5 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_4_4 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv4_5);
        auto call_4_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY + *(float*)((char*)(x21) + 0x88)), *(float*)((char*)(arg1) + 0x10), *(float*)((char*)(arg1) + 0x18));
        float fv4_7 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_4_6 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv4_7);
        sub_14cd32c(&local_20, (*(float*)((char*)(arg1) + 0x14) + fv4_7), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        sub_14cd340(&local_20);
        double fv4_10 = simd_f32x4((*(float*)(&local_20) * *(float*)((char*)(x21) + 0x8c)), (*(float*)(&local_24) * *(float*)((char*)(x21) + 0x8c)), (*(float*)(&local_28) * *(float*)((char*)(x21) + 0x8c)), (*(float*)(&local_2c) * *(float*)((char*)(x21) + 0x8c)));
        *(__int128*)(&local_20) = fv4_10;
        *(float*)(&local_30) = (*(float*)((char*)(x21) + 0x8c) * *(float*)(&local_30));
        *(float*)(&local_34) = (*(float*)((char*)(x21) + 0x8c) * *(float*)(&local_34));
        auto vcall_4_11 = this->vfunc_56((*(float*)((char*)(x21) + 0x8c) * *(float*)(&local_34)), *(float*)(&local_34)) /* Creature::vfunc_56 */;
        *(double*)(&local_0) = vcall_4_11;
        this->vfunc_56() /* Creature::vfunc_56 */;
        double fv4_13 = simd_pack_f32x2((*(float*)(&local_20) * *(float*)(&local_0)), (*(float*)(&local_24) * *(float*)(&local_0)));
        float vl4_14_x = ((*(float*)(&local_20) * *(float*)(&local_0)) * *(float*)((char*)(arg1) + 0x18));
        float vl4_15_y = ((*(float*)(&local_24) * *(float*)(&local_0)) * *(float*)((char*)(arg1) + 0x18));
        double fv4_16 = simd_pack_f32x2(((*(float*)(&local_30) * s1) * *(float*)((char*)(arg1) + 0x1c)), ((*(float*)(&local_34) * s1) * *(float*)((char*)(arg1) + 0x1c)));
        float vl4_17_x = ((*(float*)(&local_0) * *(float*)(&local_28)) * *(float*)((char*)(arg1) + 0x18));
        float vl4_18_x = (((*(float*)(&local_30) * s1) * *(float*)((char*)(arg1) + 0x1c)) * this->m_scale);
        float vl4_19_y = (((*(float*)(&local_34) * s1) * *(float*)((char*)(arg1) + 0x1c)) * this->m_scale);
        *(float*)(&local_20) = (vl4_14_x * this->m_scale);
        *(float*)(&local_24) = (vl4_15_y * this->m_scale);
        float vl4_20_y = (((s1 * *(float*)(&local_2c)) * *(float*)((char*)(arg1) + 0x1c)) * this->m_scale);
        *(float*)(&local_28) = (vl4_17_x * this->m_scale);
        *(float*)(&local_2c) = vl4_20_y;
        *(float*)(&local_30) = vl4_18_x;
        *(float*)(&local_34) = vl4_19_y;
        auto call_4_21 = RtObjectIdMgr_GetInstance_0x14ead90(simd_pack_f32x2((vl4_17_x * this->m_scale), vl4_20_y), simd_pack_f32x2(vl4_18_x, vl4_19_y), simd_pack_f32x2(vl4_17_x, ((s1 * *(float*)(&local_2c)) * *(float*)((char*)(arg1) + 0x1c))), this->m_scale);
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2584398, /* sret_x8= */ &local_10);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_21, &local_10, /* sret_x8= */ &local_18);
        auto call_4_24 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x20 = (int64_t)(call_4_21);
        if (((call_4_24) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_6_1);
                goto loc_d4672c;
            }
        }
        x20 = 0;
        loc_d4672c:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x20 != 0) {
            auto call_9_1 = sub_152282c();
            auto vcall_9_2 = x20->vfunc_4(call_9_1);
            x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1550f70(arg1, x20, &local_20, 0.0f, 0.0f);
        auto call_10_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0xd46514..0xd46830: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (6 unwind)
    }

    // vtable[29] @ 0xd43d0c (912 bytes, 228 instructions)
    // floats: [792,-1,1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        ModularRealObject_vfunc_29_0x7bf6f8(this);
        x20 = (int64_t)(&this->m_conditionTracker);
        if (((int32_t)(*(uint8_t*)(this->ptr_188))) != 0) {
            nzcv = arm64_fcmp_nzcv(this->m_position, 792.0f); // 0xd43d58
            if (this->m_position > 792.0f) {
                if (((int32_t)(this->m_walkingToStreet)) == 0) goto loc_d43ddc;
            }
            *(double*)(this->ptr_1a0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(this->ptr_1d0) = 1;
            *(uint8_t*)(this->ptr_188) = 0;
            this->vfunc_71(0) /* Creature::vfunc_71 */;
            if (((int32_t)(*(uint8_t*)(this->ptr_1d0))) != 0) {
                x20->vfunc_3();
                *(uint8_t*)(this->ptr_1d0) = 0;
            }
            sub_c67868(this);
            sub_1345d74(this->f32_1b8);
            this->m_stateMachineTimeScale = this->f32_1b8;
        }
        loc_d43ddc:
        nzcv = arm64_fcmp_nzcv(this->m_stateMachineTimeScale, 0.0f); // 0xd43de0
        if (this->m_stateMachineTimeScale != 0.0f) {
            x21 = (int64_t)((this + 216));
            x22 = (int64_t)(this->i32_a0);
            do {
                if (this->ptr_f0 == 0) {
                    if (this->ptr_e0 == 0) goto loc_d43e1c;
                }
                ((auto(*)(...))(this->ptr_100))(x21);
                bool cond_10 = (((int32_t)(this->i32_a0)) != ((int32_t)x22));
                x22 = (int64_t)(((int32_t)(this->i32_a0)));
            } while (cond_10);
            loc_d43e1c:
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_stateMachineTimeScale);
            if (x21 == 0) {
                auto call_12_1 = operator_new@plt(104);
                memset@plt(call_12_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_12_1;
                *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_12_1);
            }
            this->m_elapsedTimeInState = (this->m_elapsedTimeInState + ((double)((s8 * *(float*)((char*)(x21) + 0x28)))));
        }
        sub_d4421c(x20, this);
        x21 = (int64_t)(call_14_2);
        x24 = (int64_t)(this->m_creatureFlags);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        sub_13458ac(x21, ((int32_t)((((int32_t)x24) & 1))));
        if ((((int32_t)x24) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_23_2 = sub_1345b30(x20);
            s2 = (float)(((((int32_t)(this->m_facing)) == 0) ? 1.0f : -1.0f)); // 0xd43f6c
            *(float*)(&local_8) = (this->m_position - (this->m_translationMultiplier * (call_23_2 * s2)));
            *(float*)(&local_c) = (this->m_position_mY + 0.0f);
            *(float*)(&local_10) = (this->m_position_mZ + 0.0f);
            this->vfunc_13(&local_8, (this->m_position - (this->m_translationMultiplier * (call_23_2 * s2))), simd_pack_f32x2((this->m_position_mY + 0.0f), (this->m_position_mZ + 0.0f)), s2, this->m_position) /* BoardEntity::vfunc_13 */;
        }
        this->vfunc_19(((int32_t)((((uint32_t)(((int32_t)(this->m_creatureFlags))) >> 1) & 0x1)))) /* RealObject::vfunc_19 */;
        this->vfunc_19(((int32_t)((((uint32_t)(((int32_t)(this->m_creatureFlags))) >> 1) & 0x1)))) /* RealObject::vfunc_19 */;
        nzcv = arm64_fcmp_nzcv(this->m_position_mZ, 0.0f); // 0xd43fcc
        s0 = (float)(this->m_position_mZ);
        if (s0 <= 0.0f) {
            if ((((int32_t)(this->m_creatureFlags)) & (1ULL << 1)) == 0) {
                local_8 = (int64_t)(this->m_position);
                *(float*)(&local_10) = s0;
                auto call_26_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
                x20 = 0x2593760;
                if (((call_26_1) & 1) != 0) {
                    local_8 = (int64_t)(this->m_position);
                    local_10 = (int64_t)(((int32_t)(this->m_position_mZ)));
                    sub_aadbb0(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), &local_8, this);
                    sub_8aeb28(this);
                }
            }
        }
        auto vcall_28_1 = this->vfunc_74() /* Creature::vfunc_74 */;
        x0 = (int64_t)(vcall_28_1);
        if (((x0) & 1) != 0) {
            auto call_29_1 = sub_8aeb28(this);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0xd43d0c..0xd4409c: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // vtable[44] @ 0xd4527c (212 bytes, 53 instructions)
    // floats: [-160,76,450,-10]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))));
        s8 = (float)(this->m_position_mY);
        if (((int32_t)(((int32_t)floorf(((x0->m_position_mY + -160.0f) / 76.0f))))) == -1) {
            nzcv = arm64_fcmp_nzcv(s8, 450.0f); // 0xd452bc
            if (s8 > 450.0f) {
                x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc));
            } else {
                x19 = -1;
            }
        }
        float fv4_1 = ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222)))))) + -10.0f))))))));
        nzcv = arm64_fcmp_nzcv(s8, fv4_1); // 0xd45304
        x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x174));
        s9 = (float)(fv4_1);
        if (s8 < s9) {
            x0 = 401000;
        } else {
            auto vcall_6_1 = x0->vfunc_55();
            x0 = (int64_t)(vcall_6_1);
        }
        return sub_abb938(x0, ((int32_t)x19));
        // 0xd4527c..0xd45350: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xd472a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 8;
        // 0xd472a0..0xd472a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xd43d00 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 1, 0);
        // 0xd43d00..0xd43d0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xd434ec (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_6d0e18(*(int64_t*)(0x25a4618));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)(call_0_1)) + 800))))));
        this->vfunc_13(sp) /* BoardEntity::vfunc_13 */;
        this->m_walkingToStreet = 1;
        sub_d435fc(this, 0, 0);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        auto call_4_2 = sub_9de0d4(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd434ec..0xd435fc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[51] @ 0xd43874 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
        this->vfunc_50((((int32_t)(call_0_1)) + ((int32_t)(((int32_t)(arg1)))))) /* Creature::vfunc_50 */;
        this->m_walkingToStreet = 1;
        auto call_0_3 = sub_6d0e18(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(arg1)))));
        this->m_streetStopX = ((int32_t)((((int32_t)(call_0_3)) + 800)));
        return sub_d435fc(this, 1, 0);
        // 0xd43874..0xd438ec: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xd44c74 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        this->m_facing = ((int32_t)(((int32_t)(arg1))));
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x0->m_creatureFlags)) & (1ULL << 2)) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            auto call_5_2 = sub_9e08ac(x20, (((int32_t)x19) == 1));
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xd44c74..0xd44d4c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[53] @ 0xd45598 (716 bytes, 179 instructions)
    // floats: [-4]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        x20 = (int64_t)(this);
        if ((((int32_t)(x20->m_boardEntityFlags)) & (1ULL << 2)) == 0) {
            this->vfunc_20(/* sret_x8= */ &local_18) /* Creature::vfunc_20 */;
            this->m_collisionRect = ((int32_t)(local_18));
            this->m_collisionRect_mY = ((int32_t)(local_1c));
            this->m_boardEntityFlags = ((int32_t)((((int32_t)(this->m_boardEntityFlags)) | 4)));
            this->m_collisionRect_mWidth = ((int32_t)(local_20));
            this->m_collisionRect_mHeight = ((int32_t)(local_24));
            x21 = (int64_t)(local_24);
            x22 = (int64_t)(local_20);
            x23 = (int64_t)(local_1c);
            x24 = (int64_t)(local_18);
        } else {
            x21 = (int64_t)(this->m_collisionRect_mHeight);
            x22 = (int64_t)(this->m_collisionRect_mWidth);
            x23 = (int64_t)(this->m_collisionRect_mY);
            x24 = (int64_t)(this->m_collisionRect);
        }
        sub_153bc10(&local_18, 0, 255, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
        auto call_3_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x24));
        float fv3_3 = ((((float)((int32_t)(((int32_t)(call_3_2))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        auto call_3_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x23), (*(float*)((char*)(arg1) + 0x20) + floorf(fv3_3)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_3_2))))));
        float fv3_5 = ((((float)((int32_t)(((int32_t)(call_3_4))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        auto call_3_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x22), (*(float*)((char*)(arg1) + 0x24) + floorf(fv3_5)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_3_4))))));
        auto call_3_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x21), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_6)))))), ((float)((int32_t)(((int32_t)(call_3_6))))));
        auto v3_8 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_6))))))))));
        sub_154ef48(arg1, ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv3_3)))))), ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv3_5)))))), v3_8, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_7)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_7)))))), ((float)((int32_t)(((int32_t)(call_3_7))))));
        this->vfunc_54(/* sret_x8= */ &local_18) /* Creature::vfunc_54 */;
        sub_153bc10(&local_8, 255, 0, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_3_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_18);
        float fv3_13 = ((((float)((int32_t)(((int32_t)(call_3_12))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        local_18 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv3_13)))))));
        auto call_3_14 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_1c, (*(float*)((char*)(arg1) + 0x20) + floorf(fv3_13)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_3_12))))));
        float fv3_15 = ((((float)((int32_t)(((int32_t)(call_3_14))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        local_1c = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv3_15)))))));
        auto call_3_16 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_20, (*(float*)((char*)(arg1) + 0x24) + floorf(fv3_15)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_3_14))))));
        local_20 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_16)))))))))));
        auto call_3_17 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_24, (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_16)))))), ((float)((int32_t)(((int32_t)(call_3_16))))));
        local_24 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_17)))))))))));
        sub_154ef48(arg1, local_18, local_1c, local_20, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_17)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_17)))))), ((float)((int32_t)(((int32_t)(call_3_17))))));
        sub_153bc10(&local_8, 255, 0, 255);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_3_20 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        auto call_3_21 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY - this->m_position_mZ));
        auto call_3_22 = sub_154ee28(arg1, ((int32_t)(((int32_t)((call_3_20 + -4.0f))))), ((int32_t)((call_3_21 + -4.0f))), 8, 8, (call_3_21 + -4.0f));
        x0 = (int64_t)(call_3_22);
        return x0;
        // 0xd45598..0xd45864: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xd45864 (356 bytes, 89 instructions)
    // floats: [-1,1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s2 = 0.0f, s3 = 0.0f, s5 = 0.0f;
        int64_t local_8 = 0;
        sub_c67788(this, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x74)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x78)));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v4_3 = ((((int32_t)(*(int32_t*)((char*)(x21) + 0x74))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0x74))) : (((int32_t)(*(int32_t*)((char*)(x21) + 0x74))) + 1));
        s3 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x6c))); // 0xd4593c
        s2 = (float)(((((int32_t)(this->m_facing)) == 0) ? 1.0f : -1.0f)); // 0xd45940
        s5 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x70))); // 0xd45948
        float fv4_4 = ((this->m_position_mY - this->m_position_mZ) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x78)))))));
        float fv4_5 = ((this->m_position - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v4_3))) >> 1))))))) + (s2 * s3));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv4_5))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_4 + s5)))));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd45864..0xd459c8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[55] @ 0xd45428 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 406000;
        // 0xd45428..0xd45434: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0xd44ab8 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(x19) + 0x90));
        s9 = (float)(*(float*)((char*)(x19) + 0x94));
        return d8;
        // 0xd44ab8..0xd44ba4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xc670c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc670c8..0xc670d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xd46a44 (452 bytes, 113 instructions)
    // strings: ["onIdleAnimationCycle"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_animRig, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_d46ab4;
            }
        }
        x20 = 0;
        loc_d46ab4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onIdleAnimationCycle";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        x20->vfunc_32(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_3 = sub_d46c08(this);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xd46a44..0xd46c08: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // vtable[59] @ 0xd46da0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd46da0..0xd46da4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xd46da4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd46da4..0xd46da8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xd46da8 (464 bytes, 116 instructions)
    // strings: ["onWalkAnimationCycle"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        this->m_creatureFlags = ((int32_t)((((int32_t)(this->m_creatureFlags)) | 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_animRig, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_d46e24;
            }
        }
        x20 = 0;
        loc_d46e24:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onWalkAnimationCycle";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        x20->vfunc_33(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_3 = sub_d46f78(this);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xd46da8..0xd46f78: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // vtable[62] @ 0xd4710c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_walkingToStreet)) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x80))); // 0xd4711c
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x18), s0); // 0xd47120
            if (*(float*)((char*)(x0) + 0x18) <= s0) goto loc_d4712c;
        }
        return x0;
        loc_d4712c:
        return sub_d435fc(x0, 0, 0);
        // 0xd4710c..0xd47138: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xd4713c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_creatureFlags = ((int32_t)((((int32_t)(this->m_creatureFlags)) & 0xfffffffe)));
        return;
        // 0xd4713c..0xd4714c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0xd4714c (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_animRig, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x19 = (int64_t)(call_2_1);
                goto loc_d471bc;
            }
        }
        x19 = 0;
        loc_d471bc:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        x19->vfunc_34(&local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xd4714c..0xd4727c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[65] @ 0xd4727c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4727c..0xd47280: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xd47280 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd47280..0xd47284: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xd472a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd472a8..0xd472ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0xd472ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd472ac..0xd472b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xc670d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc670d0..0xc670d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0xc670d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc670d4..0xc670d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xc670d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc670d8..0xc670dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xd47138 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d46f78(this);
        // 0xd47138..0xd4713c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xd46d9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d46c08(this);
        // 0xd46d9c..0xd46da0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0xd444dc (64 bytes, 16 instructions)
    // floats: [-100,1000]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_position, -100.0f); // 0xd444e8
        x0 = (int64_t)(this);
        s0 = (float)(this->m_position);
        if (x0->m_position < -100.0f) {
            return 1;
        }
        nzcv = arm64_fcmp_nzcv(s0, 1000.0f); // 0xd4450c
        return (((int32_t)((s0 > 1000.0f))) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x160))) == 1))));
        // 0xd444dc..0xd4451c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0700 (20 bytes, 5 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 1;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(arg1);
        return;
        // 0x9e0700..0x9e0714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0714 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        return;
        // 0x9e0714..0x9e071c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e08a4 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x81);
        // 0x9e08a4..0x9e08ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaad670 (648 bytes, 162 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0;
        local_a0 = 0;
        sub_aad474(arg0, arg1, &local_80, /* sret_x8= */ sp);
        x0 = (int64_t)(local_a0);
        x21 = (int64_t)(&local_80);
        if (x21 != x0) {
            if (x0 == 0) goto loc_aad6d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad6cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad6cc:
        ((auto(*)(...))(x8))(x0);
        loc_aad6d0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_aad710;
            auto vcall_7_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_7_1);
            if (x21 != x22) goto loc_aad730;
            goto loc_aad75c;
        }
        local_40 = 0;
        if (x21 == x22) {
        } else {
            loc_aad730: // loop header
            local_18 = (int64_t)(*(int64_t*)(x21));
            x0 = (int64_t)(local_40);
            if (x0 == 0) goto loc_aad830;
            x0->vfunc_6(&local_18);
            x21 = (int64_t)((x21 + 8));
            if (x22 != x21) goto loc_aad730;
        }
        loc_aad75c:
        x8 = (int64_t)(local_40);
        if (x8 != 0) {
            if (&local_20 == x8) goto loc_aad784;
            local_70 = (int64_t)(x8);
            local_40 = 0;
            goto loc_aad7a4;
        }
        local_70 = 0;
        loc_aad7a4:
        if (&local_50 != x8) {
            if (x8 == 0) goto loc_aad7d0;
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28));
            goto loc_aad7c8;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        loc_aad7c8:
        ((auto(*)(...))(x9))(x8);
        loc_aad7d0:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_aad7fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad7f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad7f8:
        ((auto(*)(...))(x8))(x0);
        loc_aad7fc:
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_aad710:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        if (x21 == x22) goto loc_aad75c;
        goto loc_aad730;
        loc_aad784:
        local_70 = (int64_t)(&local_50);
        x8->vfunc_3(&local_50);
        x8 = (int64_t)(local_70);
        goto loc_aad7a4;
        loc_aad830:
        auto call_33_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_33_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xaad670..0xaad8f8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaadbb0 (328 bytes, 82 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_40 = 0, local_48 = 0, local_60 = 0;
        auto v0_1 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion;
        local_40 = (int64_t)((v0_1 + 16));
        auto v0_2 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion;
        *(__int128*)(&local_48) = *(int64_t*)(arg1);
        local_60 = (int64_t)(&local_40);
        sub_aad670(arg0, arg1, &local_40, /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadc44;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc40;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc40:
        ((auto(*)(...))(x8))(x0);
        loc_aadc44:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_aadc70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc6c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_aadc70:
        return x0;
        // 0xaadbb0..0xaadcf8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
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

    // helper @ 0xd40bbc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto Creature_getRtClass_0xd40bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25843c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25843c0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("Creature", call_1_2, &Creature_construct_0xd40c8c);
            CreatureConditionTracker_registerClass_0xd40ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25843c0));
        }
        return x0;
        // 0xd40bbc..0xd40c24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd40c8c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto Creature_construct_0xd40c8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(536);
        sub_d42ac8();
        return call_0_1;
        // 0xd40c8c..0xd40ccc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd40ccc (1216 bytes, 304 instructions, role=register, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto CreatureConditionTracker_registerClass_0xd40ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_9 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_20 = 16;
                local_30 = 0;
                x0->vfunc_5(&local_20, &Creature_buildSymbols_0xd41194, 536, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_6_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("CreatureConditionTracker") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("CreatureConditionTracker");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                x19->vfunc_5(&local_20, &CreatureConditionTracker_buildSymbols_0xd42584, 152, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_9_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(int64_t*)(call_9_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((call_9_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = (call_9_1 + 0x28);
            x19 = (int64_t)(call_9_1);
        }
        x22 = (int64_t)(&local_20);
        if (*(int64_t*)(&g_data_0x25843c0) == 0) {
            auto call_11_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3c0) = call_11_1;
            auto call_11_2 = BoardEntity_getRtClass_0x624138();
            call_11_1->vfunc_8("Creature", call_11_2, &Creature_construct_0xd40c8c);
            CreatureConditionTracker_registerClass_0xd40ccc();
        }
        auto call_12_1 = sub_d42778(x19);
        local_8 = 0;
        local_10 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b95230) /* rodata 0x1b95230: i32x4={464, 0, 1, 0} */;
        local_8 = 16;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1b951d0) /* rodata 0x1b951d0: i32x4={472, 0, 1, 0} */;
        local_9 = 0x656c64495f535243;
        local_18 = 0;
        local_20 = 0;
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
        local_70 = 0;
        local_78 = 1;
        local_11 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b951e0) /* rodata 0x1b951e0: i32x4={480, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&local_8 | 1), 8, /* sret_x8= */ &local_20);
        sub_d42954(call_12_1, 0, &local_20);
        x19 = (int64_t)(call_12_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 16;
        local_9 = 0x6b6c61575f535243;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b951f0) /* rodata 0x1b951f0: i32x4={488, 0, 1, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1b95200) /* rodata 0x1b95200: i32x4={496, 0, 1, 0} */;
        local_18 = 0;
        local_20 = 1;
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)((x25 + 16));
        local_70 = 0;
        local_78 = 1;
        local_11 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b95210) /* rodata 0x1b95210: i32x4={504, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&local_8 | 1), 8);
        sub_d42954(x19, 1, &local_20);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_11 = 101;
        local_8 = 18;
        local_20 = 2;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b95220) /* rodata 0x1b95220: i32x4={512, 0, 1, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bbfba0) /* rodata 0x1bbfba0: i32x4={520, 0, 1, 0} */;
        std::string sso_8 = "CRS_Melee";
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)((x25 + 16));
        local_70 = 0;
        local_78 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbfbb0) /* rodata 0x1bbfbb0: i32x4={528, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&sso_8 | 1), 9, /* sret_x8= */ &sso_8);
        auto call_20_2 = sub_d42954(x19, 2, &local_20);
        x0 = (int64_t)(call_20_2);
        if (((local_b8) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xd40ccc..0xd4118c: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xd41194 (5104 bytes, 1276 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto Creature_buildSymbols_0xd41194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0;
        std::string sso_60 = "BoardEntity";
        auto vcall_0_1 = arg0->vfunc_11(&sso_60);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25843c0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x3c0) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("Creature", call_3_2, &Creature_construct_0xd40c8c);
            CreatureConditionTracker_registerClass_0xd40ccc();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3c0));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3c0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x3c0) = call_5_1;
            auto call_5_2 = BoardEntity_getRtClass_0x624138();
            call_5_1->vfunc_8("Creature", call_5_2, &Creature_construct_0xd40c8c);
            CreatureConditionTracker_registerClass_0xd40ccc();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25843f8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d412e4: // loop header
            auto call_7_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_7_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_7_1) + 0xb) = *(__int128*)((char*)("creatureType_CmdPropertyGet") + 0xb);
            *(__int128*)(call_7_1) = *(__int128*)("creatureType_CmdPropertyGet");
            *(uint8_t*)((char*)(call_7_1) + 0x1b) = 0;
            auto vcall_7_2 = arg0->vfunc_7(2, 0);
            std::string sso_28 = "RtSerialCommand*";
            *(__int128*)(&local_10) = *(__int128*)("RtSerialCommand*");
            sub_161b238(&sso_28, /* sret_x8= */ &local_60);
            auto call_7_4 = sub_161b22c(arg0, &local_60);
            auto vcall_7_5 = arg0->vfunc_8(1, call_7_4, 0);
            x21 = (int64_t)(vcall_7_2);
            x22 = (int64_t)(vcall_7_5);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_9_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_9_2 = ((auto(*)(...))(x23))(arg0, arg1, &local_40, g_data_0x25843c8, call_9_1, 1);
            x21 = (int64_t)(vcall_9_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sso_60 = "creatureType";
            auto vcall_13_1 = arg0->vfunc_7(4, 1);
            auto vcall_13_2 = arg0->vfunc_10(0, vcall_13_1, 0);
            arg0->vfunc_14(arg1, &sso_60, vcall_13_2, x21, 0);
            local_40 = 12;
            local_41 = 0x79745f6d;
            local_28 = 0;
            local_30 = 0;
            local_28 = 38;
            local_48 = 0;
            local_50 = 0;
            sso_28 = "RtWeakPtr<RtObject>";
            *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
            sub_161b388(&sso_28, /* sret_x8= */ &local_60);
            auto call_15_2 = sub_161b22c(arg0, &local_60);
            auto vcall_15_3 = arg0->vfunc_10(3, call_15_2, 0);
            x21 = (int64_t)(vcall_15_3);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &local_40, 136, x21);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_40 = 18;
            local_28 = 0;
            local_30 = 0;
            local_28 = 38;
            local_50 = 0;
            local_38 = 0;
            local_39 = 0x3e7463;
            std::string sso_40 = "m_animRig";
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            sub_161b388(&local_28, /* sret_x8= */ &local_60);
            auto call_21_2 = sub_161b22c(arg0, &local_60);
            auto vcall_21_3 = arg0->vfunc_10(3, call_21_2, 0);
            x21 = (int64_t)(vcall_21_3);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 144, x21);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584430), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d422b4;
            loc_d41650: // loop header
            auto call_28_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_28_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_28_1) + 0xc) = *(__int128*)((char*)("CreatureState_CmdPropertyGet") + 0xc);
            *(__int128*)(call_28_1) = *(__int128*)("CreatureState_CmdPropertyGet");
            *(uint8_t*)((char*)(call_28_1) + 0x1c) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            auto vcall_28_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 32;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            local_39 = 0;
            sub_161b238(&local_28, /* sret_x8= */ &local_60);
            auto call_28_4 = sub_161b22c(arg0, &local_60);
            auto vcall_28_5 = arg0->vfunc_8(1, call_28_4, 0);
            x21 = (int64_t)(vcall_28_2);
            x22 = (int64_t)(vcall_28_5);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_30_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_30_2 = ((auto(*)(...))(x23))(arg0, arg1, &local_40, g_data_0x2584400, call_30_1, 1);
            x21 = (int64_t)(vcall_30_2);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584468), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d42308;
            loc_d4177c: // loop header
            auto call_35_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_35_1);
            *(__int128*)((char*)(call_35_1) + 0xc) = *(__int128*)((char*)("CreatureState_CmdPropertySet") + 0xc);
            *(__int128*)(call_35_1) = *(__int128*)("CreatureState_CmdPropertySet");
            *(__int128*)(&local_40) = *(__int128*)(&local_0);
            *(uint8_t*)((char*)(call_35_1) + 0x1c) = 0;
            auto vcall_35_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 32;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            local_39 = 0;
            sub_161b238(&local_28, /* sret_x8= */ &local_60);
            auto call_35_4 = sub_161b22c(arg0, &local_60);
            auto vcall_35_5 = arg0->vfunc_8(1, call_35_4, 0);
            x22 = (int64_t)(vcall_35_2);
            x23 = (int64_t)(vcall_35_5);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_37_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_37_2 = ((auto(*)(...))(x25))(arg0, arg1, &local_40, g_data_0x2584438, call_37_1, 1);
            x22 = (int64_t)(vcall_37_2);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sso_60 = "CreatureState";
            auto vcall_41_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_14(arg1, &sso_60, vcall_41_1, x21, x22);
            sso_60 = "m_elapsedTimeInState";
            auto vcall_43_1 = arg0->vfunc_7(8, 8);
            arg0->vfunc_13(arg1, &sso_60, 336, vcall_43_1);
            auto call_45_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_45_1);
            *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_45_1) + 0xf) = *(int64_t*)((char*)("m_stateMachineTimeScale") + 0xf);
            *(__int128*)(call_45_1) = *(__int128*)("m_stateMachineTimeScale");
            *(uint8_t*)((char*)(call_45_1) + 0x17) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            auto vcall_45_2 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_60, 344, vcall_45_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sso_60 = "m_creatureFlags";
            auto vcall_47_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_60, 348, vcall_47_1);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 16;
            local_61 = 0x676e696361665f6d;
            auto vcall_49_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &local_60, 352, vcall_49_1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sso_60 = "m_walkSpeed";
            auto vcall_51_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_60, 356, vcall_51_1);
            sso_60 = "m_rotation";
            auto vcall_53_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_60, 364, vcall_53_1);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 14;
            local_61 = 0x656c6163735f6d;
            auto vcall_55_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_60, 368, vcall_55_1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_57_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_57_1);
            *(int64_t*)((char*)(call_57_1) + 0xf) = *(int64_t*)((char*)("m_translationMultiplier") + 0xf);
            *(__int128*)(call_57_1) = *(__int128*)("m_translationMultiplier");
            *(__int128*)(&local_60) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_57_1) + 0x17) = 0;
            auto vcall_57_2 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_60, 360, vcall_57_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sso_60 = "m_playingAnim";
            auto vcall_59_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_60, 152, vcall_59_1);
            sso_60 = "m_renderLayerOffset";
            auto vcall_61_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_60, 372, vcall_61_1);
            sso_60 = "m_waveToLeave";
            auto vcall_63_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_60, 376, vcall_63_1);
            sso_60 = "m_walkingToStreet";
            auto vcall_65_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_60, 124, vcall_65_1);
            sso_60 = "m_streetStopX";
            auto vcall_67_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_60, 128, vcall_67_1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25844a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d4235c;
            loc_d41ec4: // loop header
            sso_60 = "onWalkAnimationCycle";
            auto vcall_70_1 = arg0->vfunc_7(2, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 9831;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            sso_40 = "const std::string&";
            auto call_70_2 = sub_709e68(arg0, &sso_40);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            local_3b = 0;
            auto call_70_3 = sub_709e68(arg0, &local_28);
            arg0->vfunc_7(6, 4);
            auto call_70_5 = sub_161be6c(arg0, 6, arg1, vcall_70_1, 3, call_70_2, call_70_3);
            arg0->vfunc_15(arg1, &sso_60, g_data_0x2584470, call_70_5, 0);
            if (((local_28) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_d42228;
                loc_d41fec: // loop header
                loc_d41ffc: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25844d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_d423b8;
                loc_d4200c: // loop header
                sso_60 = "onIdleAnimationCycle";
                auto vcall_75_1 = arg0->vfunc_7(2, 0);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_40 = 36;
                local_51 = 9831;
                *(__int128*)(&local_41) = *(__int128*)(&local_10);
                auto call_75_2 = sub_709e68(arg0, &local_40);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 36;
                local_39 = 9831;
                *(__int128*)(&local_29) = *(__int128*)(&local_10);
                local_3b = 0;
                auto call_75_3 = sub_709e68(arg0, &local_28);
                arg0->vfunc_7(6, 4);
                auto call_75_5 = sub_161be6c(arg0, 6, arg1, vcall_75_1, 3, call_75_2, call_75_3);
                arg0->vfunc_15(arg1, &sso_60, g_data_0x25844a8, call_75_5, 0);
                if (((local_28) & 1) != 0) goto loc_d4223c;
                if (((local_40) & 1) != 0) goto loc_d4224c;
                loc_d42128: // loop header
                loc_d42138: // loop header
                sso_60 = "m_conditionTracker";
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                auto call_79_1 = operator_new@plt(32);
                local_50 = (int64_t)(call_79_1);
                *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_79_1) + 0x10) = *(int64_t*)((char*)("CreatureConditionTracker") + 0x10);
                *(__int128*)(call_79_1) = *(__int128*)("CreatureConditionTracker");
                *(uint8_t*)((char*)(call_79_1) + 0x18) = 0;
                auto call_79_2 = sub_161b22c(arg0, &local_40);
                auto vcall_79_3 = arg0->vfunc_13(arg1, &sso_60, 0x180, call_79_2);
                x0 = (int64_t)(vcall_79_3);
                if (((local_40) & 1) != 0) {
                    auto call_80_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_80_1);
                }
                return x0;
            }
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_d41fec;
            loc_d42228:
            operator_delete@plt(local_50);
            if (((local_60) & 1) != 0) goto loc_d41ff4;
            goto loc_d41ffc;
        }
        auto call_91_1 = __cxa_guard_acquire@plt(g_data_0x25843f8);
        if (((int32_t)(call_91_1)) == 0) goto loc_d412e4;
        *(int64_t*)((char*)(g_data_0x25843c8) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x25843c8) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x25843c8) + 0x20) = 0;
        *(int64_t*)(g_data_0x25843c8) = &vtable_Sexy_Delegate2_Creature_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x25843c8) + 0x8) = g_data_0xd472b0;
        *(int64_t*)((char*)(g_data_0x25843c8) + 0x28) = g_data_0xd477f8;
        __cxa_guard_release@plt(g_data_0x25843f8);
        goto loc_d412e4;
        loc_d4223c:
        operator_delete@plt(local_38);
        if (((local_40) & 1) == 0) goto loc_d42128;
        loc_d4224c:
        operator_delete@plt(local_50);
        if (((local_60) & 1) != 0) goto loc_d42130;
        goto loc_d42138;
        loc_d422b4:
        auto call_93_1 = __cxa_guard_acquire@plt(g_data_0x2584430);
        if (((int32_t)(call_93_1)) == 0) goto loc_d41650;
        *(int64_t*)((char*)(g_data_0x2584400) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2584400) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2584400) + 0x20) = 0;
        *(int64_t*)(g_data_0x2584400) = &vtable_Sexy_Delegate2_Creature_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2584400) + 0x8) = g_data_0xd47430;
        *(int64_t*)((char*)(g_data_0x2584400) + 0x28) = g_data_0xd477f8;
        __cxa_guard_release@plt(g_data_0x2584430);
        goto loc_d41650;
        loc_d42308:
        auto call_95_1 = __cxa_guard_acquire@plt(g_data_0x2584468);
        if (((int32_t)(call_95_1)) == 0) goto loc_d4177c;
        *(int64_t*)((char*)(g_data_0x2584438) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2584438) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2584438) + 0x20) = 0;
        *(int64_t*)(g_data_0x2584438) = &vtable_Sexy_Delegate2_Creature_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2584438) + 0x8) = g_data_0xd47560;
        *(int64_t*)((char*)(g_data_0x2584438) + 0x28) = g_data_0xd477f8;
        __cxa_guard_release@plt(g_data_0x2584468);
        goto loc_d4177c;
        loc_d4235c:
        auto call_97_1 = __cxa_guard_acquire@plt(g_data_0x25844a0);
        if (((int32_t)(call_97_1)) == 0) goto loc_d41ec4;
        *(int32_t*)((char*)(g_data_0x2584470) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2584470) + 0x18) = 0;
        *(int64_t*)(g_data_0x2584470) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(__int128*)((char*)(g_data_0x2584470) + 0x8) = *(__int128*)(&g_data_0x1bef870) /* rodata 0x1bef870: i32x4={576, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x2584470) + 0x28) = g_data_0xd4784c;
        __cxa_guard_release@plt(g_data_0x25844a0);
        goto loc_d41ec4;
        loc_d423b8:
        auto call_99_1 = __cxa_guard_acquire@plt(g_data_0x25844d8);
        if (((int32_t)(call_99_1)) == 0) goto loc_d4200c;
        *(int32_t*)((char*)(g_data_0x25844a8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25844a8) + 0x18) = 0;
        *(int64_t*)(g_data_0x25844a8) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(__int128*)((char*)(g_data_0x25844a8) + 0x8) = *(__int128*)(&g_data_0x1bc5c80) /* rodata 0x1bc5c80: i32x4={584, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x25844a8) + 0x28) = g_data_0xd4784c;
        __cxa_guard_release@plt(g_data_0x25844d8);
        goto loc_d4200c;
        // 0xd41194..0xd42584: 1276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 160 basic blocks (32 unwind)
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

    // helper @ 0xd42ac8 (448 bytes, 112 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0xd42cf4 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0xd42cf4..0xd42d08: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd42f1c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto Creature_0x10_vfunc_0_0xd42f1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Creature_vfunc_2_0xd42d08((this - 16));
        // 0xd42f1c..0xd42f24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd42f48 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto Creature_0x10_vfunc_1_0xd42f48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Creature_vfunc_2_0xd42d08((this - 16));
        return operator_delete@plt((this - 16));
        // 0xd42f48..0xd42f70: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd431c0 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d431c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x20 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_d4345c(x20, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        double fv2_5 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
        auto v2_6 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
        *(__int128*)(&local_54) = fv2_5;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
        local_38 = (int64_t)(v2_6);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
        local_68 = (int64_t)(v2_8);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_a8 = 0;
        local_b0 = 0;
        local_98 = (int64_t)(v2_11);
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))));
        x9 = (int64_t)(v2_6);
        x10 = (int64_t)(v2_8);
        x11 = (int64_t)(v2_11);
        x12 = (int64_t)(*(int64_t*)(call_2_2));
        x13 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x20 = (int64_t)(((char*)(&local_8) + 152));
        x26 = (int64_t)(&local_8);
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x13) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x13);
        } else {
            x8 = (int64_t)((x12 + (((int32_t)(x21)) * 176)));
            x21 = (int64_t)(*(int64_t*)((char*)((x12 + (((int32_t)(x21)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_d43438;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_d43348;
                goto loc_d43358;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_d43348:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d43358:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_38);
            x10 = (int64_t)(local_68);
            x11 = (int64_t)(local_98);
        }
        *(int32_t*)((arg0 + 0xa0)) = ((int32_t)x8);
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x1c) = *(__int128*)((char*)((x26 + 16)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x30) = x9;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x10) = *(__int128*)((x26 + 16));
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x4c) = *(__int128*)((char*)((x26 + 64)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x60) = x10;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x40) = *(__int128*)((x26 + 64));
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x7c) = *(__int128*)((char*)((x26 + 112)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x90) = x11;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x70) = *(__int128*)((x26 + 112));
        if ((arg0 + 0xa0) != &local_8) {
            auto call_12_1 = sub_5afa28((arg0 + 312), ((((local_a0) & 1) != 0) ? local_b0 : (x20 + 1)), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            x0 = (int64_t)(call_12_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_d43438:
        throw_length_error_0x5ac64c(x20);
        // 0xd431c0..0xd4345c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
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

    // helper @ 0xd4421c (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4421c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s9 = 0.0f;
        double d10 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 136), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_6);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        s9 = (float)(((TimeMgr*)(x21))->m_curTime);
        if (((int32_t)(((uint64_t)((x9 - x8)) >> 4))) >= 1) {
            x21 = 0;
            x22 = (int64_t)((arg1 + 384));
            x24 = 0;
            x25 = 0x7f7fffff;
            x26 = 1;
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x21))) != 0) {
                    nzcv = arm64_fcmp_nzcv(s9, *(float*)((char*)((x8 + x24)) + 0x8)); // 0xd4430c
                    x10 = (int64_t)((x8 + x24));
                    if (s9 > *(float*)((char*)(x10) + 0x8)) {
                        *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)x25);
                    }
                    nzcv = arm64_fcmp_nzcv(s9, *(float*)((char*)(x10) + 0x4)); // 0xd4431c
                    if (s9 > *(float*)((char*)(x10) + 0x4)) {
                        *(double*)((char*)(x8) + x24) = d10;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = ((int32_t)x26);
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x21) = 0;
                        arg1->vfunc_71(((int32_t)x21));
                        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x1d0)))) != 0) {
                            x22->vfunc_3();
                            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x1d0)) = 0;
                        }
                        sub_c67868(arg1);
                        auto call_10_2 = sub_1345d74(*(float*)((char*)(arg1) + 0x1b8));
                        *(float*)((char*)(arg1) + 0x158) = *(float*)((char*)(arg1) + 0x1b8);
                        x0 = (int64_t)(call_10_2);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    }
                }
                x21 = (int64_t)((x21 + 1));
                x24 = (int64_t)((x24 + 16));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x9 - x8)) >> 4))))));
        }
        return x0;
        // 0xd4421c..0xd44404: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xd449cc (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d449cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d9 = 0.0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_1a0);
        x9 = (int64_t)(this->ptr_1a8);
        if (((int32_t)(((uint64_t)((x0->ptr_1a8 - x0->ptr_1a0)) >> 4))) >= 1) {
            x20 = 0;
            x21 = (int64_t)(&this->m_conditionTracker);
            x22 = 0;
            x23 = 1;
            d9 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                if (((int32_t)(*(uint8_t*)((char*)(this->ptr_188) + x20))) != 0) {
                    *(double*)((char*)(x8) + x22) = d9;
                    *(uint8_t*)(this->ptr_1d0) = ((int32_t)x23);
                    *(uint8_t*)((char*)(this->ptr_188) + x20) = 0;
                    this->vfunc_71(((int32_t)x20)) /* Creature::vfunc_71 */;
                    if (((int32_t)(*(uint8_t*)(this->ptr_1d0))) != 0) {
                        x21->vfunc_3();
                        *(uint8_t*)(this->ptr_1d0) = 0;
                    }
                    sub_c67868(this);
                    auto call_5_2 = sub_1345d74(this->f32_1b8);
                    this->m_stateMachineTimeScale = this->f32_1b8;
                    x0 = (int64_t)(call_5_2);
                    x8 = (int64_t)(this->ptr_1a0);
                    x9 = (int64_t)(this->ptr_1a8);
                }
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 + 16));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x9 - x8)) >> 4))))));
        }
        return x0;
        // 0xd449cc..0xd44ab8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd44ba4 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d44ba4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_animRig, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d44c14;
            }
        }
        x19 = 0;
        loc_d44c14:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9e08a4(x19);
        s0 = (float)(((((call_4_2) & 1) != 0) ? -1.0f : 1.0f)); // 0xd44c38
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd44ba4..0xd44c74: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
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

    // helper @ 0xd460dc (704 bytes, 176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d460dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(this->ptr_1d0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(&this->m_conditionTracker);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(this->ptr_1d0) = 0;
            x8 = (int64_t)(this->ptr_1d0);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                x20->vfunc_3();
                *(uint8_t*)(this->ptr_1d0) = 0;
            }
            sub_153bb9c(sp, (this + 488));
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            sub_9e06e4(x21, sp);
            goto loc_d46220;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        sub_9e06f8(x21);
        loc_d46220:
        x8 = (int64_t)(this->ptr_1d0);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(this->ptr_1d0) = 0;
            x8 = (int64_t)(this->ptr_1d0);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) != 0) {
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                x20->vfunc_3();
                *(uint8_t*)(this->ptr_1d0) = 0;
            }
            sub_153bb9c(sp, (this + 504));
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            auto call_24_2 = sub_9e0700(x19, sp);
            x0 = (int64_t)(call_24_2);
            goto loc_d4633c;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        auto call_29_2 = sub_9e0714(x19);
        x0 = (int64_t)(call_29_2);
        loc_d4633c:
        return x0;
        // 0xd460dc..0xd4639c: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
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

    // helper @ 0xd46c08 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d46c08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_c67788(this, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xd0));
        if (((x8) & 1) == 0) {
            x20 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd8));
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        if (x20 != 0) {
            sub_c67788(this, /* sret_x8= */ sp);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_10b0608(this, (x20 + 208), 0.0f);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        return x0;
        // 0xd46c08..0xd46d9c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xd46f78 (404 bytes, 101 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d46f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_c67788(arg0, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb8));
        if (((x8) & 1) == 0) {
            x20 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc0));
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        if (x20 != 0) {
            sub_c67788(arg0, /* sret_x8= */ sp);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_10b0608(arg0, (x20 + 184), 0.0f);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        return x0;
        // 0xd46f78..0xd4710c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xd472b0 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d472b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d473dc;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_d47358;
                goto loc_d47368;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d47358:
            memcpy@plt(x23, x22, x21);
            loc_d47368:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_d476a8(arg0, /* sret_x8= */ &local_8);
        auto call_9_2 = sub_14fb0d4(x19, &local_20, &local_8, 0);
        x0 = (int64_t)(call_9_2);
        if (((local_8) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_10_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_d473dc:
        throw_length_error_0x5ac64c(&local_20);
        // 0xd472b0..0xd47430: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xd47430 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d4753c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_d474d8;
                goto loc_d474e8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d474d8:
            memcpy@plt(x23, x22, x21);
            loc_d474e8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_14fa434(x19, sp, *(int32_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_d4753c:
        throw_length_error_0x5ac64c(sp);
        // 0xd47430..0xd47560: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xd47560 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x10)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d47684;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_d47608;
                goto loc_d47618;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d47608:
            memcpy@plt(x23, x22, x21);
            loc_d47618:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_5b2aa4(x20, sp);
        auto call_9_2 = sub_14fc8a0(x20, ((int32_t)(call_9_1)), 0);
        auto call_9_3 = sub_d431c0(arg0, ((int32_t)(call_9_2)));
        x0 = (int64_t)(call_9_3);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_d47684:
        throw_length_error_0x5ac64c(sp);
        // 0xd47560..0xd476a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xd476a8 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d476a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_d47720;
            }
        }
        x21 = 0;
        loc_d47720:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)((x21 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d477d8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_d47798;
                goto loc_d477a8;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_d47798:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_d477a8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_d477d8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xd476a8..0xd477f8: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xd477f8 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d477f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0xd477f8..0xd47808: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4784c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4784c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xd4784c..0xd47868: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd47868 (468 bytes, 117 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0xd47da4 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd47da4..0xd47dc0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd47dc0 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd47dc0..0xd47ddc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd47ddc (28 bytes, 7 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xd47ddc..0xd47df8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x115c780 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115c780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x0) + 0x50)))) != 0) {
            auto vcall_1_1 = arg0->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return *(float*)((char*)(arg0) + 0x90);
        // 0x115c780..0x115c7c4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13458ac (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13458ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_c = 0;
        local_40 = 0;
        sub_9de1bc(arg0, /* sret_x8= */ &local_28);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x20) & 1) != 0) {
            auto call_1_1 = sub_9df8cc(arg0, (arg0 + 592), &local_44, &local_40);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        } else {
            x21 = 0;
            s8 = (float)(0.0f);
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_9dcc10(arg0, ((TimeMgr*)(x22))->m_curTime, ((TimeMgr*)(x22))->m_deltaTime);
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)((((int32_t)x21) & ((int32_t)x20)))) & 1) != 0) {
            auto call_6_1 = sub_9de1bc(arg0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_6_1);
            x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x8 = (int64_t)(local_10);
            x10 = (int64_t)(((uint64_t)(local_10) >> 1));
            x11 = (int64_t)(local_28);
            if (x2 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_30)) goto loc_1345a10;
            x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : local_20));
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? (&local_28 | 1) : local_38));
            x9 = (int64_t)((&local_10 | 1));
            if ((((int32_t)x8) & 1) != 0) goto loc_1345a20;
            if (x2 == 0) goto loc_1345a48;
            x10 = (int64_t)((-x10));
            do {
                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1345a10;
                x1 = (int64_t)((x1 + 1));
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)((x10 + 1));
            } while (x10 != 0);
            x20 = 1;
            if ((((int32_t)x8) & 1) == 0) goto loc_1345a18;
            goto loc_1345a30;
        }
        if ((((int32_t)x21) & 1) == 0) {
            loc_1345a90:
            *(int32_t*)((char*)(arg0) + 0x268) = 0;
        }
        loc_1345a94:
        if (((local_28) & 1) != 0) {
            loc_1345a9c:
            auto call_30_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_30_1);
        }
        loc_1345aa4:
        return x0;
        loc_1345a10:
        x20 = 0;
        if ((((int32_t)x8) & 1) == 0) {
            loc_1345a18:
            if ((((int32_t)x20) & 1) != 0) goto loc_1345a48;
            goto loc_1345a94;
        }
        loc_1345a30:
        auto call_21_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)x20) & 1) == 0) {
        } else {
            loc_1345a48:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc), s8); // 0x1345a54
            if (*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) >= s8) {
                auto call_25_1 = sub_9df8cc(arg0, (arg0 + 592), &local_10, &local_c);
                x0 = (int64_t)(call_25_1);
                if (((x0) & 1) != 0) {
                    *(float*)((char*)(arg0) + 0x268) = (*(float*)(&local_10) - *(float*)(&local_44));
                    if (((local_28) & 1) != 0) goto loc_1345a9c;
                    goto loc_1345aa4;
                }
                goto loc_1345a90;
            }
        }
        goto loc_1345a94;
        loc_1345a20:
        if (x2 != 0) {
            auto call_20_1 = memcmp@plt();
            x20 = (int64_t)((((int32_t)(call_20_1)) == 0));
            goto loc_1345a30;
        }
        auto call_23_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_23_1);
        goto loc_1345a48;
        // 0x13458ac..0x1345af8: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x1345b30 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1345b30..0x1345b38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1345d74 (316 bytes, 79 instructions, role=helper_d1, classCallers=18)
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

    // helper @ 0x154ef48 (1056 bytes, 264 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ef48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 0) {
            local_18 = (int64_t)((arg0 + 56));
            local_10 = (int64_t)(((int32_t)x2));
            local_14 = (int64_t)(((int32_t)x1));
            local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) + ((int32_t)((((int32_t)x3) + 1))));
            auto v1_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v1_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v1_1)));
            auto v1_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))));
            local_8 = (int64_t)(((int32_t)x3));
            local_c = (int64_t)(((int32_t)x4));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x20 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)));
            x21 = (int64_t)((((int32_t)x4) + 1));
            x22 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(v1_2))));
            x25 = (int64_t)(v1_2);
            x26 = (int64_t)(v1_4);
            x27 = (int64_t)((((int32_t)x3) + 1));
            x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)));
            if (x22 >= 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x28) + ((int32_t)x21))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x28) + ((int32_t)x21)))));
                x24 = (int64_t)((((int32_t)(v2_1)) - ((int32_t)x26)));
                if (x24 >= 0) goto loc_154f010;
            }
            x22 = 0;
            x24 = 0;
            x25 = 0;
            x26 = 0;
            loc_154f010:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            x23 = (int64_t)((arg0 + 104));
            if (((int32_t)x20) == ((int32_t)x25)) {
                if (((int32_t)x28) == ((int32_t)x26)) {
                    if (((int32_t)x27) == ((int32_t)x22)) {
                        if (((int32_t)x21) == ((int32_t)x24)) {
                            auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_24(&local_28, local_18, *(int32_t*)((char*)(arg0) + 0x50));
                            x0 = (int64_t)(vcall_8_1);
                            goto loc_154f334;
                        }
                    }
                }
            }
            auto v9_1 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))));
            auto v9_2 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) + ((int32_t)x27));
            auto v9_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v9_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v9_2)));
            auto v9_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)(v9_4);
            x10 = (int64_t)((((int32_t)(v9_3)) - ((int32_t)(v9_1))));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x12 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))));
            x24 = (int64_t)(local_10);
            x25 = (int64_t)(local_14);
            if ((((int32_t)(v9_3)) - ((int32_t)(x8))) >= 0) {
                auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                x11 = (int64_t)((((int32_t)(v10_1)) - ((int32_t)x9)));
                if (x11 >= 0) goto loc_154f0e0;
            }
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x11 = 0;
            loc_154f0e0:
            local_38 = (int64_t)(((int32_t)x8));
            local_3c = (int64_t)(((int32_t)x9));
            local_40 = (int64_t)(((int32_t)x10));
            local_44 = (int64_t)(((int32_t)x11));
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(vcall_12_1);
            int64_t prev_x23_12 = x23;
            x23 = (int64_t)(local_c);
            x26 = (int64_t)(prev_x23_12);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                auto v13_2 = (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v13_3 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + ((int32_t)x27));
                auto v13_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                auto v13_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v13_3))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v13_3)));
                auto v13_6 = ((((int32_t)(v13_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)(v13_2)));
                x8 = (int64_t)(v13_4);
                x9 = (int64_t)(v13_6);
                x10 = (int64_t)((((int32_t)(v13_5)) - ((int32_t)(v13_4))));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x12 = (int64_t)(v13_2);
                if ((((int32_t)(v13_5)) - ((int32_t)(x8))) >= 0) {
                    auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                    x11 = (int64_t)((((int32_t)(v14_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_154f1a0;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_154f1a0:
                local_38 = (int64_t)(((int32_t)x8));
                local_3c = (int64_t)(((int32_t)x9));
                local_40 = (int64_t)(((int32_t)x10));
                local_44 = (int64_t)(((int32_t)x11));
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                x0 = (int64_t)(vcall_16_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                    auto v17_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                    auto v17_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1));
                    auto v17_4 = ((((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                    x8 = (int64_t)(v17_2);
                    x9 = (int64_t)(v17_4);
                    x10 = (int64_t)((((int32_t)(v17_3)) - ((int32_t)(v17_2))));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x12 = (int64_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if ((((int32_t)(v17_3)) - ((int32_t)(x8))) >= 0) {
                        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                        x11 = (int64_t)((((int32_t)(v18_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_154f258;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_154f258:
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = (int64_t)(((int32_t)x9));
                    local_40 = (int64_t)(((int32_t)x10));
                    local_44 = (int64_t)(((int32_t)x11));
                    auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                    x0 = (int64_t)(vcall_20_1);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
                        auto v21_2 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)x25)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                        auto v21_3 = ((((int32_t)(v21_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)(v21_2)));
                        auto v21_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)(v21_2)) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)(v21_2)) + 1));
                        auto v21_5 = ((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                        x8 = (int64_t)(v21_3);
                        x9 = (int64_t)(v21_5);
                        x10 = (int64_t)((((int32_t)(v21_4)) - ((int32_t)(v21_3))));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                        x12 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                        if ((((int32_t)(v21_4)) - ((int32_t)(x8))) >= 0) {
                            auto v22_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                            x11 = (int64_t)((((int32_t)(v22_1)) - ((int32_t)x9)));
                            if (x11 >= 0) goto loc_154f310;
                        }
                        x8 = 0;
                        x9 = 0;
                        x10 = 0;
                        x11 = 0;
                        loc_154f310:
                        local_38 = (int64_t)(((int32_t)x8));
                        local_3c = (int64_t)(((int32_t)x9));
                        local_40 = (int64_t)(((int32_t)x10));
                        local_44 = (int64_t)(((int32_t)x11));
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                        x0 = (int64_t)(vcall_24_1);
                    }
                }
            }
        }
        loc_154f334:
        return x0;
        // 0x154ef48..0x154f368: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (75 slots of 0x242b640) ---
    //   [0] 0xd40c24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd4118c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd42d08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd42f24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd431b4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc670bc  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xd430b8  own implementation (rendered above); introduced by GameObject
    //   [12] 0xd449a8  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xd46504  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xd45434  own implementation (rendered above); introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xd44d54  own implementation (rendered above); introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xd45a58  own implementation (rendered above); introduced by RealObject
    //   [28] 0xd46514  own implementation (rendered above); introduced by RealObject
    //   [29] 0xd43d0c  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0xd4527c  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xd472a0  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0xd43d00  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xd434ec  own implementation (rendered above); introduced by Creature
    //   [51] 0xd43874  own implementation (rendered above); introduced by Creature
    //   [52] 0xd44c74  own implementation (rendered above); introduced by Creature
    //   [53] 0xd45598  own implementation (rendered above); introduced by Creature
    //   [54] 0xd45864  own implementation (rendered above); introduced by Creature
    //   [55] 0xd45428  own implementation (rendered above); introduced by Creature
    //   [56] 0xd44ab8  own implementation (rendered above); introduced by Creature
    //   [57] 0xc670c8  own implementation (rendered above); introduced by Creature
    //   [58] 0xd46a44  own implementation (rendered above); introduced by Creature
    //   [59] 0xd46da0  own implementation (rendered above); introduced by Creature
    //   [60] 0xd46da4  own implementation (rendered above); introduced by Creature
    //   [61] 0xd46da8  own implementation (rendered above); introduced by Creature
    //   [62] 0xd4710c  own implementation (rendered above); introduced by Creature
    //   [63] 0xd4713c  own implementation (rendered above); introduced by Creature
    //   [64] 0xd4714c  own implementation (rendered above); introduced by Creature
    //   [65] 0xd4727c  own implementation (rendered above); introduced by Creature
    //   [66] 0xd47280  own implementation (rendered above); introduced by Creature
    //   [67] 0xd472a8  own implementation (rendered above); introduced by Creature
    //   [68] 0xd472ac  own implementation (rendered above); introduced by Creature
    //   [69] 0xc670d0  own implementation (rendered above); introduced by Creature
    //   [70] 0xc670d4  own implementation (rendered above); introduced by Creature
    //   [71] 0xc670d8  own implementation (rendered above); introduced by Creature
    //   [72] 0xd47138  own implementation (rendered above); introduced by Creature
    //   [73] 0xd46d9c  own implementation (rendered above); introduced by Creature
    //   [74] 0xd444dc  own implementation (rendered above); introduced by Creature
};
