// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_AnimSequence | VTable: 0x2432388 (26 virtual slots) | type_info 0x2432460 | sizeof: 0x120 (288 bytes)
// C++ name: EffectObject_AnimSequence
// Inheritance (RTTI primary bases): EffectObject_AnimSequence -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_AnimSequence : public EffectObject {
public:
    // Member Fields (21 RtClass / accessed offsets):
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

    // vtable[0] @ 0xda30b8 (104 bytes, 26 instructions)
    // strings: ["EffectObject_AnimSequence"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585410) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_AnimSequence", call_1_2, &EffectObject_AnimSequence_construct_0xda3120);
            EffectObject_AnimSequence_registerClass_0xda3198();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        }
        return x0;
        // 0xda30b8..0xda3120: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xda3278 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xda3278..0xda3280: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xda3b80 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0xda3b80..0xda3bc0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xda36cc (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_4 = sub_ac5370(this, 1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xda36cc..0xda3758: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xda3410 (700 bytes, 175 instructions)
    // strings: ["EffectObjectAnimSequencePropertySheet"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        Plant_GetAnimRig_0x66f0e4(this, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        if (x21 != 0) {
            x22 = (int64_t)rt_dynamic_cast<EffectObjectAnimSequencePropertySheet>((void*)(x21));
            goto loc_da350c;
        }
        x22 = 0;
        loc_da350c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_10 = 0;
        local_8 = 0;
        auto v9_2 = (((int32_t)(((uint64_t)((((EffectObjectAnimSequencePropertySheet*)(x22))->IntroAnimSequence_end - ((EffectObjectAnimSequencePropertySheet*)(x22))->IntroAnimSequence)) >> 3))) * 0xaaaaaaab);
        auto v9_3 = ((((int32_t)((((int32_t)(v9_2)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(v9_2)) - 1))));
        auto v9_4 = *(int64_t*)((char*)((((EffectObjectAnimSequencePropertySheet*)(x22))->IntroAnimSequence + (((((int32_t)x20) > 0) ? ((int32_t)(v9_3)) : 0) * 24))) + 0x8);
        x21 = (int64_t)(*(int64_t*)((((EffectObjectAnimSequencePropertySheet*)(x22))->IntroAnimSequence + (((((int32_t)x20) > 0) ? ((int32_t)(v9_3)) : 0) * 24))));
        x24 = 0xaaaaaaab;
        x25 = (int64_t)(v9_4);
        if (x21 != x25) {
            do {
                sub_1230928(&local_8, x21, 0);
                x21 = (int64_t)((x21 + 24));
            } while (x25 != x21);
        }
        auto v11_1 = (((int32_t)(((uint64_t)((((EffectObjectAnimSequencePropertySheet*)(x22))->LoopAnim_end - ((EffectObjectAnimSequencePropertySheet*)(x22))->LoopAnim)) >> 3))) * ((int32_t)x24));
        auto v11_2 = ((((int32_t)((((int32_t)(v11_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(v11_1)) - 1))));
        sub_1230b0c(&local_8, (((EffectObjectAnimSequencePropertySheet*)(x22))->LoopAnim + (((((int32_t)x20) > 0) ? ((int32_t)(v11_2)) : 0) * 24)), 0, 3.4028235e+38f);
        auto call_11_4 = sub_1232950(this, &local_8);
        x0 = (int64_t)(call_11_4);
        if (this != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_8);
                goto loc_da360c;
            }
            x0 = (int64_t)(this);
            loc_da360c:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xda3410..0xda36cc: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xda3050 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto EffectObject_AnimSequence_getRtClass_0xda3050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585410) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_AnimSequence", call_1_2, &EffectObject_AnimSequence_construct_0xda3120);
            EffectObject_AnimSequence_registerClass_0xda3198();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        }
        return x0;
        // 0xda3050..0xda30b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xda3120 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto EffectObject_AnimSequence_construct_0xda3120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_EffectObject;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 280));
        *(int64_t*)(call_0_1) = &vtable_EffectObject_AnimSequence;
        return call_0_1;
        // 0xda3120..0xda3198: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xda3198 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto EffectObject_AnimSequence_registerClass_0xda3198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("EffectObject_AnimSequence") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_AnimSequence");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_AnimSequence_buildSymbols_0xda3280, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xda3198..0xda3278: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xda3280 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto EffectObject_AnimSequence_buildSymbols_0xda3280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585410) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_AnimSequence", call_1_2, &EffectObject_AnimSequence_construct_0xda3120);
            EffectObject_AnimSequence_registerClass_0xda3198();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585410) = call_3_1;
            auto call_3_2 = EffectObject_getRtClass_0x12f8fe8();
            call_3_1->vfunc_8("EffectObject_AnimSequence", call_3_2, &EffectObject_AnimSequence_construct_0xda3120);
            EffectObject_AnimSequence_registerClass_0xda3198();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585410));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "EffectObject";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xda3280..0xda3410: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x2432388) ---
    //   [0] 0xda30b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xda3278  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x67ade0  inherited, implemented by EffectObject; introduced by Sexy::RtObject
    //   [3] 0xda3b80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [24] 0xda36cc  own implementation (rendered above); introduced by EffectObject
    //   [25] 0xda3410  own implementation (rendered above); introduced by EffectObject
};
