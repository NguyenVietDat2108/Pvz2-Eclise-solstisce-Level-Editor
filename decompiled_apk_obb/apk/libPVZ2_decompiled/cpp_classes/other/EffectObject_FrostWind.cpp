// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_FrostWind | VTable: 0x23847f0 (26 virtual slots) | type_info 0x23848c0 | sizeof: 0x128 (296 bytes)
// C++ name: EffectObject_FrostWind
// Inheritance (RTTI primary bases): EffectObject_FrostWind -> EffectObject -> Effect_PopAnim -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_FrostWind : public EffectObject {
public:
    // Member Fields (23 RtClass / accessed offsets):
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
    float m_timeToApplyFrost; // +0x120 (EffectObject_FrostWind :: float)
    int32_t m_row; // +0x124 (EffectObject_FrostWind :: long)

    // vtable[0] @ 0x67a5c8 (104 bytes, 26 instructions)
    // strings: ["EffectObject_FrostWind"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c740) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_FrostWind", call_1_2, &EffectObject_FrostWind_construct_0x67a630);
            EffectObject_FrostWind_registerClass_0x67a6a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        }
        return x0;
        // 0x67a5c8..0x67a630: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x67a768 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x67a768..0x67a770: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x67ae18 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectObject;
        RtWeakPtr_Reset_0x14d9154(&this->m_type);
        Effect_PopAnim_vfunc_2_0x1232ed4(this);
        return operator_delete@plt(this);
        // 0x67ae18..0x67ae58: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x67aa54 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = EffectObject_vfunc_18_0x12f98a8(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToApplyFrost); // 0x67aaac
        if (((TimeMgr*)(x20))->m_curTime < this->m_timeToApplyFrost) {
            return x0;
        }
        this->m_timeToApplyFrost = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return sub_67aae0(this);
        // 0x67aa54..0x67aae0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x67a9e0 (116 bytes, 29 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_row = ((int32_t)x19);
        this->m_timeToApplyFrost = (((TimeMgr*)(x21))->m_curTime + 0.5f);
        return (((TimeMgr*)(x21))->m_curTime + 0.5f);
        // 0x67a9e0..0x67aa54: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67a560 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_FrostWind_getRtClass_0x67a560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c740) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_FrostWind", call_1_2, &EffectObject_FrostWind_construct_0x67a630);
            EffectObject_FrostWind_registerClass_0x67a6a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        }
        return x0;
        // 0x67a560..0x67a5c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x67a630 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto EffectObject_FrostWind_construct_0x67a630(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_1231d4c();
        *(int64_t*)(call_0_1) = &vtable_EffectObject;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 280));
        *(int64_t*)(call_0_1) = &vtable_EffectObject_FrostWind;
        return call_0_1;
        // 0x67a630..0x67a6a8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x67a6a8 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_FrostWind_registerClass_0x67a6a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EffectObject_FrostWind";
                auto vcall_2_1 = x0->vfunc_5(sp, &EffectObject_FrostWind_buildSymbols_0x67a770, 296, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x67a6a8..0x67a768: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x67a770 (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto EffectObject_FrostWind_buildSymbols_0x67a770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c740) = call_1_1;
            auto call_1_2 = EffectObject_getRtClass_0x12f8fe8();
            call_1_1->vfunc_8("EffectObject_FrostWind", call_1_2, &EffectObject_FrostWind_construct_0x67a630);
            EffectObject_FrostWind_registerClass_0x67a6a8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c740) = call_3_1;
            auto call_3_2 = EffectObject_getRtClass_0x12f8fe8();
            call_3_1->vfunc_8("EffectObject_FrostWind", call_3_2, &EffectObject_FrostWind_construct_0x67a630);
            EffectObject_FrostWind_registerClass_0x67a6a8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c740));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "EffectObject";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_timeToApplyFrost";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 288, vcall_6_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 292, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x67a770..0x67a9e0: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x67aae0 (768 bytes, 192 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_67aae0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0;
        *(double*)(&local_20) = 2.1219957954e-314;
        local_18 = 0;
        auto call_0_1 = sub_86f180(sp, 34, &local_18);
        x0 = (int64_t)(call_0_1);
        if (x19 != x23) {
            x20 = (int64_t)(((char*)(&local_28) + 24));
            do {
                x21 = (int64_t)(*(int64_t*)(x19));
                if (x21 != 0) {
                    auto call_3_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_3_2 = x21->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                    if (((x0) & 1) != 0) {
                        local_28 = 0;
                        memset@plt(x20, 0, 100);
                        local_30 = 0;
                        x21->vfunc_35(&local_28);
                        if (x25 != 0) {
                            x8 = (int64_t)(local_90);
                            if (x8 != x25) {
                                x26 = (int64_t)(x8);
                                do {
                                    x26 = (int64_t)((x26 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x26);
                                } while (x25 != x8);
                                x0 = (int64_t)(local_88);
                                goto loc_67abe4;
                            }
                            x0 = (int64_t)(x25);
                            loc_67abe4:
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_70);
                        if (x0 != 0) {
                            local_78 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_58);
                        if (x0 != 0) {
                            local_60 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_40);
                        if (x0 != 0) {
                            local_48 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        local_28 = 0;
                        memset@plt(x20, 0, 100);
                        local_30 = 0;
                        x21->vfunc_35(&local_28);
                        if (x21 != 0) {
                            x8 = (int64_t)(local_90);
                            if (x8 != x21) {
                                x25 = (int64_t)(x8);
                                do {
                                    x25 = (int64_t)((x25 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x25);
                                } while (x21 != x8);
                                x0 = (int64_t)(local_88);
                                goto loc_67ac8c;
                            }
                            x0 = (int64_t)(x21);
                            loc_67ac8c:
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_70);
                        if (x0 != 0) {
                            local_78 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_58);
                        if (x0 != 0) {
                            local_60 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_40);
                        if (x0 != 0) {
                            local_48 = (int64_t)(x0);
                            auto call_33_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_33_1);
                        }
                    }
                }
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x23);
        }
        if (x19 != 0) {
            auto call_37_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x67aae0..0x67ade0: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 61 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x23847f0) ---
    //   [0] 0x67a5c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x67a768  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x67ade0  inherited, implemented by EffectObject; introduced by Sexy::RtObject
    //   [3] 0x67ae18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0x67aa54  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x12f98a4  inherited, implemented by EffectObject; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [22] 0x1232614  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [23] 0x1232cb0  inherited, implemented by Effect_PopAnim; introduced by Effect_PopAnim
    //   [24] 0x67a9e0  own implementation (rendered above); introduced by EffectObject
    //   [25] 0x12f9778  inherited, implemented by EffectObject; introduced by EffectObject
};
