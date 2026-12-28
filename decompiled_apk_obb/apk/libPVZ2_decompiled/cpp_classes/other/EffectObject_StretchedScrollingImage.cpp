// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_StretchedScrollingImage | VTable: 0x2383448 (26 virtual slots) | type_info 0x2383520 | sizeof: 0x150 (336 bytes)
// C++ name: EffectObject_StretchedScrollingImage
// Inheritance (RTTI primary bases): EffectObject_StretchedScrollingImage -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_StretchedScrollingImage : public EffectObject {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    int64_t m_movementCurves; // +0x120 (EffectObject_StretchedScrollingImage :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x66e250 (104 bytes, 26 instructions)
    // strings: ["EffectObject_StretchedScrollingImage"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf90) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_StretchedScrollingImage", call_1_2, &EffectObject_StretchedScrollingImage_construct_0x66e2b8);
            EffectObject_StretchedScrollingImage_registerClass_0x66e33c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        }
        return x0;
        // 0x66e250..0x66e2b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x66e420 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x66e420..0x66e428: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x66efdc (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EffectObject_StretchedScrollingImage;
        x20 = (int64_t)(this->ptr_138);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_140);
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
                x0 = (int64_t)(this->ptr_138);
                goto loc_66f040;
            }
            x0 = (int64_t)(x20);
            loc_66f040:
            this->ptr_140 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_movementCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_128);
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
                goto loc_66f088;
            }
            x0 = (int64_t)(x20);
            loc_66f088:
            this->ptr_128 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x66efdc..0x66f0bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x66f0bc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObject_StretchedScrollingImage_vfunc_2_0x66efdc(this);
        return operator_delete@plt(this);
        // 0x66f0bc..0x66f0e0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x66ec50 (624 bytes, 156 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        EffectObject_vfunc_18_0x12f98a8(this);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_22 = 0;
        auto call_0_2 = sub_66eb28(&this->m_movementCurves, &local_20);
        x20 = (int64_t)(&this->m_movementCurves);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_66dab0(x21, ((TimeMgr*)(x22))->m_curTime);
        local_8 = 0;
        local_18 = 0;
        local_8 = 30978;
        auto call_2_2 = sub_66eb28(x20, &local_8);
        x21 = (int64_t)(call_2_2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(call_2_1);
        if (x22 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_66dab0(x21, ((TimeMgr*)(x22))->m_curTime);
        *(float*)(&local_38) = s8;
        *(float*)(&local_3c) = call_4_1;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_ac46dc(this, &local_38, -1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_22 = 0;
        auto call_8_2 = sub_66eb28(x20, &local_20);
        x0 = (int64_t)(call_8_2);
        x20 = (int64_t)(call_8_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x20));
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), ((TimeMgr*)(x21))->m_curTime); // 0x66ee04
            s0 = (float)(((TimeMgr*)(x21))->m_curTime);
            if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_66ee58;
        }
        x20 = 0;
        if (((local_20) & 1) != 0) {
            loc_66ee18: // loop header
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        loc_66ee20: // loop header
        if ((((int32_t)x20) & 1) == 0) {
            auto call_15_1 = sub_8aeb28(this);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_66ee58:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x66ee5c
        x20 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_20) & 1) != 0) goto loc_66ee18;
        goto loc_66ee20;
        // 0x66ec50..0x66eec0: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // vtable[24] @ 0x66e674 (868 bytes, 217 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0, local_a = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        EffectObject_StretchedScrollingImageProps* props_0_4 = Get_EffectObject_StretchedScrollingImageProps_0x66e9d8(this);
        sub_ac5370(this, 1);
        this->vfunc_13((props_0_4 + 144)) /* Effect_PopAnim::vfunc_13 */;
        this->vfunc_14(props_0_4->Scale) /* Effect_PopAnim::vfunc_14 */;
        local_8 = (int64_t)(props_0_4->PopAnimRenderOffset);
        local_10 = 0;
        sub_ac46dc(this, &local_8, -1);
        auto vcall_0_9 = this->vfunc_16() /* Effect_PopAnim::vfunc_16 */;
        x19 = (int64_t)(props_0_4);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_0_9);
        d9 = (double)(d1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        *(float*)(&local_28) = (((s8 * 0.5f) + *(float*)((char*)(x19) + 0x40)) + *(float*)((char*)(x19) + 0xa4));
        *(float*)(&local_2c) = ((*(float*)((char*)(x19) + 0x40) - (s8 * 0.5f)) - *(float*)((char*)(x19) + 0xa4));
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        *(float*)(&local_20) = (*(float*)((char*)(x19) + 0x44) - (s9 * 0.5f));
        *(float*)(&local_24) = (*(float*)((char*)(x19) + 0x44) - (s9 * 0.5f));
        local_a = 0;
        auto call_2_1 = sub_66eb28(&this->m_movementCurves, &local_8, (*(float*)((char*)(x19) + 0x44) - (s9 * 0.5f)), (s9 * 0.5f), *(float*)((char*)(x19) + 0xa4), (s8 * 0.5f));
        *(int64_t*)((char*)(call_2_1) + 0x8) = *(int64_t*)(call_2_1);
        x20 = (int64_t)(&this->m_movementCurves);
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(*(int64_t*)(call_2_1));
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x21_2) + 0x24));
        s8 = (float)(((*(float*)((char*)(x19) + 0x40) - (s8 * 0.5f)) - *(float*)((char*)(x19) + 0xa4)));
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)(x22) = s8;
            *(float*)((char*)(x22) + 0x4) = s8;
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_66e83c;
            goto loc_66e844;
        }
        auto call_5_1 = operator_new@plt(20);
        *(float*)(call_5_1) = s8;
        *(float*)((char*)(call_5_1) + 0x4) = s8;
        *(int32_t*)((char*)(call_5_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_5_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_5_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_5_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_5_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_5_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_8) & 1) != 0) {
            loc_66e83c:
            operator_delete@plt(local_18);
        }
        loc_66e844:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_9_1 = sub_66eb28(x20, &local_8);
        *(int64_t*)((char*)(call_9_1) + 0x8) = *(int64_t*)(call_9_1);
        x21 = (int64_t)(call_9_1);
        x22 = (int64_t)(*(int64_t*)(call_9_1));
        x25 = (int64_t)(local_24);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_66e8d8;
            goto loc_66e8e0;
        }
        auto call_12_1 = operator_new@plt(20);
        *(int32_t*)(call_12_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_12_1) + 0x4) = ((int32_t)x25);
        *(int32_t*)((char*)(call_12_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_12_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_12_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_12_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_12_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_12_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_8) & 1) != 0) {
            loc_66e8d8:
            operator_delete@plt(local_18);
        }
        loc_66e8e0:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_16_1 = sub_66eb28(x20, &local_8);
        sub_66d95c(call_16_1, &local_2c, &local_28, 1, *(float*)((char*)(x19) + 0xa0));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_18_1 = sub_66eb28(x20, &local_8);
        auto call_18_2 = sub_66d95c(call_18_1, &local_24, &local_20, 1, *(float*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_18_2);
        if (((local_8) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x66e674..0x66e9d8: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66e1e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_StretchedScrollingImage_getRtClass_0x66e1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf90) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_StretchedScrollingImage", call_1_2, &EffectObject_StretchedScrollingImage_construct_0x66e2b8);
            EffectObject_StretchedScrollingImage_registerClass_0x66e33c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        }
        return x0;
        // 0x66e1e8..0x66e250: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66e2b8 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EffectObject_StretchedScrollingImage_construct_0x66e2b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_EffectObject;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 280));
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)(call_0_1) = &vtable_EffectObject_StretchedScrollingImage;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        return call_0_1;
        // 0x66e2b8..0x66e33c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x66e33c (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_StretchedScrollingImage_registerClass_0x66e33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x6567616d;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_StretchedScrollingImage");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_StretchedScrollingImage") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_StretchedScrollingImage_buildSymbols_0x66e428, 336, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x66e33c..0x66e420: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66e428 (588 bytes, 147 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_StretchedScrollingImage_buildSymbols_0x66e428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf90) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_StretchedScrollingImage", call_1_2, &EffectObject_StretchedScrollingImage_construct_0x66e2b8);
            EffectObject_StretchedScrollingImage_registerClass_0x66e33c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf90) = call_3_1;
            auto call_3_2 = EffectObject_getRtClass_0x12f8fe8();
            call_3_1->vfunc_8("EffectObject_StretchedScrollingImage", call_3_2, &EffectObject_StretchedScrollingImage_construct_0x66e2b8);
            EffectObject_StretchedScrollingImage_registerClass_0x66e33c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256bf90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "EffectObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_8 = 0;
        local_8 = 42;
        sso_20 = "m_movementCurves";
        local_20 = 32;
        std::string sso_8 = "CurveCollection_Float";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_20, 288, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x66e428..0x66e674: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x66e9d8 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto Get_EffectObject_StretchedScrollingImageProps_0x66e9d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        Plant_GetAnimRig_0x66f0e4(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EffectObject_StretchedScrollingImageProps>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x66e9d8..0x66eb28: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x2383448) ---
    //   [0] 0x66e250  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x66e420  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66efdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x66f0bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0x66ec50  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x12f98a4  inherited, implemented by EffectObject; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0x1232cb0  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [24] 0x66e674  own implementation (rendered above); introduced by EffectObject
    //   [25] 0x12f9778  inherited, implemented by EffectObject; introduced by EffectObject
};
