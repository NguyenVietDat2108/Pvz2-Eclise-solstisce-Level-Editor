// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LawnMower | VTable: 0x241ef70 (51 virtual slots) | type_info 0x241f140 | sizeof: 0xf8 (248 bytes)
// C++ name: LawnMower
// Inheritance (RTTI primary bases): LawnMower -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x241f118 (offset_to_top -16, 4 slots): 0xc6892c, 0xc68a1c, 0x628260, 0xc69700
#pragma once
#include "../../arm64_intrinsics.h"

class LawnMower : public BoardEntity {
public:
    // Member Fields (31 RtClass / accessed offsets):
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
    int64_t m_groundEffect; // +0x80 (LawnMower :: EntityComponent_GroundEffect)
    int32_t i32_88; // +0x88
    int32_t i32_8c; // +0x8c
    int32_t m_row; // +0x98 (LawnMower :: long)
    int32_t m_mowerState; // +0x9c (LawnMower :: long)
    uint64_t m_popAnimRig; // +0xa0 (LawnMower :: RtWeakPtr<RtObject>)
    float m_chompTime; // +0xa8 (LawnMower :: float)
    void* m_activatedAudioEvent; // +0xb0 (LawnMower :: std::string, default="")
    uint64_t m_activatedAudioEvent_size; // +0xb8 (LawnMower::m_activatedAudioEvent.__size_ :: uint64_t)
    char* m_activatedAudioEvent_data; // +0xc0 (LawnMower::m_activatedAudioEvent.__data_ :: char*)
    bool m_fallingIntoWater; // +0xc8 (LawnMower :: bool)
    int32_t m_numZombiesMowed; // +0xcc (LawnMower :: long)
    float m_fallingStartTime; // +0xd0 (LawnMower :: float)
    float f32_d4; // +0xd4
    int64_t ptr_d8; // +0xd8
    int32_t i32_e0; // +0xe0
    int32_t i32_e4; // +0xe4
    int32_t i32_e8; // +0xe8
    int32_t i32_ec; // +0xec
    int32_t m_explodeAtGridX; // +0xf0 (LawnMower :: long, default=-1)

    // vtable[0] @ 0xc679a8 (104 bytes, 26 instructions)
    // strings: ["LawnMower"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25826b8) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("LawnMower", call_1_2, &LawnMower_construct_0xc67a10);
            LawnMower_registerClass_0xc67a50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        }
        return x0;
        // 0xc679a8..0xc67a10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc67b14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc67b14..0xc67b1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc688b8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LawnMower;
        this->ptr_10 = (&vtable_LawnMower + 440);
        if (((this->m_activatedAudioEvent) & 1) != 0) {
            operator_delete@plt(this->m_activatedAudioEvent_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_popAnimRig);
        *(int64_t*)((this + 0x80)) = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 144));
        Sexy_RtObject_vfunc_2_0x163b344((this + 0x80));
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0xc688b8..0xc6892c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc689a0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LawnMower;
        this->ptr_10 = (&vtable_LawnMower + 440);
        if (((this->m_activatedAudioEvent) & 1) != 0) {
            operator_delete@plt(this->m_activatedAudioEvent_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_popAnimRig);
        *(int64_t*)((this + 0x80)) = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 144));
        Sexy_RtObject_vfunc_2_0x163b344((this + 0x80));
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0xc689a0..0xc68a1c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc683c4 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0xc684f8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 1, &local_10, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0xc683c4..0xc684f8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[8] @ 0xc687a0 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0xc687a0..0xc687c0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xc68a98 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        BoardEntity_vfunc_9_0x627f94(this);
        this->m_mowerState = 0;
        this->m_fallingIntoWater = 0;
        this->m_chompTime = std::bit_cast<float>((int32_t)(0xbf800000));
        this->m_numZombiesMowed = 0xbf80000000000000;
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc6792c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xc68a98..0xc68b54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xc68dd8 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67924);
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
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_popAnimRig);
        x20 = (int64_t)(&this->m_popAnimRig);
        if (((call_5_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x20);
            }
        }
        sub_13ef0ac(&this->m_groundEffect);
        auto call_16_2 = ModularRealObject_vfunc_12_0x7befe8(this);
        x0 = (int64_t)(call_16_2);
        return x0;
        // 0xc68dd8..0xc68f90: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[16] @ 0xc6b5dc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->m_realObjectFlags)) & (1ULL << 2)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc8))) == 0) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) | 1))) != 3);
            }
        }
        return 0;
        // 0xc6b5dc..0xc6b608: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xc6bb28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc6bb28..0xc6bb30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xc6b018 (1476 bytes, 369 instructions)
    // floats: [0,0.3,1,20,20,1,118,135,118,135,0,-25,-30,-10,-3]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_mowerState)) != 1) {
            *(__int128*)(&local_0) = *(float*)((char*)(arg1) + 0x18);
            s9 = (float)(this->m_position);
            s10 = (float)(this->m_position_mY);
            s11 = (float)(this->m_position_mZ);
            if (this->ptr_d8 != 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                float fv4_1 = (*(__int128*)(&local_0) + (fminf(fmaxf((((TimeMgr*)(x21))->m_curTime - this->f32_d4), 0.0f), 1.0f) * 0.3f));
                float fv4_2 = ((fminf(fmaxf((((TimeMgr*)(x21))->m_curTime - this->f32_d4), 0.0f), 1.0f) * 20.0f) + *(float*)((char*)(x23) + 0x270));
                *(__int128*)(&local_0) = fv4_1;
                s8 = (float)(fv4_2);
                goto loc_c6b104;
            }
            s8 = (float)(*(float*)((char*)(x23) + 0x270));
            loc_c6b104:
            sub_154e9ac(arg1);
            this->vfunc_30(arg1) /* RealObject::vfunc_30 */;
            x3 = (int64_t)(this->i32_e8);
            if (((int32_t)(x3)) >= 1) {
                sub_1551b30(arg1, this->i32_e0, this->i32_e4, x3, this->i32_ec);
            }
            auto call_8_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s9 + 20.0f));
            float fv8_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_8_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv8_2);
            auto call_8_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s10 - s11), *(float*)((char*)(arg1) + 0x10), *(float*)((char*)(arg1) + 0x18));
            float fv8_4 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_8_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            nzcv = arm64_fcmp_nzcv(*(__int128*)(&local_0), 1.0f); // 0xc6b1b8
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv8_4);
            x23 = 0x25a4618;
            s9 = (float)((s9 + 20.0f));
            s10 = (float)((s10 - s11));
            s12 = (float)(1.0f);
            if (*(__int128*)(&local_0) != s12) {
                sub_14cd32c(&local_60);
                sub_14cd340(&local_60);
                double fv9_3 = simd_pack_f32x2((*(float*)(&local_60) * *(float*)(&local_0)), (*(float*)(&local_64) * *(float*)(&local_0)));
                *(float*)(&local_60) = (*(float*)(&local_60) * *(float*)(&local_0));
                *(float*)(&local_64) = (*(float*)(&local_64) * *(float*)(&local_0));
                double fv9_4 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_0)), (*(float*)(&local_6c) * *(float*)(&local_0)));
                *(float*)(&local_68) = (*(float*)(&local_68) * *(float*)(&local_0));
                *(float*)(&local_6c) = (*(float*)(&local_6c) * *(float*)(&local_0));
                double fv9_5 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)(&local_0)), (*(float*)(&local_74) * *(float*)(&local_0)));
                *(float*)(&local_70) = (*(float*)(&local_70) * *(float*)(&local_0));
                *(float*)(&local_74) = (*(float*)(&local_74) * *(float*)(&local_0));
                auto call_9_6 = sub_6d0dd4(*(int64_t*)(x23), (*(__int128*)(&local_0) * 118.0f), 118.0f, *(__int128*)(&local_0));
                auto call_9_7 = sub_6d0dd4(*(int64_t*)(x23), (*(__int128*)(&local_0) * 135.0f), *(__int128*)(&local_0));
                *(float*)(&local_68) = (*(float*)(&local_68) - call_9_6);
                *(float*)(&local_74) = (*(float*)(&local_74) - call_9_7);
                auto call_9_8 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)(&local_74) - call_9_7), *(float*)(&local_74));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_8, &this->m_popAnimRig, /* sret_x8= */ &local_58);
                auto call_9_10 = RtWeakPtr_IsNull_0x14d926c(&local_58);
                x21 = (int64_t)(call_9_8);
                if (((call_9_10) & 1) == 0) {
                    auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                    auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_10_1)));
                    x0 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                        x21 = (int64_t)(call_11_1);
                        goto loc_c6b294;
                    }
                }
                x21 = 0;
                loc_c6b294:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                sub_9dcc44(x21, &local_60);
                goto loc_c6b364;
            }
            sub_14cd32c(&local_60);
            sub_14cd340(&local_60);
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_popAnimRig);
            sub_9dcc44(x21, &local_60);
            auto call_18_3 = sub_6d0dd4(*(int64_t*)(x23), 118.0f);
            *(double*)(&local_0) = call_18_3;
            auto call_18_4 = sub_6d0dd4(*(int64_t*)(x23), 135.0f);
            d1 = (double)(simd_fneg_2s(simd_pack_f32x2(*(float*)(&local_0), call_18_4))); // 0xc6b350
            d1 = (double)(simd_fcvtzs_2s(d1)); // 0xc6b354
            d1 = (double)(simd_scvtf_2s(d1)); // 0xc6b358
            double fv18_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
            loc_c6b364:
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_popAnimRig);
            sub_9dcc7c(x21, arg1);
            auto call_23_3 = sub_154eb48(arg1);
            x0 = (int64_t)(call_23_3);
            if (this->ptr_d8 != 0) {
                if (((int32_t)(this->m_mowerState)) == 2) {
                    *(int32_t*)((char*)(arg1) + 0x50) = 1;
                    x21 = (int64_t)TimeMgr::GetInstance();
                    auto call_27_1 = sub_6d0dd4(*(int64_t*)(x23), (s9 + -25.0f), this->f32_d4, -25.0f);
                    auto call_27_2 = sub_6d0dd4(*(int64_t*)(x23), (s10 + -30.0f));
                    sub_153bc20(&local_48, 64, 0, 0, 100, -10.0f);
                    sub_153bc20(&local_38, 255, 180, 180, 100);
                    sub_6b1378(arg1, &local_48, &local_38, fminf(fmaxf((((TimeMgr*)(x21))->m_curTime - this->f32_d4), 0.0f), s12), call_27_1, call_27_2, (s8 + -10.0f));
                    auto call_27_6 = sub_6d0dd4(*(int64_t*)(x23), (s9 + -25.0f));
                    auto call_27_7 = sub_6d0dd4(*(int64_t*)(x23), (s10 + -30.0f));
                    sub_153bc20(&local_28, 64, 0, 0, 100);
                    sub_153bc20(&local_18, 255, 128, 128, 100);
                    auto call_27_10 = sub_6b1378(arg1, &local_28, &local_18, fmaxf((fminf(fmaxf((((TimeMgr*)(x21))->m_curTime - this->f32_d4), 0.0f), s12) + -3.0f), 0.0f), call_27_6, call_27_7, d8);
                    *(int32_t*)((char*)(arg1) + 0x50) = 0;
                    x0 = (int64_t)(call_27_10);
                }
            }
        }
        return x0;
        // 0xc6b018..0xc6b5dc: 369 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // vtable[28] @ 0xc6b608 (572 bytes, 143 instructions)
    // floats: [1,20,0,0]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        float fv0_3 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_0_2 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv0_3);
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY - this->m_position_mZ), *(float*)((char*)(arg1) + 0x10), *(float*)((char*)(arg1) + 0x18));
        float fv0_5 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_0_4 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv0_5);
        auto call_0_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        double fv0_9 = simd_pack_f32x2((*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18)));
        *(float*)(&local_10) = (*(float*)(&local_10) * *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_14) = (*(float*)(&local_14) * *(float*)((char*)(arg1) + 0x18));
        double fv0_10 = simd_pack_f32x2((*(float*)(&local_1c) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c)));
        *(float*)(&local_1c) = (*(float*)(&local_1c) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_20) = (*(float*)(&local_20) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_18) = ((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_18)) - (call_0_6 + call_0_6));
        *(float*)(&local_24) = ((*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_24)) - (call_0_6 * 20.0f));
        auto call_0_11 = RtObjectIdMgr_GetInstance_0x14ead90(((*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_24)) - (call_0_6 * 20.0f)), (call_0_6 * 20.0f), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_24)), *(float*)(&local_24));
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2582690, /* sret_x8= */ sp);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_11, sp, /* sret_x8= */ &local_8);
        auto call_0_14 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_11);
        if (((call_0_14) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_c6b778;
            }
        }
        x20 = 0;
        loc_c6b778:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1550f70(arg1, x20, &local_10, 0.0f, 0.0f);
        auto call_6_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xc6b608..0xc6b844: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // vtable[29] @ 0xc6a08c (3276 bytes, 819 instructions)
    // strings: [" ;\\","animation"]
    // floats: [1,-20,-60,1.2731974748e-312,0.5,200,1,-100,22,150,1,22,0.75,800]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_8 = 0;
        this->vfunc_19(0) /* RealObject::vfunc_19 */;
        if (this->ptr_d8 != 0) {
            if (((int32_t)(this->m_mowerState)) == 2) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_d4), 1.0f); // 0xc6a130
                if ((((TimeMgr*)(x20))->m_curTime - this->f32_d4) >= 1.0f) {
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x388))) - 1));
                    if ((((int32_t)(*(int32_t*)((char*)(x8) + 0x388))) - 1) >= 0) {
                        *(int32_t*)((char*)(x8) + 0x388) = ((int32_t)x9);
                        sub_c69934(this);
                        auto vcall_6_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc6793c);
                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                        x20 = (int64_t)(*(int64_t*)(0x2513070));
                        x21 = (int64_t)(*(int64_t*)(vcall_6_2));
                        x22 = (int64_t)(*(int64_t*)((char*)(vcall_6_2) + 0x8));
                        if (x21 != x22) {
                            do {
                                x21->vfunc_5(this);
                                x21 = (int64_t)((x21 + 48));
                            } while (x22 != x21);
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                        }
                        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                        if ((((int32_t)x8) - 1) == 0) {
                            sub_96c98c(x20);
                        }
                    }
                    this->ptr_d8 = 0;
                    this->i32_d4 = 0;
                    this->i32_e8 = 0;
                }
            }
        }
        x21 = (int64_t)(call_12_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_popAnimRig);
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_18_1 = sub_9dcc10(x21, ((TimeMgr*)(x22))->m_curTime, ((TimeMgr*)(x22))->m_deltaTime);
        x0 = (int64_t)(call_18_1);
        x26 = 0x2593760;
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8)) + 0xe0))) == 5) {
            local_28 = (int64_t)(((int32_t)(((int32_t)((this->m_position + -20.0f))))));
            local_2c = (int64_t)(((int32_t)(((int32_t)(((this->m_position_mY - this->m_position_mZ) + -60.0f))))));
            *(double*)(&local_30) = 1.2731974748e-312;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_20_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_20_1;
                *(int32_t*)((char*)(call_20_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
                *(int64_t*)(call_20_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_20_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_20_1 + 0x80)) = 0;
                memset@plt((call_20_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_20_1) + 0x78) = (call_20_1 + 0x80);
                *(int64_t*)((call_20_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_20_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_20_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x90) = (call_20_1 + 0x98);
                *(int32_t*)((char*)(call_20_1) + 0xa8) = 141;
                x21 = (int64_t)(call_20_1);
            }
            sub_11beef0(x21, 67, /* sret_x8= */ &local_48);
            x28 = (int64_t)(&this->m_mowerState);
            loc_c6a364: // loop header
            auto call_22_1 = sub_14ea3cc(&local_48);
            if (((call_22_1) & 1) == 0) goto loc_c6aa74;
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_38);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto vcall_27_2 = x21->vfunc_94();
            if (((vcall_27_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto call_32_2 = sub_628734(x21, this->m_row);
                if (((call_32_2) & 1) != 0) {
                    if (((int32_t)(*(int32_t*)(x28))) == 2) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                        auto call_38_2 = sub_c56a54(x21, 9);
                        if (((call_38_2) & 1) != 0) goto loc_c6a690;
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    auto vcall_43_2 = x21->vfunc_21(15);
                    if (((vcall_43_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) == 0) {
                            x21->vfunc_20(/* sret_x8= */ &local_38);
                            *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_38));
                            *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)(local_3c));
                            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
                            *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(local_40));
                            *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_44));
                            x8 = (int64_t)(local_3c);
                            x9 = (int64_t)(local_38);
                            x10 = (int64_t)(local_40);
                            x11 = (int64_t)(local_44);
                        } else {
                            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
                            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
                            x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
                            x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                        }
                        x12 = (int64_t)(local_28);
                        if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) > ((int32_t)(x12))) {
                            x10 = (int64_t)(local_2c);
                            if (((int32_t)((((int32_t)x8) + ((int32_t)x11)))) > ((int32_t)(x10))) {
                                if (((int32_t)x9) < ((int32_t)((((int32_t)(local_30)) + ((int32_t)x12))))) {
                                    if (((int32_t)x8) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)x10))))) {
                                        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                                        sub_c69770(this, x21);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            loc_c6a690:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_48);
            goto loc_c6a364;
        }
        x28 = (int64_t)(&this->m_mowerState);
        loc_c6a6a8: // loop header
        if (((int32_t)(*(int32_t*)(x28))) == 3) {
            sub_c6ad58(this);
            auto call_63_2 = sub_9b17d0(this->m_position);
            x8 = (int64_t)(this->m_fallingIntoWater);
            x21 = (int64_t)(((int32_t)(call_63_2)));
            if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
                if (((int32_t)x8) == 0) {
                    auto v65_1 = *(int32_t*)((char*)(((x27 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(20))) + (this->m_row << 2))) + 0x200);
                    if (((int32_t)(v65_1)) == 3) {
                        this->m_fallingIntoWater = 1;
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (x21 == 0) {
                            auto call_67_1 = operator_new@plt(104);
                            memset@plt(call_67_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_67_1;
                            *(int64_t*)(call_67_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_67_1);
                        }
                        this->m_fallingStartTime = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x24)))));
                        auto call_68_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_68_1, x20, /* sret_x8= */ &local_48);
                        auto call_68_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
                        x21 = (int64_t)(call_68_1);
                        if (((call_68_3) & 1) != 0) goto loc_c6a814;
                        auto call_69_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
                        auto call_69_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_69_1)));
                        x0 = (int64_t)(call_69_2);
                        if (x0 == 0) goto loc_c6a814;
                        auto call_70_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
                        x20 = (int64_t)(call_70_1);
                        goto loc_c6a818;
                    }
                }
            }
            if (((int32_t)x8) != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x20 == 0) {
                    auto call_73_1 = operator_new@plt(104);
                    memset@plt(call_73_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_73_1;
                    *(int64_t*)(call_73_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_73_1);
                }
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->m_fallingStartTime + 0.5f)); // 0xc6a7c4
                if (((TimeMgr*)(x20))->m_curTime >= (this->m_fallingStartTime + 0.5f)) goto loc_c6a7ec;
            }
            x8 = (int64_t)(this->m_explodeAtGridX);
            if (((int32_t)(x8)) >= 1) {
                if (((int32_t)x21) >= ((int32_t)x8)) {
                    sub_c69e58(this);
                    goto loc_c6abe0;
                }
            }
            loc_c6a890:
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x20 == 0) {
                auto call_85_1 = operator_new@plt(104);
                memset@plt(call_85_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_85_1;
                *(int64_t*)(call_85_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_85_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_chompTime); // 0xc6a8d0
            s8 = (float)(this->m_chompTime);
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                s8 = (float)(*(float*)((char*)(x21) + 0xf14));
            } else {
                if (x20 == 0) {
                    auto call_89_1 = operator_new@plt(104);
                    memset@plt(call_89_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_89_1;
                    *(int64_t*)(call_89_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_89_1);
                }
                nzcv = arm64_fcmp_nzcv(fminf(((s8 - ((TimeMgr*)(x20))->m_curTime) + (s8 - ((TimeMgr*)(x20))->m_curTime)), 1.0f), 0.0f); // 0xc6a928
                bool cond_90 = (fminf(((s8 - ((TimeMgr*)(x20))->m_curTime) + (s8 - ((TimeMgr*)(x20))->m_curTime)), 1.0f) <= 0.0f);
                s0 = (float)(fminf(((s8 - ((TimeMgr*)(x20))->m_curTime) + (s8 - ((TimeMgr*)(x20))->m_curTime)), 1.0f));
                s1 = (float)(1.0f);
                s8 = (float)(*(float*)((char*)(x21) + 0xf14));
                if (!cond_90) {
                    nzcv = arm64_fcmp_nzcv(s0, s1); // 0xc6a930
                    if (s0 < s1) {
                        auto call_92_1 = sub_7ca638(10);
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        s8 = (float)(((call_92_1 * -100.0f) + *(float*)((char*)(x21) + 0xf14)));
                    }
                }
                if (x20 == 0) {
                    auto call_94_1 = operator_new@plt(104);
                    memset@plt(call_94_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_94_1;
                    *(int64_t*)(call_94_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_94_1);
                }
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_chompTime); // 0xc6a990
                if (((TimeMgr*)(x20))->m_curTime > this->m_chompTime) {
                    this->m_chompTime = std::bit_cast<float>((int32_t)(0xbf800000));
                }
            }
            local_48 = (int64_t)(this->m_position);
            local_50 = (int64_t)(((int32_t)(this->m_position_mZ)));
            if (((int32_t)(this->m_fallingIntoWater)) != 0) {
                if (x20 == 0) {
                    auto call_99_1 = operator_new@plt(104);
                    memset@plt(call_99_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_99_1;
                    *(int64_t*)(call_99_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_99_1);
                }
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_fallingStartTime), 0.0f); // 0xc6aa0c
                s0 = (float)((((TimeMgr*)(x20))->m_curTime - this->m_fallingStartTime));
                s9 = (float)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_row)) * 76))) + 222)))))) + 22.0f));
                if (s0 <= 0.0f) goto loc_c6ab68;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xc6aa24
                s10 = (float)((s9 + 150.0f));
                if (s0 >= 1.0f) goto loc_c6ab64;
                auto call_102_1 = sub_7ca638(2);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                s9 = (float)((s9 + ((s10 - s9) * call_102_1)));
                goto loc_c6ab68;
            }
            *(float*)(&local_4c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_row)) * 76))) + 222)))))) + 22.0f);
            if (x20 == 0) {
                loc_c6ab78:
                auto call_119_1 = operator_new@plt(104);
                memset@plt(call_119_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_119_1;
                *(int64_t*)(call_119_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_119_1);
            }
            loc_c6aba4:
            *(float*)(&local_48) = (*(float*)(&local_48) + (s8 * ((TimeMgr*)(x20))->m_deltaTime));
            auto vcall_120_1 = this->vfunc_13(&local_48, (*(float*)(&local_48) + (s8 * ((TimeMgr*)(x20))->m_deltaTime)), *(float*)(&local_48)) /* BoardEntity::vfunc_13 */;
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_48), 800.0f); // 0xc6abd8
            x0 = (int64_t)(vcall_120_1);
            if (*(float*)(&local_48) > 800.0f) {
                loc_c6abe0:
                auto call_121_1 = sub_c68b54(this);
                x0 = (int64_t)(call_121_1);
            }
        }
        return x0;
        loc_c6a7ec:
        local_48 = (int64_t)(this->m_position);
        local_50 = (int64_t)(((int32_t)(this->m_position_mZ)));
        sub_aadbb0(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8), &local_48, this);
        goto loc_c6abe0;
        loc_c6a814:
        x20 = 0;
        loc_c6a818:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        std::string sso_48 = "animation";
        local_8 = 0;
        local_0 = 0;
        x20->vfunc_13(&sso_48, 0, 0, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_c6a890;
        loc_c6aa74:
        sub_14ea1fc(&local_48);
        local_50 = 0;
        local_48 = 0;
        auto call_105_2 = sub_86f340(&local_48, 4, &local_28, this->m_row, ((int32_t)(this->m_row)));
        x0 = (int64_t)(call_105_2);
        if (x21 != x25) {
            do {
                x22 = (int64_t)(*(int64_t*)(x21));
                if ((((int32_t)(((TimeMgr*)(x22))->m_curTime)) & (1ULL << 1)) != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve((x22 + 296));
                    auto call_111_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_111_2);
                    if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) != 0) {
                        auto call_112_1 = sub_c69c60(this, x22);
                        x0 = (int64_t)(call_112_1);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        if (x21 == 0) goto loc_c6a6a8;
        auto call_116_1 = operator_delete@plt(x21);
        x0 = (int64_t)(call_116_1);
        goto loc_c6a6a8;
        loc_c6ab64:
        d9 = (double)(d10);
        loc_c6ab68:
        *(float*)(&local_4c) = s9;
        s8 = (float)((s8 * 0.75f));
        if (x20 != 0) goto loc_c6aba4;
        goto loc_c6ab78;
        // 0xc6a08c..0xc6ad58: 819 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 159 basic blocks (20 unwind)
    }

    // vtable[44] @ 0xc696d4 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(this->m_row);
        if (((int32_t)(this->m_fallingIntoWater)) != 0) {
            return sub_abb948(((int32_t)x8), 0);
        }
        return sub_abb938(413000, ((int32_t)x8), 0);
        // 0xc696d4..0xc69700: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xc6bb30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0xc6bb30..0xc6bb38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xc6b844 (372 bytes, 93 instructions)
    // floats: [-60,-20,-4]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_153bc10(&local_8, 255, 0, 0, ((this->m_position_mY - this->m_position_mZ) + -60.0f), (this->m_position + -20.0f), this->m_position, -60.0f);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)((this->m_position + -20.0f))))));
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(((this->m_position_mY - this->m_position_mZ) + -60.0f))))));
        auto call_0_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 45);
        auto call_0_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60);
        sub_154ef48(arg1, ((int32_t)(((int32_t)(call_0_2)))), ((int32_t)(((int32_t)(call_0_3)))), ((int32_t)(((int32_t)(call_0_4)))), ((int32_t)(call_0_5)));
        sub_153bc10(&local_8, 255, 0, 255);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_0_8 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        auto call_0_9 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY - this->m_position_mZ), this->m_position_mY, this->m_position_mZ);
        auto call_0_10 = sub_154ee28(arg1, ((int32_t)(((int32_t)((call_0_8 + -4.0f))))), ((int32_t)((call_0_9 + -4.0f))), 8, 8, (call_0_9 + -4.0f));
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xc6b844..0xc6b9b8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b1378 (632 bytes, 158 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d11 = 0.0, d13 = 0.0, d14 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0;
        memset@plt(((char*)(&local_18) + 8), 0, 264);
        local_18 = (int64_t)(((int32_t)(((int32_t)(farg1)))));
        *(float*)(&local_10) = 3.1415927f;
        auto call_0_2 = cosf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f), -2.0f);
        auto call_0_3 = sinf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x6b1444
        *(float*)(&local_14) = farg0;
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x24 = (int64_t)(((int32_t)(((call_0_2 * farg3) + farg1))));
        x25 = (int64_t)(((int32_t)(((call_0_3 * farg3) + farg2))));
        s12 = (float)(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        s14 = (float)(-1.5707964f);
        if (farg0 != 1.0f) {
            x26 = 0;
            s11 = (float)(-0.19634955f);
            d13 = (double)(-1.5707964f);
            s15 = (float)(-1.5707964f);
            do {
                nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b1470
                bool cond_2 = (s13 <= s12);
                s13 = (float)(((((float)((int32_t)x26)) * s11) + s15));
                if (!cond_2) {
                    nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b147c
                    if (s13 <= s12) goto loc_6b14c8;
                }
                auto call_4_1 = cosf@plt(d13);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_4_1 * farg3) + farg1)))));
                auto call_4_2 = sinf@plt(d13);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_4_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_4_2);
                x22 = (int64_t)((x22 + 8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(33));
        }
        loc_6b14f0:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_14), 0.0f); // 0x6b14f4
        s0 = (float)(*(float*)(&local_14));
        if (s0 != 0.0f) {
            x21 = 0;
            x22 = (int64_t)(((char*)(&local_18) + 8));
            d11 = (double)(d14);
            s12 = (float)(0.19634955f);
            s13 = (float)((((s0 + s0) * *(float*)(&local_10)) + s14));
            do {
                nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b152c
                bool cond_9 = (s11 >= s13);
                s11 = (float)(((((float)((int32_t)x21)) * s12) + s14));
                if (!cond_9) {
                    nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b1538
                    if (s11 >= s13) goto loc_6b1584;
                }
                auto call_11_1 = cosf@plt(d11);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_11_1 * farg3) + farg1)))));
                auto call_11_2 = sinf@plt(d11);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_11_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_11_2);
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 8));
            } while ((uint64_t)(x21) < (uint64_t)(33));
        }
        loc_6b15ac:
        return x0;
        loc_6b14c8:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg1);
        auto call_6_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x26) + 2), 0);
        x0 = (int64_t)(call_6_1);
        goto loc_6b14f0;
        loc_6b1584:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg2);
        auto call_13_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x21) + 2), 0);
        x0 = (int64_t)(call_13_1);
        goto loc_6b15ac;
        // 0x6b1378..0x6b15f0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x822c14 (292 bytes, 73 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 464));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822d14;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822cb8;
                goto loc_822cc8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822cb8:
            memcpy@plt(x22, x21, x20);
            loc_822cc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_822d14:
        throw_length_error_0x5ac64c(sp);
        // 0x822c14..0x822d38: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735b8);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x9066c4..0x906a1c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735e0);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906a1c..0x906d74: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573608);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906d74..0x9070cc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9070cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        sub_aa317c(call_0_1);
        sub_822c14(/* sret_x8= */ &local_20);
        x22 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x21, x22, 0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(g_data_0x2573678) + 0x4))); // 0x9071b4
        s0 = (float)(simd_scvtf(*(float*)(g_data_0x2573678))); // 0x9071b8
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = ((s9 + s1) + -10.0f);
        sub_ac46dc(x21, &local_8, -1, (s8 + s0), ((s9 + s1) + -10.0f), -10.0f);
        auto vcall_4_5 = arg0->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_4_5)) + 1)));
        std::string sso_8 = "tomb_dirt_anim";
        sub_1232824(x21, &sso_8, 0);
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9070cc..0x9072bc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9072bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, &Effect_GroundEffectSurf_construct_0x9079a4);
            Effect_GroundEffectSurf_registerClass_0x907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573640);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573668, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1232604(x20, 1.0f, 1.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        std::string sso_8 = "animation";
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_24_3 = sub_9de0d4();
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0x9072bc..0x90768c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (12 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xc4c934 (416 bytes, 104 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x43d) = 1;
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100);
        arg0->vfunc_36(&local_8);
        if (arg0 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c4c9d8;
            }
            x0 = (int64_t)(arg0);
            loc_c4c9d8:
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
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xc4c934..0xc4cad4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xc67924 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67924..0xc67928: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67928 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67928..0xc6792c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc6792c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6792c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc6792c..0xc67930: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67934 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67934..0xc67938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67938 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67938..0xc6793c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc6793c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6793c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc6793c..0xc67940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67940 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto LawnMower_getRtClass_0xc67940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25826b8) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("LawnMower", call_1_2, &LawnMower_construct_0xc67a10);
            LawnMower_registerClass_0xc67a50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        }
        return x0;
        // 0xc67940..0xc679a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc67a10 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto LawnMower_construct_0xc67a10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_c6880c();
        return call_0_1;
        // 0xc67a10..0xc67a50: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc67a50 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto LawnMower_registerClass_0xc67a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMower";
                auto vcall_2_1 = x0->vfunc_5(sp, &LawnMower_buildSymbols_0xc67b1c, 248, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc67a50..0xc67b14: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc67b1c (2216 bytes, 554 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto LawnMower_buildSymbols_0xc67b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6b8) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("LawnMower", call_1_2, &LawnMower_construct_0xc67a10);
            LawnMower_registerClass_0xc67a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6b8) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("LawnMower", call_3_2, &LawnMower_construct_0xc67a10);
            LawnMower_registerClass_0xc67a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_50 = 0;
        local_40 = 10;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 152, vcall_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_mowerState";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 156, vcall_8_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 24;
        local_8 = 0;
        local_8 = 38;
        local_30 = 0;
        std::string sso_20 = "m_popAnimRig";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 160, x21);
        sso_40 = "m_chompTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 168, vcall_16_1);
        sso_40 = "m_activatedAudioEvent";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 176, vcall_18_2);
        sso_40 = "m_fallingIntoWater";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 200, vcall_20_1);
        sso_40 = "m_numZombiesMowed";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 204, vcall_22_1);
        sso_40 = "m_fallingStartTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 208, vcall_24_1);
        sso_40 = "m_groundEffect";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xc) = *(__int128*)((char*)("EntityComponent_GroundEffect") + 0xc);
        *(__int128*)(call_26_1) = *(__int128*)("EntityComponent_GroundEffect");
        *(uint8_t*)((char*)(call_26_1) + 0x1c) = 0;
        auto call_26_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 128, call_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_explodeAtGridX";
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 240, vcall_30_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25826f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c68188: // loop header
            sso_40 = "onAnimStopped";
            auto vcall_33_1 = arg0->vfunc_7(2, 0);
            sso_20 = "const std::string&";
            auto call_33_2 = sub_709e68(arg0, &sso_20);
            auto call_33_3 = sub_161be6c(arg0, 6, arg1, vcall_33_1, 1, call_33_2);
            auto vcall_33_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x25826c0, call_33_3, 0);
            x0 = (int64_t)(vcall_33_4);
            return x0;
        }
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x25826f0);
        if (((int32_t)(call_39_1)) == 0) goto loc_c68188;
        *(int32_t*)((char*)(g_data_0x25826c0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25826c0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25826c0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc6b9b8);
        *(int64_t*)(g_data_0x25826c0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25826c0) + 0x28) = g_data_0xc6bb38;
        __cxa_guard_release@plt(g_data_0x25826f0);
        goto loc_c68188;
        // 0xc67b1c..0xc683c4: 554 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (12 unwind)
    }

    // helper @ 0xc684f8 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c684f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x9c))) == 2) {
            x21 = 0x2593760;
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0xe0))) == 5) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                if (x8 == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_c6856c;
                }
                if (x8 == *(int64_t*)(arg1)) {
                    loc_c6856c:
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xc68578
                    auto call_5_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xc68590
                    auto call_5_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    auto v5_3 = (((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + -60.0f))))) + 60);
                    x8 = (int64_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + -60.0f))));
                    x9 = (int64_t)(((int32_t)(call_5_2)));
                    d8 = (double)(call_5_1);
                    if (((int32_t)(v5_3)) <= ((int32_t)(x9))) goto loc_c68640;
                    x10 = (int64_t)(((int32_t)((*(float*)((char*)(arg0) + 0x18) + -20.0f))));
                    x11 = (int64_t)(((int32_t)(s8)));
                    if (((int32_t)(x10)) > ((int32_t)(x11))) goto loc_c68640;
                    if (((int32_t)((((int32_t)x10) + 45))) <= ((int32_t)x11)) goto loc_c68640;
                    if (((int32_t)x8) > ((int32_t)x9)) goto loc_c68640;
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                    if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) >= (uint64_t)(2)) goto loc_c68654;
                    *(int64_t*)((char*)(arg0) + 0xd8) = 0;
                    *(int32_t*)((char*)(arg0) + 0xd4) = 0;
                    *(int32_t*)((char*)(arg0) + 0xe8) = 0;
                    goto loc_c68778;
                }
            }
        }
        x0 = 0;
        loc_c68614: // loop header
        return x0;
        loc_c68640:
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        x0 = 0;
        goto loc_c68614;
        loc_c68654:
        if (((int32_t)x8) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x388))) >= 1) {
                x21 = (int64_t)TimeMgr::GetInstance();
                *(int32_t*)((char*)(arg0) + 0xd4) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)(arg1);
            }
            auto call_20_1 = sub_75c2b8();
            std::string sso_0 = "PetZombie";
            auto call_20_2 = sub_75c7c0(call_20_1, sp);
            x20 = (int64_t)(((int32_t)(call_20_2)));
            if ((((int32_t)x20) & 1) != 0) {
                auto vcall_23_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67938);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_23_1));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_23_1) + 0x8));
                if (x21 != x23) {
                    do {
                        x21->vfunc_5(0, ((int32_t)x19));
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
            }
        }
        loc_c68778:
        x0 = 1;
        goto loc_c68614;
        // 0xc684f8..0xc687a0: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0xc6880c (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6880c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_LawnMower;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_LawnMower + 440);
        sub_13eeea8((arg0 + 128));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 160));
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int64_t*)((char*)(arg0) + 0xd4) = 0;
        *(int64_t*)((char*)(arg0) + 0xec) = 0xffffffff00000000;
        return call_0_3;
        // 0xc6880c..0xc688b8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xc6892c (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto LawnMower_0x10_vfunc_0_0xc6892c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_LawnMower;
        this->vtable = (&vtable_LawnMower + 440);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_c0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 160));
        *(int64_t*)((this + 0x80)) = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 144));
        Sexy_RtObject_vfunc_2_0x163b344((this + 0x80));
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0xc6892c..0xc689a0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc68a1c (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto LawnMower_0x10_vfunc_1_0xc68a1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_LawnMower;
        this->vtable = (&vtable_LawnMower + 440);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_c0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 160));
        *(int64_t*)((this + 0x80)) = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 144));
        Sexy_RtObject_vfunc_2_0x163b344((this + 0x80));
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0xc68a1c..0xc68a98: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc68b54 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c68b54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = LawnMowerModule_getRtClass_0x13b78d4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(this);
        if (x0 != 0) {
            auto call_1_1 = sub_13b947c(x0, this->m_row);
            if (((call_1_1) & 1) != 0) {
                this->m_mowerState = 1;
                sub_c68cc8(this);
                auto call_2_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_2, &this->m_popAnimRig, /* sret_x8= */ sp);
                auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_2_2);
                if (((call_2_4) & 1) != 0) goto loc_c68c24;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_c68c24;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_4_1);
                goto loc_c68c28;
            }
        }
        auto call_5_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_5_1);
        loc_c68c00: // loop header
        return x0;
        loc_c68c24:
        x19 = 0;
        loc_c68c28:
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_9_2 = sub_9dbedc(x19, sp, 0, &local_18);
        x0 = (int64_t)(call_9_2);
        if (((local_0) & 1) == 0) goto loc_c68c00;
        auto call_10_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_10_1);
        goto loc_c68c00;
        // 0xc68b54..0xc68cc8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc68cc8 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c68cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))) * 76))) + 222))))));
        local_0 = 0x43280000;
        *(float*)(&local_4) = (fv0_1 + 22.0f);
        auto vcall_0_2 = arg0->vfunc_13(sp, (fv0_1 + 22.0f), fv0_1);
        *(int32_t*)((char*)(arg0) + 0xd0) = 0xbf800000;
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        x0 = (int64_t)(vcall_0_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) == 1) {
            sub_c69e58(arg0);
            *(int32_t*)((char*)(arg0) + 0x9c) = 2;
            auto call_1_2 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_2);
            *(uint8_t*)((char*)(call_1_2) + 0x20) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_1_2) = *(__int128*)("Play_UI_Game_Mower_Appear_Single");
            *(__int128*)((char*)(call_1_2) + 0x10) = *(__int128*)((char*)("Play_UI_Game_Mower_Appear_Single") + 0x10);
            auto call_1_3 = sub_10b0608(arg0, sp, 0.0f);
            x0 = (int64_t)(call_1_3);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xc68cc8..0xc68dd8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc69700 (44 bytes, 11 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto LawnMower_0x10_vfunc_3_0xc69700(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(this->i32_88);
        if (((int32_t)(this->u8_b8)) != 0) {
            return sub_abb948(((int32_t)x8), 0);
        }
        return sub_abb938(413000, ((int32_t)x8), 0);
        // 0xc69700..0xc6972c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc69770 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c69770(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_mowerState);
        x20 = (int64_t)(arg1);
        if (((int32_t)((((int32_t)(x0->m_mowerState)) & 0xfffffffe))) == 2) {
            if (((int32_t)x8) != 3) {
                if (((int32_t)x8) != 2) goto loc_c69818;
                sub_c69934(this);
                s8 = (float)(0.25f);
                goto loc_c697d4;
            }
            s8 = (float)(0.5f);
            loc_c697d4:
            x21 = (int64_t)TimeMgr::GetInstance();
            this->m_chompTime = (s8 + ((TimeMgr*)(x21))->m_curTime);
            loc_c69818:
            std::string sso_0 = "Play_Splat";
            sub_10b0608(this, sp, 0.0f);
            sub_c4c934(arg1);
            this->m_numZombiesMowed = ((int32_t)((((int32_t)(this->m_numZombiesMowed)) + 1)));
            auto vcall_10_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67934);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_10_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_10_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_10_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_11_1 = x21->vfunc_5(this);
                    x0 = (int64_t)(vcall_11_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_14_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0xc69770..0xc69934: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc69934 (812 bytes, 203 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c69934(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_mowerState)) != 3) {
            x8 = (int64_t)(*(uint8_t*)((this + 0xb0)));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_c69988;
                goto loc_c69994;
            }
            if (this->m_activatedAudioEvent_size != 0) {
                loc_c69988:
                sub_10b0608(this, 0.0f);
            }
            loc_c69994:
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67928);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_6_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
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
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (this->m_row << 2))) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            this->m_mowerState = 3;
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_popAnimRig);
            std::string sso_28 = "transition";
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStopped";
            sub_6fdddc(&local_40, &local_20, sp);
            sub_9dbdb8(x20, &sso_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_21_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_21_2);
        }
        return x0;
        // 0xc69934..0xc69c60: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0xc69c60 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c69c60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (((int32_t)(x0->m_mowerState)) == 3) {
            x21 = (int64_t)TimeMgr::GetInstance();
            this->m_chompTime = (((TimeMgr*)(x21))->m_curTime + 0.5f);
            local_8 = 0;
            memset@plt(((char*)(&local_8) + 24), 0, 100, (((TimeMgr*)(x21))->m_curTime + 0.5f), 0.5f, /* sret_x8= */ &local_8);
            arg1->vfunc_35(&local_8);
            if (arg1 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_c69d58;
                }
                x0 = (int64_t)(arg1);
                loc_c69d58:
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
        return x0;
        // 0xc69c60..0xc69e58: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0xc69e58 (564 bytes, 141 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c69e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_MOWER_SPAWN") + 0xb);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_MOWER_SPAWN");
        *(uint8_t*)((char*)(call_0_3) + 0x1b) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(float*)(&local_0) = ((*(float*)((char*)(arg0) + 0x18) + -118.0f) + 20.0f);
        *(float*)(&local_4) = (((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + -135.0f) + 5.0f);
        sub_ac46dc(x19, sp, -1, ((*(float*)((char*)(arg0) + 0x18) + -118.0f) + 20.0f), (((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + -135.0f) + 5.0f), 5.0f, -118.0f);
        auto vcall_6_2 = arg0->vfunc_44();
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(vcall_6_2)) + 1)));
        std::string sso_0 = "animation";
        auto call_6_3 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xc69e58..0xc6a08c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xc6ad58 (704 bytes, 176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c6ad58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_88)) == 0) {
            local_0 = (int64_t)(this->m_position);
            local_8 = (int64_t)(((int32_t)(this->m_position_mZ)));
            auto call_1_1 = sub_10b0428(this, sp);
            if (((call_1_1) & 1) != 0) {
                auto vcall_2_1 = this->vfunc_18() /* LawnMower::vfunc_18 */;
                if (((vcall_2_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_position_mZ, 0.0f); // 0xc6adc0
                    if (this->m_position_mZ <= 0.0f) goto loc_c6ae04;
                }
            }
            x2 = -1;
            loc_c6adcc: // loop header
            auto call_5_1 = sub_13eef00(&this->m_groundEffect, this, x2, 0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        loc_c6ae04:
        if (((int32_t)(this->i32_8c)) != 0) {
            auto call_9_1 = sub_ce4d8c();
            auto call_9_2 = TideModule_getRtClass_0x80968c();
            auto call_9_3 = sub_a84a1c(*(int64_t*)((char*)(call_9_1) + 0x3e0), call_9_2);
            x20 = (int64_t)(call_9_3);
            if (x20 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_11_1 = operator_new@plt(72);
                    memset@plt(call_11_1, 0, 72);
                    *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_11_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x23) + 0x180) = call_11_1;
                    *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                    auto call_11_3 = operator_new@plt(16);
                    *(int32_t*)(call_11_3) = 0;
                    *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                    *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
                }
                sub_a38dbc(x8, "Board_WaterOnTiles", this, ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x30)))))));
                auto call_12_2 = operator_new@plt(32);
                local_10 = (int64_t)(call_12_2);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_12_2) + 0xf) = *(__int128*)((char*)("Play_UI_Game_Mower_Beach_TurnOn") + 0xf);
                *(__int128*)(call_12_2) = *(__int128*)("Play_UI_Game_Mower_Beach_TurnOn");
                *(uint8_t*)((char*)(call_12_2) + 0x1f) = 0;
                sub_10b0608(this, sp, 0.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_popAnimRig);
            local_0 = 0;
            local_8 = 0;
            local_0 = 14;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x20, sp, 0, &local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x2 = 0;
        goto loc_c6adcc;
        // 0xc6ad58..0xc6b018: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0xc6b9b8 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6b9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "transition", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 160));
                local_0 = 12;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_6_2 = sub_9dbedc(x19, sp, 0, &local_18);
                x0 = (int64_t)(call_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xc6b9b8..0xc6bb28: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc6bb38 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6bb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc6bb38..0xc6bb54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6bb54 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6bb54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc6bb54..0xc6bb70: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1232604 (8 bytes, 2 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xd8) = farg0;
        *(float*)((char*)(arg0) + 0xdc) = farg1;
        return sub_12321e8(arg0);
        // 0x1232604..0x123260c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b947c (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b947c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto v0_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & 255))))) << 2));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)((((int32_t)(arg1)) & 255));
        x10 = (int64_t)((((int32_t)(v0_1)) - 1));
        x11 = (int64_t)(v0_1);
        if (x10 >= 0) {
            if (((int32_t)x11) != 0x7fffffff) {
                *(int32_t*)((char*)(x8) + (x9 << 2)) = ((int32_t)x10);
            }
            return 1;
        }
        return 0;
        // 0x13b947c..0x13b94b0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(x21))) {
            *(int32_t*)((char*)(arg0) + 0xc) = -1;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            auto call_1_1 = sub_13ef0ac(arg0);
            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x21);
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x3) & 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c40728
                    case 0: goto loc_13eef88;
                    case 1: goto loc_13eefc0;
                    case 2: goto loc_13eefdc;
                    case 3: goto loc_13eefa4;
                    case 4: goto loc_13ef01c;
                    case 5: goto loc_13eeff8;
                    default: goto loc_13ef024;
                }
                loc_13eef88:
                sub_9066c4(arg1, /* sret_x8= */ sp);
                sub_14d91c8((arg0 + 16), sp);
                loc_13ef010:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                loc_13ef01c:
                *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)x8) | 1)));
            }
        }
        loc_13ef024:
        return x0;
        loc_13eefa4:
        sub_9070cc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefc0:
        sub_906a1c(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefdc:
        sub_906d74(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eeff8:
        sub_9072bc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        // 0x13eef00..0x13ef074: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x13ef0ac (300 bytes, 75 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x13ef0ac..0x13ef1d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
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

    // helper @ 0x154f368 (48 bytes, 12 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg0) << 3))) + 0x4))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg1) << 3))) + 0x4)))) ? 1 : (-1));
        return v0_1;
        // 0x154f368..0x154f398: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f398 (24 bytes, 6 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(double*)(arg0), *(double*)(arg1)); // 0x154f3a4
        return ((*(double*)(arg0) <= *(double*)(arg1)) ? -1 : (0 + 1));
        // 0x154f398..0x154f3b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f4e8 (1656 bytes, 414 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(&local_20);
        x28 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_13(arg1, ((int32_t)x21), (arg0 + 40), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
                x0 = (int64_t)(vcall_2_1);
                goto loc_154fb1c;
            }
        }
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)x21);
        *(int64_t*)(&g_data_0x2599f88) = arg1;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (((int32_t)x21) >= 1) {
            auto v4_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? (((int64_t)((uint64_t)(x21) << 32)) >> 30) : (~0));
            auto call_4_2 = operator_new_array@plt(v4_1);
            auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(32)) >> 64));
            auto call_4_4 = operator_new_array@plt(((0 == v4_3) ? (((int64_t)((uint64_t)(x21) << 32)) >> 27) : (~0)));
            *(int64_t*)((char*)(arg0) + 0x78) = call_4_4;
            int64_t prev_x8_4 = x8;
            x8 = 0;
            x9 = (int64_t)(((int32_t)x21));
            x20 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)prev_x8_4)))) - 1));
            x22 = (int64_t)(((int32_t)(x21)));
            x27 = (int64_t)(call_4_2);
            if ((uint64_t)(x9) >= (uint64_t)(8)) {
                x8 = (int64_t)((x9 & 0xfffffff8));
                x10 = (int64_t)((x27 + 16));
                x11 = (int64_t)((x9 & 0xfffffff8));
                d0 = (double)(*(__int128*)(&g_data_0x1ba36e0)); /* rodata 0x1ba36e0: i32x4={0, 1, 2, 3} */
                d1 = (double)(simd_splat_imm(0x400000004));
                d2 = (double)(simd_splat_imm(0x800000008));
                do {
                    d3 = (double)(simd_add_4s(d0, d1)); // 0x154f624
                    *(__int128*)((char*)(x10) - 0x10) = d0;
                    *(__int128*)(x10) = d3;
                    d0 = (double)(simd_add_4s(d0, d2)); // 0x154f62c
                    x10 = (int64_t)((x10 + 32));
                    x11 = (int64_t)((x11 - 8));
                } while (x11 != 0);
                if (x8 == x9) goto loc_154f654;
            }
            do {
                *(int32_t*)((char*)(x27) + (x8 << 2)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x9 != x8);
            loc_154f654:
            qsort@plt(x27, x22, 4, g_data_0x154f368);
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
            auto v9_2 = *(int32_t*)((char*)(local_18) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) - 1))))) << 2));
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x154f6ac
            d1 = (double)(simd_scvtf(simd_splat_imm(0x2))); // 0x154f6c4
            auto v9_3 = ((((int32_t)x23) < ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x23));
            auto v9_4 = ((((int32_t)x20) > ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x20));
            local_14 = (int64_t)(((int32_t)(v9_4)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
            x18 = (int64_t)(local_18);
            x21 = 0;
            x27 = (int64_t)(v9_3);
            d8 = (double)(-0.5);
            if (((int32_t)(x27)) <= ((int32_t)(v9_4))) {
                x9 = 0;
                x20 = (int64_t)(g_data_0x154f398);
                x21 = 0;
                x22 = 0x100000000;
                x23 = 0;
                int64_t prev_x24_10 = x24;
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)x25)));
                x26 = 12;
                x28 = (int64_t)((((int32_t)((((int32_t)prev_x24_10) + ((int32_t)x25)))) - 1));
                d9 = (double)(0.5);
                d10 = (double)(-1.0);
                if (0 < ((int32_t)x8)) {
                    loc_154f740:
                    x23 = (int64_t)(((int32_t)(x23)));
                    d11 = (double)((((double)((int32_t)x27)) + d9));
                    d12 = (double)((((double)((int32_t)x27)) + d8));
                    loc_154f750: // loop header
                    auto v14_1 = (*(int64_t*)((char*)(x17) + 0xf88) + (((int64_t)(int32_t)(((int32_t)(*(int32_t*)((char*)(x18) + (x23 << 2)))))) << 3));
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v14_1) + 0x4))); // 0x154f764
                    nzcv = arm64_fcmp_nzcv(d11, ((double)((*(float*)((char*)(arg0) + 0x14) + s1)))); // 0x154f770
                    x9 = (int64_t)(*(int64_t*)((char*)(x17) + 0xf88));
                    x26 = (int64_t)(*(int32_t*)((char*)(x18) + (x23 << 2)));
                    s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                    if (d11 >= ((double)((s0 + s1)))) {
                        auto v15_1 = *(int32_t*)((char*)((x9 + ((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1))))))))); // 0x154f7a0
                        x10 = (int64_t)((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1));
                        x11 = (int64_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)));
                        x12 = (int64_t)(v15_1);
                        x20 = (int64_t)(((int32_t)(x26)));
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x12))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f7a8
                            if (d11 >= d1) goto loc_154f8c4;
                            auto v17_1 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? x10 : ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0));
                            auto v17_2 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) : x10);
                            auto v17_3 = (((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_2 << 3)))) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4))));
                            double fv17_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((x9 + (v17_2 << 3))))) - ((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))))));
                            double fv17_5 = (d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))));
                            double fv17_6 = (((fv17_4 / ((double)((int32_t)(((int32_t)(v17_3)))))) * (fv17_5 - ((double)(s0)))) + ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_7 = ((d10 / (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_8 = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))) + fv17_7);
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = fv17_8;
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x10);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv17_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f8c4;
                        }
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x11)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x11) - 1)) << 32)) >> 27));
                            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x13 = 0;
                            x14 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x15 = 0x100000000;
                            loc_154f874: // loop header
                            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x10)) {
                                x2 = (int64_t)((x2 - 32));
                                x13 = (int64_t)((x13 + 1));
                                x14 = (int64_t)((x14 + 32));
                                x15 = (int64_t)((x15 + x22));
                                if (x13 < x11) goto loc_154f874;
                                goto loc_154f8c4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x11) - 1)));
                            memcpy@plt((x14 - 16), (x12 + ((int64_t)(x15) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x9 = (int64_t)(*(int64_t*)(&g_data_0x2599f88));
                            x18 = (int64_t)(local_18);
                            s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                        }
                        loc_154f8c4:
                        auto v24_1 = *(int32_t*)((char*)((x9 + (((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1))))))))); // 0x154f8e4
                        x10 = (int64_t)(((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)));
                        x11 = (int64_t)(v24_1);
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x11))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f8ec
                            if (d11 >= d1) goto loc_154f9f4;
                            auto v26_1 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x10 : x20) << 3));
                            auto v26_2 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x20 : x10) << 3));
                            auto v26_3 = (((int32_t)(*(int32_t*)((char*)(v26_1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))));
                            double fv26_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(v26_1))) - ((int32_t)(*(int32_t*)(v26_2)))))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))));
                            double fv26_5 = ((d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))))))) - ((double)(s0)));
                            double fv26_6 = (((fv26_4 / ((double)((int32_t)(((int32_t)(v26_3)))))) * fv26_5) + ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            double fv26_7 = ((d10 / (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4)))))) + fv26_7);
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x26);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv26_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f9f4;
                        }
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x9)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x9) - 1)) << 32)) >> 27));
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x11 = 0;
                            x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x13 = 0x100000000;
                            loc_154f9ac: // loop header
                            if (((int32_t)(*(int32_t*)(x12))) != ((int32_t)x26)) {
                                x2 = (int64_t)((x2 - 32));
                                x11 = (int64_t)((x11 + 1));
                                x12 = (int64_t)((x12 + 32));
                                x13 = (int64_t)((x13 + x22));
                                if (x11 < x9) goto loc_154f9ac;
                                goto loc_154f9f4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x9) - 1)));
                            memcpy@plt((x12 - 16), (x10 + ((int64_t)(x13) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x18 = (int64_t)(local_18);
                        }
                        loc_154f9f4:
                        x23 = (int64_t)((x23 + 1));
                        if (x23 < ((int64_t)(int32_t)(((int32_t)x8)))) goto loc_154f750;
                    }
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                    x20 = (int64_t)(g_data_0x154f398);
                    x26 = 12;
                }
                loc_154fa10:
                qsort@plt(*(int64_t*)((char*)(arg0) + 0x78), ((int32_t)(x9)), 32, x20);
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                if (((int32_t)(x9)) >= 1) {
                    x0 = 1;
                    x8 = 0;
                    x10 = (int64_t)(((int32_t)(x9)));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 32));
                    x16 = (int64_t)(&local_28);
                    x18 = (int64_t)(local_18);
                    do {
                        auto v37_1 = ((((int32_t)x25) > ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8)))))) ? ((int32_t)x25) : ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8))))));
                        auto v37_2 = ((((int32_t)x24) > ((int32_t)(((int32_t)floor((*(double*)(x11) + d8)))))) ? ((int32_t)(((int32_t)floor((*(double*)(x11) + d8))))) : ((int32_t)x28));
                        x12 = (int64_t)(v37_1);
                        x13 = (int64_t)(v37_2);
                        d0 = (double)(*(double*)((char*)(x11) - 0x20));
                        d1 = (double)(*(double*)(x11));
                        if (((int32_t)x21) < 8192) {
                            if (((int32_t)x13) >= ((int32_t)x12)) {
                                *(int32_t*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) = ((int32_t)x27);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x4) = ((int32_t)x12);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x8) = ((int32_t)((((int32_t)((((int32_t)x0) - ((int32_t)x12)))) + ((int32_t)x13))));
                                x21 = (int64_t)((((int32_t)x21) + 1));
                            }
                        }
                        *(double*)((char*)(x11) - 0x20) = (d0 + *(double*)((char*)(x11) - 0x18));
                        *(double*)(x11) = (*(double*)((char*)(x11) + 0x8) + d1);
                        x8 = (int64_t)((x8 + 2));
                        x11 = (int64_t)((x11 + 0x40));
                    } while (x8 < x10);
                    goto loc_154fad0;
                }
                x18 = (int64_t)(local_18);
                loc_154fad0:
                if (((int32_t)x27) < ((int32_t)(local_14))) goto loc_154f730;
                x26 = (int64_t)(&local_20);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_25(&local_28, ((int32_t)x21), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50));
            operator_delete_array@plt(x18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x0 != 0) {
                auto call_46_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_46_1);
            }
        }
        loc_154fb1c:
        return x0;
        loc_154f730: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
        x27 = (int64_t)((((int32_t)x27) + 1));
        if (((int32_t)x23) >= ((int32_t)(x8))) goto loc_154fa10;
        goto loc_154f740;
        // 0x154f4e8..0x154fb60: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (51 slots of 0x241ef70) ---
    //   [0] 0xc679a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc67b14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc688b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc689a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc683c4  own implementation (rendered above); introduced by GameObject
    //   [8] 0xc687a0  own implementation (rendered above); introduced by GameObject
    //   [9] 0xc68a98  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0xc68dd8  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc6b5dc  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc6bb28  own implementation (rendered above); introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc6b018  own implementation (rendered above); introduced by RealObject
    //   [28] 0xc6b608  own implementation (rendered above); introduced by RealObject
    //   [29] 0xc6a08c  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0xc696d4  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xc6bb30  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0xc6b844  own implementation (rendered above); introduced by LawnMower
};
