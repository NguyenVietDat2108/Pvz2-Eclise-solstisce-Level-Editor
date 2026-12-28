// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FlyingFireball | VTable: 0x24d8f80 (50 virtual slots) | type_info 0x24d9140 | sizeof: 0xd0 (208 bytes)
// C++ name: FlyingFireball
// Inheritance (RTTI primary bases): FlyingFireball -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24d9120 (offset_to_top -16, 4 slots): 0x14631f4, 0x14631fc, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class FlyingFireball : public BoardEntity {
public:
    // Member Fields (20 RtClass / accessed offsets):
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
    uint64_t m_effect; // +0x80 (FlyingFireball :: RtWeakPtr<RtObject>)
    uint64_t m_owner; // +0x88 (FlyingFireball :: RtWeakPtr<RtObject>)
    float m_burnTime; // +0x90 (FlyingFireball :: float, default=0)
    int64_t m_targetLocation; // +0x94 (FlyingFireball :: Point, default={"mX":0,"mY":0})
    int32_t i32_98; // +0x98
    bool m_spawnDragonImp; // +0x9c (FlyingFireball :: bool, default=false)
    int64_t m_movementCurves; // +0xa0 (FlyingFireball :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0

    // vtable[0] @ 0x146160c (104 bytes, 26 instructions)
    // strings: ["FlyingFireball"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595a28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595a28) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("FlyingFireball", call_1_2, &FlyingFireball_construct_0x1461674);
            FlyingFireball_registerClass_0x1461718();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595a28));
        }
        return x0;
        // 0x146160c..0x1461674: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14617dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14617dc..0x14617e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14630e8 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_FlyingFireball;
        this->ptr_10 = (&vtable_FlyingFireball + 432);
        x20 = (int64_t)(this->ptr_b8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_c0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_b8);
                goto loc_1463154;
            }
            x0 = (int64_t)(x20);
            loc_1463154:
            this->ptr_c0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_movementCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_movementCurves);
                goto loc_146319c;
            }
            x0 = (int64_t)(x20);
            loc_146319c:
            this->ptr_a8 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        RtWeakPtr_Reset_0x14d9154(&this->m_effect);
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x14630e8..0x14631c8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14631c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        FlyingFireball_vfunc_2_0x14630e8(this);
        return operator_delete@plt(this);
        // 0x14631c8..0x14631ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1462f90 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        ModularRealObject_vfunc_12_0x7befe8(this);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_effect);
        x19 = (int64_t)(&this->m_effect);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x20);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0x1462f90..0x14630e8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[28] @ 0x1462730 (680 bytes, 170 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        *(double*)(&local_0) = call_0_2;
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position_mY);
        double fv0_4 = simd_pack_f32x2((*(float*)(&local_0) + *(float*)((char*)(arg1) + 0x10)), (call_0_3 + *(float*)((char*)(arg1) + 0x14)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)(&local_0) + *(float*)((char*)(arg1) + 0x10));
        *(float*)((char*)(arg1) + 0x14) = (call_0_3 + *(float*)((char*)(arg1) + 0x14));
        local_28 = 0;
        local_18 = 12;
        auto call_0_5 = sub_76b97c(&this->m_movementCurves, &local_18, fv0_4, *(double*)((char*)(arg1) + 0x10), simd_pack_f32x2(*(float*)(&local_0), call_0_3));
        x20 = (int64_t)(call_0_5);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_66dab0(x20, ((TimeMgr*)(x21))->m_curTime);
        d8 = (double)(call_2_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        sub_153bc20(&local_18, 255, 255, 255, ((int32_t)((s8 * 255.0f))), (s8 * 255.0f));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x25959e8, /* sret_x8= */ &local_30);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, &local_30, /* sret_x8= */ &local_18);
        auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x20 = (int64_t)(call_4_2);
        if (((call_4_5) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_6_1);
                goto loc_14628c4;
            }
        }
        x20 = 0;
        loc_14628c4:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x20 != 0) {
            auto call_9_1 = sub_152282c();
            auto vcall_9_2 = x20->vfunc_4(call_9_1);
            x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_6a6788(g_data_0x25959e8);
        auto call_10_3 = sub_1523624();
        sub_6a6788(g_data_0x25959e8);
        auto call_10_5 = sub_152362c();
        auto v10_6 = (-((int32_t)(((int32_t)(((((int32_t)(call_10_3)) >= 0) ? ((int32_t)(call_10_3)) : (((int32_t)(call_10_3)) + 1))))) >> 1));
        auto v10_7 = (-((int32_t)(((int32_t)(((((int32_t)(call_10_5)) >= 0) ? ((int32_t)(call_10_5)) : (((int32_t)(call_10_5)) + 1))))) >> 1));
        sub_154fec4(arg1, x20, v10_6, v10_7);
        auto call_10_9 = sub_154eb48(arg1);
        x0 = (int64_t)(call_10_9);
        return x0;
        // 0x1462730..0x14629d8: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (6 unwind)
    }

    // vtable[29] @ 0x14629d8 (836 bytes, 209 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_42 = 0, local_48 = 0, local_50 = 0;
        ModularRealObject_vfunc_29_0x7bf6f8(this);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 30722;
        local_42 = 0;
        auto call_0_2 = sub_76b97c(&this->m_movementCurves, &local_40);
        x20 = (int64_t)(&this->m_movementCurves);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)TimeMgr::GetInstance();
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), ((TimeMgr*)(x22))->m_curTime); // 0x1462a80
            s0 = (float)(((TimeMgr*)(x22))->m_curTime);
            if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_1462c5c;
        }
        x21 = 0;
        if (((local_40) & 1) != 0) {
            loc_1462a94: // loop header
            operator_delete@plt(local_50);
        }
        loc_1462a9c: // loop header
        if ((((int32_t)x21) & 1) != 0) {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 30722;
            local_42 = 0;
            auto call_7_1 = sub_76b97c(x20, &local_40);
            x21 = (int64_t)(call_7_1);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_66dab0(x21, ((TimeMgr*)(x22))->m_curTime);
            local_18 = 0;
            local_28 = 0;
            local_18 = 30978;
            auto call_9_2 = sub_76b97c(x20, &local_18);
            x21 = (int64_t)(call_9_2);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            d8 = (double)(call_9_1);
            if (x22 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_10_1);
            }
            auto call_11_1 = sub_66dab0(x21, ((TimeMgr*)(x22))->m_curTime);
            local_0 = 0;
            local_10 = 0;
            local_0 = 31234;
            auto call_11_2 = sub_76b97c(x20, sp);
            x20 = (int64_t)(call_11_2);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            d9 = (double)(call_11_1);
            if (x21 == 0) {
                auto call_12_1 = operator_new@plt(104);
                memset@plt(call_12_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_12_1;
                *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_66dab0(x20, *(float*)((char*)(x21) + 0x24));
            *(float*)(&local_30) = s8;
            *(float*)(&local_34) = s9;
            *(float*)(&local_38) = call_13_1;
            if (((local_0) & 1) != 0) goto loc_1462c74;
            if (((local_18) & 1) != 0) goto loc_1462c84;
            loc_1462bf8: // loop header
            if (((local_40) & 1) != 0) {
                loc_1462c00: // loop header
                operator_delete@plt(local_50);
            }
            loc_1462c08: // loop header
            auto vcall_17_1 = this->vfunc_13(&local_30) /* BoardEntity::vfunc_13 */;
            x0 = (int64_t)(vcall_17_1);
            goto loc_1462c30;
        }
        sub_1462d1c(this);
        auto call_18_2 = sub_8aeb28(this);
        x0 = (int64_t)(call_18_2);
        loc_1462c30:
        return x0;
        loc_1462c5c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x1462c60
        x21 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_40) & 1) != 0) goto loc_1462a94;
        goto loc_1462a9c;
        loc_1462c74:
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_1462bf8;
        loc_1462c84:
        operator_delete@plt(local_28);
        if (((local_40) & 1) != 0) goto loc_1462c00;
        goto loc_1462c08;
        // 0x14629d8..0x1462d1c: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // vtable[46] @ 0x14631ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x14631ec..0x14631f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x76b97c (296 bytes, 74 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76b97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_76ba64;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_76ba54;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_76ba64;
                    }
                    if (x22 == 0) goto loc_76ba64;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_76ba64;
                }
                loc_76ba54:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_76ba6c:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_76ba64:
        } while (((int32_t)x20) != -1);
        goto loc_76ba6c;
        // 0x76b97c..0x76baa4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xaaf0a8 (804 bytes, 201 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_3 = sub_ab0428(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            x8 = (int64_t)((x22 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5a1c("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b4))) != 0) {
            s8 = (float)(*(float*)((char*)(x23) + 0xa8));
            s9 = (float)(*(float*)((char*)(x23) + 0xac));
        } else {
            sub_8bf6fc();
            sub_12442c4();
            auto call_15_3 = sub_10b09ac();
            float fv15_4 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x78)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x90)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            s8 = (float)(fmaxf(fv15_4, 0.0f));
            s9 = (float)(fmaxf(fv15_5, 0.0f));
        }
        x22 = 0;
        x25 = 436;
        x27 = (int64_t)(&vtable_TimeMgr);
        s10 = (float)(0.01f);
        s11 = (float)(1.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_17_3 = sub_ab05ac(arg0, ((int32_t)x22), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            s1 = (float)(0.0f);
            if ((((int32_t)(((int32_t)(call_17_3)))) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x23 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = x27;
                    x23 = (int64_t)(call_19_1);
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)), 0.0f); // 0xaaf2dc
                s0 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)));
                d1 = (double)(d11);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0xaaf2e8
                    d1 = (double)(d10);
                    if (s0 >= s8) {
                        nzcv = arm64_fcmp_nzcv(s0, s9); // 0xaaf2f4
                        d1 = (double)(d11);
                        if (s0 < s9) {
                            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xaaf300
                            s1 = (float)(((s9 != 0.0f) ? s9 : s0)); // 0xaaf304
                            s1 = (float)((s0 / s1));
                        }
                    }
                }
            }
            *(float*)((char*)(arg0) + x25) = s1;
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(4));
            x22 = (int64_t)((x22 + 1));
            x25 = (int64_t)((x25 + 16));
        } while (cond_24);
        auto call_25_1 = sub_14a3ed8((arg0 + 432), 5, arg2);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0xaaf0a8..0xaaf3cc: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xab01f4 (260 bytes, 65 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_aaf0a8(arg0, &local_10, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_7 = sub_ab02f8(arg0, &local_8, ((int32_t)(((int32_t)(call_0_3)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_0_7);
        return x19;
        // 0xab01f4..0xab02f8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xab0428 (388 bytes, 97 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_ab05ac(arg0, 0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            auto call_1_3 = sub_ab05ac(arg0, 1, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_ab05ac(arg0, 2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                    auto call_3_3 = sub_ab05ac(arg0, 3, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_3_3)))) & 1) == 0) goto loc_ab0548;
                }
            }
        }
            loc_ab0590:
        x0 = 1;
        loc_ab0534: // loop header
        return x0;
        loc_ab0548:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_7_3 = sub_ab05ac(arg0, 4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_7_3)));
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_ab0534;
        }
        goto loc_ab0590;
        // 0xab0428..0xab05ac: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xae5c8c (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae5c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x44d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xae5c8c..0xae5c98: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb413c0 (40 bytes, 10 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b413c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        *(uint8_t*)((char*)(props_0_1) + 0x2a8) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        return props_0_1;
        // 0xb413c0..0xb413e8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb56b7c (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b56b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(arg0, 17, 0);
        // 0xb56b7c..0xb56b88: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b09ac (8 bytes, 2 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int16_t*)((char*)(arg0) + 0x8);
        // 0x10b09ac..0x10b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11d81e8 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d81e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x20 = (int64_t)(&local_10);
            x22 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x20 = (int64_t)(&local_10);
            x22 = 0;
        }
        sub_14d91c8((arg0 + 152), x20);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)x22) != 0) {
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x11d81e8..0x11d82f0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x11d8488 (892 bytes, 223 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x11d84d0
        *(int64_t*)((arg0 + 0xa4)) = *(int64_t*)(arg1);
        x20 = (int64_t)((arg0 + 0xa4));
        x21 = (int64_t)(arg2);
        s0 = (float)(3.4028235e+38f);
        if (farg0 < s0) {
            x22 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
        }
        *(float*)((char*)(arg0) + 0x88) = s0;
        sub_11d81e8(arg0, arg2);
        auto call_4_2 = sub_ce4d8c();
        auto call_4_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_4_4 = sub_aa1efc(call_4_2, call_4_3);
        auto vcall_4_5 = arg0->vfunc_51();
        local_28 = 0;
        local_18 = 0;
        auto call_4_6 = strlen@plt(vcall_4_5);
        x21 = (int64_t)(call_4_4);
        x22 = (int64_t)(vcall_4_5);
        x23 = (int64_t)(call_4_6);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_18 | 1));
                if (x23 != 0) goto loc_11d85b4;
                goto loc_11d85c4;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_8_1);
            loc_11d85b4:
            memcpy@plt(x24, x22, x23);
            loc_11d85c4:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_105cef0(&local_18, /* sret_x8= */ &local_30);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            arg0->vfunc_55(x21);
            sub_9b1544(x20, /* sret_x8= */ &local_18);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x11d868c
            *(double*)(&local_8) = d0;
            sub_ac46dc(x21, &local_8, -1, d0, simd_splat_imm(1));
            sub_12325f8(x21, 1);
            auto call_16_5 = sub_abb938(412000, *(int32_t*)((char*)(arg0) + 0xa8), 0);
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_16_5));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 8));
            sub_14d90fc(&local_8, &local_30);
            sub_14d91c8((arg0 + 128), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_16_11 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_16_11);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0xa0) = (((TimeMgr*)(x20))->m_curTime + 0.4f);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_18);
        // 0x11d8488..0x11d8804: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x12442c4 (8 bytes, 2 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 816);
        // 0x12442c4..0x12442cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1338604 (228 bytes, 57 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271eac(x20);
                if (((call_5_2) & 1) != 0) goto loc_13386a4;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13386a8:
        return x0;
        loc_13386a4:
        x0 = 1;
        goto loc_13386a8;
        // 0x1338604..0x13386e8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x14615a4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto FlyingFireball_getRtClass_0x14615a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595a28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595a28) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("FlyingFireball", call_1_2, &FlyingFireball_construct_0x1461674);
            FlyingFireball_registerClass_0x1461718();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595a28));
        }
        return x0;
        // 0x14615a4..0x146160c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1461674 (164 bytes, 41 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto FlyingFireball_construct_0x1461674(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_627c8c();
        *(int64_t*)(call_0_1) = &vtable_FlyingFireball;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_FlyingFireball + 432);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 128));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 136));
        *(int64_t*)((char*)(call_0_1) + 0x95) = 0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        return call_0_1;
        // 0x1461674..0x1461718: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1461718 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto FlyingFireball_registerClass_0x1461718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FlyingFireball";
                auto vcall_2_1 = x0->vfunc_5(sp, &FlyingFireball_buildSymbols_0x14617e4, 208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1461718..0x14617dc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14617e4 (1480 bytes, 370 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto FlyingFireball_buildSymbols_0x14617e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595a28));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa28) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("FlyingFireball", call_1_2, &FlyingFireball_construct_0x1461674);
            FlyingFireball_registerClass_0x1461718();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa28) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("FlyingFireball", call_3_2, &FlyingFireball_construct_0x1461674);
            FlyingFireball_registerClass_0x1461718();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_28 = 0;
        local_30 = 0;
        local_28 = 16;
        local_29 = 0x7463656666655f6d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 128, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 14;
        local_29 = 0x72656e776f5f6d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 136, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_40 = "m_burnTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 144, vcall_18_1);
        local_28 = 0;
        local_30 = 0;
        local_28 = 10;
        local_29 = 0x6e696f50;
        local_40 = 0;
        local_40 = 32;
        local_50 = 0;
        local_38 = 0;
        sso_40 = "m_targetLocation";
        auto call_20_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 148, call_20_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_40 = "m_spawnDragonImp";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 156, vcall_24_1);
        local_28 = 0;
        local_30 = 0;
        local_28 = 42;
        sso_40 = "m_movementCurves";
        local_40 = 32;
        local_38 = 0;
        std::string sso_28 = "CurveCollection_Float";
        auto call_26_1 = sub_161b22c(arg0, &sso_28);
        auto vcall_26_2 = arg0->vfunc_13(arg1, &local_40, 160, call_26_1);
        x0 = (int64_t)(vcall_26_2);
        if (((local_40) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x14617e4..0x1461dac: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (5 unwind)
    }

    // helper @ 0x1462d1c (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_1462d1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x8, &this->m_targetLocation);
        if (call_2_1 != 0) {
            auto call_3_1 = sub_1338604();
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) != 0) goto loc_1462f1c;
        }
        auto call_4_1 = GridSquareCoveringFlame_getRtClass_0x11d7814();
        sub_8ae4cc(call_4_1, 66, 1);
        local_20 = (int64_t)(this->m_targetLocation);
        x21 = (int64_t)(call_4_3);
        s8 = (float)(this->m_burnTime);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_owner);
        auto call_8_2 = sub_11d8488(x20, &local_20, x21, d8);
        x0 = (int64_t)(call_8_2);
        if (((int32_t)(this->m_spawnDragonImp)) != 0) {
            auto call_9_1 = sub_ce4d8c();
            x20 = (int64_t)(call_9_1);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((call_10_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
                x21 = (int64_t)(call_10_1);
            }
            auto call_11_1 = sub_5e5924((x21 + 8), g_data_0x2595a10);
            x22 = (int64_t)(call_11_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            auto call_14_1 = sub_ab01f4(x20, &local_18, 0, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_targetLocation)) << 6))) + 232))))));
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_98)) * 76))) + 222))))));
            call_14_1->vfunc_13(&local_8);
            sub_b413c0(call_14_1, 1);
            sub_ae5c8c(call_14_1, 1);
            auto call_14_6 = sub_b56b7c(call_14_1);
            x0 = (int64_t)(call_14_6);
        }
        loc_1462f1c:
        return x0;
        // 0x1462d1c..0x1462f90: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x14631f4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto FlyingFireball_0x10_vfunc_0_0x14631f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return FlyingFireball_vfunc_2_0x14630e8((this - 16));
        // 0x14631f4..0x14631fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14631fc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto FlyingFireball_0x10_vfunc_1_0x14631fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        FlyingFireball_vfunc_2_0x14630e8((this - 16));
        return operator_delete@plt((this - 16));
        // 0x14631fc..0x1463224: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a3ed8 (752 bytes, 188 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s16 = 0.0f, s17 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d3 = 0.0, d6 = 0.0, d7 = 0.0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x8 = (int64_t)(((int32_t)x20));
            x9 = (int64_t)((arg0 + 4));
            x10 = (int64_t)(((int32_t)x20));
            s0 = (float)(0.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x10));
                x10 = (int64_t)((x10 - 1));
                s0 = (float)((s0 + *(float*)(prev_x9_2)));
            } while (x10 != 0);
            s1 = (float)(1.0f);
            s8 = (float)((1.0f / s0));
            if (((int32_t)x20) < 1) goto loc_14a407c;
            x9 = (int64_t)((arg0 + 8));
            s0 = (float)(0.0f);
            s2 = (float)(0.000001f);
            d3 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s4 = (float)(100.0f);
            s5 = (float)(0.01f);
            d6 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x9) - 0x4)), s2); // 0x14a3f64
                s7 = (float)((s8 * *(float*)((char*)(x9) - 0x4)));
                s16 = (float)(0.0f);
                if (s7 >= s2) {
                    float vl6_1_y = ((*(float*)((char*)(x9) + 0x4) + simd_lane_f32(d6, 1)) - ((s1 / s7) + (s1 / s7)));
                    double fv6_2 = simd_pack_f32x2((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)), (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    float vl6_3_x = ((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)) + (((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)));
                    float vl6_4_y = ((vl6_1_y / ((s1 / s7) + (s1 / s7))) + (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    nzcv = arm64_fcmp_nzcv((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s5); // 0x14a3f9c
                    s16 = (float)((((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))) > s5) ? fminf((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s4) : s5)); // 0x14a3fa0
                    s16 = (float)((s7 * s16));
                }
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
                s0 = (float)((s0 + s16));
            } while (x8 != 0);
            if (x2 == 0) goto loc_14a4084;
            loc_14a3fbc: // loop header
            auto call_9_1 = sub_155806c(x2);
            x9 = (int64_t)((((int32_t)x20) - 1));
            s0 = (float)(call_9_1);
            if (x9 <= 0) goto loc_14a4168;
            loc_14a3fcc: // loop header
            x8 = 0;
            x9 = (int64_t)(((int32_t)(x9)));
            x10 = (int64_t)((arg0 + 8));
            s1 = (float)(0.000001f);
            d2 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s3 = (float)(100.0f);
            s4 = (float)(0.01f);
            s5 = (float)(0.0f);
            s6 = (float)(1.0f);
            d7 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x10) - 0x4)), s1); // 0x14a4010
                s16 = (float)((s8 * *(float*)((char*)(x10) - 0x4)));
                s17 = (float)(0.0f);
                if (s16 >= s1) {
                    float vl12_1_y = ((*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d7, 1)) - ((s6 / s16) + (s6 / s16)));
                    double fv12_2 = simd_pack_f32x2((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)), (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    float vl12_3_x = ((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)) + (((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)));
                    float vl12_4_y = ((vl12_1_y / ((s6 / s16) + (s6 / s16))) + (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    nzcv = arm64_fcmp_nzcv((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s4); // 0x14a4048
                    s17 = (float)((((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))) > s4) ? fminf((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s3) : s4)); // 0x14a404c
                    s17 = (float)((s16 * s17));
                }
                nzcv = arm64_fcmp_nzcv(s0, (s5 + s17)); // 0x14a4058
                s5 = (float)((s5 + s17));
                if (s0 <= s5) goto loc_14a416c;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 < x9);
            goto loc_14a416c;
        }
        s8 = (float)(INFINITY);
        loc_14a407c:
        s0 = (float)(0.0f);
        if (x2 != 0) goto loc_14a3fbc;
        loc_14a4084:
        auto call_18_1 = sub_14ceebc(s0, 0.0f);
        auto v18_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_4 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624)) << 3));
        auto v18_5 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
        auto v18_6 = ((v18_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_4)) & 1)))) & 0x9908b0df) ^ v18_5) ^ ((uint64_t)(v18_6) >> 1));
        *(int64_t*)((char*)(call_18_1) + 0x1380) = ((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624));
        auto v18_7 = (((uint64_t)(*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v18_8 = (0x9d2c5680 & ((v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) << 7));
        auto v18_9 = (0xefc60000 & ((v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))) << 15));
        auto v18_10 = (v18_9 ^ (v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))));
        float fv18_11 = ((fmaxf(s0, 0.0f) - fminf(s0, 0.0f)) * (((float)((uint64_t)((v18_10 ^ ((uint64_t)(v18_10) >> 18))))) * 2.3283064e-10f));
        x9 = (int64_t)((((int32_t)x20) - 1));
        s0 = (float)((fminf(s0, 0.0f) + fv18_11));
        if (x9 > 0) goto loc_14a3fcc;
        loc_14a4168:
        x8 = 0;
        loc_14a416c:
        if (((int32_t)x20) >= 1) {
            x9 = (int64_t)(((int32_t)x20));
            x10 = (int64_t)((arg0 + 8));
            d0 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) - 0x4), 0.0f); // 0x14a4184
                if (*(float*)((char*)(x10) - 0x4) > 0.0f) {
                    *(float*)(x10) = (*(float*)(x10) + s0);
                    *(float*)((char*)(x10) + 0x4) = (*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d0, 1));
                }
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
        }
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0xc) = ((int32_t)(*(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8)));
        return *(int32_t*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4)));
        // 0x14a3ed8..0x14a41c8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d5, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x24d8f80) ---
    //   [0] 0x146160c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14617dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x14630e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x14631c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x1462f90  own implementation (rendered above); introduced by GameObject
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
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x1462730  own implementation (rendered above); introduced by RealObject
    //   [29] 0x14629d8  own implementation (rendered above); introduced by RealObject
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
    //   [46] 0x14631ec  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
};
