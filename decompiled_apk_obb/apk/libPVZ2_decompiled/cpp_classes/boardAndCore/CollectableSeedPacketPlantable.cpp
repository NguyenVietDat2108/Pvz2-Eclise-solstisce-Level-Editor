// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableSeedPacketPlantable | VTable: 0x23c8168 (67 virtual slots) | type_info 0x23c8690 | sizeof: 0x1e0 (480 bytes)
// C++ name: CollectableSeedPacketPlantable
// Inheritance (RTTI primary bases): CollectableSeedPacketPlantable -> CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23c8390 (offset_to_top -16, 4 slots): 0xa62288, 0xa622c8, 0x628260, 0xa61364
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableSeedPacketPlantable : public CollectableSeedPacket {
public:
    // Member Fields (40 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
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
    float m_creationTime; // +0x8c (Collectable :: float)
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
    float m_newton_acceleration; // +0x17c (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    bool m_newton_stopOnHitGround; // +0x188 (Collectable :: bool, default=false)
    float m_interp_initialPosition; // +0x18c (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_interp_finalPosition; // +0x198 (Collectable :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_interp_initialScale; // +0x1a4 (Collectable :: float)
    float m_interp_finalScale; // +0x1a8 (Collectable :: float)
    float m_interp_duration; // +0x1ac (Collectable :: float)
    int32_t m_interp_method; // +0x1b0 (Collectable :: long, default=0)
    float m_drunk_motionAngle; // +0x1b4 (Collectable :: float, default=0)
    float m_drunk_motionTurnAngle; // +0x1b8 (Collectable :: float, default=0)
    float m_drunk_motionTurnAngleSpeed; // +0x1bc (Collectable :: float, default=0)
    float m_drunk_motionSpeed; // +0x1c0 (Collectable :: float, default=100)
    bool m_drunk_motionPushToCenter; // +0x1c4 (Collectable :: bool, default=false)
    uint64_t m_seedType; // +0x1c8 (CollectableSeedPacket :: RtWeakPtr<RtObject>)
    int64_t ptr_1d8; // +0x1d8

    // vtable[0] @ 0xa617f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CollectableSeedPacketPlantable_getRtClass_0xa61744(this);
        // 0xa617f4..0xa617f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa61934 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa61934..0xa6193c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa62240 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableSeedPacket;
        this->ptr_10 = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_Reset_0x14d9154(&this->m_seedType);
        Collectable_vfunc_2_0x64e0a0(this);
        return operator_delete@plt(this);
        // 0xa62240..0xa62288: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa61a74 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        Collectable_vfunc_7_0x64e9d4(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa61b18);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xa61a74..0xa61b18: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xa61b7c (360 bytes, 90 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        auto call_0_1 = sub_64f86c(this);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_a61be0;
        }
        x19 = 0;
        loc_a61bb8: // loop header
        return ((int32_t)x19);
        loc_a61be0:
        auto call_5_1 = operator_new@plt(88);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_seedType);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)(this->m_boardEntityFlags)) & (1ULL << 2)) == 0) {
            this->vfunc_20(/* sret_x8= */ &local_28) /* Collectable::vfunc_20 */;
            this->m_collisionRect = ((int32_t)(local_28));
            this->m_collisionRect_mY = ((int32_t)(local_2c));
            this->m_boardEntityFlags = ((int32_t)((((int32_t)(this->m_boardEntityFlags)) | 4)));
            this->m_collisionRect_mWidth = ((int32_t)(local_30));
            this->m_collisionRect_mHeight = ((int32_t)(local_34));
            x8 = (int64_t)(local_2c);
            x9 = (int64_t)(local_28);
            x10 = (int64_t)(local_30);
            x11 = (int64_t)(local_34);
        } else {
            x8 = (int64_t)(this->m_collisionRect_mY);
            x9 = (int64_t)(this->m_collisionRect);
            x10 = (int64_t)(this->m_collisionRect_mWidth);
            x11 = (int64_t)(this->m_collisionRect_mHeight);
        }
        sub_6d0df0(*(int64_t*)(0x25a4618), sp, /* sret_x8= */ &local_10);
        sub_10c62fc(x19, arg1, &local_20, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_10c6510(x19, 1);
        auto call_8_5 = sub_ce4d8c();
        auto call_8_6 = sub_abc2a0(call_8_5, x19);
        if (((call_8_6) & 1) != 0) {
            this->ptr_1d8 = x19;
        }
        sub_65044c(this, 1);
        x19 = 1;
        goto loc_a61bb8;
        // 0xa61b7c..0xa61ce4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[65] @ 0xa61b74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa61b74..0xa61b7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xa61b64 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_1d8 != 0);
        // 0xa61b64..0xa61b74: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x65044c (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_65044c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_collectableFlags);
        if (((arg1) & 1) != 0) {
            this->m_collectableFlags = ((int32_t)((((int32_t)x8) | 8)));
        } else {
            this->m_collectableFlags = ((int32_t)((((int32_t)x8) & 0xfffffff7)));
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &this->m_type, /* sret_x8= */ sp);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x20_4 = x20;
            x20 = (int64_t)(&this->m_type);
            x21 = (int64_t)(call_4_1);
            s8 = (float)(*(float*)((char*)(prev_x20_4) + 0x24));
            s9 = (float)(this->m_expirationStartTime);
            if (((call_4_3) & 1) == 0) {
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 != 0) {
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_6_1);
                    goto loc_650528;
                }
            }
            x21 = 0;
            loc_650528:
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
            auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x21_8 = x21;
            x21 = (int64_t)(call_8_2);
            s10 = (float)(*(float*)((char*)(prev_x21_8) + 0x40));
            if (((call_8_4) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_10_1);
                    goto loc_650580;
                }
            }
            x21 = 0;
            loc_650580:
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp, (s8 - s9));
            nzcv = arm64_fcmp_nzcv((s10 - (s8 - s9)), *(float*)((char*)(x21) + 0x48)); // 0x650594
            x0 = (int64_t)(call_12_1);
            if ((s10 - (s8 - s9)) < *(float*)((char*)(x21) + 0x48)) {
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x21 == 0) {
                    auto call_14_1 = operator_new@plt(104);
                    memset@plt(call_14_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                    *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_14_1);
                }
                auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x20, /* sret_x8= */ sp);
                auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x21_15 = x21;
                x21 = (int64_t)(call_15_1);
                s8 = (float)(*(float*)((char*)(prev_x21_15) + 0x24));
                if (((call_15_3) & 1) == 0) {
                    auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_16_1)));
                    x0 = (int64_t)(call_16_2);
                    if (x0 != 0) {
                        auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x21 = (int64_t)(call_17_1);
                        goto loc_650620;
                    }
                }
                x21 = 0;
                loc_650620:
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_19_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_2, x20, /* sret_x8= */ sp);
                auto call_19_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x21_19 = x21;
                x21 = (int64_t)(call_19_2);
                s9 = (float)(*(float*)((char*)(prev_x21_19) + 0x40));
                if (((call_19_4) & 1) == 0) {
                    auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_20_1)));
                    x0 = (int64_t)(call_20_2);
                    if (x0 != 0) {
                        auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x20 = (int64_t)(call_21_1);
                        goto loc_650678;
                    }
                }
                x20 = 0;
                loc_650678:
                auto call_23_1 = RtWeakPtr_Reset_0x14d9154(sp);
                this->m_expirationStartTime = ((s8 - s9) + *(float*)((char*)(x20) + 0x48));
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        // 0x65044c..0x6506f4: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x6d0df0 (40 bytes, 10 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0df8
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0dfc
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x980)), (simd_lane_f32(d0, 1) * *(float*)((char*)(arg0) + 0x980)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) * *(float*)((char*)(arg0) + 0x980)), (simd_lane_f32(d1, 1) * *(float*)((char*)(arg0) + 0x980)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0e08
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0e0c
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0df0..0x6d0e18: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0e48 (44 bytes, 11 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0e54
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0e58
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d0, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d1, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0e64
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0e68
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0e48..0x6d0e74: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7608c4 (384 bytes, 96 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7608c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_38 = 0, local_40 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint8_t*)((char*)(arg0) + 0x22) = 0;
        *(uint16_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BaseCursor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        if (x8 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            auto call_1_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)(arg0) = ((int32_t)(call_1_1));
            auto call_1_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
        } else {
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x760a98);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 5, sp, &local_8);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x7608c4..0x760a44: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x760a98 (308 bytes, 77 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_760b58;
        }
        if (x8 == *(int64_t*)(arg1)) {
            auto call_3_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_3_1));
            auto call_3_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_3_2));
            x0 = (int64_t)(call_3_2);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) == 0) goto loc_760b0c;
            loc_760afc: // loop header
            x21 = 0;
            goto loc_760ba0;
        }
        x8 = 0;
        loc_760bb8:
        return (((int32_t)x8) & 1);
        loc_760b0c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if (((int32_t)x0) >= ((int32_t)(x8))) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x10)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(x9)))))) {
                if (((int32_t)x10) >= ((int32_t)x9)) {
                    if (((int32_t)x0) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + ((int32_t)x8))))) goto loc_760afc;
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x22) = 1;
        x21 = 0;
        loc_760ba0:
        auto vcall_12_1 = arg0->vfunc_7(arg1);
        x8 = (int64_t)((((int32_t)x21) | ((int32_t)(vcall_12_1))));
        goto loc_760bb8;
        loc_760b58:
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg1);
        auto call_11_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_11_1));
        auto call_11_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_11_2));
        sub_abc738(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = 1;
        goto loc_760ba0;
        // 0x760a98..0x760bcc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7611d4 (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = arg1;
        return;
        // 0x7611d4..0x7611dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7611dc (108 bytes, 27 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        auto call_0_1 = sub_6d0e48(*(int64_t*)(0x25a4618), sp, /* sret_x8= */ &local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_10);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7611dc..0x761248: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x761260 (28 bytes, 7 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x761260..0x76127c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa61120 (244 bytes, 61 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a61120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_64df10(arg0);
        *(int64_t*)(arg0) = &vtable_CollectableSeedPacket;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 456));
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa61214);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xa61120..0xa61214: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xa61214 (52 bytes, 13 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a61214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        return x0;
        // 0xa61214..0xa61248: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa61364 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CollectableSeedPacket_0x10_vfunc_3_0xa61364(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 501000;
        // 0xa61364..0xa61370: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa61744 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CollectableSeedPacketPlantable_getRtClass_0xa61744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577c60) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2577c58));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xc58) = call_2_1;
                auto call_2_2 = Collectable_getRtClass_0x64c3a8();
                call_2_1->vfunc_8("CollectableSeedPacket", call_2_2, &CollectableSeedPacket_construct_0xa60d04);
                CollectableSeedPacket_registerClass_0xa60d44();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc58));
            }
            ((auto(*)(...))(x22))(x19, "CollectableSeedPacketPlantable", x2, &CollectableSeedPacketPlantable_construct_0xa617f8);
            CollectableSeedPacketPlantable_registerClass_0xa61854();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c60));
        }
        return x0;
        // 0xa61744..0xa617f4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa617f8 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CollectableSeedPacketPlantable_construct_0xa617f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1e0);
        sub_a61120();
        *(int64_t*)(call_0_1) = &vtable_CollectableSeedPacketPlantable;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_CollectableSeedPacketPlantable + 568);
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0;
        return call_0_1;
        // 0xa617f8..0xa61854: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa61854 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CollectableSeedPacketPlantable_registerClass_0xa61854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("CollectableSeedPacketPlantable") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("CollectableSeedPacketPlantable");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CollectableSeedPacketPlantable_buildSymbols_0xa6193c, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa61854..0xa61934: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa6193c (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CollectableSeedPacketPlantable_buildSymbols_0xa6193c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = CollectableSeedPacketPlantable_getRtClass_0xa61744(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = CollectableSeedPacketPlantable_getRtClass_0xa61744();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "CollectableSeedPacket";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xa6193c..0xa61a38: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa61b18 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a61b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x0 == arg1) {
            auto call_1_1 = sub_10c712c();
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_8aeb28(arg0);
                x0 = (int64_t)(call_2_1);
            } else {
                auto call_3_1 = sub_65044c(arg0, 0);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        }
        return x0;
        // 0xa61b18..0xa61b64: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa62288 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CollectableSeedPacketPlantable_0x10_vfunc_0_0xa62288(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_CollectableSeedPacket;
        this->vtable = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_Reset_0x14d9154((this + 440));
        return Collectable_vfunc_2_0x64e0a0((this - 0x10));
        // 0xa62288..0xa622c8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa622c8 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CollectableSeedPacketPlantable_0x10_vfunc_1_0xa622c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_CollectableSeedPacket;
        this->vtable = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_Reset_0x14d9154((this + 440));
        Collectable_vfunc_2_0x64e0a0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xa622c8..0xa62310: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa62420 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a62420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa62420..0xa6243c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6243c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6243c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa6243c..0xa62458: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab2380 (80 bytes, 20 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab2380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        d2 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0xab2394
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0xab2398
        d3 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0xab239c
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d2, 0) - *(float*)((arg0 + 1124))), (simd_lane_f32(d2, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d3, 0) * *(float*)((char*)(arg0) + 0x460)), (simd_lane_f32(d3, 1) * *(float*)((char*)(arg0) + 0x460)));
        double fv0_3 = simd_pack_f32x2((*(float*)((arg0 + 1124)) - simd_lane_f32(d1, 0)), (*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d1, 1)));
        float vl0_4_x = ((simd_lane_f32(d2, 0) - *(float*)((arg0 + 1124))) + simd_lane_f32(d1, 0));
        float vl0_5_y = ((simd_lane_f32(d2, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)) + simd_lane_f32(d1, 1));
        double fv0_6 = simd_pack_f32x2((vl0_4_x / *(float*)((char*)(arg0) + 0x460)), (vl0_5_y / *(float*)((char*)(arg0) + 0x460)));
        d0 = (double)(simd_frintm_2s(fv0_6)); // 0xab23b8
        float vl0_7_x = ((*(float*)((arg0 + 1124)) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
        float vl0_8_y = ((*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
        d2 = (double)(simd_fcvtzs_2s(fv0_2)); // 0xab23c0
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y))); // 0xab23c4
        *(double*)(arg1) = d0;
        *(double*)((char*)(arg1) + 0x8) = d2;
        return;
        // 0xab2380..0xab23d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabc2a0 (916 bytes, 229 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1008));
        x23 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x3f8) != *(int64_t*)((char*)(x19) + 0x3f0)) {
            x22 = 0;
            do {
                auto vcall_2_1 = arg1->vfunc_0();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x22 << 3))))->vfunc_0();
                if (vcall_2_1 == vcall_2_2) {
                    auto call_3_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) == 0) {
                        auto call_4_1 = EscapeRootCursor_getRtClass_0xf272d0();
                        auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) == 0) goto loc_abc444;
                    }
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0))) >> 3)) > (uint64_t)(x22));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_0();
            auto vcall_7_2 = arg1->vfunc_0();
            x21 = (int64_t)(vcall_7_1);
            x22 = (int64_t)(vcall_7_2);
            if (arg1 != 0) {
                auto call_8_1 = PacketCursor_getRtClass_0xcb7b88();
                auto vcall_8_2 = arg1->vfunc_4(call_8_1);
                x25 = (int64_t)(((((vcall_8_2) & 1) != 0) ? arg1 : 0));
                if (x21 != x22) goto loc_abc464;
                loc_abc3cc: // loop header
                if (x25 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x408) + 56));
                    auto call_10_5 = sub_5ab660(&local_8, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x23 = (int64_t)(((int32_t)(call_10_5)));
                    if (((x23) & 1) == 0) goto loc_abc45c;
                }
                *(uint8_t*)((char*)(x23) + 0x21) = 1;
                if (x23 != 0) goto loc_abc464;
                goto loc_abc4a4;
            }
            x25 = 0;
            if (x21 == x22) {
                goto loc_abc3cc;
            }
            loc_abc464:
            auto call_18_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
            auto vcall_18_2 = x23->vfunc_4(call_18_1);
            x8 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x23 : 0));
            if (x21 == x22) {
                if (x8 != 0) {
                    if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) goto loc_abc4fc;
                }
            }
            loc_abc4a4:
            if (x23 != 0) {
                loc_abc4ac: // loop header
                auto call_22_1 = EscapeRootCursor_getRtClass_0xf272d0();
                auto vcall_22_2 = x23->vfunc_4(call_22_1);
                x8 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x23 : 0));
                if (x21 == x22) {
                    if (x8 != 0) {
                        if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) {
                            *(uint8_t*)((char*)(local_10) + 0x21) = 1;
                        }
                    }
                }
            }
            loc_abc50c:
            sub_760f6c(*(int64_t*)((char*)(arg0) + 0x408));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            sub_ac00e4(x20, &local_10);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6ac);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_32_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_32_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = 1;
        loc_abc5d8:
        return x0;
        loc_abc444:
        arg1->vfunc_3();
        x0 = 0;
        goto loc_abc5d8;
        loc_abc45c:
        if (x23 == 0) goto loc_abc4a4;
        goto loc_abc464;
        loc_abc4fc:
        *(uint8_t*)((char*)(x23) + 0x21) = 1;
        if (x23 != 0) goto loc_abc4ac;
        goto loc_abc50c;
        // 0xabc2a0..0xabc634: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0xabc738 (112 bytes, 28 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_71ba0c(*(int64_t*)((char*)(arg0) + 0x3e8), *(int64_t*)((char*)(arg0) + 0x408), 5);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x21) = 1;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        x19 = (int64_t)((arg0 + 1032));
        if (x9 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x9) = x8;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            auto call_2_1 = sub_ac00e4((arg0 + 1008), x19);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)(x19) = 0;
        return x0;
        // 0xabc738..0xabc7a8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xac00e4 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac00e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_ac0204;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_ac0190;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_ac0190:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_ac019c: // loop header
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
        loc_ac0204:
        x23 = 0;
        goto loc_ac019c;
        // 0xac00e4..0xac0228: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xcb7cc4 (472 bytes, 118 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb7cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_7608c4(arg0);
        *(int64_t*)(arg0) = &vtable_PacketCursor;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x38));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x38), arg2);
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x38));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)((arg0 + 0x38));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                sub_5bd458(x21, /* sret_x8= */ sp);
                auto call_10_3 = sub_ce4d8c();
                local_0 = (int64_t)(((int32_t)((((int32_t)(local_0)) - ((int32_t)(*(int32_t*)((char*)(call_10_3) + 0x44)))))));
                auto call_10_4 = sub_ce4d8c();
                local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) - ((int32_t)(*(int32_t*)((char*)(call_10_4) + 0x48)))))));
                auto call_10_5 = sub_ce4d8c();
                sub_ab2380(call_10_5, sp);
                auto call_10_7 = sub_7611dc(arg0, sp);
                x0 = (int64_t)(call_10_7);
            }
        }
        return x0;
        // 0xcb7cc4..0xcb7e9c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x10c62fc (532 bytes, 133 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c62fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_cb7cc4(arg0, arg1, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)(arg0) = &vtable_PlantCursor;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x40));
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        sub_ce4d8c();
        auto call_0_6 = sub_aa1be8();
        x20 = (int64_t)((arg0 + 0x40));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(call_0_6);
        if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
            if (x23 == 0) goto loc_10c63e4;
            loc_10c6390: // loop header
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x1fc))) != 0));
            goto loc_10c63e8;
        }
        auto call_3_1 = operator_new@plt(64);
        *(int64_t*)((call_3_1 + 0x10)) = 0;
        *(int64_t*)(call_3_1) = &vtable_CheatManager;
        *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
        *(int64_t*)((call_3_1 + 0x28)) = 0;
        *(int64_t*)(&g_data_0x256a0d0) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
        *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
        if (x23 != 0) goto loc_10c6390;
        loc_10c63e4:
        x8 = 1;
        loc_10c63e8:
        *(uint8_t*)((char*)(arg0) + 0x49) = ((int32_t)x8);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg2);
        sub_7611dc(arg0, arg3);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_9_2 = x21->vfunc_14();
        auto call_9_3 = sub_7611d4(arg0, vcall_9_2);
        *(int32_t*)((char*)(arg0) + 0x4c) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        x0 = (int64_t)(call_9_3);
        return x0;
        // 0x10c62fc..0x10c6510: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x10c6510 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c6510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x49) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x10c6510..0x10c651c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c712c (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c712c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x48);
        // 0x10c712c..0x10c7134: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x23c8168) ---
    //   [0] 0xa617f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa61934  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa62310  inherited, implemented by CollectableSeedPacket; introduced by Sexy::RtObject
    //   [3] 0xa62240  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa61a74  own implementation (rendered above); introduced by GameObject
    //   [8] 0x64eb00  inherited, implemented by Collectable; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0xa610d4  inherited, implemented by CollectableSeedPacket; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x5b0634  inherited, implemented by Collectable; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x64f590  inherited, implemented by Collectable; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xa615d4  inherited, implemented by CollectableSeedPacket; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x64f0fc  inherited, implemented by Collectable; introduced by RealObject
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
    //   [44] 0xa61358  inherited, implemented by CollectableSeedPacket; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x5b06a0  inherited, implemented by Collectable; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x64f68c  inherited, implemented by Collectable; introduced by Collectable
    //   [51] 0x64f998  inherited, implemented by Collectable; introduced by Collectable
    //   [52] 0x65005c  inherited, implemented by Collectable; introduced by Collectable
    //   [53] 0x5b06b4  inherited, implemented by Collectable; introduced by Collectable
    //   [54] 0x650fc0  inherited, implemented by Collectable; introduced by Collectable
    //   [55] 0x651f10  inherited, implemented by Collectable; introduced by Collectable
    //   [56] 0x652758  inherited, implemented by Collectable; introduced by Collectable
    //   [57] 0x5b06b8  inherited, implemented by Collectable; introduced by Collectable
    //   [58] 0xa61b7c  own implementation (rendered above); introduced by Collectable
    //   [59] 0x64f2e0  inherited, implemented by Collectable; introduced by Collectable
    //   [60] 0x64f2e4  inherited, implemented by Collectable; introduced by Collectable
    //   [61] 0x64f490  inherited, implemented by Collectable; introduced by Collectable
    //   [62] 0x64f584  inherited, implemented by Collectable; introduced by Collectable
    //   [63] 0x64f588  inherited, implemented by Collectable; introduced by Collectable
    //   [64] 0x64f58c  inherited, implemented by Collectable; introduced by Collectable
    //   [65] 0xa61b74  own implementation (rendered above); introduced by CollectableSeedPacket
    //   [66] 0xa61b64  own implementation (rendered above); introduced by CollectableSeedPacket
};
