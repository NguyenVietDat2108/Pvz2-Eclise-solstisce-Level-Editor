// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RayEntity | VTable: 0x24c66f0 (52 virtual slots) | type_info 0x24c68c0 | sizeof: 0x150 (336 bytes)
// C++ name: RayEntity
// Inheritance (RTTI primary bases): RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24c68a0 (offset_to_top -16, 4 slots): 0x134ee54, 0x134ee5c, 0x628260, 0x134daa0
#pragma once
#include "../../arm64_intrinsics.h"

class RayEntity : public BoardEntity {
public:
    // Member Fields (33 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_data; // +0x80 (RayEntity :: RayEntityData, default={"PopAnimName":"","HitPopAnimName":"","HitAnimLabel":"idle","InitialAnimLayerName":"lightningreed_bolt_start","MainAnimLayerName":"lightningreed_bolt_middle"})
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    float f32_f8; // +0xf8
    float f32_fc; // +0xfc
    uint64_t m_owner; // +0x100 (RayEntity :: RtWeakPtr<BoardEntity>)
    float m_destroyTime; // +0x108 (RayEntity :: float, default=3.4028235e+38)
    float m_decayDelay; // +0x10c (RayEntity :: float, default=0)
    float m_endPos; // +0x110 (RayEntity :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_endPos_mY; // +0x114 (RayEntity::m_endPos.mY :: float)
    float m_endPos_mZ; // +0x118 (RayEntity::m_endPos.mZ :: float)
    float f32_12c; // +0x12c
    float f32_130; // +0x130
    int64_t m_tiledRigs; // +0x138 (RayEntity :: std::vector<RtWeakPtr<PopAnimRig>>, default=[])
    int64_t m_tiledRigs_end; // +0x140 (RayEntity::m_tiledRigs.__end_ :: int64_t)
    int64_t m_tiledRigs_cap; // +0x148 (RayEntity::m_tiledRigs.__end_cap_ :: int64_t)

    // vtable[0] @ 0x134ca80 (104 bytes, 26 instructions)
    // strings: ["RayEntity"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25916b0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("RayEntity", call_1_2, &RayEntity_construct_0x134cae8);
            RayEntityData_registerClass_0x134cb28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        }
        return x0;
        // 0x134ca80..0x134cae8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x134cc5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x134cc5c..0x134cc64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x134ed34 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RayEntity;
        this->ptr_10 = (&vtable_RayEntity + 448);
        x21 = (int64_t)(this->m_tiledRigs);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_tiledRigs_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_tiledRigs);
                goto loc_134ed94;
            }
            x0 = (int64_t)(x21);
            loc_134ed94:
            this->m_tiledRigs_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->u8_e0) & 1) == 0) {
            if (((this->u8_c8) & 1) != 0) goto loc_134edf8;
            loc_134edb4: // loop header
            if (((this->u8_b0) & 1) != 0) goto loc_134ee08;
            loc_134edbc: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_134ee18;
            loc_134edc4: // loop header
            if (((this->m_data) & 1) != 0) {
                loc_134edcc: // loop header
                operator_delete@plt(this->ptr_90);
            }
            loc_134edd4: // loop header
            return BoardEntity_vfunc_2_0x627d98(this);
        }
        operator_delete@plt(this->ptr_f0);
        if (((this->u8_c8) & 1) == 0) goto loc_134edb4;
        loc_134edf8:
        operator_delete@plt(this->ptr_d8);
        if (((this->u8_b0) & 1) == 0) goto loc_134edbc;
        loc_134ee08:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_134edc4;
        loc_134ee18:
        operator_delete@plt(this->ptr_a8);
        if (((this->m_data) & 1) != 0) goto loc_134edcc;
        goto loc_134edd4;
        // 0x134ed34..0x134ee2c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x134ee2c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RayEntity_vfunc_2_0x134ed34(this);
        return operator_delete@plt(this);
        // 0x134ee2c..0x134ee50: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x134ee50 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x134ee50..0x134ee54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x134daec (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x24 = (int64_t)(this->m_tiledRigs);
        if (x0->m_tiledRigs_end != x0->m_tiledRigs) {
            x22 = 0;
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x24 + x22));
                auto call_6_2 = sub_8aeb28(x20);
                x0 = (int64_t)(call_6_2);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(this->m_tiledRigs);
            } while ((uint64_t)(((int64_t)((x24_end - x24)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x134daec..0x134dbe4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x11023e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11023e4..0x11023ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x134ddc0 (1320 bytes, 330 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_c = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_12c);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_130);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos);
        nzcv = arm64_fcmp_nzcv(call_0_5, call_0_4); // 0x134de5c
        s12 = (float)(((call_0_5 < call_0_4) ? call_0_5 : call_0_4)); // 0x134de60
        auto call_0_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
        *(float*)(&local_4) = s12;
        auto call_0_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos_mY);
        nzcv = arm64_fcmp_nzcv(call_0_7, call_0_6); // 0x134de88
        s13 = (float)(((call_0_7 < call_0_6) ? call_0_7 : call_0_6)); // 0x134de8c
        auto call_0_8 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos, this->m_endPos);
        auto call_0_9 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        auto call_0_10 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos_mY);
        auto call_0_11 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY);
        float fv0_12 = (((call_0_3 * *(float*)((char*)(arg1) + 0x1c)) + (call_0_3 * *(float*)((char*)(arg1) + 0x1c))) + fabsf((call_0_10 - call_0_11)));
        float fv0_13 = (((call_0_2 * *(float*)((char*)(arg1) + 0x18)) + (call_0_2 * *(float*)((char*)(arg1) + 0x18))) + fabsf((call_0_8 - call_0_9)));
        float fv0_14 = ((float)((int32_t)(((int32_t)(((int32_t)((*(float*)(&local_4) - (call_0_2 * *(float*)((char*)(arg1) + 0x18))))))))));
        float fv0_15 = (((float)((int32_t)(((int32_t)(((int32_t)((s13 - (call_0_3 * *(float*)((char*)(arg1) + 0x1c)))))))))) - *(float*)((char*)(arg1) + 0x24));
        float fv0_16 = (*(float*)((char*)(arg1) + 0x20) + floorf(((fv0_14 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        sub_1551b30(arg1, ((int32_t)(fv0_16)), ((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf((fv0_15 * *(float*)((char*)(arg1) + 0x1c)))))), ((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_13)))))))))), ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_12)))))))))), fv0_16, (*(float*)((char*)(arg1) + 0x24) + floorf((fv0_15 * *(float*)((char*)(arg1) + 0x1c)))), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_13)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(((int32_t)(fv0_12)))))))));
        sub_14cd32c(&local_90);
        sub_14cd340(&local_90);
        double fv0_20 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_94) * *(float*)((char*)(arg1) + 0x18)));
        *(float*)(&local_90) = (*(float*)(&local_90) * *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_94) = (*(float*)(&local_94) * *(float*)((char*)(arg1) + 0x18));
        double fv0_21 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_98)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_9c)));
        *(float*)(&local_98) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_98));
        *(float*)(&local_9c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_9c));
        double fv0_22 = simd_pack_f32x2((*(float*)(&local_a0) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_a4) * *(float*)((char*)(arg1) + 0x1c)));
        *(float*)(&local_a0) = (*(float*)(&local_a0) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_a4) = (*(float*)(&local_a4) * *(float*)((char*)(arg1) + 0x1c));
        x25 = (int64_t)(this->m_tiledRigs);
        if (x25_end == x25) {
            loc_134dfa8: // loop header
            auto call_1_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x25 + x23));
            *(__int128*)(&local_60) = *(__int128*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x7c);
            *(__int128*)(&local_70) = *(__int128*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x8c);
            local_80 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + 0x9c))));
            float fv8_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((*(float*)(&local_68) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            float fv8_3 = (*(float*)((char*)(arg1) + 0x20) + floorf(((*(float*)(&local_74) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)(&local_68) = fv8_2;
            *(float*)(&local_74) = fv8_3;
            auto call_8_4 = RtObjectIdMgr_GetInstance_0x14ead90(fv8_3, floorf(((*(float*)(&local_74) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))), fv8_2, (*(float*)(&local_74) - *(float*)((char*)(arg1) + 0x20)));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_4, (this->m_tiledRigs + x23), /* sret_x8= */ &local_30);
            auto call_8_6 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_8_4);
            s8 = (float)(*(float*)(&local_68));
            s9 = (float)(*(float*)(&local_74));
            if (((call_8_6) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_10_1);
                    goto loc_134e0f4;
                }
            }
            x21 = 0;
            loc_134e0f4:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14cd32c(&local_8);
            double fv12_3 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_60)), (*(float*)(&local_94) * *(float*)(&local_60)));
            double fv12_4 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_64)), (*(float*)(&local_a0) * *(float*)(&local_64)));
            double fv12_5 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_6c)), (*(float*)(&local_94) * *(float*)(&local_6c)));
            double fv12_6 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_70)), (*(float*)(&local_a0) * *(float*)(&local_70)));
            double fv12_7 = simd_pack_f32x2((*(float*)(&local_90) * *(float*)(&local_78)), (*(float*)(&local_94) * *(float*)(&local_78)));
            double fv12_8 = simd_pack_f32x2((*(float*)(&local_9c) * *(float*)(&local_7c)), (*(float*)(&local_a0) * *(float*)(&local_7c)));
            double fv12_9 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_68)), (*(float*)(&local_ac) * *(float*)(&local_68)));
            double fv12_10 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_74)), (*(float*)(&local_ac) * *(float*)(&local_74)));
            double fv12_11 = simd_pack_f32x2((*(float*)(&local_a8) * *(float*)(&local_80)), (*(float*)(&local_ac) * *(float*)(&local_80)));
            float vl12_12_x = ((*(float*)(&local_90) * *(float*)(&local_60)) + (*(float*)(&local_9c) * *(float*)(&local_64)));
            float vl12_13_y = ((*(float*)(&local_94) * *(float*)(&local_60)) + (*(float*)(&local_a0) * *(float*)(&local_64)));
            float vl12_14_x = ((*(float*)(&local_90) * *(float*)(&local_6c)) + (*(float*)(&local_9c) * *(float*)(&local_70)));
            float vl12_15_y = ((*(float*)(&local_94) * *(float*)(&local_6c)) + (*(float*)(&local_a0) * *(float*)(&local_70)));
            float vl12_16_x = ((*(float*)(&local_90) * *(float*)(&local_78)) + (*(float*)(&local_9c) * *(float*)(&local_7c)));
            float vl12_17_y = ((*(float*)(&local_94) * *(float*)(&local_78)) + (*(float*)(&local_a0) * *(float*)(&local_7c)));
            double fv12_18 = simd_pack_f32x2((vl12_12_x + (*(float*)(&local_a8) * *(float*)(&local_68))), (vl12_13_y + (*(float*)(&local_ac) * *(float*)(&local_68))));
            float fv12_19 = (((*(float*)(&local_60) * *(float*)(&local_98)) + (*(float*)(&local_64) * *(float*)(&local_a4))) + (*(float*)(&local_68) * *(float*)(&local_b0)));
            double fv12_20 = simd_pack_f32x2((vl12_14_x + (*(float*)(&local_a8) * *(float*)(&local_74))), (vl12_15_y + (*(float*)(&local_ac) * *(float*)(&local_74))));
            float fv12_21 = (((*(float*)(&local_6c) * *(float*)(&local_98)) + (*(float*)(&local_70) * *(float*)(&local_a4))) + (*(float*)(&local_74) * *(float*)(&local_b0)));
            double fv12_22 = simd_pack_f32x2((vl12_16_x + (*(float*)(&local_a8) * *(float*)(&local_80))), (vl12_17_y + (*(float*)(&local_ac) * *(float*)(&local_80))));
            float fv12_23 = (((*(float*)(&local_78) * *(float*)(&local_98)) + (*(float*)(&local_7c) * *(float*)(&local_a4))) + (*(float*)(&local_80) * *(float*)(&local_b0)));
            *(float*)(&local_8) = (vl12_12_x + (*(float*)(&local_a8) * *(float*)(&local_68)));
            *(float*)(&local_c) = (vl12_13_y + (*(float*)(&local_ac) * *(float*)(&local_68)));
            *(float*)(&local_10) = fv12_19;
            *(float*)(&local_14) = (vl12_14_x + (*(float*)(&local_a8) * *(float*)(&local_74)));
            *(float*)(&local_18) = (vl12_15_y + (*(float*)(&local_ac) * *(float*)(&local_74)));
            *(float*)(&local_1c) = fv12_21;
            *(float*)(&local_20) = (vl12_16_x + (*(float*)(&local_a8) * *(float*)(&local_80)));
            *(float*)(&local_24) = (vl12_17_y + (*(float*)(&local_ac) * *(float*)(&local_80)));
            *(float*)(&local_28) = fv12_23;
            *(__int128*)(&local_30) = *(__int128*)(&local_8);
            *(__int128*)(&local_40) = *(__int128*)(&local_18);
            sub_9dd6b0(x21, arg1, &local_30, *(__int128*)(&local_8), *(__int128*)(&local_18), fv12_21, fv12_22);
            *(float*)(&local_68) = s8;
            *(float*)(&local_74) = s9;
            x21 = (int64_t)RtWeakPtr_Resolve((this->m_tiledRigs + x23));
            sub_9dcc44(x21, &local_60);
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(this->m_tiledRigs);
        } while ((uint64_t)(((int64_t)((x25_end - x25)) >> 3)) > (uint64_t)(x24));
        goto loc_134dfa8;
        // 0x134ddc0..0x134e2e8: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 38 basic blocks (16 unwind)
    }

    // vtable[29] @ 0x134dbe4 (160 bytes, 40 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        auto call_0_1 = sub_134dc84(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(this->m_destroyTime, 3.4028235e+38f); // 0x134dc44
        s0 = (float)(this->m_destroyTime);
        s1 = (float)(((TimeMgr*)(x20))->m_curTime);
        if (s0 == 3.4028235e+38f) {
            this->m_destroyTime = (s1 + this->m_decayDelay);
            s0 = (float)((s1 + this->m_decayDelay));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x134dc58
        if (s1 < s0) {
            return x0;
        }
        return sub_8aeb28(this);
        // 0x134dbe4..0x134dc84: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x134da54 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_9b18a8(this, this->m_position_mY);
        auto call_0_2 = sub_9b18a8(this->m_endPos_mY);
        sub_ce4d8c();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)(((int32_t)(call_0_2))))) ? ((int32_t)(((int32_t)(call_0_2)))) : ((int32_t)(((int32_t)(call_0_1)))));
        return sub_abb938(412000, v0_4, 0);
        // 0x134da54..0x134daa0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x11023ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x11023ec..0x11023f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x134e2e8 (1756 bytes, 439 instructions)
    // strings: ["animation","animation%d"]
    // floats: [0.5,0,0,0]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_98 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x21 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg1, /* sret_x8= */ &local_38);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_134e3e8;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_134e3e8;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_8_1);
                goto loc_134e3ec;
            }
        }
        this->m_endPos = std::bit_cast<float>((int32_t)(0x447a0000));
        this->m_endPos_mZ = std::bit_cast<float>((int32_t)(0));
        this->m_endPos_mY = std::bit_cast<float>((int32_t)(((int32_t)(this->m_position_mY))));
        loc_134e55c:
        sub_105cef0(&this->m_data, /* sret_x8= */ &local_50);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_31_3 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_31_4 = sub_9da144(x20, call_31_3);
        std::string sso_38 = "animation";
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_31_4, &sso_38, 0, &local_98);
        x22 = (int64_t)(call_31_4);
        x24 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_134eb7c(this, x22, 0.0f);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x22 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
        x0 = (int64_t)(this->m_tiledRigs_end);
        x21 = (int64_t)(&this->m_tiledRigs);
        if ((uint64_t)(x0) < (uint64_t)(this->m_tiledRigs_cap)) {
            sub_14d90ec(x0, &local_38);
            this->m_tiledRigs_end = (this->m_tiledRigs_end + 8);
        } else {
            sub_134ee84(x21, &local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_28 = 0;
        local_30 = 0;
        sub_9e02a8(x22, (this + 200), &local_28);
        auto call_36_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos);
        auto call_36_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position, this->m_position);
        auto call_36_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos_mY, this->m_endPos_mY);
        auto call_36_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
        float fv36_8 = (((call_36_4 - call_36_5) * (call_36_4 - call_36_5)) + ((call_36_6 - call_36_7) * (call_36_6 - call_36_7)));
        nzcv = arm64_fcmp_nzcv(sqrtf(fv36_8), sqrtf(fv36_8)); // 0x134e734
        x26 = 0x25a4618;
        s8 = (float)(sqrtf(fv36_8));
        if __overflow(s8, s8) {
            auto call_37_1 = sqrtf@plt();
            d8 = (double)(call_37_1);
        }
        s9 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x134e750
        auto call_38_1 = sub_6d0dd4(*(int64_t*)(x26), this->f32_f8, *(float*)(&local_30));
        nzcv = arm64_fcmp_nzcv((s9 - call_38_1), s8); // 0x134e75c
        x0 = (int64_t)(call_38_1);
        s9 = (float)((s9 - call_38_1));
        if ((s9 - x0) < s8) {
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
            x22 = (int64_t)((this + 224));
            x23 = (int64_t)("animation%d");
            x27 = (int64_t)(((char*)(&local_68) + 8));
            loc_134e788: // loop header
            s10 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x134e794
            auto call_40_1 = sub_6d0dd4(*(int64_t*)(x26), this->f32_fc, *(float*)(&local_30));
            nzcv = arm64_fcmp_nzcv((s10 - call_40_1), 0.0f); // 0x134e7a0
            x0 = (int64_t)(call_40_1);
            if ((s10 - x0) >= 0.0f) {
                auto call_41_1 = PopAnimRig_getRtClass_0x9d8dac();
                auto call_41_2 = sub_9da144(x20, call_41_1);
                *(__int128*)(&local_50) = *(__int128*)(&local_10);
                auto call_41_3 = sub_14ceebc();
                auto call_41_4 = sub_5ccfd0(&local_50, call_41_3, &local_50);
                sub_14d5764(x23, (((int32_t)(call_41_4)) + 2), /* sret_x8= */ &local_38);
                *(int32_t*)((char*)(x27) + 0x18) = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
                *(int64_t*)((char*)(x27) + 0x10) = 0;
                *(int64_t*)(x27) = 0;
                sub_9dbedc(call_41_2, &local_38, 0, &local_68);
                x24 = (int64_t)(call_41_2);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                sub_134eb7c(this, x24, d9);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x24 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
                x0 = (int64_t)(this->m_tiledRigs_end);
                if ((uint64_t)(x0) < (uint64_t)(this->m_tiledRigs_cap)) {
                    sub_14d90ec(x0, &local_38);
                    this->m_tiledRigs_end = (this->m_tiledRigs_end + 8);
                } else {
                    sub_134ee84(x21, &local_38);
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                if ((this->m_tiledRigs_end - this->m_tiledRigs) == 16) {
                    sub_9e02a8(x24, x22, &local_28);
                }
                s10 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x134e8c0
                auto call_48_1 = sub_6d0dd4(*(int64_t*)(x26), this->f32_fc, *(float*)(&local_30));
                nzcv = arm64_fcmp_nzcv((s9 + (s10 - call_48_1)), s8); // 0x134e8d0
                x0 = (int64_t)(call_48_1);
                s9 = (float)((s9 + (s10 - call_48_1)));
                if ((s9 + (s10 - x0)) < s8) goto loc_134e788;
            }
        }
        return x0;
        loc_134e3e8:
        x21 = 0;
        loc_134e3ec:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (x21 != 0) {
            auto call_12_1 = Plant_getRtClass_0x126b964();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) != 0) {
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg1, /* sret_x8= */ &local_38);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_134e520;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_134e520;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x20 = (int64_t)(call_15_1);
                goto loc_134e524;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            x20->vfunc_20(/* sret_x8= */ &local_38);
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_38));
            *(double*)((char*)(x20) + 0x5c) = *(double*)(&local_3c);
            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_44));
            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
            x8 = (int64_t)(local_38);
            x9 = (int64_t)(local_44);
            x10 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_3c)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
            x10 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        }
        float vl23_1_y = ((((float)((int32_t)x9)) * 0.5f) + ((float)((int32_t)x10)));
        d0 = (double)(simd_pack_f32x2(((float)((int32_t)x8)), vl23_1_y));
        s1 = (float)(0.0f);
        loc_134e534:
        d2 = (double)(simd_scvtf_2s(*(double*)((this + 292)))); // 0x134e548
        this->m_endPos = (s0 + simd_lane_f32(d2, 0));
        this->m_endPos_mY = (simd_lane_f32(d0, 1) + simd_lane_f32(d2, 1));
        this->m_endPos_mZ = (s1 + 0.0f);
        sub_134e9c4(this, simd_pack_f32x2((s0 + simd_lane_f32(d2, 0)), (simd_lane_f32(d0, 1) + simd_lane_f32(d2, 1))), (s1 + 0.0f), d2, 0.0f);
        goto loc_134e55c;
        loc_134e520:
        x20 = 0;
        loc_134e524:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        d0 = (double)(*(double*)((char*)(x20) + 0x18));
        s1 = (float)(*(float*)((char*)(x20) + 0x20));
        goto loc_134e534;
        // 0x134e2e8..0x134e9c4: 439 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 76 basic blocks (15 unwind)
    }

    // vtable[51] @ 0x11023f4 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x80));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_110249c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1102478;
                goto loc_1102488;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1102478:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1102488:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_110249c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11023f4..0x11024a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xafea5c (312 bytes, 78 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afea5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 120);
        sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 48), "idle", 4);
        sub_5afa28((arg0 + 72), "lightningreed_bolt_start", 24);
        auto call_0_6 = sub_5afa28((arg0 + 96), "lightningreed_bolt_middle", 25);
        *(float*)((char*)(arg0) + 0x78) = 10.0f;
        *(float*)((char*)(arg0) + 0x7c) = 10.0f;
        return call_0_6;
        // 0xafea5c..0xafeb94: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x102d304 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_PopAnimRig;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x102d304..0x102d440: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x134ca18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto RayEntity_getRtClass_0x134ca18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25916b0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("RayEntity", call_1_2, &RayEntity_construct_0x134cae8);
            RayEntityData_registerClass_0x134cb28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        }
        return x0;
        // 0x134ca18..0x134ca80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134cae8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto RayEntity_construct_0x134cae8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_134d558();
        return call_0_1;
        // 0x134cae8..0x134cb28: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x134cb28 (308 bytes, 77 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto RayEntityData_registerClass_0x134cb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RayEntityData";
                x0->vfunc_5(sp, &RayEntityData_buildSymbols_0x134cc64, 128, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "RayEntity";
                auto vcall_6_1 = x0->vfunc_5(sp, &RayEntity_buildSymbols_0x134cf8c, 336, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x134cb28..0x134cc5c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x134cc64 (808 bytes, 202 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto RayEntityData_buildSymbols_0x134cc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "PopAnimName";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "HitPopAnimName";
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_2);
        sso_0 = "HitAnimLabel";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 48, vcall_4_2);
        sso_0 = "InitialAnimLayerName";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, sp, 72, vcall_6_2);
        sso_0 = "MainAnimLayerName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 96, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x134cc64..0x134cf8c: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x134cf8c (1484 bytes, 371 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto RayEntity_buildSymbols_0x134cf8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25916b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6b0) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("RayEntity", call_1_2, &RayEntity_construct_0x134cae8);
            RayEntityData_registerClass_0x134cb28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6b0) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("RayEntity", call_3_2, &RayEntity_construct_0x134cae8);
            RayEntityData_registerClass_0x134cb28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_30 = 0;
        std::string sso_8 = "RtWeakPtr<BoardEntity>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 0x100, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 16;
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_50 = 0;
        local_41 = 0x736f50646e655f6d;
        local_30 = 0;
        std::string sso_20 = "SexyVector3";
        auto call_12_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 272, call_12_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_destroyTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 264, vcall_16_1);
        sso_40 = "m_decayDelay";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 268, vcall_18_1);
        sso_40 = "m_tiledRigs";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_20_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_20_1) + 0x20) = 8254;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<RtWeakPtr<PopAnimRig> >");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<PopAnimRig> >") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x23) = 0;
        auto call_20_2 = sub_102d304(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 312, call_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_41 = 0x61645f6d;
        local_40 = 12;
        local_20 = 0;
        local_28 = 0;
        local_20 = 26;
        local_48 = 0;
        local_50 = 0;
        sso_20 = "RayEntityData";
        auto call_24_1 = sub_161b22c(arg0, &sso_20);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &local_40, 128, call_24_1);
        x0 = (int64_t)(vcall_24_2);
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x134cf8c..0x134d558: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
    }

    // helper @ 0x134d558 (556 bytes, 139 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_RayEntity;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_RayEntity + 448);
        sub_afea5c((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 256));
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(double*)((char*)(arg0) + 0x108) = 1.056853372e-314;
        *(int64_t*)((arg0 + 292)) = 0;
        *(int64_t*)((arg0 + 284)) = 0;
        sub_afea5c(&local_8);
        auto call_0_5 = sub_134d784((arg0 + 128), &local_8);
        x0 = (int64_t)(call_0_5);
        if (((local_68) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_134d66c;
            loc_134d608: // loop header
            if (((local_38) & 1) != 0) goto loc_134d67c;
            loc_134d610: // loop header
            if (((local_20) & 1) != 0) goto loc_134d68c;
            loc_134d618: // loop header
            if (((local_8) & 1) != 0) {
                loc_134d620: // loop header
                auto call_5_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_5_1);
            }
            loc_134d628: // loop header
            *(float*)((arg0 + 300)) = 20.0f;
            *(float*)((char*)((arg0 + 300)) + 0x4) = 20.0f;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_8_1);
        if (((local_50) & 1) == 0) goto loc_134d608;
        loc_134d66c:
        auto call_9_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_9_1);
        if (((local_38) & 1) == 0) goto loc_134d610;
        loc_134d67c:
        auto call_10_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_10_1);
        if (((local_20) & 1) == 0) goto loc_134d618;
        loc_134d68c:
        auto call_11_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) goto loc_134d620;
        goto loc_134d628;
        // 0x134d558..0x134d784: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x134d784 (424 bytes, 106 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 24)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 24));
        *(int64_t*)((char*)((arg1 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 24)) + 0x10) = 0;
        *(int64_t*)((arg1 + 24)) = 0;
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 48)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 48));
        *(int64_t*)((char*)((arg1 + 48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 48)) + 0x10) = 0;
        *(int64_t*)((arg1 + 48)) = 0;
        x21 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 72)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 72));
        *(int64_t*)((char*)((arg1 + 72)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 72)) + 0x10) = 0;
        *(int64_t*)((arg1 + 72)) = 0;
        x21 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 96));
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return arg0;
        // 0x134d784..0x134d92c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x134daa0 (76 bytes, 19 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto LightningBolt_0x10_vfunc_3_0x134daa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_9b18a8(this, this->f32_c);
        auto call_0_2 = sub_9b18a8(this->f32_104);
        sub_ce4d8c();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)(((int32_t)(call_0_2))))) ? ((int32_t)(((int32_t)(call_0_2)))) : ((int32_t)(((int32_t)(call_0_1)))));
        return sub_abb938(412000, v0_4, 0);
        // 0x134daa0..0x134daec: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134dc84 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (*(int64_t*)((char*)(x0) + 0x140) != *(int64_t*)((char*)(x0) + 0x138)) {
            x23 = 0;
            x24 = 0;
            x26 = (int64_t)(&vtable_TimeMgr);
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x21 + x23));
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = x26;
                    x21 = (int64_t)(call_7_1);
                }
                auto call_8_1 = sub_9dcc10(x20, *(float*)((char*)(x21) + 0x24), *(float*)((char*)(x21) + 0x28));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x140) - x21)) >> 3)) > (uint64_t)(x24));
        }
        return x0;
        // 0x134dc84..0x134ddc0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x134e9c4 (440 bytes, 110 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134e9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x98)));
        x21 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x98)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_134ea0c;
            goto loc_134eb20;
        }
        if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
            loc_134ea0c:
            *(__int128*)(&local_0) = *(float*)((char*)(arg0) + 0x11c);
            sub_ce4d8c();
            *(__int128*)(&local_0) = simd_pack_f32x2(*(float*)(&local_0), *(float*)((char*)((arg0 + 288)) + 0));
            sub_ce4d8c();
            auto call_4_3 = sub_ce4d8c();
            auto call_4_4 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_4_3, call_4_4);
            sub_105cef0(arg0, /* sret_x8= */ &local_20);
            x21 = (int64_t)(call_4_7);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x20, x21, 0);
            d1 = (double)(simd_scvtf_2s(*(__int128*)(&local_0))); // 0x134eacc
            RtWeakPtr_Reset_0x14d9154(&local_20, simd_pack_f32x2(96.0f, 114.0f) /* rodata 0x1c37978 */, d1);
            sub_1232824(x20, (arg0 + 176), 0);
            double fv8_5 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x110) - (simd_lane_f32(d1, 0) + 96.0f)), (*(float*)((char*)(arg0) + 0x114) - (simd_lane_f32(d1, 1) + 114.0f)));
            *(float*)(&local_10) = (*(float*)((char*)(arg0) + 0x110) - (simd_lane_f32(d1, 0) + 96.0f));
            *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0x114) - (simd_lane_f32(d1, 1) + 114.0f));
            sub_ac46dc(x20, &local_10, -1);
            auto vcall_8_7 = arg0->vfunc_44();
            *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_8_7)) + 1)));
            x0 = (int64_t)(vcall_8_7);
        }
        loc_134eb20:
        return x0;
        // 0x134e9c4..0x134eb7c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x134eb7c (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_134eb7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position, this->m_position);
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_endPos_mY, this->m_endPos_mY);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY, this->m_position_mY);
        float fv0_5 = sqrtf((((call_0_1 - call_0_2) * (call_0_1 - call_0_2)) + ((call_0_3 - call_0_4) * (call_0_3 - call_0_4))));
        nzcv = arm64_fcmp_nzcv(fv0_5, fv0_5); // 0x134ec14
        x22 = 0x25a4618;
        s0 = (float)(fv0_5);
        s1 = (float)((((call_0_1 - call_0_2) * (call_0_1 - call_0_2)) + ((call_0_3 - call_0_4) * (call_0_3 - call_0_4))));
        d8 = (double)(farg0);
        s9 = (float)((call_0_1 - call_0_2));
        s10 = (float)((call_0_3 - call_0_4));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x134ec24
        if (s0 != 0.0f) {
            s9 = (float)((s9 / s0));
            s10 = (float)((s10 / s0));
        }
        sub_14cd32c(sp);
        sub_14cd340(sp);
        auto call_4_3 = sub_6d0dc0(*(int64_t*)(x22), 0xffffffbf);
        auto call_4_4 = sub_6d0dc0(*(int64_t*)(x22), -100);
        *(float*)(&local_8) = (*(float*)(&local_8) + ((float)((int32_t)(((int32_t)(call_4_3))))));
        *(float*)(&local_14) = (*(float*)(&local_14) + ((float)((int32_t)(((int32_t)(call_4_4))))));
        auto call_4_5 = acosf@plt(d9, ((float)((int32_t)(((int32_t)(call_4_4))))));
        nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x134ec94
        *(float*)(&local_8) = (*(float*)(&local_8) + s8);
        s0 = (float)(((s10 > 0.0f) ? (6.2831855f - call_4_5) : call_4_5)); // 0x134eca8
        *(float*)(&local_14) = (*(float*)(&local_14) + 0.0f);
        sub_6b03c8(sp, s0, (*(float*)(&local_14) + 0.0f), 0.0f);
        auto call_4_7 = sub_6d0dd4(*(int64_t*)(x22), this->m_position);
        auto call_4_8 = sub_6d0dd4(*(int64_t*)(x22), this->m_position_mY, this->m_position_mY);
        *(float*)(&local_8) = (call_4_7 + *(float*)(&local_8));
        *(float*)(&local_14) = (call_4_8 + *(float*)(&local_14));
        auto call_4_9 = sub_9dcc44(arg1, sp, (call_4_8 + *(float*)(&local_14)), *(float*)(&local_14));
        x0 = (int64_t)(call_4_9);
        return x0;
        // 0x134eb7c..0x134ed34: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x134ee54 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto RayEntity_0x10_vfunc_0_0x134ee54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RayEntity_vfunc_2_0x134ed34((this - 16));
        // 0x134ee54..0x134ee5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134ee5c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto RayEntity_0x10_vfunc_1_0x134ee5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RayEntity_vfunc_2_0x134ed34((this - 16));
        return operator_delete@plt((this - 16));
        // 0x134ee5c..0x134ee84: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134ee84 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134ee84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_134eff0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_134ef30;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_134ef30:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_134ef3c: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_134ef90;
            }
            x24 = (int64_t)(x23);
            loc_134ef90:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_134eff0:
        x19 = 0;
        goto loc_134ef3c;
        // 0x134ee84..0x134f074: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (52 slots of 0x24c66f0) ---
    //   [0] 0x134ca80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x134cc5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x134ed34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x134ee2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x134ee50  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x134daec  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x11023e4  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x134ddc0  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x134dbe4  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0x134da54  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x11023ec  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x134e2e8  own implementation (rendered above); introduced by RayEntity
    //   [51] 0x11023f4  own implementation (rendered above); introduced by RayEntity
};
