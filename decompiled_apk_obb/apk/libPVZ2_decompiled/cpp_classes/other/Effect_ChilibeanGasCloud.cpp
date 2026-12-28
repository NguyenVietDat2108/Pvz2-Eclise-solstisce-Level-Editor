// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ChilibeanGasCloud | VTable: 0x23bad28 (24 virtual slots) | type_info 0x23badf0 | sizeof: 0x120 (288 bytes)
// C++ name: Effect_ChilibeanGasCloud
// Inheritance (RTTI primary bases): Effect_ChilibeanGasCloud -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ChilibeanGasCloud : public Effect_PopAnim {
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
    uint64_t m_targetZombie; // +0x118 (Effect_ChilibeanGasCloud :: RtWeakPtr<Zombie>)

    // vtable[0] @ 0x9b5298 (104 bytes, 26 instructions)
    // strings: ["Effect_ChilibeanGasCloud"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575be0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575be0) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_ChilibeanGasCloud", call_1_2, &Effect_ChilibeanGasCloud_construct_0x9b5300);
            Effect_ChilibeanGasCloud_registerClass_0x9b5368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575be0));
        }
        return x0;
        // 0x9b5298..0x9b5300: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9b5448 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9b5448..0x9b5450: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9b5a40 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_ChilibeanGasCloud;
        RtWeakPtr_Reset_0x14d9154(&this->m_targetZombie);
        return Effect_PopAnim_vfunc_2_0x1232ed4(this);
        // 0x9b5a40..0x9b5a78: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9b5a78 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_ChilibeanGasCloud;
        RtWeakPtr_Reset_0x14d9154(&this->m_targetZombie);
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x9b5a78..0x9b5ab8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x9b5704 (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        Effect_PopAnim_vfunc_18_0x1232cb4(this);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_targetZombie);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(&this->m_targetZombie);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_c3e44c(x21, 2);
                if (((call_10_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_15_2 = sub_c3e204(x20);
                    x0 = (int64_t)(call_15_2);
                    if (((x0) & 1) == 0) goto loc_9b5860;
                }
                auto call_16_1 = sub_8aeb28(this);
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_9b5860:
        return x0;
        // 0x9b5704..0x9b58b0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b5230 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto Effect_ChilibeanGasCloud_getRtClass_0x9b5230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575be0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575be0) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_ChilibeanGasCloud", call_1_2, &Effect_ChilibeanGasCloud_construct_0x9b5300);
            Effect_ChilibeanGasCloud_registerClass_0x9b5368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575be0));
        }
        return x0;
        // 0x9b5230..0x9b5298: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b5300 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto Effect_ChilibeanGasCloud_construct_0x9b5300(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_Effect_ChilibeanGasCloud;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 280));
        return call_0_1;
        // 0x9b5300..0x9b5368: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x9b5368 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto Effect_ChilibeanGasCloud_registerClass_0x9b5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("Effect_ChilibeanGasCloud") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("Effect_ChilibeanGasCloud");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &Effect_ChilibeanGasCloud_buildSymbols_0x9b5450, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9b5368..0x9b5448: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9b5450 (692 bytes, 173 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto Effect_ChilibeanGasCloud_buildSymbols_0x9b5450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575be0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbe0) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_ChilibeanGasCloud", call_1_2, &Effect_ChilibeanGasCloud_construct_0x9b5300);
            Effect_ChilibeanGasCloud_registerClass_0x9b5368();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbe0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbe0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbe0) = call_3_1;
            auto call_3_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_3_1->vfunc_8("Effect_ChilibeanGasCloud", call_3_2, &Effect_ChilibeanGasCloud_construct_0x9b5300);
            Effect_ChilibeanGasCloud_registerClass_0x9b5368();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbe0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Effect_PopAnim";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_0 = 34;
        std::string sso_18 = "m_targetZombie";
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 280, x21);
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x9b5450..0x9b5704: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x23bad28) ---
    //   [0] 0x9b5298  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9b5448  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9b5a40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x9b5a78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0x9b5704  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x1232e0c  inherited, implemented by Effect_PopAnim; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0x1232cb0  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
};
