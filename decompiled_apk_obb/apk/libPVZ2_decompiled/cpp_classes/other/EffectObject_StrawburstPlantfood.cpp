// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_StrawburstPlantfood | VTable: 0x2466f28 (26 virtual slots) | type_info 0x2467000 | sizeof: 0x140 (320 bytes)
// C++ name: EffectObject_StrawburstPlantfood
// Inheritance (RTTI primary bases): EffectObject_StrawburstPlantfood -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_StrawburstPlantfood : public EffectObject {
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
    int32_t m_instigatorTeam; // +0x120 (EffectObject_StrawburstPlantfood :: long)
    int64_t m_instigatorFamilies; // +0x128 (EffectObject_StrawburstPlantfood :: std::vector<std::string>, default=[])
    int64_t m_instigatorFamilies_end; // +0x130 (EffectObject_StrawburstPlantfood::m_instigatorFamilies.__end_ :: int64_t)

    // vtable[0] @ 0xf03e88 (104 bytes, 26 instructions)
    // strings: ["EffectObject_StrawburstPlantfood"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587278));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587278) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_StrawburstPlantfood", call_1_2, &EffectObject_StrawburstPlantfood_construct_0xf03ef0);
            EffectObject_StrawburstPlantfood_registerClass_0xf03f70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587278));
        }
        return x0;
        // 0xf03e88..0xf03ef0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf04048 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf04048..0xf04050: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101d05c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EffectObject_StrawburstPlantfood;
        x20 = (int64_t)(this->m_instigatorFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_instigatorFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_instigatorFamilies);
                goto loc_101d0c0;
            }
            x0 = (int64_t)(x20);
            loc_101d0c0:
            this->m_instigatorFamilies_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x101d05c..0x101d0f4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d0f4 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EffectObject_StrawburstPlantfood;
        x20 = (int64_t)(this->m_instigatorFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_instigatorFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_instigatorFamilies);
                goto loc_101d158;
            }
            x0 = (int64_t)(x20);
            loc_101d158:
            this->m_instigatorFamilies_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x101d0f4..0x101d194: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xf045c4 (380 bytes, 95 instructions)
    // strings: ["onPopAnimCommand"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_0_4 = sub_5ec398(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onPopAnimCommand";
        sub_f04740(&local_30, &local_20, sp);
        sub_9dbc40(call_0_4, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xf045c4..0xf04740: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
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

    // helper @ 0xf03e20 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectObject_StrawburstPlantfood_getRtClass_0xf03e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587278));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587278) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_StrawburstPlantfood", call_1_2, &EffectObject_StrawburstPlantfood_construct_0xf03ef0);
            EffectObject_StrawburstPlantfood_registerClass_0xf03f70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587278));
        }
        return x0;
        // 0xf03e20..0xf03e88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf03ef0 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto EffectObject_StrawburstPlantfood_construct_0xf03ef0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_EffectObject;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 280));
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)(call_0_1) = &vtable_EffectObject_StrawburstPlantfood;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        return call_0_1;
        // 0xf03ef0..0xf03f70: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf03f70 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectObject_StrawburstPlantfood_registerClass_0xf03f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_StrawburstPlantfood");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_StrawburstPlantfood") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_StrawburstPlantfood_buildSymbols_0xf04050, 320, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf03f70..0xf04048: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf04050 (1396 bytes, 349 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectObject_StrawburstPlantfood_buildSymbols_0xf04050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587278));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x278) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_StrawburstPlantfood", call_1_2, &EffectObject_StrawburstPlantfood_construct_0xf03ef0);
            EffectObject_StrawburstPlantfood_registerClass_0xf03f70();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x278));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x278));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x278) = call_3_1;
            auto call_3_2 = EffectObject_getRtClass_0x12f8fe8();
            call_3_1->vfunc_8("EffectObject_StrawburstPlantfood", call_3_2, &EffectObject_StrawburstPlantfood_construct_0xf03ef0);
            EffectObject_StrawburstPlantfood_registerClass_0xf03f70();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x278));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "EffectObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_70 = "m_instigatorTeam";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 288, vcall_6_2);
        sso_70 = "m_instigatorFamilies";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_8_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_5c2ba8(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 296, call_8_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588918), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f042d0: // loop header
            sso_70 = "onPopAnimCommand";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 36;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            std::string sso_50 = "const std::string&";
            auto call_13_2 = sub_709e68(arg0, &sso_50);
            auto vcall_13_3 = arg0->vfunc_7(8, 4);
            local_38 = 0;
            local_48 = 0;
            local_38 = 36;
            *(__int128*)(&local_39) = *(__int128*)(&local_10);
            sub_709e68(arg0, &local_38);
            local_20 = 0;
            local_30 = 0;
            local_20 = 36;
            *(__int128*)(&local_21) = *(__int128*)(&local_10);
            auto call_13_5 = sub_709e68(arg0, &local_20);
            auto call_13_6 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 4, call_13_2, vcall_13_3);
            auto vcall_13_7 = arg0->vfunc_15(arg1, &sso_70, g_data_0x25888e8, call_13_6, 0);
            x0 = (int64_t)(vcall_13_7);
            if (((local_20) & 1) == 0) {
                if (((local_38) & 1) != 0) goto loc_f0447c;
                loc_f04424: // loop header
                if (((local_50) & 1) != 0) goto loc_f0448c;
                loc_f0442c: // loop header
                loc_f0443c: // loop header
                return x0;
            }
            auto call_20_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_20_1);
            if (((local_38) & 1) == 0) goto loc_f04424;
            loc_f0447c:
            auto call_21_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_21_1);
            if (((local_50) & 1) == 0) goto loc_f0442c;
            loc_f0448c:
            auto call_22_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_22_1);
            if (((local_70) & 1) != 0) goto loc_f04434;
            goto loc_f0443c;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2588918);
        if (((int32_t)(call_24_1)) == 0) goto loc_f042d0;
        *(int32_t*)((char*)(g_data_0x25888e8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25888e8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25888e8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf04804);
        *(int64_t*)(g_data_0x25888e8) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(g_data_0x25888e8) + 0x28) = g_data_0x102eab4;
        __cxa_guard_release@plt(g_data_0x2588918);
        goto loc_f042d0;
        // 0xf04050..0xf045c4: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (6 unwind)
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

    // helper @ 0xf04804 (768 bytes, 192 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f04804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_special", 11);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_f04898;
        }
        loc_f0486c: // loop header
        return x0;
        loc_f04898:
        local_0 = 0;
        local_8 = 0;
        sub_86ea20(sp, 6);
        local_18 = 0;
        local_20 = 0;
        memset@plt(((char*)(&local_18) + 16), 0, 108);
        EffectObject_StrawburstPlantfoodProps* props_4_3 = Get_EffectObject_StrawburstPlantfoodProps_0xf04b04(arg0);
        local_20 = (int64_t)(((int32_t)(std::bit_cast<int32_t>(props_4_3->DamageOnHit))));
        local_18 = 0;
        x0 = (int64_t)(((char*)(&local_18) + 96));
        if (x0 != (arg0 + 296)) {
            sub_644574(x0, *(int64_t*)((char*)(arg0) + 0x128), *(int64_t*)((char*)(arg0) + 0x130));
        }
        if (x24 != x25) {
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x120));
                x20 = (int64_t)(*(int64_t*)(x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_f0491c;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_f0491c:
                        if (x20 != 0) {
                            auto call_12_1 = GridItem_getRtClass_0x8051ec();
                            auto vcall_12_2 = x20->vfunc_4(call_12_1);
                            auto call_12_3 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_12_4 = x20->vfunc_4(call_12_3);
                            x21 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x20 : 0));
                            x22 = (int64_t)(((((vcall_12_4) & 1) != 0) ? x20 : 0));
                            if (x21 != 0) {
                                auto vcall_13_1 = x21->vfunc_52();
                                if (((vcall_13_1) & 1) != 0) goto loc_f04988;
                            }
                            if (x22 != 0) {
                                auto call_15_1 = sub_c4cdf4(x22);
                                if (((call_15_1) & 1) != 0) {
                                    loc_f04988:
                                    x20->vfunc_35(&local_18);
                                }
                            }
                        }
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_78);
                goto loc_f049e8;
            }
            x0 = (int64_t)(arg0);
            loc_f049e8:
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
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_0);
        if (x0 == 0) goto loc_f0486c;
        local_8 = (int64_t)(x0);
        auto call_34_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_34_1);
        goto loc_f0486c;
        // 0xf04804..0xf04b04: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // helper @ 0xf04b04 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto Get_EffectObject_StrawburstPlantfoodProps_0xf04b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        Plant_GetAnimRig_0x66f0e4(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EffectObject_StrawburstPlantfoodProps>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xf04b04..0xf04c54: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x102eab4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102eab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x102eab4..0x102ead0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x2466f28) ---
    //   [0] 0xf03e88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf04048  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101d05c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101d0f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [23] 0x1232cb0  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [24] 0xf045c4  own implementation (rendered above); introduced by EffectObject
    //   [25] 0x12f9778  inherited, implemented by EffectObject; introduced by EffectObject
};
