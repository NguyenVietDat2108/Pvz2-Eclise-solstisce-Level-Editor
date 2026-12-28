// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricBoltEffect | VTable: 0x24405a0 (50 virtual slots) | type_info 0x246f1b0 | sizeof: 0xa8 (168 bytes)
// C++ name: ElectricBoltEffect
// Inheritance (RTTI primary bases): ElectricBoltEffect -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x2440740 (offset_to_top -16, 4 slots): 0xf4c740, 0xf4c76c, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricBoltEffect : public BoardEntity {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    uint64_t m_effect; // +0x80 (ElectricBoltEffect :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_target; // +0x88 (ElectricBoltEffect :: RtWeakPtr<RealObject>)
    uint64_t m_source; // +0x90 (ElectricBoltEffect :: RtWeakPtr<RealObject>)
    bool m_active; // +0x98 (ElectricBoltEffect :: bool, default=false)
    float m_activeLength; // +0x9c (ElectricBoltEffect :: float)
    float m_activeTime; // +0xa0 (ElectricBoltEffect :: float, default=3.4028235e+38)

    // vtable[0] @ 0xf4be04 (104 bytes, 26 instructions)
    // strings: ["ElectricBoltEffect"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587558));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587558) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ElectricBoltEffect", call_1_2, &ElectricBoltEffect_construct_0xf4be6c);
            ElectricBoltEffect_registerClass_0xf4beac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587558));
        }
        return x0;
        // 0xf4be04..0xf4be6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf4bf74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf4bf74..0xf4bf7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf4c60c (308 bytes, 77 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ElectricBoltEffect;
        this->ptr_10 = (&vtable_ElectricBoltEffect + 432);
        auto call_0_1 = sub_5d8abc(&this->m_effect);
        x20 = (int64_t)(&this->m_effect);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_source);
        RtWeakPtr_Reset_0x14d9154(&this->m_target);
        RtWeakPtr_Reset_0x14d9154(x20);
        auto call_6_4 = BoardEntity_vfunc_2_0x627d98(this);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xf4c60c..0xf4c740: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xf4c748 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ElectricBoltEffect_vfunc_2_0xf4c60c(this);
        return operator_delete@plt(this);
        // 0xf4c748..0xf4c76c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xf4cb3c (1816 bytes, 454 instructions)
    // floats: [60,0.25,1]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        ModularRealObject_vfunc_29_0x7bf6f8(this);
        auto call_0_2 = sub_5d8abc(&this->m_target);
        x20 = (int64_t)(&this->m_target);
        x21 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&this->m_source);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x19 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x19))->m_curTime, this->m_activeTime); // 0xf4cbd4
                if (((TimeMgr*)(x19))->m_curTime <= this->m_activeTime) goto loc_f4cdd4;
            }
        }
        *(uint8_t*)((this + 0x98)) = 0;
        x22 = (int64_t)((this + 0x98));
        x19 = (int64_t)RtWeakPtr_Resolve(((this + 0x98) - 24));
        auto call_9_2 = sub_ac4638(x19, *(uint8_t*)(x22));
        x0 = (int64_t)(call_9_2);
        if (((int32_t)(*(uint8_t*)(x22))) != 0) {
            loc_f4cc4c: // loop header
            auto call_10_1 = sub_5d8abc(&this->m_effect);
            x0 = (int64_t)(call_10_1);
            x19 = (int64_t)(&this->m_effect);
            if (((x0) & 1) != 0) {
                x22 = (int64_t)(call_11_1);
                x21 = (int64_t)RtWeakPtr_Resolve(&this->m_source);
                auto call_15_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_2, x20, /* sret_x8= */ sp);
                auto call_15_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x22_15 = x22;
                x22 = (int64_t)(call_15_2);
                x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_15) + 0x18));
                x25 = (int64_t)(*(int32_t*)((char*)(prev_x22_15) + 0x1c));
                s9 = (float)(*(float*)((char*)(prev_x22_15) + 0x20));
                if (((call_15_4) & 1) == 0) {
                    auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
                    x0 = (int64_t)(call_16_2);
                    if (x0 != 0) {
                        auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x22 = (int64_t)(call_17_1);
                        goto loc_f4cd08;
                    }
                }
                x22 = 0;
                loc_f4cd08:
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_19_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_2, x21, /* sret_x8= */ sp);
                auto call_19_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x22_19 = x22;
                x22 = (int64_t)(call_19_2);
                x26 = (int64_t)(*(int32_t*)((char*)(prev_x22_19) + 0x18));
                x27 = (int64_t)(*(int32_t*)((char*)(prev_x22_19) + 0x1c));
                s8 = (float)(*(float*)((char*)(prev_x22_19) + 0x20));
                if (((call_19_4) & 1) == 0) {
                    auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_20_1)));
                    x0 = (int64_t)(call_20_2);
                    if (x0 != 0) {
                        auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x22 = (int64_t)(call_21_1);
                        goto loc_f4cd64;
                    }
                }
                x22 = 0;
                loc_f4cd64:
                RtWeakPtr_Reset_0x14d9154(sp);
                if (x22 != 0) {
                    auto call_24_1 = BoardEntity_getRtClass_0x624138();
                    auto vcall_24_2 = x22->vfunc_4(call_24_1);
                    if (((vcall_24_2) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x68));
                        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
                            x21->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x21) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4));
                            x9 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
                            x10 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_8)));
                        } else {
                            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
                            x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
                        }
                        auto v34_1 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                        s10 = (float)(((float)((int32_t)(((int32_t)(v34_1))))));
                        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
                            x21->vfunc_20(/* sret_x8= */ sp);
                            *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_0));
                            *(double*)((char*)(x21) + 0x5c) = *(double*)(&local_4);
                            *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_c));
                            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
                            x8 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_4)));
                            x9 = (int64_t)(local_c);
                        } else {
                            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
                            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                        }
                        auto v37_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
                        x24 = (int64_t)(std::bit_cast<uint32_t>(s10));
                        x25 = (int64_t)(std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)(v37_1)))))));
                    }
                }
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    auto call_43_1 = BoardEntity_getRtClass_0x624138();
                    auto vcall_43_2 = x21->vfunc_4(call_43_1);
                    if (((vcall_43_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x68));
                        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
                            x20->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x20) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4));
                            x9 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
                            x10 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_8)));
                        } else {
                            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
                            x10 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
                        }
                        auto v51_1 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                        s10 = (float)(((float)((int32_t)(((int32_t)(v51_1))))));
                        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
                            x20->vfunc_20(/* sret_x8= */ sp);
                            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_0));
                            *(double*)((char*)(x20) + 0x5c) = *(double*)(&local_4);
                            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_c));
                            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                            x8 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_4)));
                            x9 = (int64_t)(local_c);
                        } else {
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
                            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
                        }
                        auto v54_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
                        x26 = (int64_t)(std::bit_cast<uint32_t>(s10));
                        x27 = (int64_t)(std::bit_cast<uint32_t>((s9 + ((float)((int32_t)(((int32_t)(v54_1))))))));
                    }
                }
                auto call_55_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_55_1, x19, /* sret_x8= */ sp);
                auto call_55_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_55_1);
                if (((call_55_3) & 1) == 0) {
                    auto call_56_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_56_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_56_1)));
                    x0 = (int64_t)(call_56_2);
                    if (x0 != 0) {
                        auto call_57_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x20 = (int64_t)(call_57_1);
                        goto loc_f4d070;
                    }
                }
                x20 = 0;
                loc_f4d070:
                RtWeakPtr_Reset_0x14d9154(sp, std::bit_cast<float>(((int32_t)x27)), std::bit_cast<float>(((int32_t)x25)));
                *(float*)(&local_0) = (std::bit_cast<float>(((int32_t)x26)) - std::bit_cast<float>(((int32_t)x24)));
                *(float*)(&local_4) = (std::bit_cast<float>(((int32_t)x27)) - std::bit_cast<float>(((int32_t)x25)));
                sub_123264c(x20, sp);
                float fv59_3 = ((std::bit_cast<float>(((int32_t)x26)) - std::bit_cast<float>(((int32_t)x24))) * (std::bit_cast<float>(((int32_t)x26)) - std::bit_cast<float>(((int32_t)x24))));
                float fv59_4 = ((std::bit_cast<float>(((int32_t)x27)) - std::bit_cast<float>(((int32_t)x25))) * (std::bit_cast<float>(((int32_t)x27)) - std::bit_cast<float>(((int32_t)x25))));
                nzcv = arm64_fcmp_nzcv(sqrtf((((s8 - s9) * (s8 - s9)) + (fv59_3 + fv59_4))), sqrtf((((s8 - s9) * (s8 - s9)) + (fv59_3 + fv59_4)))); // 0xf4d0bc
                s8 = (float)(sqrtf((((s8 - s9) * (s8 - s9)) + (fv59_3 + fv59_4))));
                if __overflow(s8, s8) {
                    auto call_60_1 = sqrtf@plt();
                    d8 = (double)(call_60_1);
                }
                auto call_61_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_61_1, x19, /* sret_x8= */ sp);
                auto call_61_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_61_1);
                if (((call_61_3) & 1) == 0) {
                    auto call_62_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_62_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_62_1)));
                    x0 = (int64_t)(call_62_2);
                    if (x0 != 0) {
                        auto call_63_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x20 = (int64_t)(call_63_1);
                        goto loc_f4d118;
                    }
                }
                x20 = 0;
                loc_f4d118:
                RtWeakPtr_Reset_0x14d9154(sp, (s8 / 60.0f), 0.25f);
                x20->vfunc_22(fmaxf((s8 / 60.0f), 0.25f), 1.0f);
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                local_0 = (int64_t)(((int32_t)x24));
                local_4 = (int64_t)(((int32_t)x25));
                *(float*)(&local_8) = s9;
                auto call_69_2 = sub_ac46dc(x19, sp, -1);
                x0 = (int64_t)(call_69_2);
            }
        }
        loc_f4d1b8:
        return x0;
        loc_f4cdd4:
        if (((int32_t)(*(uint8_t*)(&this->m_active))) != 0) goto loc_f4cc4c;
        goto loc_f4d1b8;
        // 0xf4cb3c..0xf4d254: 454 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 92 basic blocks (18 unwind)
    }

    // vtable[46] @ 0x101fd08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x101fd08..0x101fd10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf4bd9c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricBoltEffect_getRtClass_0xf4bd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587558));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587558) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ElectricBoltEffect", call_1_2, &ElectricBoltEffect_construct_0xf4be6c);
            ElectricBoltEffect_registerClass_0xf4beac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587558));
        }
        return x0;
        // 0xf4bd9c..0xf4be04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf4be6c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto ElectricBoltEffect_construct_0xf4be6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_f4c568();
        return call_0_1;
        // 0xf4be6c..0xf4beac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf4beac (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricBoltEffect_registerClass_0xf4beac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ElectricBoltEffect";
                auto vcall_2_1 = x0->vfunc_5(sp, &ElectricBoltEffect_buildSymbols_0xf4bf7c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf4beac..0xf4bf74: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf4bf7c (1516 bytes, 379 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricBoltEffect_buildSymbols_0xf4bf7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587558));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x558) = call_1_1;
            auto call_1_2 = BoardEntity_getRtClass_0x624138();
            call_1_1->vfunc_8("ElectricBoltEffect", call_1_2, &ElectricBoltEffect_construct_0xf4be6c);
            ElectricBoltEffect_registerClass_0xf4beac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x558));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x558));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x558) = call_3_1;
            auto call_3_2 = BoardEntity_getRtClass_0x624138();
            call_3_1->vfunc_8("ElectricBoltEffect", call_3_2, &ElectricBoltEffect_construct_0xf4be6c);
            ElectricBoltEffect_registerClass_0xf4beac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x558));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "BoardEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 16;
        local_29 = 0x7463656666655f6d;
        local_31 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_6_4 = sub_161b22c(arg0, &local_40);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 128, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_29 = 0x7465677261745f6d;
        local_28 = 16;
        local_38 = 0;
        local_31 = 0;
        std::string sso_10 = "RtWeakPtr<RealObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RealObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &local_28, 136, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 16;
        local_29 = 0x656372756f735f6d;
        local_38 = 0;
        local_31 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 42;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_18_2 = sub_161b22c(arg0, &local_40);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &local_28, 144, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_40 = 0;
        local_50 = 0;
        local_40 = 16;
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_40, 152, vcall_24_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_activeLength";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 156, vcall_26_1);
        sso_40 = "m_activeTime";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_40, 160, vcall_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0xf4bf7c..0xf4c568: 379 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (8 unwind)
    }

    // helper @ 0xf4c568 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4c568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_ElectricBoltEffect;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ElectricBoltEffect + 432);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        *(uint8_t*)((char*)(arg0) + 0x98) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0x7f7fffff;
        return call_0_4;
        // 0xf4c568..0xf4c60c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xf4c740 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto ElectricBoltEffect_0x10_vfunc_0_0xf4c740(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ElectricBoltEffect_vfunc_2_0xf4c60c((this - 16));
        // 0xf4c740..0xf4c748: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf4c76c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto ElectricBoltEffect_0x10_vfunc_1_0xf4c76c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ElectricBoltEffect_vfunc_2_0xf4c60c((this - 16));
        return operator_delete@plt((this - 16));
        // 0xf4c76c..0xf4c794: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123264c (180 bytes, 45 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123264c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(arg1)), 0.0001f); // 0x1232670
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        s1 = (float)(*(float*)(arg1));
        s2 = (float)(0.0001f);
        if (fabsf(s1) < s2) {
            nzcv = arm64_fcmp_nzcv(fabsf(s0), s2); // 0x123267c
            if (fabsf(s0) < s2) {
                return x0;
            }
        }
        nzcv = arm64_fcmp_nzcv(sqrtf(((s1 * s1) + (s0 * s0))), sqrtf(((s1 * s1) + (s0 * s0)))); // 0x12326a0
        float prev_s0_3 = s0;
        s0 = (float)(sqrtf(((s1 * s1) + (s0 * s0))));
        s1 = (float)(((s1 * s1) + (prev_s0_3 * prev_s0_3)));
        if __overflow(s0, s0) {
            auto call_4_1 = sqrtf@plt(d1);
            s0 = (float)(call_4_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x12326b4
        s1 = (float)(*(float*)(arg1));
        if (s0 != 0.0f) {
            s0 = (float)((*(float*)((char*)(arg1) + 0x4) / s0));
        } else {
            s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        }
        auto call_8_1 = atan2f@plt((-s0));
        nzcv = arm64_fcmp_nzcv(call_8_1, 0.0f); // 0x12326e0
        s0 = (float)(((call_8_1 < 0.0f) ? (call_8_1 + 6.2831855f) : call_8_1)); // 0x12326ec
        *(float*)((char*)(arg0) + 0xe8) = s0;
        return sub_12321e8(arg0, s0, (call_8_1 + 6.2831855f));
        // 0x123264c..0x1232700: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x24405a0) ---
    //   [0] 0xf4be04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf4bf74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf4c60c  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xf4c748  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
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
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xf4cb3c  own implementation (rendered above); introduced by RealObject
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
    //   [46] 0x101fd08  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
};
