// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieParticle | VTable: 0x23a90c0 (50 virtual slots) | type_info 0x23a9280 | sizeof: 0x108 (264 bytes)
// C++ name: ZombieParticle
// Inheritance (RTTI primary bases): ZombieParticle -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23a9260 (offset_to_top -16, 4 slots): 0x898ae8, 0x898b14, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieParticle : public BoardEntity {
public:
    // Member Fields (35 RtClass / accessed offsets):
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
    uint64_t m_zombieRig; // +0x80 (ZombieParticle :: RtWeakPtr<PopAnimRig>)
    float m_rotation; // +0x88 (ZombieParticle :: float)
    float m_currentRotation; // +0x8c (ZombieParticle :: float)
    float m_scale; // +0x90 (ZombieParticle :: float)
    float m_shadowScale; // +0x94 (ZombieParticle :: float)
    float m_motionBeginTime; // +0x98 (ZombieParticle :: float)
    float m_fadeOutBeginTime; // +0x9c (ZombieParticle :: float)
    bool m_settled; // +0xa0 (ZombieParticle :: bool)
    int32_t m_newParticleRect; // +0xa4 (ZombieParticle :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_newParticleRect_mY; // +0xa8 (ZombieParticle::m_newParticleRect.mY :: int32_t)
    int32_t m_newParticleRect_mWidth; // +0xac (ZombieParticle::m_newParticleRect.mWidth :: int32_t)
    int32_t m_newParticleRect_mHeight; // +0xb0 (ZombieParticle::m_newParticleRect.mHeight :: int32_t)
    float m_velocity; // +0xb4 (ZombieParticle :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocity_mY; // +0xb8 (ZombieParticle::m_velocity.mY :: float)
    float m_velocity_mZ; // +0xbc (ZombieParticle::m_velocity.mZ :: float)
    float m_acceleration; // +0xc0 (ZombieParticle :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_acceleration_mY; // +0xc4 (ZombieParticle::m_acceleration.mY :: float)
    float m_acceleration_mZ; // +0xc8 (ZombieParticle::m_acceleration.mZ :: float)
    int32_t m_spriteRectInZombie; // +0xcc (ZombieParticle :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    void* m_particleName; // +0xe0 (ZombieParticle :: std::string, default="")
    char* m_particleName_data; // +0xf0 (ZombieParticle::m_particleName.__data_ :: char*)
    int32_t m_motionType; // +0xf8 (ZombieParticle :: long)
    int32_t m_attributes; // +0xfc (ZombieParticle :: long)
    int64_t ptr_100; // +0x100

    // vtable[0] @ 0x897c38 (104 bytes, 26 instructions)
    // strings: ["ZombieParticle"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572648) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ZombieParticle", call_1_2, &ZombieParticle_construct_0x897ca0);
            ZombieParticle_registerClass_0x897d34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572648));
        }
        return x0;
        // 0x897c38..0x897ca0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x897df8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x897df8..0x897e00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x898934 (436 bytes, 109 instructions) - deleting destructor (calls operator delete)
    // strings: ["芉"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieParticle;
        this->ptr_10 = (&vtable_ZombieParticle + 432);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_zombieRig);
        x20 = (int64_t)(&this->m_zombieRig);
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
        if (((this->m_particleName) & 1) != 0) {
            operator_delete@plt(this->m_particleName_data);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        auto call_13_2 = BoardEntity_vfunc_2_0x627d98(this);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0x898934..0x898ae8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x898af0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieParticle_vfunc_2_0x898934(this);
        return operator_delete@plt(this);
        // 0x898af0..0x898b14: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x8987dc (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->m_rotation = *(__int128*)(&g_data_0x1bb2530) /* rodata 0x1bb2530: f32x4={0.0f, 0.0f, 1.0f, 0.0f} */;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_settled = 0;
        this->m_motionType = 0;
        this->ptr_100 = 0;
        this->m_motionBeginTime = ((TimeMgr*)(x20))->m_curTime;
        this->m_fadeOutBeginTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return x0;
        // 0x8987dc..0x898858: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x898858 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_zombieRig, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_8988cc;
            }
        }
        x20 = 0;
        loc_8988cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = sub_9e02a8(x20, &this->m_particleName, sp);
        this->ptr_100 = call_4_2;
        x0 = (int64_t)(call_4_2);
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0xa) = 1;
        }
        return x0;
        // 0x898858..0x898934: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x89a064 (732 bytes, 183 instructions)
    // floats: [3.4028235e+38,2,255,1]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_100 != 0) {
            x22 = (int64_t)(call_1_1);
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_zombieRig);
            nzcv = arm64_fcmp_nzcv(this->m_fadeOutBeginTime, 3.4028235e+38f); // 0x89a104
            s0 = (float)(this->m_fadeOutBeginTime);
            if (s0 != 3.4028235e+38f) {
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)((s0 + 2.0f));
                if (x23 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x23 = (int64_t)(call_7_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x23) + 0x24)); // 0x89a150
                if (s8 < *(float*)((char*)(x23) + 0x24)) {
                    if (x23 == 0) {
                        auto call_10_1 = operator_new@plt(104);
                        memset@plt(call_10_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_10_1;
                        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_10_1);
                    }
                    auto v11_1 = ((int32_t)(((1.0f - ((*(float*)((char*)(x23) + 0x24) - s8) + (*(float*)((char*)(x23) + 0x24) - s8))) * 255.0f)));
                    goto loc_89a1b4;
                }
            }
            loc_89a1b4:
            sub_153bc20(&local_20, 255, 255, 255);
            sub_9e06dc(x22, &local_20);
            auto call_13_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position, this->m_position_mY, this->m_position_mZ);
            float fv13_4 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_13_3 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)(&local_10) = fv13_4;
            auto call_13_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY - this->m_position_mZ), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18));
            float fv13_6 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_13_5 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            *(float*)(&local_14) = fv13_6;
            d1 = (double)(simd_scvtf_2s(this->m_newParticleRect_mWidth)); // 0x89a254
            d0 = (double)(simd_scvtf_2s(this->m_newParticleRect)); // 0x89a258
            double fv13_7 = simd_pack_f32x2((simd_lane_f32(d1, 0) * 0x3f0000003f000000), (simd_lane_f32(d1, 1) * 0x3f0000003f000000));
            double fv13_8 = simd_pack_f32x2(((simd_lane_f32(d1, 0) * 0x3f0000003f000000) + simd_lane_f32(d0, 0)), ((simd_lane_f32(d1, 1) * 0x3f0000003f000000) + simd_lane_f32(d0, 1)));
            *(float*)(&local_8) = ((simd_lane_f32(d1, 0) * 0x3f0000003f000000) + simd_lane_f32(d0, 0));
            *(float*)(&local_c) = ((simd_lane_f32(d1, 1) * 0x3f0000003f000000) + simd_lane_f32(d0, 1));
            sub_14ce884(&local_10, &local_8, 1, this->m_currentRotation, (*(float*)((char*)(arg1) + 0x18) * this->m_scale), this->m_scale, /* sret_x8= */ &local_20);
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_17_2 = sub_9dd8f8(x21, arg1, this->ptr_100, &local_20);
            x0 = (int64_t)(call_17_2);
        }
        return x0;
        // 0x89a064..0x89a340: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[28] @ 0x89a340 (808 bytes, 202 instructions)
    // floats: [3.4028235e+38,2,255,1,0]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_fadeOutBeginTime, 3.4028235e+38f); // 0x89a384
        x20 = (int64_t)(this);
        s0 = (float)(this->m_fadeOutBeginTime);
        if (x20->m_fadeOutBeginTime != 3.4028235e+38f) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)((s0 + 2.0f));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x21) + 0x24)); // 0x89a3d0
            if (s8 < *(float*)((char*)(x21) + 0x24)) {
                if (x21 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_5_1);
                }
                auto v6_1 = ((int32_t)(((1.0f - ((*(float*)((char*)(x21) + 0x24) - s8) + (*(float*)((char*)(x21) + 0x24) - s8))) * 255.0f)));
                goto loc_89a434;
            }
        }
        loc_89a434:
        sub_153bc20(&local_18, 255, 255, 255);
        auto call_8_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44));
        auto call_8_3 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x48), ((float)((int32_t)(((int32_t)(call_8_2))))));
        auto call_8_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position + ((float)((int32_t)(((int32_t)(call_8_2)))))));
        float fv8_5 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_8_4 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        auto call_8_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY + ((float)((int32_t)(((int32_t)(call_8_3)))))), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18));
        float fv8_7 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_8_6 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        sub_14cd32c(&local_30, floorf(((call_8_6 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))), *(float*)((char*)(arg1) + 0x24), *(float*)((char*)(arg1) + 0x1c));
        sub_14cd340(&local_30);
        sub_14a4630(&local_30, fv8_5, fv8_7, 0.0f, (*(float*)((char*)(arg1) + 0x18) * this->m_shadowScale));
        auto call_8_11 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2572620, /* sret_x8= */ &local_28);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_11, &local_28, /* sret_x8= */ &local_8);
        auto call_8_14 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_8_11);
        if (((call_8_14) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_10_1);
                goto loc_89a580;
            }
        }
        x20 = 0;
        loc_89a580:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            auto call_13_1 = sub_152282c();
            auto vcall_13_2 = x20->vfunc_4(call_13_1);
            x20 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_6a6788(g_data_0x2572620);
        auto call_14_3 = sub_1523624();
        sub_6a6788(g_data_0x2572620);
        auto call_14_5 = sub_152362c();
        local_8 = 0;
        auto call_14_6 = sub_14a46b4(arg1, x20, &local_30, (arg1 + 40), &local_18, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))), &local_8);
        x0 = (int64_t)(call_14_6);
        return x0;
        // 0x89a340..0x89a668: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[29] @ 0x899884 (264 bytes, 66 instructions)
    // floats: [3.4028235e+38,2,1]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        auto call_0_1 = ModularRealObject_vfunc_29_0x7bf6f8(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_motionType)) == 1) {
            auto call_1_1 = sub_89998c(this);
            x0 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(this->m_fadeOutBeginTime, 3.4028235e+38f); // 0x8998c0
        s0 = (float)(this->m_fadeOutBeginTime);
        if (s0 != 3.4028235e+38f) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)((s0 + 2.0f));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                auto call_4_2 = memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_4_2);
                x20 = (int64_t)(call_4_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0x89990c
            if (s8 < *(float*)((char*)(x20) + 0x24)) {
                if (x20 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    auto call_7_2 = memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_7_2);
                    x20 = (int64_t)(call_7_1);
                }
                nzcv = arm64_fcmp_nzcv((1.0f - ((*(float*)((char*)(x20) + 0x24) - s8) + (*(float*)((char*)(x20) + 0x24) - s8))), 0.0f); // 0x899958
                if ((1.0f - ((*(float*)((char*)(x20) + 0x24) - s8) + (*(float*)((char*)(x20) + 0x24) - s8))) <= 0.0f) goto loc_899974;
            }
        }
        return x0;
        loc_899974:
        return sub_8aeb28(this);
        // 0x899884..0x89998c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x89a674 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x89a674..0x89a67c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x897bd0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ZombieParticle_getRtClass_0x897bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572648) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ZombieParticle", call_1_2, &ZombieParticle_construct_0x897ca0);
            ZombieParticle_registerClass_0x897d34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572648));
        }
        return x0;
        // 0x897bd0..0x897c38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x897ca0 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto ZombieParticle_construct_0x897ca0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(264);
        sub_627c8c();
        *(int64_t*)(call_0_1) = &vtable_ZombieParticle;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieParticle + 432);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 128));
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd4) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xcc) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc4) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xbc) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb4) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xac) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa4) = 0;
        return call_0_1;
        // 0x897ca0..0x897d34: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x897d34 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ZombieParticle_registerClass_0x897d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieParticle";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieParticle_buildSymbols_0x897e00, 264, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x897d34..0x897df8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x897e00 (2524 bytes, 631 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ZombieParticle_buildSymbols_0x897e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572648));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x648) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ZombieParticle", call_1_2, &ZombieParticle_construct_0x897ca0);
            ZombieParticle_registerClass_0x897d34();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x648) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("ZombieParticle", call_3_2, &ZombieParticle_construct_0x897ca0);
            ZombieParticle_registerClass_0x897d34();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_20 = 0;
        local_21 = 0x676952;
        local_18 = 22;
        local_0 = 0;
        local_0 = 42;
        local_28 = 0;
        std::string sso_18 = "m_zombieRig";
        std::string sso_0 = "RtWeakPtr<PopAnimRig>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 128, x21);
        sso_30 = "m_rotation";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 136, vcall_12_1);
        sso_30 = "m_currentRotation";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 140, vcall_14_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 144, vcall_16_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_shadowScale";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 148, vcall_18_1);
        sso_30 = "m_motionBeginTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 152, vcall_20_1);
        sso_30 = "m_fadeOutBeginTime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 156, vcall_22_1);
        sso_30 = "m_settled";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 160, vcall_24_1);
        local_40 = 0;
        local_41 = 116;
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_30 = "m_newParticleRect";
        local_18 = 8;
        local_19 = 0x74636552;
        local_1d = 0;
        auto call_26_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 164, call_26_1);
        x21 = 0x74636552;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "m_velocity";
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_28 = 0;
        local_21 = 0x33726f;
        auto call_30_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 180, call_30_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        sso_30 = "m_acceleration";
        local_28 = 0;
        local_21 = 0x33726f;
        auto call_34_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 192, call_34_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_40 = 0;
        local_41 = 0x6569626d;
        local_30 = 0;
        local_38 = 0;
        local_30 = 40;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_30 = "m_spriteRectInZombie";
        local_18 = 8;
        local_19 = (int64_t)(((int32_t)x21));
        local_1d = 0;
        auto call_38_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 204, call_38_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "m_particleName";
        auto vcall_42_1 = arg0->vfunc_7(4, 1);
        auto vcall_42_2 = arg0->vfunc_10(0, vcall_42_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 224, vcall_42_2);
        sso_30 = "m_motionType";
        auto vcall_44_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 248, vcall_44_1);
        sso_30 = "m_attributes";
        auto vcall_46_1 = arg0->vfunc_7(6, 4);
        auto vcall_46_2 = arg0->vfunc_13(arg1, &sso_30, 252, vcall_46_1);
        x0 = (int64_t)(vcall_46_2);
        return x0;
        // 0x897e00..0x8987dc: 631 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 80 basic blocks (14 unwind)
    }

    // helper @ 0x898ae8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto ZombieParticle_0x10_vfunc_0_0x898ae8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieParticle_vfunc_2_0x898934((this - 16));
        // 0x898ae8..0x898af0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x898b14 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto ZombieParticle_0x10_vfunc_1_0x898b14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieParticle_vfunc_2_0x898934((this - 16));
        return operator_delete@plt((this - 16));
        // 0x898b14..0x898b3c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x89998c (968 bytes, 242 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_89998c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d4 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_settled)) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_deltaTime, 0.0f); // 0x899a0c
            *(__int128*)(&local_20) = ((TimeMgr*)(x20))->m_deltaTime;
            if (((TimeMgr*)(x20))->m_deltaTime > 0.0f) {
                *(double*)(&local_8) = simd_splat_imm(0x3f0000003f000000);
                *(double*)(&local_0) = simd_splat_gpr(((int32_t)(0x3ec3910c /* 0.381966f */)));
                x20 = (int64_t)(&this->m_thisPtr);
                x24 = 0x25a4618;
                x25 = 1;
                s11 = (float)(0.381966f);
                loc_899a48: // loop header
                float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)(this->m_newParticleRect_mHeight)) + ((int32_t)(this->m_newParticleRect_mWidth))))))));
                auto call_5_2 = sub_6d0e2c(*(int64_t*)(x24), ((fv5_1 * 0.5f) * 0.5f), 0.5f);
                nzcv = arm64_fcmp_nzcv((this->m_acceleration_mZ * 0.5f), 0.0f); // 0x899a88
                x0 = (int64_t)(call_5_2);
                s0 = (float)(call_5_2);
                s8 = (float)((this->m_acceleration_mZ * 0.5f));
                s9 = (float)(this->m_acceleration_mZ);
                s10 = (float)(this->m_position_mZ);
                d12 = (double)(this->m_acceleration);
                d13 = (double)(this->m_position);
                d14 = (double)(this->m_velocity);
                s15 = (float)(this->m_velocity_mZ);
                if (s8 != 0.0f) {
                    nzcv = arm64_fcmp_nzcv(((s15 * s15) + ((s8 * -4.0f) * (s10 - s0))), 0.0f); // 0x899aa8
                    s1 = (float)(((s15 * s15) + ((s8 * -4.0f) * (s10 - s0))));
                    if (s1 >= 0.0f) {
                        nzcv = arm64_fcmp_nzcv(sqrtf(s1), sqrtf(s1)); // 0x899ab4
                        s0 = (float)(sqrtf(s1));
                        if __overflow(s0, s0) {
                            auto call_8_1 = sqrtf@plt(d1);
                            s0 = (float)(call_8_1);
                        }
                        nzcv = arm64_fcmp_nzcv(((s0 - s15) / (s8 + s8)), (((-s15) - s0) / (s8 + s8))); // 0x899ae0
                        s4 = (float)(((((s0 - s15) / (s8 + s8)) < (((-s15) - s0) / (s8 + s8))) ? (((-s15) - s0) / (s8 + s8)) : ((s0 - s15) / (s8 + s8)))); // 0x899ae4
                        nzcv = arm64_fcmp_nzcv(s4, *(__int128*)(&local_20)); // 0x899af0
                        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x68));
                        if (s4 > *(__int128*)(&local_20)) goto loc_899c30;
                        *(__int128*)(&local_10) = d4;
                        double fv10_1 = simd_pack_f32x2((((s12 * s4) * s4) * *(float*)(&local_8)), (((simd_lane_f32(d12, 1) * s4) * s4) * *(float*)(&local_c)));
                        float vl10_2_y = ((simd_lane_f32(d13, 1) + (simd_lane_f32(d14, 1) * s4)) + (((simd_lane_f32(d12, 1) * s4) * s4) * *(float*)(&local_c)));
                        *(float*)(&local_38) = ((s13 + (s14 * s4)) + (((s12 * s4) * s4) * *(float*)(&local_8)));
                        *(float*)(&local_3c) = vl10_2_y;
                        *(float*)(&local_40) = ((s10 + (s15 * s4)) + ((s4 * (s9 * s4)) * 0.5f));
                        ((auto(*)(...))(x8))(this, &local_38, simd_pack_f32x2(((s13 + (s14 * s4)) + (((s12 * s4) * s4) * *(float*)(&local_8))), vl10_2_y), ((s10 + (s15 * s4)) + ((s4 * (s9 * s4)) * 0.5f)), fv10_1, ((s4 * (s9 * s4)) * 0.5f));
                        float vl10_4_y = ((simd_lane_f32(d14, 1) + (simd_lane_f32(d12, 1) * s4)) * *(float*)(&local_4));
                        this->m_velocity = ((s14 + (s12 * s4)) * *(float*)(&local_0));
                        this->m_velocity_mY = vl10_4_y;
                        this->m_velocity_mZ = (-((s15 + (s9 * s4)) * s11));
                        nzcv = arm64_fcmp_nzcv(fabsf(((s15 + (s9 * s4)) * s11)), 5.0f); // 0x899b78
                        this->m_rotation = (this->m_rotation * s11);
                        this->m_currentRotation = (this->m_currentRotation + (*(__int128*)(&local_10) * this->m_rotation));
                        d4 = (double)(*(__int128*)(&local_10));
                        if (fabsf(((s15 + (s9 * s4)) * s11)) < 5.0f) {
                            this->m_settled = ((int32_t)x25);
                            s0 = (float)(0.0f);
                        } else {
                            s0 = (float)((*(__int128*)(&local_20) - s4));
                        }
                        *(__int128*)(&local_20) = d0;
                        sub_899e48(this);
                        auto call_13_2 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
                        x0 = (int64_t)(call_13_2);
                        if (((x0) & 1) == 0) goto loc_899cfc;
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_18_1);
                        if (x21 == 0) goto loc_899cfc;
                        nzcv = arm64_fcmp_nzcv(*(__int128*)(&local_20), 0.0f); // 0x899c18
                        if (*(__int128*)(&local_20) > 0.0f) goto loc_899a48;
                        goto loc_899ca4;
                    }
                }
                this->m_settled = 1;
                loc_899cac:
                nzcv = arm64_fcmp_nzcv(this->m_fadeOutBeginTime, 3.4028235e+38f); // 0x899cb8
                if (this->m_fadeOutBeginTime >= 3.4028235e+38f) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x20 == 0) {
                        auto call_26_1 = operator_new@plt(104);
                        auto call_26_2 = memset@plt(call_26_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_26_1;
                        *(int64_t*)(call_26_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_26_2);
                        x20 = (int64_t)(call_26_1);
                    }
                    this->m_fadeOutBeginTime = ((TimeMgr*)(x20))->m_curTime;
                }
            }
        }
        loc_899cfc:
        return x0;
        loc_899c30:
        double fv22_1 = simd_pack_f32x2(((s12 * *(float*)(&local_20)) * *(float*)(&local_20)), ((simd_lane_f32(d12, 1) * *(float*)(&local_20)) * *(float*)(&local_20)));
        float vl22_2_x = (((s12 * *(float*)(&local_20)) * *(float*)(&local_20)) * *(float*)(&local_8));
        float vl22_3_y = (((simd_lane_f32(d12, 1) * *(float*)(&local_20)) * *(float*)(&local_20)) * *(float*)(&local_c));
        double fv22_4 = simd_pack_f32x2((s13 + (s14 * *(float*)(&local_20))), (simd_lane_f32(d13, 1) + (simd_lane_f32(d14, 1) * *(float*)(&local_20))));
        float vl22_5_y = ((simd_lane_f32(d13, 1) + (simd_lane_f32(d14, 1) * *(float*)(&local_20))) + vl22_3_y);
        float fv22_6 = ((s10 + (*(__int128*)(&local_20) * s15)) + ((*(__int128*)(&local_20) * (*(__int128*)(&local_20) * s9)) * 0.5f));
        *(float*)(&local_38) = ((s13 + (s14 * *(float*)(&local_20))) + vl22_2_x);
        *(float*)(&local_3c) = vl22_5_y;
        *(float*)(&local_40) = fv22_6;
        auto vcall_22_7 = ((auto(*)(...))(x8))(this, &local_38, simd_pack_f32x2(((s13 + (s14 * *(float*)(&local_20))) + vl22_2_x), vl22_5_y), fv22_6, simd_pack_f32x2(vl22_2_x, vl22_3_y), ((*(__int128*)(&local_20) * (*(__int128*)(&local_20) * s9)) * 0.5f));
        double fv22_8 = simd_pack_f32x2((s14 + (s12 * *(float*)(&local_20))), (simd_lane_f32(d14, 1) + (simd_lane_f32(d12, 1) * *(float*)(&local_20))));
        this->m_velocity = (s14 + (s12 * *(float*)(&local_20)));
        this->m_velocity_mY = (simd_lane_f32(d14, 1) + (simd_lane_f32(d12, 1) * *(float*)(&local_20)));
        this->m_velocity_mZ = (s15 + (*(__int128*)(&local_20) * s9));
        this->m_currentRotation = (this->m_currentRotation + (*(__int128*)(&local_20) * this->m_rotation));
        x0 = (int64_t)(vcall_22_7);
        loc_899ca4:
        if (((int32_t)(this->m_settled)) == 0) goto loc_899cfc;
        goto loc_899cac;
        // 0x89998c..0x899d54: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x899e48 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        sub_aadcf8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, arg0);
        local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        auto call_0_2 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18);
        x21 = 0x2593760;
        if (((call_0_2) & 1) == 0) {
            local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            auto call_1_1 = sub_aade34(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), &local_8);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) goto loc_899ee8;
        }
        auto call_2_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_2_1);
        loc_899ee8:
        return x0;
        // 0x899e48..0x899f10: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9dd6e8 (528 bytes, 132 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dd6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0;
        local_70 = 0x3f800000;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(v0_1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        x26 = (int64_t)(v0_1);
        x27 = (int64_t)((v0_1 + 0x8));
        if (((int32_t)(((uint64_t)((*(int64_t*)((x26 + 0x8)) - x8)) >> 2))) >= 1) {
            x24 = 36;
            x28 = 0;
            loc_9dd780:
            auto v3_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(x9) + 0x70) + (*(int32_t*)((char*)(x8) + (x28 << 2)) * x24))) + 0x6);
            int64_t prev_x8_3 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
            x10 = (int64_t)(*(int32_t*)((char*)(prev_x8_3) + (x28 << 2)));
            if (((int32_t)(v3_1)) != 0) {
                auto v4_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x48) + (*(int32_t*)((char*)(x8) + (x10 * x24)) << 6))) + 0x8);
                sub_14cd32c(&local_10);
                *(__int128*)(&local_10) = *(__int128*)((char*)(v4_1) + 0x30);
                local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v4_1) + 0x40))));
                local_28 = 0;
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v4_1) + 0x44))));
                local_30 = 0x3f800000;
                sub_14cd32c(&local_38);
                float vl4_4_x = (*(float*)(&local_10) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
                float vl4_5_y = (*(float*)(&local_14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
                float vl4_6_x = (*(float*)(&local_1c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
                float vl4_7_y = (*(float*)(&local_20) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
                float vl4_8_x = (*(float*)(&local_10) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88));
                float vl4_9_y = (*(float*)(&local_14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88));
                float vl4_10_x = (*(float*)(&local_1c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c));
                float vl4_11_y = (*(float*)(&local_20) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c));
                float vl4_12_x = (*(float*)(&local_28) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84));
                float vl4_13_y = (*(float*)(&local_2c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84));
                float vl4_14_x = (*(float*)(&local_28) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90));
                float vl4_15_y = (*(float*)(&local_2c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90));
                float fv4_16 = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) * *(float*)(&local_18)) + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80) * *(float*)(&local_24)));
                float fv4_17 = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88) * *(float*)(&local_18)) + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) * *(float*)(&local_24)));
                *(float*)(&local_60) = ((vl4_4_x + vl4_6_x) + vl4_12_x);
                *(float*)(&local_64) = ((vl4_5_y + vl4_7_y) + vl4_13_y);
                *(float*)(&local_68) = (fv4_16 + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84) * *(float*)(&local_30)));
                *(float*)(&local_6c) = ((vl4_8_x + vl4_10_x) + vl4_14_x);
                *(float*)(&local_70) = ((vl4_9_y + vl4_11_y) + vl4_15_y);
                *(float*)(&local_74) = (fv4_17 + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90) * *(float*)(&local_30)));
                x23 = (int64_t)(v4_1);
                if (x23 != arg2) {
                    auto call_5_1 = sub_9dd6e8(arg0, arg1, arg2, x23);
                    x0 = (int64_t)(call_5_1);
                } else {
                    auto call_6_1 = sub_1546fd0(*(int64_t*)((char*)(arg0) + 0x20), arg1, arg2, &local_60, (*(int64_t*)((char*)(arg0) + 0x20) + 160), 0);
                    x0 = (int64_t)(call_6_1);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x26));
            x28 = (int64_t)((x28 + 1));
            if (x28 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(x27) - x8)) >> 2)))))) goto loc_9dd77c;
        }
        return x0;
        loc_9dd77c: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        goto loc_9dd780;
        // 0x9dd6e8..0x9dd8f8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9dd8f8 (1124 bytes, 281 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dd8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_60 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_50) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x20)));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)((char*)(arg3) + 0x10);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28), 1.0f); // 0x9dd988
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28));
        if (*(float*)((char*)(x0) + 0x28) != 1.0f) {
            *(float*)((char*)(x0) + 0x7c) = (*(float*)((char*)(x0) + 0x7c) * s0);
            *(float*)((char*)(x0) + 0x80) = (*(float*)((char*)(x0) + 0x80) * s0);
            *(float*)((char*)(x0) + 0x88) = (*(float*)((char*)(x0) + 0x88) * s0);
            *(float*)((char*)(x0) + 0x8c) = (*(float*)((char*)(x0) + 0x8c) * s0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        auto vcall_6_1 = arg0->vfunc_30();
        if (((vcall_6_1) & 1) != 0) {
            if (*(int64_t*)((char*)(arg1) + 0x70) != 0) {
                arg0->vfunc_29(/* sret_x8= */ &local_18);
                auto call_8_2 = sub_9dd5a8(g_data_0x2575fd0);
                auto call_8_3 = sub_1554b20(*(int64_t*)((char*)(arg1) + 0x70), call_8_2);
                local_0 = 0;
                local_8 = 0;
                local_0 = 14;
                local_10 = 0;
                local_1 = 0x746c7561666544;
                call_8_3->vfunc_7(sp, 1);
                x23 = (int64_t)(call_8_3);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_10_1 = sub_153bd44(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f), 255.0f); // 0x9dda78
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f);
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((((((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f) > 255.0f) ? &local_28 : sp)))));
                auto call_10_2 = sub_153bd4c(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_2))))) / 255.0f), 255.0f); // 0x9ddaa4
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_2))))) / 255.0f);
                auto call_10_3 = sub_153bd54(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_3))))) / 255.0f), 255.0f); // 0x9ddacc
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_3))))) / 255.0f);
                auto call_10_4 = sub_153bd5c(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_4))))) / 255.0f), 255.0f); // 0x9ddaf4
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_4))))) / 255.0f);
                local_8 = 0;
                local_10 = 0;
                local_0 = 12;
                local_1 = 0x61726150;
                x23->vfunc_4(sp, &local_30, 4);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                *(double*)(&local_10) = 5e-324;
                local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_12_1 = x23->vfunc_9((sp + 8), &local_28);
                local_10 = (int64_t)(((int32_t)(vcall_12_1)));
                x0 = (int64_t)(vcall_12_1);
                x2 = (int64_t)(local_14);
                x22 = (int64_t)((sp + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_0->vfunc_10(x22);
                    x0 = (int64_t)(local_10);
                    x2 = (int64_t)(local_14);
                }
                if (((int32_t)x2) < ((int32_t)x0)) {
                    do {
                        sub_9dd6e8(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
                        x0 = (int64_t)(local_0);
                        x2 = (int64_t)(local_14);
                        if (x0 != 0) {
                            x8 = (int64_t)(local_10);
                            if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_9ddc34;
                            x0->vfunc_11(x22);
                            local_14 = (int64_t)(((int32_t)((((int32_t)(local_14)) + 1))));
                            x0 = (int64_t)(local_0);
                            x2 = (int64_t)((((int32_t)(local_14)) + 1));
                            if (x0 == 0) goto loc_9ddc58;
                            if (((int32_t)x2) < ((int32_t)(local_10))) goto loc_9ddc44;
                            goto loc_9ddc58;
                        }
                        local_14 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                        x2 = (int64_t)((((int32_t)x2) + 1));
                        loc_9ddc58:
                    } while (((int32_t)x2) < ((int32_t)(local_10)));
                }
                x0 = (int64_t)(local_0);
                if (x0 == 0) goto loc_9ddc98;
                auto vcall_25_1 = x0->vfunc_12(x22);
                x0 = (int64_t)(vcall_25_1);
                goto loc_9ddc98;
            }
        }
        auto call_26_1 = sub_9dd6e8(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        x0 = (int64_t)(call_26_1);
        loc_9ddc98:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_60));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_50);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_40);
        return x0;
        loc_9ddc34:
        local_14 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_9ddc44:
            x0->vfunc_10(x22);
            x2 = (int64_t)(local_14);
        }
        goto loc_9ddc58;
        // 0x9dd8f8..0x9ddd5c: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0xaad670 (648 bytes, 162 instructions, role=helper_d4, classCallers=10)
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

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0xaadcf8 (316 bytes, 79 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_40 = 0, local_48 = 0, local_60 = 0;
        local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion;
        local_40 = (int64_t)((v0_1 + 16));
        *(__int128*)(&local_48) = *(int64_t*)(arg1);
        local_60 = (int64_t)(&local_40);
        sub_aad670(arg0, arg1, &local_40, /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadd7c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadd78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadd78:
        ((auto(*)(...))(x8))(x0);
        loc_aadd7c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_aadda8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadda4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadda4:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_aadda8:
        return x0;
        // 0xaadcf8..0xaade34: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x14a4630 (132 bytes, 33 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(arg0, farg2);
        auto call_0_2 = cosf@plt(farg2);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(float*)((char*)(arg0) + 0x8) = farg0;
        *(float*)((char*)(arg0) + 0xc) = (-(call_0_1 * farg3));
        *(float*)(arg0) = (call_0_2 * farg3);
        *(float*)((char*)(arg0) + 0x4) = (call_0_1 * farg4);
        *(float*)((char*)(arg0) + 0x10) = (call_0_2 * farg4);
        *(float*)((char*)(arg0) + 0x14) = farg1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0x3f800000;
        return call_0_2;
        // 0x14a4630..0x14a46b4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a46b4 (428 bytes, 107 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a46b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        local_18 = (int64_t)(arg2);
        local_20 = (int64_t)(arg6);
        local_10 = (int64_t)(arg1);
        auto call_0_1 = sub_14e5368(*(int64_t*)(0x2599998));
        s0 = (float)(((((call_0_1) & 1) != 0) ? -0.5f : -0.0f)); // 0x14a4728
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        sub_153bb9c(&local_38, (arg0 + 56), s0, -0.5f);
        x8 = (int64_t)(*(int32_t*)(arg3));
        x20 = 0x2599998;
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x54));
        x24 = (int64_t)((arg0 + 56));
        x25 = (int64_t)(((int32_t)(arg5)));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        s8 = (float)((s0 - *(float*)((char*)(arg0) + 0x14)));
        s9 = (float)((s0 - *(float*)((char*)(arg0) + 0x10)));
        if (((int32_t)(x8)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) == 0) {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0xf4)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0xf8)))) {
                        auto call_4_1 = sub_14e5368();
                        if (((call_4_1) & 1) == 0) goto loc_14a4840;
                        x8 = (int64_t)(*(int32_t*)(arg3));
                        goto loc_14a4798;
                    }
                }
            }
            x8 = 0;
        }
        loc_14a4798:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x8);
        *(int64_t*)((char*)(arg0) + 0x2c) = *(int64_t*)((char*)(arg3) + 0x4);
        x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0xc));
        loc_14a47a8: // loop header
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x8);
        *(__int128*)(x24) = *(__int128*)(arg4);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)x25);
        sub_153bc90(&local_28, 1);
        auto call_8_2 = sub_153c0b8(arg4, &local_28);
        *(uint8_t*)((char*)(arg0) + 0x54) = ((int32_t)((((int32_t)((~((int32_t)(call_8_2))))) & 1)));
        auto call_8_3 = sub_155103c(arg0, local_10, local_18, local_20, d9, d8);
        *(int64_t*)((char*)(arg0) + 0x28) = x28;
        *(int64_t*)((char*)(arg0) + 0x30) = local_8;
        *(__int128*)(x24) = *(__int128*)(&local_38);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)x21);
        *(uint8_t*)((char*)(arg0) + 0x54) = ((int32_t)x23);
        x0 = (int64_t)(call_8_3);
        return x0;
        loc_14a4840:
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0xf4))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0xf8))) + 1));
        goto loc_14a47a8;
        // 0x14a46b4..0x14a4860: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14ce714 (368 bytes, 92 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d2 = 0.0, d3 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_10) = *(float*)(arg1);
        *(__int128*)(&local_20) = simd_pack_f32x2((0.0f * *(float*)(arg1)), ((0.0f - *(float*)(arg2)) * *(float*)(arg1)));
        *(__int128*)(&local_30) = *(float*)((char*)(arg1) + 0x4);
        *(__int128*)(&local_40) = ((0.0f - *(float*)((char*)(arg2) + 0x4)) * *(float*)((char*)(arg1) + 0x4));
        auto call_0_1 = sinf@plt(arg0, farg0, (0.0f - *(float*)((char*)(arg2) + 0x4)), simd_pack_f32x2(0.0f, (0.0f - *(float*)(arg2))), 0.0f);
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        d2 = (double)(simd_zip1_2s(*(__int128*)(&local_10), *(__int128*)(&local_20))); // 0x14ce79c
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))), (simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))));
        double fv0_4 = simd_pack_f32x2(((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)), ((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)), (*(float*)(&local_30) * *(float*)(&local_0)));
        double fv0_6 = simd_pack_f32x2((((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f), (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f));
        float vl0_7_x = ((simd_lane_f32(d2, 0) * call_0_2) + ((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)));
        float vl0_8_y = ((simd_lane_f32(d2, 1) * call_0_2) + (*(float*)(&local_30) * *(float*)(&local_0)));
        float vl0_9_x = ((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))) + ((*(float*)(&local_30) * 0.0f) * call_0_2));
        float vl0_10_y = ((simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))) + (*(float*)(&local_30) * call_0_2));
        *(float*)((char*)(sret_x8) + 0x18) = ((*(__int128*)(&local_20) + (0.0f * (*(float*)(&local_30) * 0.0f))) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = (((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (vl0_7_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (vl0_8_y + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (vl0_9_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (vl0_10_y + 0.0f);
        float fv0_11 = ((((call_0_2 * *(float*)(&local_24)) + (*(__int128*)(&local_0) * *(__int128*)(&local_40))) + 0.0f) + *(float*)(arg0));
        float fv0_12 = ((((call_0_2 * *(__int128*)(&local_40)) - (*(__int128*)(&local_0) * *(float*)(&local_24))) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_11;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_12;
        x0 = (int64_t)(call_0_2);
        s0 = (float)(fv0_12);
        s1 = (float)(fv0_11);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) == 0) {
            d2 = (double)(simd_bit_16b(*(float*)(arg2), *(float*)(arg1), simd_splat_imm(0x8000000080000000))); // 0x14ce850
            d3 = (double)(simd_bit_16b(*(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4), simd_splat_imm(0x8000000080000000))); // 0x14ce854
            *(float*)((char*)(sret_x8) + 0x8) = (s1 + d2);
            *(float*)((char*)(sret_x8) + 0x14) = (s0 + d3);
        }
        return x0;
        // 0x14ce714..0x14ce884: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14ce884 (88 bytes, 22 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg1;
        auto call_0_1 = sub_14ce714(arg0, sp, arg1, (((int32_t)(arg2)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14ce884..0x14ce8dc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14e5368 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_40();
        // 0x14e5368..0x14e5378: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153c0b8 (92 bytes, 23 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 0;
        // 0x153c0b8..0x153c114: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x23a90c0) ---
    //   [0] 0x897c38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x897df8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x898934  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x898af0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x8987dc  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x898858  own implementation (rendered above); introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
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
    //   [27] 0x89a064  own implementation (rendered above); introduced by RealObject
    //   [28] 0x89a340  own implementation (rendered above); introduced by RealObject
    //   [29] 0x899884  own implementation (rendered above); introduced by RealObject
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
    //   [46] 0x89a674  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
};
