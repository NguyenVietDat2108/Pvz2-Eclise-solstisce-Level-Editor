// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_BurrowAttack | VTable: 0x2476658 (26 virtual slots) | type_info 0x2476730 | sizeof: 0x138 (312 bytes)
// C++ name: EffectObject_BurrowAttack
// Inheritance (RTTI primary bases): EffectObject_BurrowAttack -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_BurrowAttack : public EffectObject {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    uint64_t m_rig; // +0xb0 (Effect_PopAnim :: RtWeakPtr<PopAnimRig>)
    int64_t m_animSequence; // +0xb8 (Effect_PopAnim :: AnimationSequence, default={"m_animationEntries":[]})
    int32_t m_animSequenceCurrentIndex; // +0xd0 (Effect_PopAnim :: long)
    float m_animSequenceCurrentIndexStartTime; // +0xd4 (Effect_PopAnim :: float)
    float m_xFocusFraction; // +0xd8 (Effect_PopAnim :: float)
    float m_yFocusFraction; // +0xdc (Effect_PopAnim :: float)
    float m_xScale; // +0xe0 (Effect_PopAnim :: float)
    float m_yScale; // +0xe4 (Effect_PopAnim :: float)
    float m_orientation; // +0xe8 (Effect_PopAnim :: float)
    float m_translation; // +0xec (Effect_PopAnim :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_type; // +0x118 (EffectObject :: RtWeakPtr<RtObject>)
    uint64_t m_owner; // +0x120 (EffectObject_BurrowAttack :: RtWeakPtr<Plant>)
    uint64_t m_targetZombie; // +0x128 (EffectObject_BurrowAttack :: RtWeakPtr<Zombie>)
    bool m_isZombieExcluded; // +0x134 (EffectObject_BurrowAttack :: bool)

    // vtable[0] @ 0xf7cec4 (104 bytes, 26 instructions)
    // strings: ["EffectObject_BurrowAttack"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587880));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587880) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_BurrowAttack", call_1_2, &EffectObject_BurrowAttack_construct_0xf7cf2c);
            EffectObject_BurrowAttack_registerClass_0xf7cff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587880));
        }
        return x0;
        // 0xf7cec4..0xf7cf2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf7d0d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf7d0d0..0xf7d0d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1021730 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectObject_BurrowAttack;
        RtWeakPtr_Reset_0x14d9154(&this->m_targetZombie);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x1021730..0x1021788: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021788 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectObject_BurrowAttack;
        RtWeakPtr_Reset_0x14d9154(&this->m_targetZombie);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x1021788..0x10217e8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0xf7df10 (1140 bytes, 285 instructions)
    // strings: ["burrow_attack03","burrow_attack02","PlantSnapPea","PlantSnapPea"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 15) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "burrow_attack03", 15);
            x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if (((int32_t)(call_1_1)) != 0) {
                auto call_2_1 = memcmp@plt(x20, "burrow_attack02", 15);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) goto loc_f7e2e4;
                auto call_3_1 = sub_5d8abc(&this->m_targetZombie);
                x20 = (int64_t)(&this->m_targetZombie);
                if (((call_3_1) & 1) == 0) goto loc_f7e1cc;
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, x20, /* sret_x8= */ &local_10);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x21 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) != 0) goto loc_f7e0f4;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_f7e0f4;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_6_1);
                goto loc_f7e0f8;
            }
            auto call_7_1 = sub_5d8abc(&this->m_owner);
            x21 = (int64_t)(&this->m_owner);
            if (((call_7_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantSnapPea>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                sub_f788a8(x20, &local_8);
                loc_f7e2d0:
                RtWeakPtr_Reset_0x14d9154();
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
            loc_f7e2dc:
            auto call_40_1 = sub_8aeb28(this);
            x0 = (int64_t)(call_40_1);
        }
        loc_f7e2e4:
        return x0;
        loc_f7e0f4:
        x21 = 0;
        loc_f7e0f8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_23_2 = sub_c3e204(x21);
            if (((call_23_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x20->vfunc_62();
            }
        }
        loc_f7e1cc:
        auto call_29_1 = sub_5d8abc(&this->m_owner);
        x21 = (int64_t)(&this->m_owner);
        if (((call_29_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantSnapPea>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            sub_f788a8(x20, sp);
            goto loc_f7e2d0;
        }
        goto loc_f7e2dc;
        // 0xf7df10..0xf7e384: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 62 basic blocks (14 unwind)
    }

    // vtable[24] @ 0xf7dd28 (488 bytes, 122 instructions)
    // strings: ["onPopAnimCommand"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_14d90e4(sp, 0);
        sub_14d91c8(&this->m_owner, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90e4(sp, 0);
        sub_14d91c8(&this->m_targetZombie, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_10 = sub_5ec398(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onPopAnimCommand";
        sub_f04740(&local_30, &local_20, sp);
        sub_9dbc40(call_0_10, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_4_3 = sub_5ec398(this);
        sub_9e08d0(call_4_3, 1);
        auto call_4_5 = sub_ac4638(this, 0);
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0xf7dd28..0xf7df10: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x89959c (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89959c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf8))) != ((int32_t)(x20))) {
            *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)x20);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            if (((int32_t)x20) == 1) {
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                float fv4_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
                auto call_4_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((fv4_1 * 0.5f) * 0.5f), 0.5f);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_4_2); // 0x899650
                x0 = (int64_t)(call_4_2);
                s0 = (float)(call_4_2);
                if (*(float*)((char*)(arg0) + 0x20) < x0) {
                    *(float*)(&local_10) = (s0 + 1.0f);
                    local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    auto vcall_5_1 = arg0->vfunc_13(&local_8, (s0 + 1.0f), 1.0f);
                    x0 = (int64_t)(vcall_5_1);
                }
            }
        }
        return x0;
        // 0x89959c..0x8996ac: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x89a668 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89a668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x9c) = 0x7f7fffff;
        return;
        // 0x89a668..0x89a674: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbc40 (132 bytes, 33 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 488));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 488) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 496), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((arg0 + 540)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x210) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x230) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x238) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0x9dbc40..0x9dbcc4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e08d0 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb3) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9e08d0..0x9e08e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e2320 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9e2390;
            }
        }
        x20 = 0;
        loc_9e2390:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_9e2420;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_9e2420;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_9e2420:
        return x0;
        // 0x9e2320..0x9e2464: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac4768 (84 bytes, 21 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x14));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x18));
        return call_0_2;
        // 0xac4768..0xac47bc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc48edc (380 bytes, 95 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c48edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        sub_c40910(arg0);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(arg0);
        auto vcall_0_3 = props_0_2->vfunc_41();
        x19 = (int64_t)(vcall_0_3);
        if (x19 != 0) {
            sub_89959c(x19, 0);
            sub_89a668(x19);
            x19->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) | 4)));
            sub_899048(x19, 1, 1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
            sub_899048(x19, 4, *(uint8_t*)((char*)(x21) + 0x91));
            sub_67a3dc((arg0 + 560));
            sub_89986c(x19);
        }
        return x19;
        // 0xc48edc..0xc49058: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc9f150 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg1));
        return;
        // 0xc9f150..0xc9f158: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca2f64 (188 bytes, 47 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 304), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_ca2fd4;
            }
        }
        x19 = 0;
        loc_ca2fd4:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xca2f64..0xca3020: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xca30d4 (424 bytes, 106 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca30d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_ca2f64(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), -15.0f);
            float vl1_2_x = ((*(float*)((char*)(x0) + 0x1c) + call_1_1) - *(float*)((char*)(arg0) + 0x1c));
            float vl1_3_y = ((*(float*)((char*)(x0) + 0x20) + 0.0f) - *(float*)((char*)(arg0) + 0x20));
            float fv1_4 = (((*(float*)((char*)(x0) + 0x18) + 0.0f) - *(float*)((char*)(arg0) + 0x18)) * ((*(float*)((char*)(x0) + 0x18) + 0.0f) - *(float*)((char*)(arg0) + 0x18)));
            nzcv = arm64_fcmp_nzcv(sqrtf(((vl1_3_y * vl1_3_y) + (fv1_4 + simd_pack_f32x2((vl1_2_x * vl1_2_x), (vl1_3_y * vl1_3_y))))), sqrtf(((vl1_3_y * vl1_3_y) + (fv1_4 + simd_pack_f32x2((vl1_2_x * vl1_2_x), (vl1_3_y * vl1_3_y)))))); // 0xca3160
            s0 = (float)(sqrtf(((vl1_3_y * vl1_3_y) + (fv1_4 + simd_pack_f32x2((vl1_2_x * vl1_2_x), (vl1_3_y * vl1_3_y))))));
            s1 = (float)(((vl1_3_y * vl1_3_y) + (fv1_4 + simd_pack_f32x2((vl1_2_x * vl1_2_x), (vl1_3_y * vl1_3_y)))));
            d2 = (double)(simd_pack_f32x2(vl1_2_x, vl1_3_y));
            s8 = (float)(((*(float*)((char*)(x0) + 0x18) + 0.0f) - *(float*)((char*)(arg0) + 0x18)));
            s9 = (float)(*(float*)((char*)(arg0) + 0x98));
            s10 = (float)(*(float*)((char*)(arg0) + 0x90));
            s11 = (float)(*(float*)((char*)(arg0) + 0x94));
            if __overflow(s0, s0) goto loc_ca3260;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xca3168
            if (s0 != 0.0f) {
                loc_ca3170: // loop header
                s2 = (float)(((1.0f / s0) * s2));
                s8 = (float)((s8 * (1.0f / s0)));
            }
            loc_ca3180: // loop header
            nzcv = arm64_fcmp_nzcv(fabsf(s8), 0.001f); // 0xca318c
            if (fabsf(s8) < 0.001f) {
                nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0xca3194
                s1 = (float)(*(float*)((char*)(g_data_0x1be7230) + (((uint64_t)(uint32_t)(((int32_t)((s2 < 0.0f))))) << 2)));
            } else {
                *(__int128*)(&local_0) = *(float*)((char*)(arg0) + 0xd8);
                auto call_6_1 = atan2f@plt((-s2), d8);
                d1 = (double)(simd_bit_16b(6.2831855f, *(__int128*)(&local_0), simd_splat_imm(0x8000000080000000))); // 0xca31d0
                nzcv = arm64_fcmp_nzcv(fabsf((*(__int128*)(&local_0) - call_6_1)), fabsf((*(__int128*)(&local_0) - (call_6_1 + d1)))); // 0xca31e8
                s1 = (float)(((fabsf((*(__int128*)(&local_0) - call_6_1)) < fabsf((*(__int128*)(&local_0) - (call_6_1 + d1)))) ? call_6_1 : (call_6_1 + d1))); // 0xca31ec
            }
            nzcv = arm64_fcmp_nzcv(sqrtf((((s10 * s10) + (s11 * s11)) + (s9 * s9))), sqrtf((((s10 * s10) + (s11 * s11)) + (s9 * s9)))); // 0xca3208
            *(float*)((char*)(arg0) + 0xd8) = s1;
            s8 = (float)(sqrtf((((s10 * s10) + (s11 * s11)) + (s9 * s9))));
            if __overflow(s8, s8) {
                auto call_8_1 = sqrtf@plt();
                d8 = (double)(call_8_1);
            }
            auto call_9_1 = cosf@plt(*(float*)((char*)(arg0) + 0xd8));
            auto call_9_2 = sinf@plt(*(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
            *(float*)((char*)(arg0) + 0x90) = (s8 * call_9_1);
            *(float*)((char*)(arg0) + 0x94) = (-(s8 * call_9_2));
            *(int32_t*)((char*)(arg0) + 0x98) = 0;
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        loc_ca3260:
        *(__int128*)(&local_0) = d2;
        auto call_11_1 = sqrtf@plt(d1);
        nzcv = arm64_fcmp_nzcv(call_11_1, 0.0f); // 0xca3270
        s0 = (float)(call_11_1);
        d2 = (double)(*(__int128*)(&local_0));
        if (s0 != 0.0f) goto loc_ca3170;
        goto loc_ca3180;
        // 0xca30d4..0xca327c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xf04740 (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f04740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e2320(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xf04740..0xf04804: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xf787dc (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f787dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(x20, arg1);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto call_2_1 = sub_103ac94((arg0 + 16), arg1);
            x0 = (int64_t)(call_2_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x38)) {
            *(int32_t*)(x8) = ((int32_t)(local_4));
            *(int64_t*)((char*)(arg0) + 0x30) = (x8 + 0x4);
        } else {
            auto call_5_1 = sub_103ae9c((arg0 + 40), &local_4);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xf787dc..0xf788a8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xf788a8 (944 bytes, 236 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f788a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (*(int64_t*)((char*)(x19) + 0x48) != *(int64_t*)((char*)(x19) + 0x40)) {
            loc_f788e8: // loop header
            auto call_1_1 = sub_5ab660(x20, arg1);
            if (((call_1_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_f788e8;
            }
            if (x24 != x20) {
                x22 = (int64_t)((x20 + 8));
                if (x22 != x24) {
                    do {
                        auto call_5_1 = sub_5ab660(x22, arg1);
                        if (((call_5_1) & 1) == 0) {
                            sub_14d91c8(x20, x22);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x22 = (int64_t)((x22 + 8));
                    } while (x24 != x22);
                }
            }
        }
        x21 = (int64_t)((x20 + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x21 != x24) {
            do {
                auto call_9_1 = sub_14d91c8(x20, (x20 + 8));
                bool cond_9 = ((x20 + 16) != x24);
                x0 = (int64_t)(call_9_1);
                int64_t prev_x20_9 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_9 + 8));
            } while (cond_9);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if (x21 == x20) goto loc_f78998;
        }
        do {
            auto call_11_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x0 = (int64_t)(call_11_1);
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_f78998:
        *(int64_t*)((char*)(arg0) + 0x48) = x20;
        if (*(int64_t*)((char*)(arg0) + 0x40) == x20) {
            PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(props_13_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_SnapPea>((void*)(x20));
            }
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x19 + 8));
                sub_14d90fc(&local_18, &local_10);
                std::string sso_20 = "onAnimStoppedCallback";
                sub_6fdddc(&local_48, &local_18, &sso_20);
                sub_f78e6c(x20, &local_48);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                RtWeakPtr_Reset_0x14d9154(&local_48);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                goto loc_f78b64;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x19 + 8));
            sub_14d90fc(&local_40, &local_38);
            sso_20 = "onAnimStoppedCallback";
            sub_6fdddc(&local_a0, &local_40, &sso_20);
            sub_f78c58(x20, &local_a0);
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            loc_f78b64:
            auto call_28_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        // 0xf788a8..0xf78c58: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // helper @ 0xf78c58 (532 bytes, 133 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f78c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "burrow_return_idle";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f78e1c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f78d38;
                goto loc_f78d48;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f78d38:
            memcpy@plt(x23, x22, x21);
            loc_f78d48:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f78dec;
        }
        x0 = 0;
        loc_f78dec:
        return x0;
        loc_f78e1c:
        throw_length_error_0x5ac64c();
        // 0xf78c58..0xf78e6c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf78e6c (532 bytes, 133 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f78e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "burrow_return_chewing";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f79030;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f78f4c;
                goto loc_f78f5c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f78f4c:
            memcpy@plt(x23, x22, x21);
            loc_f78f5c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f79000;
        }
        x0 = 0;
        loc_f79000:
        return x0;
        loc_f79030:
        throw_length_error_0x5ac64c();
        // 0xf78e6c..0xf79080: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf7ce5c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto EffectObject_BurrowAttack_getRtClass_0xf7ce5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587880));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587880) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_BurrowAttack", call_1_2, &EffectObject_BurrowAttack_construct_0xf7cf2c);
            EffectObject_BurrowAttack_registerClass_0xf7cff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587880));
        }
        return x0;
        // 0xf7ce5c..0xf7cec4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf7cf2c (196 bytes, 49 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto EffectObject_BurrowAttack_construct_0xf7cf2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_EffectObject;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 280));
        *(int64_t*)(call_0_1) = &vtable_EffectObject_BurrowAttack;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 288));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 296));
        return call_0_1;
        // 0xf7cf2c..0xf7cff0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xf7cff0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto EffectObject_BurrowAttack_registerClass_0xf7cff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("EffectObject_BurrowAttack") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_BurrowAttack");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_BurrowAttack_buildSymbols_0xf7d0d8, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf7cff0..0xf7d0d0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf7d0d8 (1712 bytes, 428 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto EffectObject_BurrowAttack_buildSymbols_0xf7d0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_29 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587880));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x880) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_BurrowAttack", call_1_2, &EffectObject_BurrowAttack_construct_0xf7cf2c);
            EffectObject_BurrowAttack_registerClass_0xf7cff0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x880));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x880));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x880) = call_3_1;
            auto call_3_2 = EffectObject_getRtClass_0x12f8fe8();
            call_3_1->vfunc_8("EffectObject_BurrowAttack", call_3_2, &EffectObject_BurrowAttack_construct_0xf7cf2c);
            EffectObject_BurrowAttack_registerClass_0xf7cff0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x880));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "EffectObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588cd0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f7d238: // loop header
            sso_70 = "onPopAnimCommand";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 36;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            std::string sso_58 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_58);
            auto vcall_7_3 = arg0->vfunc_7(8, 4);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 9831;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            sub_709e68(arg0, &local_40);
            local_28 = 0;
            local_38 = 0;
            local_28 = 36;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            auto call_7_5 = sub_709e68(arg0, &local_28);
            auto call_7_6 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 4, call_7_2, vcall_7_3);
            arg0->vfunc_15(arg1, &sso_70, g_data_0x2588ca0, call_7_6, 0);
            if (((local_28) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_f7d5f4;
                loc_f7d38c: // loop header
                if (((local_58) & 1) != 0) goto loc_f7d604;
                loc_f7d394: // loop header
                loc_f7d3a4: // loop header
                local_58 = 0;
                local_60 = 0;
                local_58 = 14;
                local_68 = 0;
                std::string sso_40 = "RtWeakPtr<Plant>";
                sub_161b388(&sso_40, /* sret_x8= */ &local_70);
                auto call_12_2 = sub_161b22c(arg0, &local_70);
                auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
                x21 = (int64_t)(vcall_12_3);
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
                if (((local_70) & 1) != 0) {
                    operator_delete@plt(local_80);
                }
                ((auto(*)(...))(x22))(arg0, arg1, &local_58, 288, x21);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                local_40 = 0;
                local_48 = 0;
                local_40 = 34;
                local_58 = 28;
                local_68 = 0;
                local_50 = 0;
                local_51 = 62;
                sso_58 = "m_targetZombie";
                sso_40 = "RtWeakPtr<Zombie>";
                sub_161b388(&sso_40, /* sret_x8= */ &local_70);
                auto call_18_2 = sub_161b22c(arg0, &local_70);
                auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
                x21 = (int64_t)(vcall_18_3);
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
                if (((local_70) & 1) != 0) {
                    operator_delete@plt(local_80);
                }
                ((auto(*)(...))(x22))(arg0, arg1, &sso_58, 296, x21);
                sso_70 = "m_isZombieExcluded";
                auto vcall_24_1 = arg0->vfunc_7(3, 1);
                auto vcall_24_2 = arg0->vfunc_13(arg1, &sso_70, 308, vcall_24_1);
                x0 = (int64_t)(vcall_24_2);
                return x0;
            }
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_f7d38c;
            loc_f7d5f4:
            operator_delete@plt(local_50);
            if (((local_58) & 1) == 0) goto loc_f7d394;
            loc_f7d604:
            operator_delete@plt(local_68);
            if (((local_70) & 1) != 0) goto loc_f7d39c;
            goto loc_f7d3a4;
        }
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2588cd0);
        if (((int32_t)(call_32_1)) == 0) goto loc_f7d238;
        *(int32_t*)((char*)(g_data_0x2588ca0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588ca0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588ca0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf7e384);
        *(int64_t*)(g_data_0x2588ca0) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588ca0) + 0x28) = g_data_0x1031bf4;
        __cxa_guard_release@plt(g_data_0x2588cd0);
        goto loc_f7d238;
        // 0xf7d0d8..0xf7d788: 428 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 66 basic blocks (7 unwind)
    }

    // helper @ 0xf7e384 (1656 bytes, 414 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7e384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "eat_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_5d8abc((arg0 + 296));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((arg0 + 296));
                if (((x0) & 1) != 0) {
                    auto call_3_1 = sub_5d8abc((arg0 + 288));
                    x23 = (int64_t)((arg0 + 288));
                    if (((call_3_1) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        if (x22 != 0) {
                            auto call_9_1 = ZombieRomanMedusa_getRtClass_0xbe14fc();
                            auto vcall_9_2 = x22->vfunc_4(call_9_1);
                            x22 = (int64_t)((((int32_t)(vcall_9_2)) & 1));
                        }
                        x24 = (int64_t)RtWeakPtr_Resolve(x21);
                        sub_c48edc(x24);
                        x25 = (int64_t)(call_14_3);
                        x24 = (int64_t)RtWeakPtr_Resolve(x23);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
                        if (x23 != 0) {
                            x23 = (int64_t)rt_dynamic_cast<PlantSnapPea>((void*)(x23));
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x24 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                        sub_f787dc(x23, &local_10, ((int32_t)x22));
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                    }
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_c420d0(x22, 31);
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_c420d0(x22, 34);
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_c420d0(x22, 60);
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_c3cdc4(x22, 0);
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    local_18 = 0;
                    memset@plt(((char*)(&local_18) + 24), 0, 100);
                    x21->vfunc_36(&local_18);
                    if (x21 != 0) {
                        x8 = (int64_t)(local_80);
                        if (x8 != x21) {
                            x22 = (int64_t)(x8);
                            do {
                                x22 = (int64_t)((x22 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x22);
                            } while (x21 != x8);
                            x0 = (int64_t)(local_78);
                            goto loc_f7e848;
                        }
                        x0 = (int64_t)(x21);
                        loc_f7e848:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_60);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_48);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_30);
                    if (x0 != 0) {
                        auto call_57_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_57_1);
                    }
                }
            }
        }
        auto v58_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v58_1 == 10) {
            auto call_59_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_59_1);
            if (((int32_t)(x0)) == 0) {
                auto call_60_1 = sub_f7e9fc(arg0);
                x0 = (int64_t)(call_60_1);
            }
        }
        return x0;
        // 0xf7e384..0xf7e9fc: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 101 basic blocks (19 unwind)
    }

    // helper @ 0xf7e9fc (1080 bytes, 270 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7e9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        double d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 288));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 288));
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 312));
            if (x21 != 0) {
                SnapPeaProps* cast_vcall_12_1 = rt_dynamic_cast<SnapPeaProps>((void*)(x21));
                if ((((int32_t)((cast_vcall_12_1 != nullptr))) & 1) != 0) {
                    auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, x19, /* sret_x8= */ &local_28);
                    auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                    x22 = (int64_t)(call_13_2);
                    if (((call_13_4) & 1) != 0) goto loc_f7ebb4;
                    auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                    auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_14_1)));
                    x0 = (int64_t)(call_14_2);
                    if (x0 == 0) goto loc_f7ebb4;
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x22 = (int64_t)(call_15_1);
                    goto loc_f7ebb8;
                }
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_16_1);
        }
        loc_f7ed98:
        return x0;
        loc_f7ebb4:
        x22 = 0;
        loc_f7ebb8:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        *(int32_t*)((char*)(x22) + 0x108) = 1;
        auto call_18_2 = sub_ac4768(arg0);
        *(double*)(&local_10) = call_18_2;
        *(double*)(&local_0) = d1;
        auto call_18_3 = sub_5d8abc((arg0 + 296));
        int64_t prev_x21_18 = x21;
        x21 = (int64_t)((arg0 + 296));
        x24 = (int64_t)(*(int64_t*)((char*)(prev_x21_18) + 0x98));
        if (((call_18_3) & 1) != 0) {
            auto call_19_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_1, x21, /* sret_x8= */ &local_28);
            auto call_19_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x22 = (int64_t)(call_19_1);
            if (((call_19_3) & 1) != 0) goto loc_f7ec3c;
            auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_20_1)));
            x0 = (int64_t)(call_20_2);
            if (x0 == 0) goto loc_f7ec3c;
            auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
            x22 = (int64_t)(call_21_1);
            goto loc_f7ec40;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
        loc_f7ec50:
        double fv25_1 = simd_pack_f32x2((*(float*)(&local_10) + *(float*)((char*)(x24) + 0xe8)), (*(float*)(&local_0) + *(float*)((char*)(x24) + 0xec)));
        *(float*)(&local_28) = (*(float*)(&local_10) + *(float*)((char*)(x24) + 0xe8));
        *(float*)(&local_2c) = (*(float*)(&local_0) + *(float*)((char*)(x24) + 0xec));
        auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90(fv25_1, simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_0)), *(__int128*)(&local_0));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, x19, /* sret_x8= */ &local_40);
        auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        x20 = (int64_t)(call_25_2);
        if (((call_25_4) & 1) == 0) {
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 != 0) {
                auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x20 = (int64_t)(call_27_1);
                goto loc_f7ecb4;
            }
        }
        x20 = 0;
        loc_f7ecb4:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_1276144(x20, 0, 1);
        x22 = (int64_t)(call_29_3);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        *(int32_t*)((char*)(x19) + 0x108) = -1;
        x0 = (int64_t)(call_33_1);
        if (x20 != 0) {
            x20->vfunc_13(&local_28);
            *(int32_t*)((char*)(x20) + 0x24) = 1;
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, x21);
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 304), &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            sub_ca30d4(x20);
            auto vcall_34_7 = x20->vfunc_22();
            auto call_34_8 = sub_c9f150(x20, (((int32_t)(vcall_34_7)) | 0x100));
            x0 = (int64_t)(call_34_8);
        }
        goto loc_f7ed98;
        loc_f7ec3c:
        x22 = 0;
        loc_f7ec40:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x20)));
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
        goto loc_f7ec50;
        // 0xf7e9fc..0xf7ee34: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 55 basic blocks (11 unwind)
    }

    // helper @ 0x1031bf4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1031bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x1031bf4..0x1031c10: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103ac94 (520 bytes, 130 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ac94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_103ae08;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_103ad40;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_103ad40:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_103ad4c: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_103ada8;
            }
            x24 = (int64_t)(x23);
            loc_103ada8:
            *(int64_t*)(arg0) = x20;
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
        loc_103ae08:
        x19 = 0;
        goto loc_103ad4c;
        // 0x103ac94..0x103ae9c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x103ae9c (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ae9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_103afbc;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_103af48;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_103af48:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_103af54: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_103afbc:
        x23 = 0;
        goto loc_103af54;
        // 0x103ae9c..0x103afe0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x2476658) ---
    //   [0] 0xf7cec4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf7d0d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1021730  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1021788  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1231ed0  inherited, implemented by Effect_PopAnim; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x1232700  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [14] 0x123260c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x123320c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [17] 0x12325f4  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [18] 0x12f98a8  inherited, implemented by EffectObject; introduced by StandaloneEffect
    //   [19] 0x12f98a4  inherited, implemented by EffectObject; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0xf7df10  own implementation (rendered above); introduced by Effect_PopAnim
    //   [24] 0xf7dd28  own implementation (rendered above); introduced by EffectObject
    //   [25] 0x12f9778  inherited, implemented by EffectObject; introduced by EffectObject
};
