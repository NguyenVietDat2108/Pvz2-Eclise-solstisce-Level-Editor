// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SharkMinion | VTable: 0x23b9080 (68 virtual slots) | type_info 0x23b92d0 | sizeof: 0x178 (376 bytes)
// C++ name: SharkMinion
// Inheritance (RTTI primary bases): SharkMinion -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23b92b0 (offset_to_top -16, 4 slots): 0x9a0580, 0x9a05d4, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class SharkMinion : public BoardEntity {
public:
    // Member Fields (34 RtClass / accessed offsets):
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
    int32_t i32_80; // +0x80
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_108; // +0x108
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint64_t m_sharkEffect; // +0x130 (SharkMinion :: RtWeakPtr<RtObject>)
    float m_motionStartTime; // +0x138 (SharkMinion :: float, default=3.4028235e+38)
    float m_motionEndTime; // +0x13c (SharkMinion :: float, default=3.4028235e+38)
    float m_motionStartPosition; // +0x140 (SharkMinion :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_motionStartPosition_mY; // +0x144 (SharkMinion::m_motionStartPosition.mY :: float)
    float m_motionStartPosition_mZ; // +0x148 (SharkMinion::m_motionStartPosition.mZ :: float)
    float m_motionEndPosition; // +0x14c (SharkMinion :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_motionEndPosition_mY; // +0x150 (SharkMinion::m_motionEndPosition.mY :: float)
    float m_motionEndPosition_mZ; // +0x154 (SharkMinion::m_motionEndPosition.mZ :: float)
    bool m_autoSpawnApproved; // +0x158 (SharkMinion :: bool, default=false)
    bool m_attackApproved; // +0x159 (SharkMinion :: bool, default=false)
    int64_t m_attackTargetPosition; // +0x15c (SharkMinion :: Point, default={"mX":0,"mY":0})
    int64_t m_currentParameters; // +0x164 (SharkMinion :: SharkMinionParameters, default={"AppearanceMotionDuration":0,"AppearanceMaxRandomDelay":0,"SubmergeMotionDuration":0,"SubmergeMotionDistanceInTiles":0,"DelayFromSubmergeToAttack":0})
    float f32_168; // +0x168
    float f32_16c; // +0x16c
    float f32_170; // +0x170
    float f32_174; // +0x174

    // vtable[0] @ 0x99b63c (104 bytes, 26 instructions)
    // strings: ["SharkMinion"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575300) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("SharkMinion", call_1_2, &SharkMinion_construct_0x99b6a4);
            SharkMinionParameters_registerClass_0x99b7a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575300));
        }
        return x0;
        // 0x99b63c..0x99b6a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x99befc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x99befc..0x99bf04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9a04b8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SharkMinion;
        this->ptr_10 = (&vtable_SharkMinion + 576);
        RtWeakPtr_Reset_0x14d9154(&this->m_sharkEffect);
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x9a04b8..0x9a0508: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9a0508 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SharkMinion;
        this->ptr_10 = (&vtable_SharkMinion + 576);
        RtWeakPtr_Reset_0x14d9154(&this->m_sharkEffect);
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0x9a0508..0x9a0560: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x99df64 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x99e000);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x99df64..0x99e000: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x99e0c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BoardEntity_vfunc_9_0x627f94(this);
        // 0x99e0c4..0x99e0c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x99e120 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ModularRealObject_vfunc_12_0x7befe8(this);
        // 0x99e120..0x99e124: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x9a0560 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a0560..0x9a0568: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x9a0568 (16 bytes, 4 instructions)
    // floats: [2.121995792e-314]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(double*)(sret_x8) = 2.121995792e-314;
        return;
        // 0x9a0568..0x9a0578: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x99e0c8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 184));
        x21 = (int64_t)(this->i32_80);
        do {
            if (this->ptr_d0 == 0) {
                if (this->ptr_c0 == 0) {
                    loc_99e110:
                    return x0;
                }
            }
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_e0))(x20);
            bool cond_3 = (((int32_t)(this->i32_80)) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(this->i32_80)));
        } while (cond_3);
        goto loc_99e110;
        // 0x99e0c8..0x99e120: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x9a0578 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x9a0578..0x9a0580: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x99eaec (652 bytes, 163 instructions)
    // floats: [-160,76,64,3.4028235e+38]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_sharkEffect, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(&this->m_sharkEffect);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_99eb64;
            }
        }
        x21 = 0;
        loc_99eb64:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9b151c(8, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), 1, 1, ((this->m_position_mY + -160.0f) / 76.0f), /* sret_x8= */ sp);
        float fv4_3 = *(float*)((char*)(g_data_0x1bbfe48) + (((int64_t)(int32_t)(((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))))) << 2));
        auto v4_4 = (((int32_t)(local_0)) + ((int32_t)(((int32_t)(((((int32_t)(local_8)) >= 0) ? ((int32_t)(local_8)) : (((int32_t)(local_8)) + 1))))) >> 1));
        auto v4_5 = (((int32_t)(local_4)) + ((int32_t)(((int32_t)(((((int32_t)(local_c)) >= 0) ? ((int32_t)(local_c)) : (((int32_t)(local_c)) + 1))))) >> 1));
        *(float*)(&local_0) = ((fv4_3 * 64.0f) + ((float)((int32_t)(((int32_t)(v4_4))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)(v4_5)))));
        local_8 = 0;
        sub_ac46dc(x21, sp, -1, ((fv4_3 * 64.0f) + ((float)((int32_t)(((int32_t)(v4_4)))))), 64.0f, ((float)((int32_t)(((int32_t)(v4_4))))));
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        sub_12328b8(x20, sp, 0, 3.4028235e+38f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_5ec398(x19);
        auto call_14_3 = sub_9de0d4();
        x0 = (int64_t)(call_14_3);
        return x0;
        // 0x99eaec..0x99ed78: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[51] @ 0x99ed78 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_54() /* SharkMinion::vfunc_54 */;
        // 0x99ed78..0x99ed84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x99ed84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x99ed84..0x99ed88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x99ed88 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        this->m_attackApproved = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_sharkEffect, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_99edfc;
            }
        }
        x19 = 0;
        loc_99edfc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x99ed88..0x99ee50: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[54] @ 0x99ee50 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_autoSpawnApproved)) != 0) {
            return sub_99d850(x0, 2);
        }
        return x0;
        // 0x99ee50..0x99ee64: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x99ee64 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_sharkEffect, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_99eed4;
            }
        }
        x19 = 0;
        loc_99eed4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_ac4638(x19, 1);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x99ee64..0x99ef28: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x99ef28 (968 bytes, 242 instructions)
    // floats: [0,2.3283064e-10,-160,76,3.4028235e+38]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_14ceebc(this, this->f32_168, 0.0f);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        float fv0_11 = ((fmaxf(this->f32_168, 0.0f) - fminf(this->f32_168, 0.0f)) * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((fminf(this->f32_168, 0.0f) + fv0_11));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        this->m_motionStartTime = (s8 + *(float*)((char*)(x20) + 0x24));
        this->m_motionEndTime = (s8 + ((s8 + *(float*)((char*)(x20) + 0x24)) + this->m_currentParameters));
        sub_9b151c(10, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), 1, 1, (s8 + ((s8 + *(float*)((char*)(x20) + 0x24)) + this->m_currentParameters)), ((this->m_position_mY + -160.0f) / 76.0f), this->m_position_mY, /* sret_x8= */ sp);
        d1 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x99f0dc
        this->m_motionStartPosition_mZ = std::bit_cast<float>((int32_t)(0));
        this->m_motionStartPosition = d1;
        sub_9b151c(8, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), 1, 1, ((this->m_position_mY + -160.0f) / 76.0f), d1, simd_splat_imm(1), /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x99f108
        *(double*)(&this->m_motionEndPosition) = d0;
        this->m_motionEndPosition_mZ = std::bit_cast<float>((int32_t)(0));
        auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90(d0, simd_splat_imm(1), /* sret_x8= */ &this->m_motionEndPosition);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, &this->m_sharkEffect, /* sret_x8= */ sp);
        auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_sharkEffect);
        x21 = (int64_t)(call_2_3);
        if (((call_2_5) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_4_1);
                goto loc_99f164;
            }
        }
        x21 = 0;
        loc_99f164:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ac46dc(x21, &this->m_motionStartPosition, -1);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        sub_12328b8(x19, sp, 0, 3.4028235e+38f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_5ec398(x19);
        auto call_16_3 = sub_9de0d4();
        x0 = (int64_t)(call_16_3);
        return x0;
        // 0x99ef28..0x99f2f0: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[57] @ 0x99f2f0 (608 bytes, 152 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_sharkEffect, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_99f36c;
            }
        }
        x20 = 0;
        loc_99f36c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_motionStartTime);
        s9 = (float)(this->m_motionEndTime);
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x99f3c4
        s0 = (float)((s9 - s8));
        if (fabsf(s0) < 0.001f) {
            s0 = (float)(this->m_motionEndPosition_mZ);
            s9 = (float)(this->m_motionEndPosition);
            s10 = (float)(this->m_motionEndPosition_mY);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x99f3e8
            s8 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x99f3f4
                s11 = (float)(1.0f);
                if (s8 >= s11) goto loc_99f448;
                auto call_10_1 = sub_7ca638(1, d8);
                float fv10_2 = (this->m_motionStartPosition + (call_10_1 * (this->m_motionEndPosition - this->m_motionStartPosition)));
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99f41c
                s9 = (float)(fv10_2);
                if (s8 < s11) goto loc_99f454;
                loc_99f424: // loop header
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99f428
                s10 = (float)(this->m_motionEndPosition_mY);
                if (s8 < s11) goto loc_99f47c;
                loc_99f430: // loop header
                s0 = (float)(this->m_motionEndPosition_mZ);
                goto loc_99f49c;
            }
            s0 = (float)(this->m_motionStartPosition_mZ);
            s9 = (float)(this->m_motionStartPosition);
            s10 = (float)(this->m_motionStartPosition_mY);
        }
        loc_99f49c:
        *(float*)(&local_8) = s9;
        *(float*)(&local_c) = s10;
        *(float*)(&local_10) = s0;
        auto call_17_1 = sub_ac46dc(x20, &local_8, -1);
        x0 = (int64_t)(call_17_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x20 == 0) {
            auto call_18_1 = operator_new@plt(104);
            auto call_18_2 = memset@plt(call_18_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_18_1;
            *(int64_t*)(call_18_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_18_2);
            x20 = (int64_t)(call_18_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), this->m_motionEndTime); // 0x99f4f0
        if (*(float*)((char*)(x20) + 0x24) >= this->m_motionEndTime) {
            auto call_20_1 = sub_99d850(this, 3);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_99f448:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99f44c
        s9 = (float)(this->m_motionEndPosition);
        if (s8 >= s11) goto loc_99f424;
        loc_99f454:
        auto call_15_1 = sub_7ca638(1, d8);
        float fv15_2 = (this->m_motionStartPosition_mY + (call_15_1 * (this->m_motionEndPosition_mY - this->m_motionStartPosition_mY)));
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99f474
        s10 = (float)(fv15_2);
        if (s8 >= s11) goto loc_99f430;
        loc_99f47c:
        auto call_16_1 = sub_7ca638(1, d8);
        float fv16_2 = (this->m_motionStartPosition_mZ + (call_16_1 * (this->m_motionEndPosition_mZ - this->m_motionStartPosition_mZ)));
        s0 = (float)(fv16_2);
        goto loc_99f49c;
        // 0x99f2f0..0x99f550: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[58] @ 0x99f550 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_motionStartTime = simd_splat_gpr(0x7f7fffff);
        return;
        // 0x99f550..0x99f560: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x99f560 (284 bytes, 71 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_sharkEffect, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_99f5d0;
            }
        }
        x20 = 0;
        loc_99f5d0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_9b151c(8, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), 1, 1, ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, 76.0f, /* sret_x8= */ &local_8);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x99f624
        *(double*)(&local_8) = d0;
        sub_ac46dc(x20, &local_8, -1, d0, simd_splat_imm(1));
        auto call_4_4 = sub_99f67c(this);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0x99f560..0x99f67c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[60] @ 0x99f8a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x99f8a8..0x99f8ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x99f8ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x99f8ac..0x99f8b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x99f8b0 (948 bytes, 237 instructions)
    // strings: ["onSubmergeAnimStopped"]
    // floats: [-160,76,-64]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double d1 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        this->m_attackApproved = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_motionStartTime = ((TimeMgr*)(x20))->m_curTime;
        this->m_motionEndTime = (((TimeMgr*)(x20))->m_curTime + this->f32_16c);
        sub_9b151c(8, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), 1, 1, ((this->m_position_mY + -160.0f) / 76.0f), this->f32_16c, this->m_position_mY, /* sret_x8= */ &local_28);
        d1 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x99f980
        this->m_motionStartPosition_mZ = std::bit_cast<float>((int32_t)(0));
        this->m_motionStartPosition = d1;
        sub_9b151c(8, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), 1, 1, ((this->m_position_mY + -160.0f) / 76.0f), d1, simd_splat_imm(1), /* sret_x8= */ &local_28);
        auto v2_3 = (((int32_t)(local_28)) + ((int32_t)(((int32_t)(((((int32_t)(local_30)) >= 0) ? ((int32_t)(local_30)) : (((int32_t)(local_30)) + 1))))) >> 1));
        auto v2_4 = (((int32_t)(local_2c)) + ((int32_t)(((int32_t)(((((int32_t)(local_34)) >= 0) ? ((int32_t)(local_34)) : (((int32_t)(local_34)) + 1))))) >> 1));
        this->m_motionEndPosition = (((float)((int32_t)(((int32_t)(v2_3))))) + (this->f32_170 * -64.0f));
        this->m_motionEndPosition_mY = ((float)((int32_t)(((int32_t)(v2_4)))));
        this->m_motionEndPosition_mZ = std::bit_cast<float>((int32_t)(0));
        auto call_2_5 = RtObjectIdMgr_GetInstance_0x14ead90((((float)((int32_t)(((int32_t)(v2_3))))) + (this->f32_170 * -64.0f)), ((float)((int32_t)(((int32_t)(v2_3))))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_5, &this->m_sharkEffect, /* sret_x8= */ &local_28);
        auto call_2_7 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x20 = (int64_t)(&this->m_sharkEffect);
        x21 = (int64_t)(call_2_5);
        if (((call_2_7) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_4_1);
                goto loc_99fa38;
            }
        }
        x21 = 0;
        loc_99fa38:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_ac46dc(x21, &this->m_motionStartPosition, -1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_5ec398(x20);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 16;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onSubmergeAnimStopped";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(call_10_2, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_14_2);
        if (((local_28) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x99f8b0..0x99fc64: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // vtable[63] @ 0x99fc64 (528 bytes, 132 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_sharkEffect, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_99fce0;
            }
        }
        x20 = 0;
        loc_99fce0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_motionStartTime);
        s9 = (float)(this->m_motionEndTime);
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x99fd38
        s0 = (float)((s9 - s8));
        if (fabsf(s0) < 0.001f) {
            s0 = (float)(this->m_motionEndPosition_mZ);
            s9 = (float)(this->m_motionEndPosition);
            s10 = (float)(this->m_motionEndPosition_mY);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x99fd5c
            s8 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x99fd68
                s11 = (float)(1.0f);
                if (s8 >= s11) goto loc_99fdbc;
                auto call_10_1 = sub_7ca638(1, d8);
                float fv10_2 = (this->m_motionStartPosition + (call_10_1 * (this->m_motionEndPosition - this->m_motionStartPosition)));
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99fd90
                s9 = (float)(fv10_2);
                if (s8 < s11) goto loc_99fdc8;
                loc_99fd98: // loop header
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99fd9c
                s10 = (float)(this->m_motionEndPosition_mY);
                if (s8 < s11) goto loc_99fdf0;
                loc_99fda4: // loop header
                s0 = (float)(this->m_motionEndPosition_mZ);
                goto loc_99fe10;
            }
            s0 = (float)(this->m_motionStartPosition_mZ);
            s9 = (float)(this->m_motionStartPosition);
            s10 = (float)(this->m_motionStartPosition_mY);
        }
        loc_99fe10:
        *(float*)(&local_8) = s9;
        *(float*)(&local_c) = s10;
        *(float*)(&local_10) = s0;
        auto call_17_1 = sub_ac46dc(x20, &local_8, -1);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_99fdbc:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99fdc0
        s9 = (float)(this->m_motionEndPosition);
        if (s8 >= s11) goto loc_99fd98;
        loc_99fdc8:
        auto call_15_1 = sub_7ca638(1, d8);
        float fv15_2 = (this->m_motionStartPosition_mY + (call_15_1 * (this->m_motionEndPosition_mY - this->m_motionStartPosition_mY)));
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0x99fde8
        s10 = (float)(fv15_2);
        if (s8 >= s11) goto loc_99fda4;
        loc_99fdf0:
        auto call_16_1 = sub_7ca638(1, d8);
        float fv16_2 = (this->m_motionStartPosition_mZ + (call_16_1 * (this->m_motionEndPosition_mZ - this->m_motionStartPosition_mZ)));
        s0 = (float)(fv16_2);
        goto loc_99fe10;
        // 0x99fc64..0x99fe74: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[64] @ 0x99fe7c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_motionStartTime = simd_splat_gpr(0x7f7fffff);
        return;
        // 0x99fe7c..0x99fe8c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x99fe8c (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_motionStartTime = ((TimeMgr*)(x20))->m_curTime;
        this->m_motionEndTime = (((TimeMgr*)(x20))->m_curTime + this->f32_174);
        return (((TimeMgr*)(x20))->m_curTime + this->f32_174);
        // 0x99fe8c..0x99fefc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x99fefc (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_motionEndTime); // 0x99ff50
        if (((TimeMgr*)(x20))->m_curTime < this->m_motionEndTime) {
            return x0;
        }
        this->m_motionStartTime = simd_splat_gpr(0x7f7fffff);
        return sub_99ff88(this);
        // 0x99fefc..0x99ff88: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x9a0498 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_motionStartTime = simd_splat_gpr(0x7f7fffff);
        *(int64_t*)(&this->m_attackTargetPosition) = *(int64_t*)(&g_data_0x25752d0);
        return;
        // 0x9a0498..0x9a04b8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8fd02c (532 bytes, 133 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab));
        x24 = 0x1555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 2) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_8fd230;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_3_1);
            loc_8fd0b4: // loop header
            *(int64_t*)((x0 + (x23 * 12))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x8 = (int64_t)((x0 + (x23 * 12)));
            x9 = (int64_t)((x0 + (x24 * 12)));
            x10 = (int64_t)(((x0 + (x23 * 12)) + 12));
            x11 = (int64_t)((x22 - x20));
            if (x11 != 0) {
                auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x11 - 12)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x11 = (int64_t)(((uint64_t)(v5_1) >> 3));
                x12 = (int64_t)((((uint64_t)(v5_1) >> 3) + 1));
                if ((uint64_t)((x11 + 1)) >= (uint64_t)(4)) {
                    auto v6_1 = (((int32_t)(((uint64_t)((x22 - 8)) > (uint64_t)((x0 + (((x23 - 1) - x11) * 12)))))) & ((int32_t)(((uint64_t)((x22 + ((~x11) * 12))) < (uint64_t)(((x0 + (x23 * 12)) - 8))))));
                    x13 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - x11) * 12)) - 8))));
                    x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - x11) * 12)) - 4)) < (uint64_t)(x22)));
                    x15 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 8)) < (uint64_t)(((x0 + (x23 * 12)) - 4))));
                    x16 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 4)) < (uint64_t)(x8)));
                    if (((v6_1) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x13) & ((int32_t)x15)))) & 1) == 0) {
                            if ((((int32_t)((((int32_t)x14) & ((int32_t)x16)))) & 1) == 0) {
                                x8 = (int64_t)((x8 + (((((x12 & 3) - 1) - x11) + ((((x12 & 3) - 1) - x11) << 1)) << 2)));
                                int64_t prev_x11_9 = x11;
                                x11 = (int64_t)(((x0 + (x23 * 12)) - 48));
                                int64_t prev_x12_9 = x12;
                                x12 = (int64_t)((x12 - (x12 & 3)));
                                x13 = (int64_t)((prev_x12_9 & 3));
                                x14 = (int64_t)((x22 - 48));
                                x22 = (int64_t)((x22 + (((((prev_x12_9 & 3) - 1) - prev_x11_9) + ((((prev_x12_9 & 3) - 1) - prev_x11_9) << 1)) << 2)));
                                do {
                                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                                    *(__int128*)((char*)(x11) + 0x20) = *(__int128*)((char*)(x14) + 0x20);
                                    *(__int128*)(x11) = *(__int128*)(x14);
                                    x11 = (int64_t)((x11 - 0x30));
                                    x12 = (int64_t)((x12 - 4));
                                    x14 = (int64_t)((x14 - 0x30));
                                } while (x12 != 0);
                                if (x13 == 0) goto loc_8fd1f8;
                            }
                        }
                    }
                }
                do {
                    *(int64_t*)((x8 - 0xc)) = *(int64_t*)((x22 - 0xc));
                    *(int32_t*)((char*)((x8 - 0xc)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0xc)) + 0x8)));
                    x8 = (int64_t)((x8 - 0xc));
                    x22 = (int64_t)((x22 - 0xc));
                } while (x20 != x22);
            }
            loc_8fd1f8:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8fd230:
        x0 = 0;
        goto loc_8fd0b4;
        // 0x8fd02c..0x8fd240: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x99b5d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto SharkMinion_getRtClass_0x99b5d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575300) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("SharkMinion", call_1_2, &SharkMinion_construct_0x99b6a4);
            SharkMinionParameters_registerClass_0x99b7a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575300));
        }
        return x0;
        // 0x99b5d4..0x99b63c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x99b6a4 (260 bytes, 65 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto SharkMinion_construct_0x99b6a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_627c8c();
        *(int32_t*)((char*)(call_0_1) + 0x80) = -1;
        *(int64_t*)(call_0_1) = &vtable_SharkMinion;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_SharkMinion + 576);
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x108) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = &vtable_Sexy_Delegate1_SharkMinionState;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = &vtable_Sexy_Delegate1_SharkMinionState;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 304));
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x174) = 0;
        *(double*)((char*)(call_0_1) + 0x138) = simd_splat_gpr(0x7f7fffff);
        *(int64_t*)((call_0_1 + 364)) = 0;
        *(int64_t*)((call_0_1 + 356)) = 0;
        *(int64_t*)((call_0_1 + 348)) = 0;
        return call_0_1;
        // 0x99b6a4..0x99b7a8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x99b7a8 (1876 bytes, 469 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto SharkMinionParameters_registerClass_0x99b7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "SharkMinionParameters";
                x0->vfunc_5(&sso_28, &SharkMinionParameters_buildSymbols_0x99bf04, 20, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_28 = "SharkMinion";
                x0->vfunc_5(&sso_28, &SharkMinion_buildSymbols_0x99c1cc, 376, 0);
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
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2575300) == 0) {
            auto call_11_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x300) = call_11_1;
            auto call_11_2 = BoardEntity_getRtClass_0x624138();
            call_11_1->vfunc_8("SharkMinion", call_11_2, &SharkMinion_construct_0x99b6a4);
            SharkMinionParameters_registerClass_0x99b7a8();
        }
        auto call_12_1 = sub_99d098(x19);
        std::string sso_10 = "SHARKMINION_IntroPan";
        local_10 = 40;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7700) /* rodata 0x1ba7700: i32x4={400, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7710) /* rodata 0x1ba7710: i32x4={408, 0, 1, 0} */;
        local_21 = 0x6e61506f;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_SharkMinionState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7720) /* rodata 0x1ba7720: i32x4={416, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 20, /* sret_x8= */ &local_28);
        sub_99d274(call_12_1, 0, &local_28);
        x19 = (int64_t)(call_12_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_SharkMinionState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "SHARKMINION_Hidden";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba76d0) /* rodata 0x1ba76d0: i32x4={424, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba76e0) /* rodata 0x1ba76e0: i32x4={432, 0, 1, 0} */;
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba76f0) /* rodata 0x1ba76f0: i32x4={440, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 18);
        sub_99d274(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "SHARKMINION_Appearing";
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbfb90) /* rodata 0x1bbfb90: i32x4={448, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bba850) /* rodata 0x1bba850: i32x4={456, 0, 1, 0} */;
        local_10 = 42;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b95230) /* rodata 0x1b95230: i32x4={464, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_99d274(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "SHARKMINION_Idle";
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b951d0) /* rodata 0x1b951d0: i32x4={472, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b951e0) /* rodata 0x1b951e0: i32x4={480, 0, 1, 0} */;
        local_10 = 32;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_21 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b951f0) /* rodata 0x1b951f0: i32x4={488, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16);
        sub_99d274(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "SHARKMINION_Submerging";
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b95200) /* rodata 0x1b95200: i32x4={496, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b95210) /* rodata 0x1b95210: i32x4={504, 0, 1, 0} */;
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
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        sub_99d274(x19, 4, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "SHARKMINION_Attacking";
        local_28 = 5;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbfba0) /* rodata 0x1bbfba0: i32x4={520, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbfbb0) /* rodata 0x1bbfbb0: i32x4={528, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbfbc0) /* rodata 0x1bbfbc0: i32x4={536, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 21);
        auto call_32_2 = sub_99d274(x19, 5, &local_28);
        x0 = (int64_t)(call_32_2);
        if (((local_c0) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0x99b7a8..0x99befc: 469 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 58 basic blocks (12 unwind)
    }

    // helper @ 0x99bf04 (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto SharkMinionParameters_buildSymbols_0x99bf04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("AppearanceMotionDuration") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("AppearanceMotionDuration");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto vcall_0_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 0, vcall_0_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_2_1);
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AppearanceMaxRandomDelay") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("AppearanceMaxRandomDelay");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 4, vcall_2_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        std::string sso_10 = "SubmergeMotionDuration";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 8, vcall_4_1);
        auto call_6_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("SubmergeMotionDistanceInTiles") + 0xd);
        *(__int128*)(call_6_1) = *(__int128*)("SubmergeMotionDistanceInTiles");
        *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 12, vcall_6_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_8_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("DelayFromSubmergeToAttack") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("DelayFromSubmergeToAttack");
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_10, 16, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_10) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x99bf04..0x99c1cc: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x99c1cc (3788 bytes, 947 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto SharkMinion_buildSymbols_0x99c1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_51 = 0, local_53 = 0, local_60 = 0, local_70 = 0, local_71 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575300));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x300) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("SharkMinion", call_1_2, &SharkMinion_construct_0x99b6a4);
            SharkMinionParameters_registerClass_0x99b7a8();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x300));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x300));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x300) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("SharkMinion", call_3_2, &SharkMinion_construct_0x99b6a4);
            SharkMinionParameters_registerClass_0x99b7a8();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x300));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2575338), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_99c324: // loop header
            auto call_7_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_7_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_7_1) + 0xf) = *(__int128*)((char*)("SharkMinionState_CmdPropertyGet") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("SharkMinionState_CmdPropertyGet");
            *(uint8_t*)((char*)(call_7_1) + 0x1f) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            auto vcall_7_2 = arg0->vfunc_7(2, 0);
            std::string sso_28 = "RtSerialCommand*";
            *(__int128*)(&local_0) = *(__int128*)("RtSerialCommand*");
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
            auto vcall_9_2 = ((auto(*)(...))(x23))(arg0, arg1, &local_40, g_data_0x2575308, call_9_1, 1);
            x21 = (int64_t)(vcall_9_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2575370), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_99ce18;
            loc_99c45c: // loop header
            auto call_14_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_14_1);
            *(__int128*)((char*)(call_14_1) + 0xf) = *(__int128*)((char*)("SharkMinionState_CmdPropertySet") + 0xf);
            *(__int128*)(call_14_1) = *(__int128*)("SharkMinionState_CmdPropertySet");
            *(__int128*)(&local_40) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_14_1) + 0x1f) = 0;
            auto vcall_14_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 32;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_39 = 0;
            sub_161b238(&local_28, /* sret_x8= */ &local_60);
            auto call_14_4 = sub_161b22c(arg0, &local_60);
            auto vcall_14_5 = arg0->vfunc_8(1, call_14_4, 0);
            x22 = (int64_t)(vcall_14_2);
            x23 = (int64_t)(vcall_14_5);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_16_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_16_2 = ((auto(*)(...))(x25))(arg0, arg1, &local_40, g_data_0x2575340, call_16_1, 1);
            x22 = (int64_t)(vcall_16_2);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sso_60 = "SharkMinionState";
            auto vcall_20_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_14(arg1, &sso_60, vcall_20_1, x21, x22);
            local_38 = 0;
            local_40 = 0;
            local_40 = 26;
            local_28 = 0;
            local_30 = 0;
            local_28 = 38;
            local_39 = 0x3e7463;
            std::string sso_40 = "m_sharkEffect";
            sso_28 = "RtWeakPtr<RtObject>";
            sub_161b388(&sso_28, /* sret_x8= */ &local_60);
            auto call_22_2 = sub_161b22c(arg0, &local_60);
            auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
            x21 = (int64_t)(vcall_22_3);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 304, x21);
            sso_60 = "m_motionStartTime";
            auto vcall_28_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_60, 312, vcall_28_1);
            sso_60 = "m_motionEndTime";
            auto vcall_30_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_60, 316, vcall_30_1);
            sso_60 = "m_motionStartPosition";
            local_40 = 0;
            local_48 = 0;
            local_40 = 22;
            local_50 = 0;
            local_49 = 0x33726f;
            auto call_32_1 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 320, call_32_1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_70 = 0;
            local_71 = 0x6e6f69;
            local_40 = 0;
            local_48 = 0;
            local_40 = 22;
            local_60 = 0;
            local_60 = 38;
            local_50 = 0;
            sso_60 = "m_motionEndPosition";
            local_49 = 0x33726f;
            auto call_36_1 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 332, call_36_1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sso_60 = "m_autoSpawnApproved";
            auto vcall_40_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_60, 344, vcall_40_1);
            sso_60 = "m_attackApproved";
            auto vcall_42_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_60, 345, vcall_42_1);
            local_60 = 44;
            local_40 = 0;
            local_48 = 0;
            local_40 = 10;
            local_41 = 0x6e696f50;
            sso_60 = "m_attackTargetPosition";
            local_50 = 0;
            auto call_44_1 = sub_161b22c(arg0, &local_40);
            arg0->vfunc_13(arg1, &sso_60, 348, call_44_1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_70 = 0;
            local_71 = 0x737265;
            local_40 = 0;
            local_48 = 0;
            local_40 = 42;
            sso_60 = "m_currentParameters";
            local_60 = 38;
            sso_40 = "SharkMinionParameters";
            auto call_48_1 = sub_161b22c(arg0, &sso_40);
            arg0->vfunc_13(arg1, &local_60, 356, call_48_1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25753a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_99ce6c;
            loc_99cae8: // loop header
            sso_60 = "onIdleAnimStopped";
            auto vcall_53_1 = arg0->vfunc_7(2, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 9831;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            sso_40 = "const std::string&";
            auto call_53_2 = sub_709e68(arg0, &sso_40);
            auto call_53_3 = sub_161be6c(arg0, 6, arg1, vcall_53_1, 1, call_53_2);
            arg0->vfunc_15(arg1, &sso_60, g_data_0x2575378, call_53_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25753e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_99ced0;
            loc_99cbd8: // loop header
            sso_60 = "onSubmergeAnimStopped";
            auto vcall_58_1 = arg0->vfunc_7(2, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 9831;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            local_53 = 0;
            auto call_58_2 = sub_709e68(arg0, &local_40);
            auto call_58_3 = sub_161be6c(arg0, 6, arg1, vcall_58_1, 1, call_58_2);
            arg0->vfunc_15(arg1, &sso_60, g_data_0x25753b0, call_58_3, 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2575418), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_99cf34;
            loc_99ccc0: // loop header
            sso_60 = "onAttackAnimStopped";
            auto vcall_63_1 = arg0->vfunc_7(2, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 9831;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            local_53 = 0;
            auto call_63_2 = sub_709e68(arg0, &local_40);
            auto call_63_3 = sub_161be6c(arg0, 6, arg1, vcall_63_1, 1, call_63_2);
            auto vcall_63_4 = arg0->vfunc_15(arg1, &sso_60, g_data_0x25753e8, call_63_3, 0);
            x0 = (int64_t)(vcall_63_4);
            if (((local_40) & 1) != 0) {
                auto call_64_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_64_1);
            }
            return x0;
        }
        auto call_69_1 = __cxa_guard_acquire@plt(g_data_0x2575338);
        if (((int32_t)(call_69_1)) == 0) goto loc_99c324;
        *(int64_t*)((char*)(g_data_0x2575308) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2575308) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2575308) + 0x20) = 0;
        *(int64_t*)(g_data_0x2575308) = &vtable_Sexy_Delegate2_SharkMinion_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2575308) + 0x8) = g_data_0x9a0630;
        *(int64_t*)((char*)(g_data_0x2575308) + 0x28) = g_data_0x9a08a8;
        __cxa_guard_release@plt(g_data_0x2575338);
        goto loc_99c324;
        loc_99ce18:
        auto call_71_1 = __cxa_guard_acquire@plt(g_data_0x2575370);
        if (((int32_t)(call_71_1)) == 0) goto loc_99c45c;
        *(int64_t*)((char*)(g_data_0x2575340) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2575340) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2575340) + 0x20) = 0;
        *(int64_t*)(g_data_0x2575340) = &vtable_Sexy_Delegate2_SharkMinion_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2575340) + 0x8) = g_data_0x9a0760;
        *(int64_t*)((char*)(g_data_0x2575340) + 0x28) = g_data_0x9a08a8;
        __cxa_guard_release@plt(g_data_0x2575370);
        goto loc_99c45c;
        loc_99ce6c:
        auto call_73_1 = __cxa_guard_acquire@plt(g_data_0x25753a8);
        if (((int32_t)(call_73_1)) == 0) goto loc_99cae8;
        *(int32_t*)((char*)(g_data_0x2575378) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2575378) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2575378) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x99f894);
        *(int64_t*)(g_data_0x2575378) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2575378) + 0x28) = g_data_0x9a08fc;
        __cxa_guard_release@plt(g_data_0x25753a8);
        goto loc_99cae8;
        loc_99ced0:
        auto call_75_1 = __cxa_guard_acquire@plt(g_data_0x25753e0);
        if (((int32_t)(call_75_1)) == 0) goto loc_99cbd8;
        *(int32_t*)((char*)(g_data_0x25753b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25753b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25753b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x99fe74);
        *(int64_t*)(g_data_0x25753b0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25753b0) + 0x28) = g_data_0x9a08fc;
        __cxa_guard_release@plt(g_data_0x25753e0);
        goto loc_99cbd8;
        loc_99cf34:
        auto call_77_1 = __cxa_guard_acquire@plt(g_data_0x2575418);
        if (((int32_t)(call_77_1)) == 0) goto loc_99ccc0;
        *(int32_t*)((char*)(g_data_0x25753e8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25753e8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25753e8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x9a0490);
        *(int64_t*)(g_data_0x25753e8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25753e8) + 0x28) = g_data_0x9a08fc;
        __cxa_guard_release@plt(g_data_0x2575418);
        goto loc_99ccc0;
        // 0x99c1cc..0x99d098: 947 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 118 basic blocks (17 unwind)
    }

    // helper @ 0x99d098 (476 bytes, 119 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_99d128: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_99d120;
                goto loc_99d198;
            }
            if ((nzcv & 2u) != 0u) goto loc_99d15c;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_99d15c;
            x25 = (int64_t)(x8);
            goto loc_99d128;
        }
        x25 = (int64_t)(x24);
        loc_99d15c:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_99d164: // loop header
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
        loc_99d1c0:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_99d1cc: // loop header
            auto call_21_1 = sub_99e6b8(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_99d1cc;
                goto loc_99d240;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_99d274(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_99d240:
        return x19;
        loc_99d120: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_99d128;
        loc_99d198:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_99d164;
        }
        goto loc_99d1c0;
        // 0x99d098..0x99d274: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x99d274 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_99d364;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_99d3c0;
        }
        return sub_9a0958(arg0, x2);
        loc_99d364:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_99d3ac;
                goto loc_99d3bc;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_99d3ac:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_99d3bc:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_99d3c0:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x99d274..0x99d3e8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x99d850 (532 bytes, 133 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_99e6b8(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_99da44;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_99d9d8;
                goto loc_99d9e8;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_99d9d8:
            memcpy@plt(x22, x21, x20);
            loc_99d9e8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_99e748((arg0 + 128), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_99da44:
        throw_length_error_0x5ac64c();
        // 0x99d850..0x99da64: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x99dbac (760 bytes, 190 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_c = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        x23 = 0;
        x24 = 1;
        x25 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))));
        x26 = 0xaaaaaaaaaaaaaaab;
        do {
            local_10 = 0;
            local_18 = 0;
            local_28 = (int64_t)(((int32_t)x23));
            local_2c = (int64_t)(((int32_t)x25));
            sub_99e124(arg0, &local_28, &local_10);
            if (x21 != x27) goto loc_99dc44;
            if (x21 != 0) {
                loc_99dd2c:
                operator_delete@plt(x21);
            }
            loc_99dd38:
            bool cond_18 = ((uint64_t)(((int32_t)x23)) < (uint64_t)(8));
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while (cond_18);
        x0 = (int64_t)(local_38);
        if (local_40 == x0) {
            d0 = (double)(*(double*)(&g_data_0x25752d0));
        } else {
            x1 = (int64_t)(local_50);
            if (local_58 != 0) {
                auto call_22_1 = sub_1557fc0();
                x8 = (int64_t)(((int32_t)(call_22_1)));
            } else {
                local_10 = 0;
                local_18 = (int64_t)((x1 - 1));
                auto call_23_1 = sub_14ceebc();
                auto call_23_2 = sub_5ccfd0(&local_10, call_23_1, &local_10);
                x8 = (int64_t)(call_23_2);
            }
            x0 = (int64_t)(local_38);
            x11 = (int64_t)((local_40 - local_38));
            s0 = (float)(0.0f);
            if ((local_40 - x0) != 0) {
                x9 = 0;
                x10 = 0;
                int64_t prev_x11_25 = x11;
                x11 = (int64_t)((x0 + 8));
                x12 = (int64_t)((((int64_t)(prev_x11_25) >> 2) * 0xaaaaaaaaaaaaaaab));
                loc_99ddc0: // loop header
                x10 = (int64_t)((((int32_t)(*(int32_t*)(x11))) + ((int32_t)x10)));
                if (((int32_t)x8) >= ((int32_t)(x10))) {
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 12));
                    if ((uint64_t)(x9) < (uint64_t)(x12)) goto loc_99ddc0;
                    goto loc_99dde8;
                }
                d0 = (double)(*(double*)((char*)(x11) - 0x8));
            }
        }
        loc_99dde8:
        *(double*)(sret_x8) = d0;
        if (((int32_t)(local_60)) != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                operator_delete@plt(x8);
                x0 = (int64_t)(local_38);
            }
        }
        local_58 = 0;
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_99dc28: // loop header
        local_50 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)(local_50))))));
        *(int32_t*)(x11) = ((int32_t)x24);
        loc_99dce8:
        x21 = (int64_t)((x21 + 8));
        if (x21 != x27) goto loc_99dc44;
        if (x21 == 0) {
            goto loc_99dd38;
        }
        goto loc_99dd2c;
        loc_99dc44: // loop header
        sub_9b1718(*(float*)((char*)(*(int64_t*)(x21)) + 0x18), *(float*)((char*)(*(int64_t*)(x21)) + 0x1c), /* sret_x8= */ &local_8);
        x8 = (int64_t)(local_40);
        x9 = (int64_t)(local_8);
        x11 = (int64_t)(local_38);
        x13 = (int64_t)((local_40 - local_38));
        if ((x8 - x11) == 0) {
            x10 = (int64_t)(local_c);
        } else {
            x10 = (int64_t)(local_c);
            x11 = (int64_t)((x11 + 8));
            x12 = 0;
            x13 = (int64_t)((((int64_t)(x13) >> 2) * x26));
            do {
                if (((int32_t)x9) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)))) {
                    if (((int32_t)x10) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x4)))) goto loc_99dc28;
                }
                x11 = (int64_t)((x11 + 12));
                x12 = (int64_t)((x12 + 1));
            } while ((uint64_t)(x12) < (uint64_t)(x13));
        }
        local_28 = (int64_t)(((int32_t)x9));
        local_2c = (int64_t)(((int32_t)x10));
        if ((uint64_t)(local_48) > (uint64_t)(x8)) {
            *(int32_t*)(x8) = ((int32_t)x9);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
            local_40 = (int64_t)((x8 + 12));
        } else {
            sub_8fd02c(&local_38, &local_28);
        }
        local_50 = (int64_t)(((int32_t)((((int32_t)(local_50)) + 1))));
        goto loc_99dce8;
        // 0x99dbac..0x99dea4: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0x99e000 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_628308(/* sret_x8= */ &local_8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x9 = (int64_t)(local_8);
        if (((int32_t)(x8)) >= ((int32_t)(x9))) {
            if (((int32_t)x8) < ((int32_t)((((int32_t)(local_10)) + ((int32_t)x9))))) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                x9 = (int64_t)(local_c);
                if (((int32_t)(x8)) >= ((int32_t)(x9))) {
                    if (((int32_t)x8) < ((int32_t)((((int32_t)(local_14)) + ((int32_t)x9))))) {
                        local_8 = 29;
                        x8 = 29;
                        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                            *(int32_t*)(x9) = ((int32_t)x8);
                            *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                        } else {
                            auto call_6_1 = sub_80e174(arg3, &local_8);
                            x0 = (int64_t)(call_6_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0x99e000..0x99e0c4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x99e124 (252 bytes, 63 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_86f2ec(sp, 36, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x0 = (int64_t)(call_0_1);
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_99e220(arg0, *(int64_t*)(x21));
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)(x21);
                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    } else {
                        auto call_4_1 = sub_87262c(arg2, x21);
                        x0 = (int64_t)(call_4_1);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        if (x21 != 0) {
            auto call_8_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x99e124..0x99e220: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x99e220 (448 bytes, 112 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto call_0_1 = sub_10b0428(arg0, &local_8);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x19 = 1;
                goto loc_99e324;
            }
            auto call_3_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_3_2 = arg1->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto call_4_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (((((vcall_4_2) & 1) != 0) ? arg1 : 0) + 272));
                x19 = (int64_t)RtWeakPtr_Resolve(sp);
        auto v11_2 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
        x8 = (int64_t)((x19 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
        if (v11_2 == 7) {
            auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x8 + 1)), "lilypad", 7);
            x19 = (int64_t)((((int32_t)(call_12_1)) == 0));
        } else {
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_99e324;
        // 0x99e220..0x99e3e0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x99e6b8 (144 bytes, 36 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_99e738;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_99e6b8(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_99e73c:
                return x0;
            }
            auto call_7_1 = sub_99d098(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_99e73c;
        }
        x0 = 0;
        goto loc_99e73c;
        loc_99e738:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_99e73c;
        // 0x99e6b8..0x99e748: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x99e748 (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_99e79c;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_99e79c:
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
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_99e834;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_99e834:
            x0 = 1;
        }
        return x0;
        // 0x99e748..0x99e848: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x99e850 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_99e6b8(x20, vcall_2_1);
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
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_99eac8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_99e9d8;
                goto loc_99e9e8;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_99e9d8:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_99e9e8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_38);
            x10 = (int64_t)(local_68);
            x11 = (int64_t)(local_98);
        }
        *(int32_t*)((arg0 + 0x80)) = ((int32_t)x8);
        *(__int128*)((char*)((arg0 + 0x80)) + 0x1c) = *(__int128*)((char*)((x26 + 16)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x30) = x9;
        *(__int128*)((char*)((arg0 + 0x80)) + 0x10) = *(__int128*)((x26 + 16));
        *(__int128*)((char*)((arg0 + 0x80)) + 0x4c) = *(__int128*)((char*)((x26 + 64)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x60) = x10;
        *(__int128*)((char*)((arg0 + 0x80)) + 0x40) = *(__int128*)((x26 + 64));
        *(__int128*)((char*)((arg0 + 0x80)) + 0x7c) = *(__int128*)((char*)((x26 + 112)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x90) = x11;
        *(__int128*)((char*)((arg0 + 0x80)) + 0x70) = *(__int128*)((x26 + 112));
        if ((arg0 + 0x80) != &local_8) {
            auto call_12_1 = sub_5afa28((arg0 + 280), ((((local_a0) & 1) != 0) ? local_b0 : (x20 + 1)), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            x0 = (int64_t)(call_12_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_99eac8:
        throw_length_error_0x5ac64c(x20);
        // 0x99e850..0x99eaec: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x99f67c (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_99f67c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_sharkEffect, /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x20 = (int64_t)(call_2_1);
                goto loc_99f6ec;
            }
        }
        x20 = 0;
        loc_99f6ec:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = sub_5ec398(x20);
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onIdleAnimStopped";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(call_4_2, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_8_2);
        if (((local_28) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x99f67c..0x99f894: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x99f894 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99f894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x159))) != 0) {
            return sub_99d850(x0, 4);
        }
        return sub_99f67c();
        // 0x99f894..0x99f8a8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x99fe74 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99fe74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_99d850(arg0, 5);
        // 0x99fe74..0x99fe7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x99ff88 (1288 bytes, 322 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_99ff88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0;
        double d0 = 0.0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_99e124(this, &this->m_attackTargetPosition, &local_38);
        x20 = (int64_t)(&this->m_attackTargetPosition);
        if (x24 != x25) {
            if (x24 != x25) goto loc_9a0048;
            goto loc_9a010c;
        }
        sub_99dbac(this, /* sret_x8= */ &local_50);
        if (((int32_t)(*(int32_t*)(&g_data_0x25752d0))) == ((int32_t)(local_50))) {
            if (((int32_t)(*(int32_t*)((char*)(g_data_0x25752d0) + 0x4))) == ((int32_t)(local_54))) goto loc_9a003c;
        }
        *(int64_t*)(x20) = local_50;
        sub_99e124(this, x20, &local_38);
        loc_9a003c:
        if (x24 != x25) {
            loc_9a0048:
            x21 = (int64_t)(((char*)(&local_50) + 24));
            do {
                local_58 = 0;
                memset@plt(x21, 0, 100);
                ((RtObject*)(*(int64_t*)(x24)))->vfunc_36(&local_50);
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    x8 = (int64_t)(local_b8);
                    if (x8 != x22) {
                        x27 = (int64_t)(x8);
                        do {
                            x27 = (int64_t)((x27 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x27);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_b0);
                        goto loc_9a00c8;
                    }
                    x0 = (int64_t)(x22);
                    loc_9a00c8:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_98);
                if (x0 != 0) {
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
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        loc_9a010c:
        sub_9b1544(x20, /* sret_x8= */ &local_50);
        x21 = (int64_t)(call_24_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_sharkEffect);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x9a0180
        *(double*)(&local_50) = d0;
        local_58 = 0;
        sub_ac46dc(x21, &local_50, -1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_32_2 = sub_5ec398(x20);
        local_58 = 0;
        local_60 = 0;
        local_50 = 12;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_thisPtr);
        sub_14d90fc(&local_30, &local_28);
        std::string sso_10 = "onAttackAnimStopped";
        sub_6fdddc(&local_d0, &local_30, &sso_10);
        sub_9dbdb8(call_32_2, &local_50, 0, &local_d0);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_39_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_39_1);
        }
        return x0;
        // 0x99ff88..0x9a0490: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 86 basic blocks (12 unwind)
    }

    // helper @ 0x9a0490 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_99d850(arg0, 1);
        // 0x9a0490..0x9a0498: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a0580 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto SharkMinion_0x10_vfunc_0_0x9a0580(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SharkMinion;
        this->vtable = (&vtable_SharkMinion + 576);
        RtWeakPtr_Reset_0x14d9154((this + 288));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_108) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x9a0580..0x9a05d4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a05d4 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto SharkMinion_0x10_vfunc_1_0x9a05d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SharkMinion;
        this->vtable = (&vtable_SharkMinion + 576);
        RtWeakPtr_Reset_0x14d9154((this + 288));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_108) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0x9a05d4..0x9a0630: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a0630 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9a073c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_9a06d8;
                goto loc_9a06e8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_9a06d8:
            memcpy@plt(x23, x22, x21);
            loc_9a06e8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_14fa434(x19, sp, *(int32_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_9a073c:
        throw_length_error_0x5ac64c(sp);
        // 0x9a0630..0x9a0760: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9a0760 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9a0884;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_9a0808;
                goto loc_9a0818;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_9a0808:
            memcpy@plt(x23, x22, x21);
            loc_9a0818:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_5b2aa4(x20, sp);
        auto call_9_2 = sub_14fc8a0(x20, ((int32_t)(call_9_1)), 0);
        auto call_9_3 = sub_99e850(arg0, ((int32_t)(call_9_2)));
        x0 = (int64_t)(call_9_3);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_9a0884:
        throw_length_error_0x5ac64c(sp);
        // 0x9a0760..0x9a08a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9a08a8 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a08a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x9a08a8..0x9a08b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a08fc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a08fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x9a08fc..0x9a0918: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a0958 (804 bytes, 201 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_9a0c4c;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_9a0a00: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_SharkMinionState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9a0c5c;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_9a0af4;
                    goto loc_9a0b04;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_9a0af4:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_9a0b04:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_SharkMinionState);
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
        loc_9a0c4c:
        x21 = 0;
        goto loc_9a0a00;
        loc_9a0c5c:
        throw_length_error_0x5ac64c(x23);
        // 0x9a0958..0x9a0c7c: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x9a0c7c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x9a0c7c..0x9a0c98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a0c98 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x9a0c98..0x9a0cb4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9a0cb4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x9a0cb4..0x9a0cd0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x23b9080) ---
    //   [0] 0x99b63c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x99befc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9a04b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9a0508  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x99df64  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x99e0c4  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x99e120  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x9a0560  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x9a0568  own implementation (rendered above); introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x99e0c8  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x9a0578  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x99eaec  own implementation (rendered above); introduced by SharkMinion
    //   [51] 0x99ed78  own implementation (rendered above); introduced by SharkMinion
    //   [52] 0x99ed84  own implementation (rendered above); introduced by SharkMinion
    //   [53] 0x99ed88  own implementation (rendered above); introduced by SharkMinion
    //   [54] 0x99ee50  own implementation (rendered above); introduced by SharkMinion
    //   [55] 0x99ee64  own implementation (rendered above); introduced by SharkMinion
    //   [56] 0x99ef28  own implementation (rendered above); introduced by SharkMinion
    //   [57] 0x99f2f0  own implementation (rendered above); introduced by SharkMinion
    //   [58] 0x99f550  own implementation (rendered above); introduced by SharkMinion
    //   [59] 0x99f560  own implementation (rendered above); introduced by SharkMinion
    //   [60] 0x99f8a8  own implementation (rendered above); introduced by SharkMinion
    //   [61] 0x99f8ac  own implementation (rendered above); introduced by SharkMinion
    //   [62] 0x99f8b0  own implementation (rendered above); introduced by SharkMinion
    //   [63] 0x99fc64  own implementation (rendered above); introduced by SharkMinion
    //   [64] 0x99fe7c  own implementation (rendered above); introduced by SharkMinion
    //   [65] 0x99fe8c  own implementation (rendered above); introduced by SharkMinion
    //   [66] 0x99fefc  own implementation (rendered above); introduced by SharkMinion
    //   [67] 0x9a0498  own implementation (rendered above); introduced by SharkMinion
};
