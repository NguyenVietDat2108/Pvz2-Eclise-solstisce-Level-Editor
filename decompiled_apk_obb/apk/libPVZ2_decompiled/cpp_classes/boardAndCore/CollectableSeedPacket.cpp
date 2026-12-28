// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableSeedPacket | VTable: 0x23c7f10 (67 virtual slots) | type_info 0x23c8670 | sizeof: 0x1d8 (472 bytes)
// C++ name: CollectableSeedPacket
// Inheritance (RTTI primary bases): CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23c8138 (offset_to_top -16, 4 slots): 0xa621b8, 0xa621f8, 0x628260, 0xa61364
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableSeedPacket : public Collectable {
public:
    // Member Fields (39 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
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
    int64_t ptr_1d0; // +0x1d0

    // vtable[0] @ 0xa60c9c (104 bytes, 26 instructions)
    // strings: ["CollectableSeedPacket"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577c58) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectableSeedPacket", call_1_2, &CollectableSeedPacket_construct_0xa60d04);
            CollectableSeedPacket_registerClass_0xa60d44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c58));
        }
        return x0;
        // 0xa60c9c..0xa60d04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa60e0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa60e0c..0xa60e14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa62310 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableSeedPacket;
        this->ptr_10 = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_Reset_0x14d9154(&this->m_seedType);
        return Collectable_vfunc_2_0x64e0a0(this);
        // 0xa62310..0xa62350: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa62170 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableSeedPacket;
        this->ptr_10 = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_Reset_0x14d9154(&this->m_seedType);
        Collectable_vfunc_2_0x64e0a0(this);
        return operator_delete@plt(this);
        // 0xa62170..0xa621b8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xa610d4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1d0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return ModularRealObject_vfunc_12_0x7befe8(this);
        // 0xa610d4..0xa61120: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xa615d4 (368 bytes, 92 instructions)
    // floats: [1,0.5]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f, s3 = 0.0f, s4 = 0.0f, s6 = 0.0f;
        int64_t local_8 = 0;
        sub_a61380(this);
        sub_154e9ac(arg1);
        sub_652144(this, /* sret_x8= */ &local_8);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        s1 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_1d0) + 0x48))); // 0xa61668
        s6 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_1d0) + 0x4c))); // 0xa6166c
        s3 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_1d0) + 0x48))); // 0xa61694
        s4 = (float)(simd_scvtf(*(float*)((char*)(this->ptr_1d0) + 0x4c))); // 0xa61698
        float fv0_5 = ((((this->m_position_mY - this->m_position_mZ) * call_0_4) - (this->m_scale * (s6 * 0.5f))) - *(float*)((char*)(arg1) + 0x24));
        float fv0_6 = (*(float*)((char*)(arg1) + 0x18) * (((this->m_position * call_0_4) - (this->m_scale * (s1 * 0.5f))) - *(float*)((char*)(arg1) + 0x20)));
        sub_15506a8(arg1, this->ptr_1d0, ((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv0_6)))), ((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf((fv0_5 * *(float*)((char*)(arg1) + 0x1c)))))), ((int32_t)((*(float*)((char*)(arg1) + 0x18) * (this->m_scale * s3)))), ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * (this->m_scale * s4)))), (*(float*)((char*)(arg1) + 0x24) + floorf((fv0_5 * *(float*)((char*)(arg1) + 0x1c)))), (*(float*)((char*)(arg1) + 0x20) + floorf(fv0_6)), (*(float*)((char*)(arg1) + 0x1c) * (this->m_scale * s4)), (*(float*)((char*)(arg1) + 0x18) * (this->m_scale * s3)));
        auto call_0_8 = sub_154eb48(arg1);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xa615d4..0xa61744: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[44] @ 0xa61358 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 501000;
        // 0xa61358..0xa61364: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0xa61370 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xa61370..0xa61378: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xa61378 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa61378..0xa61380: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xa60c34 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CollectableSeedPacket_getRtClass_0xa60c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577c58) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectableSeedPacket", call_1_2, &CollectableSeedPacket_construct_0xa60d04);
            CollectableSeedPacket_registerClass_0xa60d44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c58));
        }
        return x0;
        // 0xa60c34..0xa60c9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa60d04 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CollectableSeedPacket_construct_0xa60d04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(472);
        sub_a61120();
        return call_0_1;
        // 0xa60d04..0xa60d44: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa60d44 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CollectableSeedPacket_registerClass_0xa60d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectableSeedPacket";
                auto vcall_2_1 = x0->vfunc_5(sp, &CollectableSeedPacket_buildSymbols_0xa60e14, 472, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa60d44..0xa60e0c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa60e14 (704 bytes, 176 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CollectableSeedPacket_buildSymbols_0xa60e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577c58));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc58) = call_1_1;
            auto call_1_2 = Collectable_getRtClass_0x64c3a8();
            call_1_1->vfunc_8("CollectableSeedPacket", call_1_2, &CollectableSeedPacket_construct_0xa60d04);
            CollectableSeedPacket_registerClass_0xa60d44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc58));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc58));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc58) = call_3_1;
            auto call_3_2 = Collectable_getRtClass_0x64c3a8();
            call_3_1->vfunc_8("CollectableSeedPacket", call_3_2, &CollectableSeedPacket_construct_0xa60d04);
            CollectableSeedPacket_registerClass_0xa60d44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc58));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Collectable";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 20;
        local_0 = 0;
        local_0 = 38;
        std::string sso_18 = "m_seedType";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 456, x21);
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0xa60e14..0xa610d4: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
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

    // helper @ 0xa61380 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a61380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x20 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        x22 = (int64_t)(&this->m_seedType);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_seedType);
        auto call_6_2 = sub_137e3c4(x20, (x21 + 8));
        x21 = (int64_t)(call_6_2);
        if (this->ptr_1d0 == 0) {
            auto call_7_1 = sub_13805cc(x20, x21, 0, 0);
            this->ptr_1d0 = call_7_1;
        }
        local_8 = 0x1000000;
        local_10 = 0xffffffffffffffff;
        local_30 = 0;
        local_20 = 0;
        *(double*)(&local_38) = simd_splat_imm(0xffffffffffffffff);
        auto vcall_8_1 = this->vfunc_66() /* CollectableSeedPacket::vfunc_66 */;
        local_8 = (int64_t)(((int32_t)((((int32_t)(vcall_8_1)) & 1))));
        auto vcall_8_2 = this->vfunc_65() /* CollectableSeedPacket::vfunc_65 */;
        if (((vcall_8_2) & 1) != 0) {
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, x22, /* sret_x8= */ &local_50);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x23 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_a61500;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_a61500;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x22 = (int64_t)(call_11_1);
            goto loc_a61504;
        }
        x8 = -1;
        loc_a61524:
        local_10 = (int64_t)(((int32_t)x8));
        auto call_15_1 = sub_13806c0(x20, this->ptr_1d0, x21, &local_8);
        x0 = (int64_t)(call_15_1);
        if (((local_20) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_a61500:
        x22 = 0;
        loc_a61504:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_14_2 = sub_c6cd8c(x22, -1, -1, 0);
        x8 = (int64_t)(*(int32_t*)((char*)(call_14_2) + 0x40));
        goto loc_a61524;
        // 0xa61380..0xa615d4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xa621b8 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CollectableSeedPacket_0x10_vfunc_0_0xa621b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_CollectableSeedPacket;
        this->vtable = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_Reset_0x14d9154((this + 440));
        return Collectable_vfunc_2_0x64e0a0((this - 0x10));
        // 0xa621b8..0xa621f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa621f8 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CollectableSeedPacket_0x10_vfunc_1_0xa621f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_CollectableSeedPacket;
        this->vtable = (&vtable_CollectableSeedPacket + 568);
        RtWeakPtr_Reset_0x14d9154((this + 440));
        Collectable_vfunc_2_0x64e0a0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xa621f8..0xa62240: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (67 slots of 0x23c7f10) ---
    //   [0] 0xa60c9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa60e0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa62310  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa62170  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x64e9d4  inherited, implemented by Collectable; introduced by GameObject
    //   [8] 0x64eb00  inherited, implemented by Collectable; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0xa610d4  own implementation (rendered above); introduced by GameObject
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
    //   [27] 0xa615d4  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0xa61358  own implementation (rendered above); introduced by BoardEntity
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
    //   [58] 0x64f804  inherited, implemented by Collectable; introduced by Collectable
    //   [59] 0x64f2e0  inherited, implemented by Collectable; introduced by Collectable
    //   [60] 0x64f2e4  inherited, implemented by Collectable; introduced by Collectable
    //   [61] 0x64f490  inherited, implemented by Collectable; introduced by Collectable
    //   [62] 0x64f584  inherited, implemented by Collectable; introduced by Collectable
    //   [63] 0x64f588  inherited, implemented by Collectable; introduced by Collectable
    //   [64] 0x64f58c  inherited, implemented by Collectable; introduced by Collectable
    //   [65] 0xa61370  own implementation (rendered above); introduced by CollectableSeedPacket
    //   [66] 0xa61378  own implementation (rendered above); introduced by CollectableSeedPacket
};
