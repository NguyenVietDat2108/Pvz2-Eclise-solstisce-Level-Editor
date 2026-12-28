// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Collectable | VTable: 0x2381340 (65 virtual slots) | type_info 0x2381580 | sizeof: 0x1c8 (456 bytes)
// C++ name: Collectable
// Inheritance (RTTI primary bases): Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x2381558 (offset_to_top -16, 4 slots): 0x64e1fc, 0x64e228, 0x628260, 0x6503d0
#pragma once
#include "../../arm64_intrinsics.h"

class Collectable : public BoardEntity {
public:
    // Member Fields (53 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_collisionRect_mY; // +0x5c (BoardEntity::m_collisionRect.mY :: int32_t)
    int32_t m_collisionRect_mWidth; // +0x60 (BoardEntity::m_collisionRect.mWidth :: int32_t)
    int32_t m_collisionRect_mHeight; // +0x64 (BoardEntity::m_collisionRect.mHeight :: int32_t)
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    uint64_t m_type; // +0x80 (Collectable :: RtWeakPtr<RtObject>)
    int32_t m_collectableFlags; // +0x88 (Collectable :: long, default=0)
    uint8_t u8_89; // +0x89
    float m_creationTime; // +0x8c (Collectable :: float)
    int32_t i32_90; // +0x90
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    float m_stateStartTime; // +0x140 (Collectable :: float, default=3.4028235e+38)
    float m_expirationStartTime; // +0x144 (Collectable :: float, default=3.4028235e+38)
    uint64_t m_renderEffect; // +0x148 (Collectable :: RtWeakPtr<RtObject>)
    float m_fadeOutOnCollectTime; // +0x150 (Collectable :: float, default=3.4028235e+38)
    float m_scale; // +0x154 (Collectable :: float, default=1)
    uint64_t m_rewardSparkleEffect; // +0x158 (Collectable :: RtWeakPtr<RtObject>)
    uint64_t m_rewardRaysEffect; // +0x160 (Collectable :: RtWeakPtr<RtObject>)
    int32_t m_motion; // +0x168 (Collectable :: long, default=0)
    float m_motionStartTime; // +0x16c (Collectable :: float, default=3.4028235e+38)
    float m_newton_velocity; // +0x170 (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_newton_velocity_mY; // +0x174 (Collectable::m_newton_velocity.mY :: float)
    float m_newton_velocity_mZ; // +0x178 (Collectable::m_newton_velocity.mZ :: float)
    float m_newton_acceleration; // +0x17c (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_newton_acceleration_mZ; // +0x184 (Collectable::m_newton_acceleration.mZ :: float)
    bool m_newton_stopOnHitGround; // +0x188 (Collectable :: bool, default=false)
    float m_interp_initialPosition; // +0x18c (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_interp_initialPosition_mZ; // +0x194 (Collectable::m_interp_initialPosition.mZ :: float)
    float m_interp_finalPosition; // +0x198 (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_interp_finalPosition_mY; // +0x19c (Collectable::m_interp_finalPosition.mY :: float)
    float m_interp_finalPosition_mZ; // +0x1a0 (Collectable::m_interp_finalPosition.mZ :: float)
    float m_interp_initialScale; // +0x1a4 (Collectable :: float)
    float m_interp_finalScale; // +0x1a8 (Collectable :: float)
    float m_interp_duration; // +0x1ac (Collectable :: float)
    int32_t m_interp_method; // +0x1b0 (Collectable :: long, default=0)
    float m_drunk_motionAngle; // +0x1b4 (Collectable :: float, default=0)
    float m_drunk_motionTurnAngle; // +0x1b8 (Collectable :: float, default=0)
    float m_drunk_motionTurnAngleSpeed; // +0x1bc (Collectable :: float, default=0)
    float m_drunk_motionSpeed; // +0x1c0 (Collectable :: float, default=100)
    bool m_drunk_motionPushToCenter; // +0x1c4 (Collectable :: bool, default=false)

    // vtable[0] @ 0x64c410 (104 bytes, 26 instructions)
    // strings: ["Collectable"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b780));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b780) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("Collectable", call_1_2, &Collectable_construct_0x64c478);
            Collectable_registerClass_0x64c4b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b780));
        }
        return x0;
        // 0x64c410..0x64c478: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x64c820 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x64c820..0x64c828: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x64e0a0 (348 bytes, 87 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Collectable;
        this->ptr_10 = (&vtable_Collectable + 552);
        auto call_0_1 = sub_5d8abc(&this->m_renderEffect);
        x20 = (int64_t)(&this->m_renderEffect);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_rewardRaysEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_rewardSparkleEffect);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        auto call_8_2 = BoardEntity_vfunc_2_0x627d98(this);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x64e0a0..0x64e1fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x64e204 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0(this);
        return operator_delete@plt(this);
        // 0x64e204..0x64e228: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x64e9d4 (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = *(__int128*)(&g_data_0x1b95230) /* rodata 0x1b95230: i32x4={464, 0, 1, 0} */;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 10, &local_10, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x64e9d4..0x64eb00: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x64eb00 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x64eb00..0x64eb20: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x5b0634 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5b0634..0x5b063c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x64f590 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        *(__int128*)(&local_10) = this->m_position;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_type, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_0_1);
        s8 = (float)(this->m_position_mY);
        s9 = (float)(this->m_position_mZ);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_2_1);
                goto loc_64f614;
            }
        }
        x20 = 0;
        loc_64f614:
        *(__int128*)(&local_0) = (s8 - s9);
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        double fv4_2 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x38) * 0x3f0000003f000000), (*(float*)((char*)(x20) + 0x3c) * 0x3f0000003f000000));
        float vl4_3_x = (*(float*)(&local_10) - (*(float*)((char*)(x20) + 0x38) * 0x3f0000003f000000));
        float vl4_4_y = (*(float*)(&local_0) - (*(float*)((char*)(x20) + 0x3c) * 0x3f0000003f000000));
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(x20) + 0x38))); // 0x64f63c
        d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl4_3_x, vl4_4_y))); // 0x64f640
        *(double*)(sret_x8) = d1;
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x64f590..0x64f68c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[29] @ 0x64f0fc (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)((this + 200));
        x21 = (int64_t)(this->i32_90);
        do {
            if (this->ptr_e0 == 0) {
                if (this->ptr_d0 == 0) goto loc_64f144;
            }
            ((auto(*)(...))(this->ptr_f0))(x20);
            bool cond_3 = (((int32_t)(this->i32_90)) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(this->i32_90)));
        } while (cond_3);
        loc_64f144:
        this->vfunc_54() /* Collectable::vfunc_54 */;
        return this->vfunc_55() /* Collectable::vfunc_55 */;
        // 0x64f0fc..0x64f170: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x6502dc (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_renderEffect);
        x19 = (int64_t)(this);
        x20 = (int64_t)(&this->m_renderEffect);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x20, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_65036c;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_65036c;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_3_1);
            goto loc_650370;
        }
        if (((this->u8_89) & 1) == 0) {
            auto call_5_1 = BoardEntity_vfunc_44_0x62838c(this);
            x0 = (int64_t)(call_5_1);
        } else {
            x0 = 502000;
        }
        loc_650390:
        return x0;
        loc_65036c:
        x19 = 0;
        loc_650370:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x1c));
        if ((((int32_t)(x0)) & (1ULL << 31)) != 0) {
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
        }
        goto loc_650390;
        // 0x6502dc..0x6503d0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[46] @ 0x5b06a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x5b06a0..0x5b06a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x64f68c (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_153bc10(&local_8, 0, 0, 255);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        x23 = (int64_t)(this);
        if ((((int32_t)(x23->m_boardEntityFlags)) & (1ULL << 2)) == 0) {
            this->vfunc_20(/* sret_x8= */ &local_8) /* Collectable::vfunc_20 */;
            this->m_collisionRect = ((int32_t)(local_8));
            this->m_collisionRect_mY = ((int32_t)(local_c));
            this->m_boardEntityFlags = ((int32_t)((((int32_t)(this->m_boardEntityFlags)) | 4)));
            this->m_collisionRect_mWidth = ((int32_t)(local_10));
            this->m_collisionRect_mHeight = ((int32_t)(local_14));
            x20 = (int64_t)(local_14);
            x21 = (int64_t)(local_10);
            x22 = (int64_t)(local_c);
        } else {
            x20 = (int64_t)(this->m_collisionRect_mHeight);
            x21 = (int64_t)(this->m_collisionRect_mWidth);
            x22 = (int64_t)(this->m_collisionRect_mY);
        }
        auto call_3_1 = sub_6d0dc0(*(int64_t*)(0x25a4618));
        float fv3_2 = ((((float)((int32_t)(((int32_t)(call_3_1))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        auto call_3_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x22), (*(float*)((char*)(arg1) + 0x20) + floorf(fv3_2)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_3_1))))));
        float fv3_4 = ((((float)((int32_t)(((int32_t)(call_3_3))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        auto call_3_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x21), (*(float*)((char*)(arg1) + 0x24) + floorf(fv3_4)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_3_3))))));
        auto call_3_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x20), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_5)))))), ((float)((int32_t)(((int32_t)(call_3_5))))));
        auto v3_7 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_5))))))))));
        auto call_3_8 = sub_154ef48(arg1, ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv3_2)))))), ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv3_4)))))), v3_7, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_6)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_6)))))), ((float)((int32_t)(((int32_t)(call_3_6))))));
        x0 = (int64_t)(call_3_8);
        return x0;
        // 0x64f68c..0x64f804: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x64f998 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_90)) != 1) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x64c398);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_2_1 = x21->vfunc_5(this);
                    x0 = (int64_t)(vcall_2_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) goto loc_64fa30;
        }
        return x0;
        loc_64fa30:
        return sub_96c98c(x19);
        // 0x64f998..0x64fa44: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x65005c (464 bytes, 116 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        this->m_collectableFlags = ((int32_t)((((int32_t)(this->m_collectableFlags)) | 16)));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x64c3a4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_5_1 = sub_5d8abc(&this->m_rewardSparkleEffect);
        x21 = (int64_t)(&this->m_rewardSparkleEffect);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_11_1 = sub_5d8abc(&this->m_rewardRaysEffect);
        x21 = (int64_t)(&this->m_rewardRaysEffect);
        if (((call_11_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_17_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0x65005c..0x65022c: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[53] @ 0x5b06b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b06b4..0x5b06b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x650fc0 (2420 bytes, 605 instructions)
    // floats: [1,1,1,1,0,1,1,1,40]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(this->m_motion)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_motion)) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b95290) + (x8 << 2)) + g_data_0x1b95290)))))) { // jump table @ 0x1b95290
                case 0: goto loc_651014;
                case 1: goto loc_6512cc;
                case 2: goto loc_651194;
                case 3: goto loc_651230;
                case 4: goto loc_651120;
                default: goto loc_6512d4;
            }
            loc_651014:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            d8 = (double)(this->m_position);
            s9 = (float)(this->m_position_mZ);
            if (x20 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_3_1);
            }
            double fv4_1 = simd_pack_f32x2((this->m_newton_velocity * ((TimeMgr*)(x20))->m_deltaTime), (this->m_newton_velocity_mY * ((TimeMgr*)(x20))->m_deltaTime));
            float vl4_2_y = (simd_lane_f32(d8, 1) + (this->m_newton_velocity_mY * ((TimeMgr*)(x20))->m_deltaTime));
            *(float*)(&local_0) = (s8 + (this->m_newton_velocity * ((TimeMgr*)(x20))->m_deltaTime));
            *(float*)(&local_4) = vl4_2_y;
            *(float*)(&local_8) = (s9 + (((TimeMgr*)(x20))->m_deltaTime * this->m_newton_velocity_mZ));
            auto vcall_4_3 = this->vfunc_13(sp, (s9 + (((TimeMgr*)(x20))->m_deltaTime * this->m_newton_velocity_mZ)), simd_pack_f32x2((s8 + (this->m_newton_velocity * ((TimeMgr*)(x20))->m_deltaTime)), vl4_2_y), this->m_newton_velocity_mZ) /* BoardEntity::vfunc_13 */;
            x0 = (int64_t)(vcall_4_3);
            if (((int32_t)(this->m_newton_stopOnHitGround)) != 0) {
                nzcv = arm64_fcmp_nzcv(this->m_newton_velocity_mZ, 0.0f); // 0x651098
                if (this->m_newton_velocity_mZ < 0.0f) {
                    nzcv = arm64_fcmp_nzcv(this->m_position_mZ, 0.0f); // 0x6510a4
                    if (this->m_position_mZ <= 0.0f) goto loc_65171c;
                }
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            x25 = 0;
            if (x20 == 0) {
                loc_6510b8: // loop header
                auto call_8_1 = operator_new@plt(104);
                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_1);
            }
            loc_6510e4: // loop header
            float vl9_1_x = (*(float*)(&this->m_newton_acceleration) * ((TimeMgr*)(x20))->m_deltaTime);
            float vl9_2_y = (*(float*)((char*)(&this->m_newton_acceleration) + 0x4) * ((TimeMgr*)(x20))->m_deltaTime);
            this->m_newton_velocity = (vl9_1_x + this->m_newton_velocity);
            this->m_newton_velocity_mY = (vl9_2_y + this->m_newton_velocity_mY);
            this->m_newton_velocity_mZ = ((((TimeMgr*)(x20))->m_deltaTime * this->m_newton_acceleration_mZ) + this->m_newton_velocity_mZ);
            if ((((int32_t)(this->m_collectableFlags)) & (1ULL << 5)) != 0) goto loc_651494;
            goto loc_65149c;
        }
        loc_6512d4:
        x25 = 0;
        if ((((int32_t)(this->m_collectableFlags)) & (1ULL << 5)) == 0) {
        } else {
            loc_651494: // loop header
            auto call_52_1 = sub_650e38(this);
            x0 = (int64_t)(call_52_1);
        }
        loc_65149c: // loop header
        if (((int32_t)x25) != 0) {
            auto vcall_54_1 = this->vfunc_56() /* Collectable::vfunc_56 */;
            x0 = (int64_t)(vcall_54_1);
        }
        return x0;
        loc_651120:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - this->m_motionStartTime) / this->m_interp_duration), 0.0f); // 0x65116c
        s8 = (float)(((((TimeMgr*)(x20))->m_curTime - this->m_motionStartTime) / this->m_interp_duration));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x65117c
            x0 = (int64_t)(this->m_interp_method);
            s9 = (float)(1.0f);
            if (s8 >= s9) goto loc_6512ec;
            auto call_15_1 = sub_7ca638(d8);
            s9 = (float)((s9 - call_15_1));
            goto loc_651308;
        }
        s9 = (float)(1.0f);
        loc_651308:
        auto call_32_1 = sub_5d8abc(&this->m_renderEffect);
        x0 = (int64_t)(call_32_1);
        x21 = (int64_t)(&this->m_renderEffect);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x22 = (int64_t)(call_37_2);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x70));
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_type);
            ((auto(*)(...))(x23))(x20, (s9 * *(float*)((char*)(x22) + 0xb0)));
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            this->m_scale = (s9 * *(float*)((char*)(x20) + 0xb0));
            x0 = (int64_t)(call_45_1);
        }
        loc_651480:
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x651484
        x25 = (int64_t)((s8 > 1.0f));
        loc_65148c: // loop header
        if ((((int32_t)(this->m_collectableFlags)) & (1ULL << 5)) == 0) goto loc_65149c;
        goto loc_651494;
        loc_651194:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - this->m_motionStartTime) / this->m_interp_duration), 0.0f); // 0x6511e4
        bool cond_18 = (((((TimeMgr*)(x20))->m_curTime - this->m_motionStartTime) / this->m_interp_duration) <= 0.0f);
        int64_t prev_x20_18 = x20;
        x20 = (int64_t)(&this->m_interp_initialPosition);
        s8 = (float)(((*(float*)((char*)(prev_x20_18) + 0x24) - this->m_motionStartTime) / this->m_interp_duration));
        if (!cond_18) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x6511f4
            x0 = (int64_t)(this->m_interp_method);
            if (s8 < 1.0f) {
                auto call_20_1 = sub_7ca638(d8);
                double fv20_2 = simd_pack_f32x2((this->m_interp_finalPosition - *(float*)(x20)), (this->m_interp_finalPosition_mY - *(float*)((char*)(x20) + 0x4)));
                float vl20_3_y = ((this->m_interp_finalPosition_mY - *(float*)((char*)(x20) + 0x4)) * call_20_1);
                float vl20_4_x = (*(float*)(x20) + ((this->m_interp_finalPosition - *(float*)(x20)) * call_20_1));
                float fv20_5 = (this->m_interp_initialPosition_mZ + (call_20_1 * (this->m_interp_finalPosition_mZ - this->m_interp_initialPosition_mZ)));
                d0 = (double)(simd_pack_f32x2(vl20_4_x, (*(float*)((char*)(x20) + 0x4) + vl20_3_y)));
                s1 = (float)(fv20_5);
                goto loc_651464;
            }
            if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) goto loc_6518a8;
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) == 0) goto loc_6518a8;
        }
        d0 = (double)(*(double*)(x20));
        s1 = (float)(this->m_interp_initialPosition_mZ);
        loc_651464: // loop header
        *(double*)(&local_0) = d0;
        *(float*)(&local_8) = s1;
        auto vcall_49_1 = this->vfunc_13(sp) /* BoardEntity::vfunc_13 */;
        x0 = (int64_t)(vcall_49_1);
        goto loc_651480;
        loc_651230:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - this->m_motionStartTime) / this->m_interp_duration), 0.0f); // 0x651280
        bool cond_23 = (((((TimeMgr*)(x20))->m_curTime - this->m_motionStartTime) / this->m_interp_duration) <= 0.0f);
        int64_t prev_x20_23 = x20;
        x20 = (int64_t)(&this->m_interp_initialPosition);
        s8 = (float)(((*(float*)((char*)(prev_x20_23) + 0x24) - this->m_motionStartTime) / this->m_interp_duration));
        if (!cond_23) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x651290
            x0 = (int64_t)(this->m_interp_method);
            if (s8 < 1.0f) {
                auto call_25_1 = sub_7ca638(d8);
                double fv25_2 = simd_pack_f32x2((this->m_interp_finalPosition - *(float*)(x20)), (this->m_interp_finalPosition_mY - *(float*)((char*)(x20) + 0x4)));
                float vl25_3_y = ((this->m_interp_finalPosition_mY - *(float*)((char*)(x20) + 0x4)) * call_25_1);
                float vl25_4_x = (*(float*)(x20) + ((this->m_interp_finalPosition - *(float*)(x20)) * call_25_1));
                float fv25_5 = (this->m_interp_initialPosition_mZ + (call_25_1 * (this->m_interp_finalPosition_mZ - this->m_interp_initialPosition_mZ)));
                d0 = (double)(simd_pack_f32x2(vl25_4_x, (*(float*)((char*)(x20) + 0x4) + vl25_3_y)));
                s1 = (float)(fv25_5);
                goto loc_651504;
            }
            if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) goto loc_6518b4;
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) == 0) goto loc_6518b4;
        }
        d0 = (double)(*(double*)(x20));
        s1 = (float)(this->m_interp_initialPosition_mZ);
        loc_651504: // loop header
        *(double*)(&local_0) = d0;
        *(float*)(&local_8) = s1;
        this->vfunc_13(sp) /* BoardEntity::vfunc_13 */;
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x651520
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x651530
            x0 = (int64_t)(this->m_interp_method);
            if (s8 < 1.0f) {
                auto call_62_1 = sub_7ca638(d8);
                float fv62_2 = (this->m_interp_initialScale + (call_62_1 * (this->m_interp_finalScale - this->m_interp_initialScale)));
                s9 = (float)(fv62_2);
                goto loc_651578;
            }
            if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) goto loc_6518c0;
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) == 0) goto loc_6518c0;
        }
        s9 = (float)(this->m_interp_initialScale);
        loc_651578: // loop header
        x21 = (int64_t)(call_66_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_type);
        this->m_scale = (s9 * *(float*)((char*)(x21) + 0xb0));
        auto call_70_2 = sub_5d8abc(&this->m_renderEffect);
        x0 = (int64_t)(call_70_2);
        x22 = (int64_t)(&this->m_renderEffect);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            auto vcall_75_2 = x21->vfunc_14(this->m_scale);
            x0 = (int64_t)(vcall_75_2);
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x65165c
        x25 = (int64_t)((s8 > 1.0f));
        if (((this->u8_89) & 1) == 0) goto loc_65148c;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)(call_81_1);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x158))) == 0) goto loc_65148c;
        auto call_82_1 = sub_5d8abc(&this->m_rewardRaysEffect);
        x0 = (int64_t)(call_82_1);
        x21 = (int64_t)(&this->m_rewardRaysEffect);
        if (((x0) & 1) == 0) goto loc_65148c;
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x3c), *(float*)((char*)(x22) + 0x38)); // 0x6517c4
        s9 = (float)(((*(float*)((char*)(x23) + 0x3c) < *(float*)((char*)(x22) + 0x38)) ? *(float*)((char*)(x23) + 0x3c) : *(float*)((char*)(x22) + 0x38))); // 0x6517c8
        auto call_93_2 = RtObjectIdMgr_GetInstance_0x14ead90(*(float*)((char*)(x23) + 0x3c), *(float*)((char*)(x22) + 0x38));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_93_2, x21, /* sret_x8= */ &local_10);
        auto call_93_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x22 = (int64_t)(call_93_2);
        if (((call_93_4) & 1) == 0) {
            auto call_94_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_94_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_94_1)));
            x0 = (int64_t)(call_94_2);
            if (x0 != 0) {
                auto call_95_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_95_1);
                goto loc_651818;
            }
        }
        x21 = 0;
        loc_651818:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_97_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_97_2, x20, /* sret_x8= */ &local_10);
        auto call_97_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x22 = (int64_t)(call_97_2);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x70));
        if (((call_97_4) & 1) == 0) {
            auto call_98_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_98_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_98_1)));
            x0 = (int64_t)(call_98_2);
            if (x0 != 0) {
                auto call_99_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_99_1);
                goto loc_651874;
            }
        }
        x20 = 0;
        loc_651874:
        RtWeakPtr_Reset_0x14d9154(&local_10, (s9 / 40.0f));
        auto vcall_101_2 = ((auto(*)(...))(x23))(x21, ((s8 * (s9 / 40.0f)) * *(float*)((char*)(x20) + 0xb4)));
        x0 = (int64_t)(vcall_101_2);
        if ((((int32_t)(this->m_collectableFlags)) & (1ULL << 5)) != 0) goto loc_651494;
        goto loc_65149c;
        loc_6512cc:
        auto call_26_1 = sub_651934(this);
        x0 = (int64_t)(call_26_1);
        goto loc_6512d4;
        loc_6512ec:
        x8 = (int64_t)((((int32_t)x0) - 8));
        s9 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(7)) {
            s9 = (float)(*(float*)((char*)(g_data_0x1b95530) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        }
        goto loc_651308;
        loc_65171c:
        local_8 = 0;
        this->vfunc_13(sp) /* BoardEntity::vfunc_13 */;
        sub_6507d0(this);
        auto vcall_86_3 = this->vfunc_57() /* Collectable::vfunc_57 */;
        x0 = (int64_t)(vcall_86_3);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        x25 = 1;
        if (x20 != 0) goto loc_6510e4;
        goto loc_6510b8;
        loc_6518a8:
        d0 = (double)(this->m_interp_finalPosition);
        s1 = (float)(this->m_interp_finalPosition_mZ);
        goto loc_651464;
        loc_6518b4:
        d0 = (double)(this->m_interp_finalPosition);
        s1 = (float)(this->m_interp_finalPosition_mZ);
        goto loc_651504;
        loc_6518c0:
        s9 = (float)(this->m_interp_finalScale);
        goto loc_651578;
        // 0x650fc0..0x651934: 605 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 127 basic blocks (17 unwind)
    }

    // vtable[55] @ 0x651f10 (564 bytes, 141 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_c = 0;
        auto call_0_1 = sub_5d8abc(&this->m_renderEffect);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x21 = (int64_t)(&this->m_renderEffect);
        if (((x0) & 1) != 0) {
            sub_652144(this, /* sret_x8= */ &local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_13(&local_10);
            auto call_5_3 = sub_5d8abc(&this->m_rewardSparkleEffect);
            x21 = (int64_t)(&this->m_rewardSparkleEffect);
            if (((call_5_3) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_153bc90(sp, 1);
                x20->vfunc_13(sp);
            }
            auto call_11_1 = sub_5d8abc(&this->m_rewardRaysEffect);
            x0 = (int64_t)(call_11_1);
            x19 = (int64_t)(&this->m_rewardRaysEffect);
            if (((x0) & 1) != 0) {
                sub_153bc90(sp, 1);
                s0 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x652068
                s1 = (float)(simd_scvtf(*(float*)(&local_c))); // 0x652074
                local_c = (int64_t)(((int32_t)(((int32_t)((((s0 / 255.0f) * (s0 / 255.0f)) * s1))))));
                auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90((((s0 / 255.0f) * (s0 / 255.0f)) * s1), s1, *(float*)(&local_c));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, x19, /* sret_x8= */ &local_20);
                auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x20 = (int64_t)(call_12_2);
                if (((call_12_4) & 1) == 0) {
                    auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
                    x0 = (int64_t)(call_13_2);
                    if (x0 != 0) {
                        auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x19 = (int64_t)(call_14_1);
                        goto loc_6520d0;
                    }
                }
                x19 = 0;
                loc_6520d0:
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto vcall_16_2 = x19->vfunc_13(sp);
                x0 = (int64_t)(vcall_16_2);
            }
        }
        return x0;
        // 0x651f10..0x652144: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[56] @ 0x652758 (940 bytes, 235 instructions)
    // strings: ["POPANIM_EFFECTS_PRIZE_TWINKLE","animation"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        this->m_motion = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_motionStartTime = ((TimeMgr*)(x20))->m_curTime;
        x23 = (int64_t)(this->m_collectableFlags);
        if ((((int32_t)(x23)) & (1ULL << 2)) != 0) {
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                auto call_4_2 = memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_4_2);
                x20 = (int64_t)(call_4_1);
            }
            this->m_expirationStartTime = ((TimeMgr*)(x20))->m_curTime;
        }
        if (((int32_t)(this->i32_90)) == 1) {
            if ((((int32_t)x23) & (1ULL << 1)) == 0) goto loc_652a38;
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x1a0));
            goto loc_652874;
        }
        if ((((int32_t)x23) & 1) == 0) {
            auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, &this->m_type, /* sret_x8= */ &local_10);
            auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_10_1);
            if (((call_10_3) & 1) != 0) goto loc_652880;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_652880;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_12_1);
            goto loc_652884;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x198));
        loc_652874:
        auto vcall_14_1 = ((auto(*)(...))(x8))(this);
        x0 = (int64_t)(vcall_14_1);
        loc_652a38:
        return x0;
        loc_652880:
        x20 = 0;
        loc_652884:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_16_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x158))) != 0) {
            this->m_collectableFlags = ((int32_t)((((int32_t)(this->m_collectableFlags)) | 0x200)));
            auto call_17_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_17_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_17_1);
            auto call_17_3 = operator_new@plt(32);
            local_20 = (int64_t)(call_17_3);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_17_3) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_PRIZE_TWINKLE") + 0xd);
            *(__int128*)(call_17_3) = *(__int128*)("POPANIM_EFFECTS_PRIZE_TWINKLE");
            *(uint8_t*)((char*)(call_17_3) + 0x1d) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_30);
            x20 = (int64_t)(call_17_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_123251c(x20, x21, 0);
            sub_12325f8(x20, 1);
            std::string sso_10 = "animation";
            sub_12328b8(x20, &sso_10, 0, 3.4028235e+38f);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
                sub_14d90fc(&local_10, &local_8);
                sub_14d91c8(&this->m_rewardSparkleEffect, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                local_10 = 0;
                sub_ac47bc(x20, this, &local_10, 2);
            }
            auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_27_1);
        }
        goto loc_652a38;
        // 0x652758..0x652b04: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // vtable[57] @ 0x5b06b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b06b8..0x5b06bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x64f804 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if ((((int32_t)(this->m_collectableFlags)) & (1ULL << 7)) == 0) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)))) <= (uint64_t)(1)) {
                auto call_2_1 = sub_64f86c(this, arg1);
                if (((call_2_1) & 1) != 0) {
                    this->vfunc_51() /* Collectable::vfunc_51 */;
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_64f864;
                }
            }
        }
        x0 = 0;
        loc_64f858: // loop header
        return x0;
        loc_64f864:
        x0 = 1;
        goto loc_64f858;
        // 0x64f804..0x64f86c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x64f2e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64f2e0..0x64f2e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x64f2e4 (428 bytes, 107 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->m_collectableFlags)) & (1ULL << 3)) == 0) {
            nzcv = arm64_fcmp_nzcv(this->m_expirationStartTime, 3.4028235e+38f); // 0x64f324
            s8 = (float)(this->m_expirationStartTime);
            if (s8 < 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &this->m_type, /* sret_x8= */ sp);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x20_4 = x20;
                x20 = (int64_t)(call_4_1);
                s9 = (float)(*(float*)((char*)(prev_x20_4) + 0x24));
                if (((call_4_3) & 1) == 0) {
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 != 0) {
                        auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x20 = (int64_t)(call_6_1);
                        goto loc_64f3b4;
                    }
                }
                x20 = 0;
                loc_64f3b4:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x40) - (s9 - s8)), 0.0f); // 0x64f3c8
                x0 = (int64_t)(call_8_1);
                if ((*(float*)((char*)(x20) + 0x40) - (s9 - s8)) <= 0.0f) {
                    auto vcall_9_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x64c39c);
                    *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                    x20 = (int64_t)(*(int64_t*)(0x2513070));
                    x21 = (int64_t)(*(int64_t*)(vcall_9_1));
                    x23 = (int64_t)(*(int64_t*)((char*)(vcall_9_1) + 0x8));
                    if (x21 != x23) {
                        do {
                            x21->vfunc_5(this);
                            x21 = (int64_t)((x21 + 48));
                        } while (x23 != x21);
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                    }
                    *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x20);
                    }
                    auto call_14_1 = sub_8aeb28(this);
                    x0 = (int64_t)(call_14_1);
                }
            }
        }
        return x0;
        // 0x64f2e4..0x64f490: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[61] @ 0x64f490 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_64f494(this);
        // 0x64f490..0x64f494: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x64f584 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64f584..0x64f588: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x64f588 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64f588..0x64f58c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x64f58c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64f58c..0x64f590: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64c398 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c398..0x64c39c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64c39c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c39c..0x64c3a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64c3a4 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c3a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c3a4..0x64c3a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64c3a8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto Collectable_getRtClass_0x64c3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b780));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b780) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("Collectable", call_1_2, &Collectable_construct_0x64c478);
            Collectable_registerClass_0x64c4b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b780));
        }
        return x0;
        // 0x64c3a8..0x64c410: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64c478 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto Collectable_construct_0x64c478(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(456);
        sub_64df10();
        return call_0_1;
        // 0x64c478..0x64c4b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x64c4b8 (872 bytes, 218 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto Collectable_registerClass_0x64c4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "Collectable";
                x0->vfunc_5(&sso_28, &Collectable_buildSymbols_0x64c828, 456, 0);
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
        if (*(int64_t*)(&g_data_0x256b780) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x780) = call_7_1;
            auto call_7_2 = BoardEntity_getRtClass_0x624138();
            call_7_1->vfunc_8("Collectable", call_7_2, &Collectable_construct_0x64c478);
            Collectable_registerClass_0x64c4b8();
        }
        auto call_8_1 = sub_64dbc0(x19);
        local_10 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b951d0) /* rodata 0x1b951d0: i32x4={472, 0, 1, 0} */;
        local_10 = 14;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b951e0) /* rodata 0x1b951e0: i32x4={480, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_CollectableState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b951f0) /* rodata 0x1b951f0: i32x4={488, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 7, /* sret_x8= */ &local_28);
        sub_64dd9c(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_CollectableState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_10 = 26;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b95200) /* rodata 0x1b95200: i32x4={496, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b95210) /* rodata 0x1b95210: i32x4={504, 0, 1, 0} */;
        std::string sso_10 = "CS_Collecting";
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b95220) /* rodata 0x1b95220: i32x4={512, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 13, /* sret_x8= */ &sso_10);
        auto call_12_2 = sub_64dd9c(x19, 1, &local_28);
        x0 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x64c4b8..0x64c820: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x64c828 (5016 bytes, 1254 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto Collectable_buildSymbols_0x64c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b780));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x780) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("Collectable", call_1_2, &Collectable_construct_0x64c478);
            Collectable_registerClass_0x64c4b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x780));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x780));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x780) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("Collectable", call_3_2, &Collectable_construct_0x64c478);
            Collectable_registerClass_0x64c4b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x780));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_50 = 12;
        local_38 = 0;
        local_40 = 0;
        local_38 = 38;
        local_58 = 0;
        local_60 = 0;
        std::string sso_38 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_20) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_38, /* sret_x8= */ &local_70);
        auto call_6_3 = sub_161b22c(arg0, &local_70);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &local_50, 128, x21);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_70 = "m_collectableFlags";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 136, vcall_12_1);
        sso_70 = "m_creationTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 140, vcall_14_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b7b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_64cb34: // loop header
            auto call_17_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_17_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_17_1) + 0xf) = *(__int128*)((char*)("CollectableState_CmdPropertyGet") + 0xf);
            *(__int128*)(call_17_1) = *(__int128*)("CollectableState_CmdPropertyGet");
            *(uint8_t*)((char*)(call_17_1) + 0x1f) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            auto vcall_17_2 = arg0->vfunc_7(2, 0);
            sso_38 = "RtSerialCommand*";
            *(__int128*)(&local_0) = *(__int128*)("RtSerialCommand*");
            sub_161b238(&sso_38, /* sret_x8= */ &local_70);
            auto call_17_4 = sub_161b22c(arg0, &local_70);
            auto vcall_17_5 = arg0->vfunc_8(1, call_17_4, 0);
            x21 = (int64_t)(vcall_17_2);
            x22 = (int64_t)(vcall_17_5);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_19_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_19_2 = ((auto(*)(...))(x23))(arg0, arg1, &local_50, g_data_0x256b788, call_19_1, 1);
            x21 = (int64_t)(vcall_19_2);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256b7f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_64da40;
            loc_64cc6c: // loop header
            auto call_24_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_24_1);
            *(__int128*)((char*)(call_24_1) + 0xf) = *(__int128*)((char*)("CollectableState_CmdPropertySet") + 0xf);
            *(__int128*)(call_24_1) = *(__int128*)("CollectableState_CmdPropertySet");
            *(__int128*)(&local_50) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_24_1) + 0x1f) = 0;
            auto vcall_24_2 = arg0->vfunc_7(2, 0);
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            local_38 = 32;
            *(__int128*)(&local_39) = *(__int128*)(&local_0);
            local_49 = 0;
            sub_161b238(&local_38, /* sret_x8= */ &local_70);
            auto call_24_4 = sub_161b22c(arg0, &local_70);
            auto vcall_24_5 = arg0->vfunc_8(1, call_24_4, 0);
            x22 = (int64_t)(vcall_24_2);
            x23 = (int64_t)(vcall_24_5);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_26_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_26_2 = ((auto(*)(...))(x25))(arg0, arg1, &local_50, g_data_0x256b7c0, call_26_1, 1);
            x22 = (int64_t)(vcall_26_2);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_70 = "CollectableState";
            auto vcall_30_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_14(arg1, &sso_70, vcall_30_1, x21, x22);
            sso_70 = "m_stateStartTime";
            auto vcall_32_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 320, vcall_32_1);
            sso_70 = "m_expirationStartTime";
            auto vcall_34_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 324, vcall_34_1);
            local_38 = 0;
            local_40 = 0;
            local_38 = 38;
            local_50 = 28;
            local_60 = 0;
            local_48 = 0;
            local_49 = 0x3e7463;
            std::string sso_50 = "m_renderEffect";
            *(__int128*)(&local_39) = *(__int128*)(&local_20);
            sub_161b388(&local_38, /* sret_x8= */ &local_70);
            auto call_36_2 = sub_161b22c(arg0, &local_70);
            auto vcall_36_3 = arg0->vfunc_10(3, call_36_2, 0);
            x21 = (int64_t)(vcall_36_3);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 328, x21);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sso_70 = "m_fadeOutOnCollectTime";
            auto vcall_42_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 336, vcall_42_1);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            local_70 = 14;
            local_71 = 0x656c6163735f6d;
            auto vcall_44_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_70, 340, vcall_44_1);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            local_48 = 0;
            local_50 = 0;
            local_50 = 42;
            local_38 = 0;
            local_40 = 0;
            local_38 = 38;
            local_49 = 0x3e7463;
            sso_50 = "m_rewardSparkleEffect";
            *(__int128*)(&local_39) = *(__int128*)(&local_20);
            sub_161b388(&local_38, /* sret_x8= */ &local_70);
            auto call_46_2 = sub_161b22c(arg0, &local_70);
            auto vcall_46_3 = arg0->vfunc_10(3, call_46_2, 0);
            x21 = (int64_t)(vcall_46_3);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 344, x21);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sso_50 = "m_rewardRaysEffect";
            local_38 = 0;
            local_40 = 0;
            local_38 = 38;
            local_48 = 0;
            local_49 = 0x3e7463;
            *(__int128*)(&local_39) = *(__int128*)(&local_20);
            sub_161b388(&local_38, /* sret_x8= */ &local_70);
            auto call_52_2 = sub_161b22c(arg0, &local_70);
            auto vcall_52_3 = arg0->vfunc_10(3, call_52_2, 0);
            x21 = (int64_t)(vcall_52_3);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_50, 352, x21);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            local_70 = 16;
            local_71 = 0x6e6f69746f6d5f6d;
            auto vcall_58_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &local_70, 360, vcall_58_1);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            sso_70 = "m_motionStartTime";
            auto vcall_60_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 364, vcall_60_1);
            local_70 = 0;
            local_78 = 0;
            local_70 = 34;
            local_50 = 0;
            local_58 = 0;
            local_50 = 22;
            local_80 = 0;
            local_60 = 0;
            local_59 = 0x33726f;
            sso_70 = "m_newton_velocity";
            auto call_62_1 = sub_161b22c(arg0, &local_50);
            arg0->vfunc_13(arg1, &sso_70, 368, call_62_1);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_50 = 0;
            local_58 = 0;
            local_50 = 22;
            sso_70 = "m_newton_acceleration";
            local_70 = 42;
            local_60 = 0;
            local_59 = 0x33726f;
            auto call_66_1 = sub_161b22c(arg0, &local_50);
            arg0->vfunc_13(arg1, &local_70, 380, call_66_1);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_70_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_70_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_70_1) + 0x10) = *(int64_t*)((char*)("m_newton_stopOnHitGround") + 0x10);
            *(__int128*)(call_70_1) = *(__int128*)("m_newton_stopOnHitGround");
            *(uint8_t*)((char*)(call_70_1) + 0x18) = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            auto vcall_70_2 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &local_70, 392, vcall_70_2);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_72_1 = operator_new@plt(32);
            *(__int128*)(&local_70) = *(__int128*)(&local_20);
            local_50 = 0;
            local_58 = 0;
            local_50 = 22;
            local_80 = (int64_t)(call_72_1);
            *(uint8_t*)((char*)(call_72_1) + 0x18) = 0;
            local_60 = 0;
            local_59 = 0x33726f;
            *(int64_t*)((char*)(call_72_1) + 0x10) = *(int64_t*)((char*)("m_interp_initialPosition") + 0x10);
            *(__int128*)(call_72_1) = *(__int128*)("m_interp_initialPosition");
            auto call_72_2 = sub_161b22c(arg0, &local_50);
            arg0->vfunc_13(arg1, &local_70, 396, call_72_2);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            local_50 = 0;
            local_58 = 0;
            local_50 = 22;
            local_70 = 44;
            local_60 = 0;
            sso_70 = "m_interp_finalPosition";
            local_59 = 0x33726f;
            auto call_76_1 = sub_161b22c(arg0, &local_50);
            arg0->vfunc_13(arg1, &sso_70, 408, call_76_1);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_70 = "m_interp_initialScale";
            auto vcall_80_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 420, vcall_80_1);
            sso_70 = "m_interp_finalScale";
            auto vcall_82_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 424, vcall_82_1);
            sso_70 = "m_interp_duration";
            auto vcall_84_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 428, vcall_84_1);
            sso_70 = "m_interp_method";
            auto vcall_86_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_70, 432, vcall_86_1);
            sso_70 = "m_drunk_motionAngle";
            auto vcall_88_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 436, vcall_88_1);
            auto call_90_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_90_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_90_1) + 0xf) = *(int64_t*)((char*)("m_drunk_motionTurnAngle") + 0xf);
            *(__int128*)(call_90_1) = *(__int128*)("m_drunk_motionTurnAngle");
            *(uint8_t*)((char*)(call_90_1) + 0x17) = 0;
            auto vcall_90_2 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_70, 440, vcall_90_2);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_92_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_92_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_92_1) + 0xc) = *(__int128*)((char*)("m_drunk_motionTurnAngleSpeed") + 0xc);
            *(__int128*)(call_92_1) = *(__int128*)("m_drunk_motionTurnAngleSpeed");
            *(uint8_t*)((char*)(call_92_1) + 0x1c) = 0;
            auto vcall_92_2 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_70, 444, vcall_92_2);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            sso_70 = "m_drunk_motionSpeed";
            auto vcall_94_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_70, 0x1c0, vcall_94_1);
            auto call_96_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_96_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_96_1) + 0xa) = *(__int128*)((char*)("m_drunk_motionPushToCenter") + 0xa);
            *(__int128*)(call_96_1) = *(__int128*)("m_drunk_motionPushToCenter");
            *(uint8_t*)((char*)(call_96_1) + 0x1a) = 0;
            auto vcall_96_2 = arg0->vfunc_7(3, 1);
            auto vcall_96_3 = arg0->vfunc_13(arg1, &local_70, 452, vcall_96_2);
            x0 = (int64_t)(vcall_96_3);
            if (((local_70) & 1) != 0) {
                auto call_97_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_97_1);
            }
            return x0;
        }
        auto call_100_1 = __cxa_guard_acquire@plt(g_data_0x256b7b8);
        if (((int32_t)(call_100_1)) == 0) goto loc_64cb34;
        *(int64_t*)((char*)(g_data_0x256b788) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x256b788) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x256b788) + 0x20) = 0;
        *(int64_t*)(g_data_0x256b788) = &vtable_Sexy_Delegate2_Collectable_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x256b788) + 0x8) = g_data_0x652b04;
        *(int64_t*)((char*)(g_data_0x256b788) + 0x28) = g_data_0x652d7c;
        __cxa_guard_release@plt(g_data_0x256b7b8);
        goto loc_64cb34;
        loc_64da40:
        auto call_102_1 = __cxa_guard_acquire@plt(g_data_0x256b7f0);
        if (((int32_t)(call_102_1)) == 0) goto loc_64cc6c;
        *(int64_t*)((char*)(g_data_0x256b7c0) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x256b7c0) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x256b7c0) + 0x20) = 0;
        *(int64_t*)(g_data_0x256b7c0) = &vtable_Sexy_Delegate2_Collectable_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x256b7c0) + 0x8) = g_data_0x652c34;
        *(int64_t*)((char*)(g_data_0x256b7c0) + 0x28) = g_data_0x652d7c;
        __cxa_guard_release@plt(g_data_0x256b7f0);
        goto loc_64cc6c;
        // 0x64c828..0x64dbc0: 1254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 156 basic blocks (33 unwind)
    }

    // helper @ 0x64df10 (380 bytes, 95 instructions, role=shared_helper_d1, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64df10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_Collectable;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_Collectable + 552);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        *(int32_t*)((char*)(arg0) + 0x90) = -1;
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = &vtable_Sexy_Delegate1_CollectableState;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = &vtable_Sexy_Delegate1_CollectableState;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 328));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 344));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 352));
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0x7f7fffff00000000;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((arg0 + 396)) = 0;
        *(int64_t*)((arg0 + 404)) = 0;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0x3f8000007f7fffff;
        *(uint8_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c0) = 0x42c80000;
        *(double*)((char*)(arg0) + 0x140) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)((char*)(arg0) + 0x1c4) = 0;
        return call_0_5;
        // 0x64df10..0x64e08c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (4 unwind)
    }

    // helper @ 0x64e08c (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64e08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x64e08c..0x64e0a0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64e1fc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto Collectable_0x10_vfunc_0_0x64e1fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Collectable_vfunc_2_0x64e0a0((this - 16));
        // 0x64e1fc..0x64e204: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64e228 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto Collectable_0x10_vfunc_1_0x64e228(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Collectable_vfunc_2_0x64e0a0((this - 16));
        return operator_delete@plt((this - 16));
        // 0x64e228..0x64e250: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64eb28 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_64edc4(x20, vcall_2_1);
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
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_64eda0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_64ecb0;
                goto loc_64ecc0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_64ecb0:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_64ecc0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_38);
            x10 = (int64_t)(local_68);
            x11 = (int64_t)(local_98);
        }
        *(int32_t*)((arg0 + 0x90)) = ((int32_t)x8);
        *(__int128*)((char*)((arg0 + 0x90)) + 0x1c) = *(__int128*)((char*)((x26 + 16)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x30) = x9;
        *(__int128*)((char*)((arg0 + 0x90)) + 0x10) = *(__int128*)((x26 + 16));
        *(__int128*)((char*)((arg0 + 0x90)) + 0x4c) = *(__int128*)((char*)((x26 + 64)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x60) = x10;
        *(__int128*)((char*)((arg0 + 0x90)) + 0x40) = *(__int128*)((x26 + 64));
        *(__int128*)((char*)((arg0 + 0x90)) + 0x7c) = *(__int128*)((char*)((x26 + 112)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x90) = x11;
        *(__int128*)((char*)((arg0 + 0x90)) + 0x70) = *(__int128*)((x26 + 112));
        if ((arg0 + 0x90) != &local_8) {
            auto call_12_1 = sub_5afa28((arg0 + 296), ((((local_a0) & 1) != 0) ? local_b0 : (x20 + 1)), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            x0 = (int64_t)(call_12_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_64eda0:
        throw_length_error_0x5ac64c(x20);
        // 0x64eb28..0x64edc4: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x64f494 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_64f494(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_renderEffect);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_renderEffect);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_153bc20(&local_8, 255, 255, 255, 255);
            auto vcall_5_3 = x19->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_5_3);
        }
        return x0;
        // 0x64f494..0x64f584: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x64f86c (256 bytes, 64 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x64f8a4
        auto call_0_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0x64f8bc
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        d8 = (double)(call_0_1);
        d9 = (double)(call_0_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        x0 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)x8) <= ((int32_t)(x12))) {
            x13 = (int64_t)(((int32_t)(s8)));
            if (((int32_t)x9) <= ((int32_t)(x13))) {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) > ((int32_t)x13)) {
                    x0 = (int64_t)((((int32_t)((((int32_t)x8) + ((int32_t)x11)))) > ((int32_t)x12)));
                }
            }
        }
        return x0;
        // 0x64f86c..0x64f96c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x6503d0 (8 bytes, 2 instructions, role=secondary_vtable_shared, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto CollectablePinata_0x10_vfunc_3_0x6503d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Collectable_vfunc_44_0x6502dc((this - 16));
        // 0x6503d0..0x6503d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6507d0 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_6507d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_type, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_type);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_650844;
            }
        }
        x21 = 0;
        loc_650844:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x68));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_650868;
            goto loc_6508cc;
        }
        if (*(int64_t*)((char*)(x21) + 0x70) != 0) {
            loc_650868:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_12_2 = sub_10b0608(this, (x20 + 104), 0.0f);
            x0 = (int64_t)(call_12_2);
        }
        loc_6508cc:
        return x0;
        // 0x6507d0..0x650914: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x650e38 (392 bytes, 98 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 128), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_650ea8;
            }
        }
        x20 = 0;
        loc_650ea8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(float*)(&local_8) = *(float*)((char*)(arg0) + 0x18);
        *(float*)(&local_c) = *(float*)((char*)(arg0) + 0x1c);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), ((*(float*)((char*)(x20) + 0x38) * 0.5f) + 200.0f)); // 0x650ed8
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s1 = (float)((*(float*)((char*)(x20) + 0x3c) * 0.5f));
        s2 = (float)(*(float*)((char*)(arg0) + 0x18));
        s3 = (float)((*(float*)((char*)(x20) + 0x38) * 0.5f));
        s4 = (float)(((*(float*)((char*)(x20) + 0x38) * 0.5f) + 200.0f));
        if (s2 < (s3 + 200.0f)) {
            *(float*)(&local_8) = s4;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x170), 0.0f); // 0x650eec
            s2 = (float)(*(float*)((char*)(arg0) + 0x170));
            if (s2 < 0.0f) goto loc_650f1c;
            goto loc_650f24;
        }
        nzcv = arm64_fcmp_nzcv(s2, (800.0f - s3)); // 0x650f04
        s3 = (float)((800.0f - s3));
        if (s2 > s3) {
            *(float*)(&local_8) = s3;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x170), 0.0f); // 0x650f14
            s2 = (float)(*(float*)((char*)(arg0) + 0x170));
            if (s2 > 0.0f) {
                loc_650f1c:
                *(float*)((char*)(arg0) + 0x170) = (-s2);
            }
        }
        loc_650f24:
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x650f24
        if (s0 < s1) {
            *(float*)(&local_c) = s1;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x174), 0.0f); // 0x650f34
            s0 = (float)(*(float*)((char*)(arg0) + 0x174));
            if (s0 < 0.0f) goto loc_650f64;
            goto loc_650f6c;
        }
        nzcv = arm64_fcmp_nzcv(s0, (600.0f - s1)); // 0x650f4c
        s1 = (float)((600.0f - s1));
        if (s0 > s1) {
            *(float*)(&local_c) = s1;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x174), 0.0f); // 0x650f5c
            s0 = (float)(*(float*)((char*)(arg0) + 0x174));
            if (s0 > 0.0f) {
                loc_650f64:
                *(float*)((char*)(arg0) + 0x174) = (-s0);
            }
        }
        loc_650f6c:
        auto vcall_16_1 = arg0->vfunc_13(&local_8);
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x650e38..0x650fc0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x651934 (1500 bytes, 375 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_651934(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(this->m_drunk_motionPushToCenter)) != 0) {
            *(float*)(&local_10) = *(float*)((this + 0x18));
            *(float*)(&local_14) = *(float*)(((this + 0x18) + 0x4));
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))) - 76))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))) + 38))));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))) + 38));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440))) + 32));
            x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))) - 76));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x448))) - 64));
            x12 = (int64_t)(((int32_t)(*(float*)(((this + 0x18) + 0x4)))));
            x22 = (int64_t)((this + 0x18));
            x23 = (int64_t)(((this + 0x18) + 0x4));
            x24 = (int64_t)(((this + 0x18) + 0x8));
            s8 = (float)(*(float*)((this + 0x18)));
            s9 = (float)(*(float*)(((this + 0x18) + 0x4)));
            if (((int32_t)(v1_1)) <= ((int32_t)(x12))) goto loc_651a10;
            if (((int32_t)x8) > ((int32_t)x12)) goto loc_651a10;
            x12 = (int64_t)(((int32_t)(s8)));
            if (((int32_t)x9) > ((int32_t)(x12))) goto loc_651a10;
            if (((int32_t)((((int32_t)x11) + ((int32_t)x9)))) <= ((int32_t)x12)) goto loc_651a10;
            this->m_drunk_motionPushToCenter = 0;
            goto loc_651af0;
        }
        x22 = (int64_t)(&this->m_position);
        x23 = (int64_t)(&this->m_position_mY);
        x24 = (int64_t)(&this->m_position_mZ);
        loc_651af0:
        local_0 = 0;
        local_8 = 0;
        auto v14_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))) - 76))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))) + 38))));
        bool cond_14 = (((int32_t)(v14_1)) <= ((int32_t)(((int32_t)(*(float*)(x23))))));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x448))) - 64));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))) - 76));
        x10 = (int64_t)(((int32_t)(*(float*)(x23))));
        int64_t prev_x23_14 = x23;
        x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))) + 38));
        int64_t prev_x24_14 = x24;
        x24 = (int64_t)(v14_1);
        x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440))) + 32));
        x26 = (int64_t)(*(int32_t*)(prev_x24_14));
        s9 = (float)(*(float*)(prev_x23_14));
        s10 = (float)(*(float*)(x22));
        if (!cond_14) {
            if (((int32_t)x23) <= ((int32_t)x10)) {
                x10 = (int64_t)(((int32_t)(s10)));
                if (((int32_t)x25) <= ((int32_t)(x10))) {
                    x27 = (int64_t)((((int32_t)x8) + ((int32_t)x25)));
                    if (((int32_t)(x27)) > ((int32_t)x10)) {
                        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        s8 = (float)(this->m_drunk_motionTurnAngleSpeed);
                        if (x20 == 0) {
                            auto call_19_1 = operator_new@plt(104);
                            memset@plt(call_19_1, 0, 104);
                            *(int64_t*)((char*)(x22) + 0x10) = call_19_1;
                            *(int64_t*)(call_19_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_19_1);
                        }
                        this->m_drunk_motionTurnAngle = (this->m_drunk_motionTurnAngle + (s8 * ((TimeMgr*)(x20))->m_deltaTime));
                        nzcv = arm64_fcmp_nzcv(fabsf((this->m_drunk_motionTurnAngle + (s8 * ((TimeMgr*)(x20))->m_deltaTime))), 90.0f); // 0x651bd0
                        this->m_drunk_motionAngle = (this->m_drunk_motionAngle + (s8 * ((TimeMgr*)(x20))->m_deltaTime));
                        s0 = (float)((this->m_drunk_motionAngle + (s8 * ((TimeMgr*)(x20))->m_deltaTime)));
                        if (fabsf((this->m_drunk_motionTurnAngle + (s8 * ((TimeMgr*)(x20))->m_deltaTime))) > 90.0f) {
                            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b95240) /* rodata 0x1b95240: i32x4={0, 0, 99, 0} */;
                            auto call_21_1 = sub_14ceebc();
                            auto call_21_2 = sub_5ccfd0(&local_10, call_21_1, &local_10);
                            s1 = (float)((((uint64_t)(call_21_2) < (uint64_t)(50)) ? -1.0f : 1.0f)); // 0x651c10
                            this->m_drunk_motionTurnAngleSpeed = (this->m_drunk_motionTurnAngleSpeed * s1);
                            s0 = (float)(this->m_drunk_motionAngle);
                        }
                        auto call_22_1 = cosf@plt(((s0 * 3.1415927f) / 180.0f));
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        s8 = (float)((call_22_1 * this->m_drunk_motionSpeed));
                        s11 = (float)(3.1415927f);
                        s12 = (float)(180.0f);
                        if (x20 == 0) {
                            auto call_23_1 = operator_new@plt(104);
                            memset@plt(call_23_1, 0, 104);
                            *(int64_t*)((char*)(x22) + 0x10) = call_23_1;
                            *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_23_1);
                        }
                        *(float*)(&local_0) = (s10 + (s8 * ((TimeMgr*)(x20))->m_deltaTime));
                        auto call_24_1 = sinf@plt(((this->m_drunk_motionAngle * s11) / s12));
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        s8 = (float)((call_24_1 * this->m_drunk_motionSpeed));
                        if (x20 == 0) {
                            auto call_25_1 = operator_new@plt(104);
                            memset@plt(call_25_1, 0, 104);
                            *(int64_t*)((char*)(x22) + 0x10) = call_25_1;
                            *(int64_t*)(call_25_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_25_1);
                        }
                        local_8 = (int64_t)(((int32_t)x26));
                        *(float*)(&local_4) = (s9 + (s8 * ((TimeMgr*)(x20))->m_deltaTime));
                        x8 = (int64_t)(((int32_t)((s9 + (s8 * ((TimeMgr*)(x20))->m_deltaTime)))));
                        if (((int32_t)x24) > ((int32_t)(x8))) {
                            if (((int32_t)x23) <= ((int32_t)x8)) {
                                x8 = (int64_t)(((int32_t)(*(float*)(&local_0))));
                                if (((int32_t)x27) > ((int32_t)(x8))) {
                                    if (((int32_t)x25) <= ((int32_t)x8)) goto loc_651ebc;
                                }
                            }
                        }
                        auto call_30_1 = cosf@plt(((this->m_drunk_motionAngle * s11) / s12));
                        auto call_30_2 = sinf@plt(((this->m_drunk_motionAngle * s11) / s12));
                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), (((float)((int32_t)x25)) + 2.0f)); // 0x651d44
                        s0 = (float)(call_30_2);
                        s1 = (float)(2.0f);
                        s2 = (float)(*(float*)(&local_0));
                        d8 = (double)(call_30_1);
                        if (s2 > (((float)((int32_t)x25)) + s1)) {
                            nzcv = arm64_fcmp_nzcv(s2, (((float)((int32_t)x27)) + -2.0f)); // 0x651d58
                            if (s2 < (((float)((int32_t)x27)) + -2.0f)) goto loc_651d64;
                        }
                        s8 = (float)((-s8));
                        loc_651d64:
                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), (((float)((int32_t)x23)) + s1)); // 0x651d70
                        s2 = (float)(*(float*)(&local_4));
                        if (s2 > (((float)((int32_t)x23)) + s1)) {
                            nzcv = arm64_fcmp_nzcv(s2, (((float)((int32_t)x24)) + -2.0f)); // 0x651d84
                            if (s2 < (((float)((int32_t)x24)) + -2.0f)) goto loc_651d90;
                        }
                        s0 = (float)((-s0));
                        loc_651d90:
                        auto call_36_1 = atan2f@plt(s0, d8);
                        this->m_drunk_motionAngle = ((call_36_1 * s12) / s11);
                        this->m_drunk_motionTurnAngle = std::bit_cast<float>((int32_t)(0x42a00000));
                        auto call_36_2 = cosf@plt(((((call_36_1 * s12) / s11) * s11) / s12));
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        s8 = (float)((call_36_2 * this->m_drunk_motionSpeed));
                        if (x20 == 0) {
                            auto call_37_1 = operator_new@plt(104);
                            memset@plt(call_37_1, 0, 104);
                            *(int64_t*)((char*)(x22) + 0x10) = call_37_1;
                            *(int64_t*)(call_37_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_37_1);
                        }
                        *(float*)(&local_0) = (s10 + (s8 * ((TimeMgr*)(x20))->m_deltaTime));
                        auto call_38_1 = sinf@plt(((this->m_drunk_motionAngle * s11) / s12));
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        s8 = (float)((call_38_1 * this->m_drunk_motionSpeed));
                        if (x20 == 0) {
                            auto call_39_1 = operator_new@plt(104);
                            memset@plt(call_39_1, 0, 104);
                            *(int64_t*)((char*)(x22) + 0x10) = call_39_1;
                            *(int64_t*)(call_39_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_39_1);
                        }
                        *(float*)(&local_4) = (s9 + (s8 * ((TimeMgr*)(x20))->m_deltaTime));
                        goto loc_651ebc;
                    }
                }
            }
        }
        auto v41_1 = (((int32_t)x23) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
        auto v41_2 = (((int32_t)x25) + ((int32_t)(((int32_t)(((((int32_t)x8) >= 0) ? ((int32_t)x8) : (((int32_t)x8) + 1))))) >> 1));
        this->m_drunk_motionPushToCenter = 1;
        auto call_41_3 = atan2f@plt((s9 - ((float)((int32_t)(((int32_t)(v41_1)))))), (s10 - ((float)((int32_t)(((int32_t)(v41_2)))))));
        this->m_drunk_motionAngle = ((call_41_3 * 180.0f) / 3.1415927f);
        *(float*)(&local_0) = s10;
        *(float*)(&local_4) = s9;
        local_8 = (int64_t)(((int32_t)x26));
        loc_651ebc:
        auto vcall_42_1 = this->vfunc_13(sp) /* BoardEntity::vfunc_13 */;
        x0 = (int64_t)(vcall_42_1);
        do {
            return x0;
            loc_651a10:
            auto v7_1 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
            auto v7_2 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
            float fv7_3 = (((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v7_1))))) - s8)))))))) * ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v7_1))))) - s8)))))))));
            float fv7_4 = (((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v7_2))))) - s9)))))))) * ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v7_2))))) - s9)))))))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv7_3 + fv7_4)), sqrtf((fv7_3 + fv7_4))); // 0x651a58
            s0 = (float)(sqrtf((fv7_3 + fv7_4)));
            s1 = (float)((fv7_3 + fv7_4));
            s10 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v7_1))))) - s8)))))))));
            s11 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v7_2))))) - s9)))))))));
            if __overflow(s0, s0) {
                auto call_8_1 = sqrtf@plt(d1);
                s0 = (float)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x651a68
            if (s0 != 0.0f) {
                s10 = (float)((s10 / s0));
                s11 = (float)((s11 / s0));
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)(&local_10) = (s8 + (s10 * (((TimeMgr*)(x20))->m_deltaTime * 250.0f)));
            *(float*)(&local_14) = ((s11 * (((TimeMgr*)(x20))->m_deltaTime * 250.0f)) + s9);
            auto vcall_13_1 = this->vfunc_13(&local_10) /* BoardEntity::vfunc_13 */;
            x0 = (int64_t)(vcall_13_1);
        } while (((int32_t)(this->m_drunk_motionPushToCenter)) != 0);
        goto loc_651af0;
        // 0x651934..0x651f10: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // helper @ 0x652144 (1556 bytes, 389 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_652144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0, d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_153bc90(sret_x8, 1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x89))) & (1ULL << 1)) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = fmodf@plt((((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(arg0) + 0x8c)), 0.8f);
            nzcv = arm64_fcmp_nzcv((call_3_1 / 0.8f), 0.0f); // 0x6521e4
            s0 = (float)((call_3_1 / 0.8f));
            s1 = (float)(0.0f);
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x6521f4
                s8 = (float)(1.0f);
                if (s0 < s8) {
                    auto call_5_1 = sub_7ca638(8);
                    nzcv = arm64_fcmp_nzcv((call_5_1 + 0.0f), 0.0f); // 0x65220c
                    s0 = (float)((call_5_1 + 0.0f));
                    s1 = (float)(0.0f);
                    if (s0 > s1) {
                        nzcv = arm64_fcmp_nzcv(s0, s8); // 0x652214
                        if (s0 < s8) {
                            auto call_7_1 = sub_7ca638(1);
                            s1 = (float)(((call_7_1 * *(float*)((char*)(x21) + 0x27c)) + 0.0f));
                        } else {
                            s1 = (float)(*(float*)((char*)(x21) + 0x27c));
                        }
                    }
                }
            }
            auto call_9_1 = sub_153bc20(&local_8, ((int32_t)(((1.0f - s1) * 255.0f))), ((int32_t)(((int32_t)(((1.0f - s1) * 255.0f))))), ((int32_t)(((int32_t)(((1.0f - s1) * 255.0f))))), 255, ((1.0f - s1) * 255.0f), (1.0f - s1), 1.0f);
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_9_1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 1) goto loc_6526e4;
            loc_652284: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x150), 3.4028235e+38f); // 0x652290
            s0 = (float)(*(float*)((char*)(arg0) + 0x150));
            if (s0 >= 3.4028235e+38f) goto loc_6526e4;
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x168))) - 3)))) > (uint64_t)(1)) goto loc_6526e4;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(((*(float*)((char*)(arg0) + 0x16c) + *(float*)((char*)(arg0) + 0x1ac)) - s0));
            s9 = (float)((*(float*)((char*)(arg0) + 0x16c) + *(float*)((char*)(arg0) + 0x1ac)));
            if (x20 == 0) {
                auto call_15_1 = operator_new@plt(104);
                auto call_15_2 = memset@plt(call_15_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_15_1;
                *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_15_2);
                x20 = (int64_t)(call_15_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x652304
            bool cond_16 = (fabsf((s9 - s8)) < 0.001f);
            s0 = (float)((s9 - s8));
            d1 = (double)(1.0f);
            s9 = (float)(1.0f);
            if (!cond_16) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x65231c
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                s1 = (float)(0.0f);
                if (s0 > s1) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x65232c
                    s1 = (float)(1.0f);
                    if (s0 < s1) {
                        auto call_19_1 = sub_7ca638(4);
                        x0 = (int64_t)(call_19_1);
                        s1 = (float)((call_19_1 + 0.0f));
                    }
                }
            }
            s0 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x65234c
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)(((s9 - s1) * s0)))));
            goto loc_6526e4;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & (1ULL << 3)) == 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x144), 3.4028235e+38f); // 0x652374
            s8 = (float)(*(float*)((char*)(arg0) + 0x144));
            if (s8 < 3.4028235e+38f) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, (arg0 + 128), /* sret_x8= */ &local_8);
                auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                int64_t prev_x21_25 = x21;
                x21 = (int64_t)((arg0 + 128));
                x22 = (int64_t)(call_25_1);
                s9 = (float)(*(float*)((char*)(prev_x21_25) + 0x24));
                if (((call_25_3) & 1) == 0) {
                    auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_26_1)));
                    x0 = (int64_t)(call_26_2);
                    if (x0 != 0) {
                        auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x22 = (int64_t)(call_27_1);
                        goto loc_652408;
                    }
                }
                x22 = 0;
                loc_652408:
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_29_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_2, x21, /* sret_x8= */ &local_8);
                auto call_29_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                int64_t prev_x22_29 = x22;
                x22 = (int64_t)(call_29_2);
                s10 = (float)(*(float*)((char*)(prev_x22_29) + 0x40));
                if (((call_29_4) & 1) == 0) {
                    auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_30_1)));
                    x0 = (int64_t)(call_30_2);
                    if (x0 != 0) {
                        auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x22 = (int64_t)(call_31_1);
                        goto loc_652460;
                    }
                }
                x22 = 0;
                loc_652460:
                RtWeakPtr_Reset_0x14d9154(&local_8, (s9 - s8));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x48), 0.0f); // 0x652474
                s8 = (float)((s10 - (s9 - s8)));
                if (*(float*)((char*)(x22) + 0x48) > 0.0f) {
                    auto call_34_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_34_1, x21, /* sret_x8= */ &local_8);
                    auto call_34_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                    x22 = (int64_t)(call_34_1);
                    if (((call_34_3) & 1) != 0) goto loc_6524cc;
                    auto call_35_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_35_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_35_1)));
                    x0 = (int64_t)(call_35_2);
                    if (x0 == 0) goto loc_6524cc;
                    auto call_36_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x22 = (int64_t)(call_36_1);
                    goto loc_6524d0;
                }
                s9 = (float)(1.0f);
                loc_6525b8:
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 0.0f); // 0x652610
                x0 = (int64_t)(call_56_1);
                if (*(float*)((char*)(x22) + 0x44) > 0.0f) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(x21) + 0x44)), 0.001f); // 0x65267c
                    x0 = (int64_t)(call_61_1);
                    s0 = (float)(*(float*)((char*)(x21) + 0x44));
                    s1 = (float)(0.0f);
                    if (fabsf(s0) >= 0.001f) {
                        nzcv = arm64_fcmp_nzcv((s8 / s0), 0.0f); // 0x65268c
                        s0 = (float)((s8 / s0));
                        if (s0 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x652698
                            s8 = (float)(1.0f);
                            if (s0 >= s8) goto loc_6526b4;
                            auto call_64_1 = sub_7ca638(4);
                            x0 = (int64_t)(call_64_1);
                            s1 = (float)((s8 - call_64_1));
                            goto loc_6526b4;
                        }
                        s1 = (float)(1.0f);
                    }
                    loc_6526b4:
                    nzcv = arm64_fcmp_nzcv((1.0f - s1), s9); // 0x6526bc
                    float prev_s9_66_1 = s9;
                    s9 = (float)((((1.0f - s1) < s9) ? (1.0f - s1) : s9)); // 0x6526c0
                }
                s0 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x6526c8
                *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((s9 * s0)))));
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1) goto loc_652284;
            }
        }
        loc_6526e4:
        return x0;
        loc_6524cc:
        x22 = 0;
        loc_6524d0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(x22) + 0x48)), 0.001f); // 0x6524ec
        s0 = (float)(*(float*)((char*)(x22) + 0x48));
        s9 = (float)(0.0f);
        if (fabsf(s0) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv((s8 / s0), 0.0f); // 0x6524f8
            s0 = (float)((s8 / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x652504
                s10 = (float)(1.0f);
                if (s0 >= s10) goto loc_652520;
                auto call_42_1 = sub_7ca638(1);
                s9 = (float)((s10 - call_42_1));
                goto loc_652520;
            }
            s9 = (float)(1.0f);
        }
        loc_652520:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_48_2 = fmodf@plt((s9 * *(float*)((char*)(x22) + 0x48)), 0.5f);
        nzcv = arm64_fcmp_nzcv((call_48_2 + call_48_2), 0.0f); // 0x65258c
        s0 = (float)((call_48_2 + call_48_2));
        d1 = (double)(1.0f);
        s9 = (float)(1.0f);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x65259c
            d1 = (double)(d9);
            s10 = (float)(1.0f);
            if (s0 < s10) {
                auto call_50_1 = sub_7ca638(12);
                s1 = (float)((s10 - call_50_1));
            }
        }
        s9 = (float)(fminf(s1, s9));
        goto loc_6525b8;
        // 0x652144..0x652758: 389 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 82 basic blocks (10 unwind)
    }

    // helper @ 0x652b04 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_652b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_652c10;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_652bac;
                goto loc_652bbc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_652bac:
            memcpy@plt(x23, x22, x21);
            loc_652bbc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_14fa434(x19, sp, *(int32_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_652c10:
        throw_length_error_0x5ac64c(sp);
        // 0x652b04..0x652c34: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x652c34 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_652c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_652d58;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_652cdc;
                goto loc_652cec;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_652cdc:
            memcpy@plt(x23, x22, x21);
            loc_652cec:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_5b2aa4(x20, sp);
        auto call_9_2 = sub_14fc8a0(x20, ((int32_t)(call_9_1)), 0);
        auto call_9_3 = sub_64eb28(arg0, ((int32_t)(call_9_2)));
        x0 = (int64_t)(call_9_3);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_652d58:
        throw_length_error_0x5ac64c(sp);
        // 0x652c34..0x652d7c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x652d7c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_652d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x652d7c..0x652d8c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x653134 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x653134..0x653150: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x653150 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x653150..0x65316c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x65316c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65316c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x65316c..0x653188: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (65 slots of 0x2381340) ---
    //   [0] 0x64c410  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x64c820  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x64e0a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x64e204  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x64e9d4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x64eb00  own implementation (rendered above); introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x5b0634  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x64f590  own implementation (rendered above); introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x64f0fc  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0x6502dc  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x5b06a0  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x64f68c  own implementation (rendered above); introduced by Collectable
    //   [51] 0x64f998  own implementation (rendered above); introduced by Collectable
    //   [52] 0x65005c  own implementation (rendered above); introduced by Collectable
    //   [53] 0x5b06b4  own implementation (rendered above); introduced by Collectable
    //   [54] 0x650fc0  own implementation (rendered above); introduced by Collectable
    //   [55] 0x651f10  own implementation (rendered above); introduced by Collectable
    //   [56] 0x652758  own implementation (rendered above); introduced by Collectable
    //   [57] 0x5b06b8  own implementation (rendered above); introduced by Collectable
    //   [58] 0x64f804  own implementation (rendered above); introduced by Collectable
    //   [59] 0x64f2e0  own implementation (rendered above); introduced by Collectable
    //   [60] 0x64f2e4  own implementation (rendered above); introduced by Collectable
    //   [61] 0x64f490  own implementation (rendered above); introduced by Collectable
    //   [62] 0x64f584  own implementation (rendered above); introduced by Collectable
    //   [63] 0x64f588  own implementation (rendered above); introduced by Collectable
    //   [64] 0x64f58c  own implementation (rendered above); introduced by Collectable
};
