// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentVisualStretcher | VTable: 0x23ac200 (17 virtual slots) | type_info 0x23ac330 | sizeof: 0x168 (360 bytes)
// C++ name: ComponentVisualStretcher
// Inheritance (RTTI primary bases): ComponentVisualStretcher -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentVisualStretcher : public ComponentBase {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    int64_t m_props; // +0x40 (ComponentVisualStretcher :: ComponentVisualStretcherProps)
    float f32_68; // +0x68
    float m_originPosition; // +0x118 (ComponentVisualStretcher :: SexyVector2, default={"x":0,"y":0})
    float m_originPosition_mY; // +0x11c (ComponentVisualStretcher::m_originPosition.mY :: float)
    float m_targetPosition; // +0x120 (ComponentVisualStretcher :: SexyVector2, default={"x":0,"y":0})
    float m_targetPosition_mY; // +0x124 (ComponentVisualStretcher::m_targetPosition.mY :: float)
    uint64_t m_baseAnim; // +0x128 (ComponentVisualStretcher :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_stretchedAnim; // +0x130 (ComponentVisualStretcher :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_tipAnim; // +0x138 (ComponentVisualStretcher :: RtWeakPtr<Effect_PopAnim>)
    float m_baseAnimOffset; // +0x140 (ComponentVisualStretcher :: SexyVector2, default={"x":0,"y":0})
    float m_baseAnimOffset_mY; // +0x144 (ComponentVisualStretcher::m_baseAnimOffset.mY :: float)
    float m_stretchAnimOffset; // +0x148 (ComponentVisualStretcher :: SexyVector2, default={"x":0,"y":0})
    float m_stretchAnimOffset_mY; // +0x14c (ComponentVisualStretcher::m_stretchAnimOffset.mY :: float)
    float m_tipAnimOffset; // +0x150 (ComponentVisualStretcher :: SexyVector2, default={"x":0,"y":0})
    float m_tipAnimOffset_mY; // +0x154 (ComponentVisualStretcher::m_tipAnimOffset.mY :: float)
    float m_stretchLength; // +0x158 (ComponentVisualStretcher :: float)
    float m_stretchDelta; // +0x15c (ComponentVisualStretcher :: float)
    float m_stretchDirection; // +0x160 (ComponentVisualStretcher :: float)
    bool m_isStretching; // +0x164 (ComponentVisualStretcher :: bool)

    // vtable[0] @ 0x8df124 (104 bytes, 26 instructions)
    // strings: ["ComponentVisualStretcher"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ed0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572ed0) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentVisualStretcher", call_1_2, &ComponentVisualStretcher_construct_0x8df18c);
            ComponentVisualStretcher_registerClass_0x8df1cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ed0));
        }
        return x0;
        // 0x8df124..0x8df18c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8df3e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8df3e0..0x8df3e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8dfe34 (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_ComponentVisualStretcher;
        auto call_0_1 = sub_5d8abc(&this->m_baseAnim);
        x20 = (int64_t)(&this->m_baseAnim);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        auto call_6_1 = sub_5d8abc(&this->m_stretchedAnim);
        x21 = (int64_t)(&this->m_stretchedAnim);
        if (((call_6_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x22);
        }
        auto call_12_1 = sub_5d8abc(&this->m_tipAnim);
        x22 = (int64_t)(&this->m_tipAnim);
        if (((call_12_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_8aeb28(x23);
        }
        RtWeakPtr_Reset_0x14d9154(x22);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_Reset_0x14d9154(x20);
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(&this->m_props);
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        auto call_20_1 = GameObject_vfunc_2_0x8ae3f4(this);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x8dfe34..0x8e0090: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x8e01ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentVisualStretcher_vfunc_2_0x8dfe34(this);
        return operator_delete@plt(this);
        // 0x8e01ac..0x8e01d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x8e0a98 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isStretching)) != 0) {
            double fv1_1 = simd_pack_f32x2((this->m_targetPosition - this->m_originPosition), (this->m_targetPosition_mY - this->m_originPosition_mY));
            float vl1_2_x = ((this->m_targetPosition - this->m_originPosition) * (this->m_targetPosition - this->m_originPosition));
            float vl1_3_y = ((this->m_targetPosition_mY - this->m_originPosition_mY) * (this->m_targetPosition_mY - this->m_originPosition_mY));
            nzcv = arm64_fcmp_nzcv(sqrtf((vl1_2_x + vl1_3_y)), sqrtf((vl1_2_x + vl1_3_y))); // 0x8e0ae0
            s0 = (float)(sqrtf((vl1_2_x + vl1_3_y)));
            s1 = (float)((vl1_2_x + vl1_3_y));
            if __overflow(s0, s0) {
                auto call_2_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_2_1);
                s0 = (float)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(this->m_stretchLength, s0); // 0x8e0af8
            nzcv = arm64_fcmp_nzcv(this->m_stretchLength, 0.0f); // 0x8e0b00
            nzcv = arm64_fcmp_nzcv(this->m_stretchDirection, 0.0f); // 0x8e0b08
            auto v3_1 = ((this->m_stretchDirection > 0.0f) ? ((int32_t)((this->m_stretchLength >= s0))) : ((int32_t)((this->m_stretchLength <= 0.0f))));
            if (((v3_1) & 1) == 0) {
                float fv4_1 = ((this->m_targetPosition - this->m_originPosition) * (this->m_targetPosition - this->m_originPosition));
                float fv4_2 = ((this->m_targetPosition_mY - this->m_originPosition_mY) * (this->m_targetPosition_mY - this->m_originPosition_mY));
                nzcv = arm64_fcmp_nzcv(sqrtf((fv4_1 + fv4_2)), sqrtf((fv4_1 + fv4_2))); // 0x8e0b3c
                s8 = (float)(sqrtf((fv4_1 + fv4_2)));
                if __overflow(s8, s8) {
                    auto call_5_1 = sqrtf@plt();
                    d8 = (double)(call_5_1);
                }
                *(float*)(&local_4) = s8;
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x22 = (int64_t)(&this->m_stretchLength);
                if (x20 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_7_1);
                }
                this->m_stretchDelta = (*(float*)((char*)(x20) + 0x28) * (this->f32_68 * this->m_stretchDirection));
                float fv8_1 = (this->m_stretchLength + (*(float*)((char*)(x20) + 0x28) * (this->f32_68 * this->m_stretchDirection)));
                nzcv = arm64_fcmp_nzcv(this->m_stretchDirection, 0.0f); // 0x8e0bac
                this->m_stretchLength = fv8_1;
                s0 = (float)(fv8_1);
                if (this->m_stretchDirection > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s8, s0); // 0x8e0bb8
                    x8 = (int64_t)(&local_4);
                } else {
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x8e0bc4
                    x8 = (int64_t)(sp);
                }
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)((((nzcv & 8u) != 0u) ? x8 : x22))));
                auto call_11_1 = sub_8e0d30(this);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        // 0x8e0a98..0x8e0c14: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x8e14b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8e0504(this, 0);
        // 0x8e14b0..0x8e14b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8de764 (508 bytes, 127 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentVisualStretcherProps;
        memset@plt((arg0 + 48), 0, 168);
        *(int32_t*)((char*)(arg0) + 0x28) = 0x3f800000;
        sub_5afa28((arg0 + 48), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 72), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 96), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 120), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 144), g_data_0x1c7dc30, 0);
        auto call_0_8 = sub_5afa28((arg0 + 168), g_data_0x1c7dc30, 0);
        *(int64_t*)((arg0 + 192)) = 0;
        *(int64_t*)((char*)((arg0 + 192)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 192)) + 0x10) = 0;
        return call_0_8;
        // 0x8de764..0x8de960: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x8df0bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ComponentVisualStretcher_getRtClass_0x8df0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ed0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572ed0) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentVisualStretcher", call_1_2, &ComponentVisualStretcher_construct_0x8df18c);
            ComponentVisualStretcher_registerClass_0x8df1cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ed0));
        }
        return x0;
        // 0x8df0bc..0x8df124: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8df18c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto ComponentVisualStretcher_construct_0x8df18c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(360);
        sub_8df2ac();
        return call_0_1;
        // 0x8df18c..0x8df1cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8df1cc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ComponentVisualStretcher_registerClass_0x8df1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ComponentVisualStretcher") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentVisualStretcher");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentVisualStretcher_buildSymbols_0x8df3e8, 360, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8df1cc..0x8df2ac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8df2ac (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8df2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentBase;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(int64_t*)(arg0) = &vtable_ComponentVisualStretcher;
        sub_8de764((arg0 + 0x40));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 296));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 304));
        auto call_0_6 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        return call_0_6;
        // 0x8df2ac..0x8df3e0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (4 unwind)
    }

    // helper @ 0x8df3e8 (2636 bytes, 659 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ComponentVisualStretcher_buildSymbols_0x8df3e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572ed0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed0) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentVisualStretcher", call_1_2, &ComponentVisualStretcher_construct_0x8df18c);
            ComponentVisualStretcher_registerClass_0x8df1cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed0) = call_3_1;
            auto call_3_2 = ComponentBase_getRtClass_0x63df08();
            call_3_1->vfunc_8("ComponentVisualStretcher", call_3_2, &ComponentVisualStretcher_construct_0x8df18c);
            ComponentVisualStretcher_registerClass_0x8df1cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "ComponentBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_6_2);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("ComponentVisualStretcherProps") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("ComponentVisualStretcherProps");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto call_6_3 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 64, call_6_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        local_59 = 0x32726f;
        local_70 = 0;
        local_78 = 0;
        local_70 = 32;
        local_60 = 0;
        sso_70 = "m_originPosition";
        auto call_10_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 280, call_10_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        local_70 = 0;
        local_78 = 0;
        local_70 = 32;
        local_80 = 0;
        local_60 = 0;
        sso_70 = "m_targetPosition";
        local_59 = 0x32726f;
        auto call_14_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 288, call_14_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        std::string sso_50 = "m_baseAnim";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)((char*)(call_18_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)(call_18_1) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        *(uint8_t*)((char*)(call_18_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_18_3 = sub_161b22c(arg0, &local_70);
        auto vcall_18_4 = arg0->vfunc_10(3, call_18_3, 0);
        x21 = (int64_t)(vcall_18_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 296, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_stretchedAnim";
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(uint8_t*)((char*)(call_24_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_24_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_24_1) = *(__int128*)(&local_0);
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_24_3 = sub_161b22c(arg0, &local_70);
        auto vcall_24_4 = arg0->vfunc_10(3, call_24_3, 0);
        x21 = (int64_t)(vcall_24_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 304, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_tipAnim";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_30_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_30_1) = *(__int128*)(&local_0);
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_30_3 = sub_161b22c(arg0, &local_70);
        auto vcall_30_4 = arg0->vfunc_10(3, call_30_3, 0);
        x21 = (int64_t)(vcall_30_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 312, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        local_70 = 0;
        local_78 = 0;
        local_70 = 32;
        local_80 = 0;
        local_60 = 0;
        sso_70 = "m_baseAnimOffset";
        local_59 = 0x32726f;
        auto call_36_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 320, call_36_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_80 = 0;
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        local_70 = 0;
        local_78 = 0;
        local_70 = 38;
        local_60 = 0;
        sso_70 = "m_stretchAnimOffset";
        local_59 = 0x32726f;
        auto call_40_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 328, call_40_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        local_70 = 0;
        local_78 = 0;
        local_70 = 30;
        local_78 = (int64_t)(*(int64_t*)((char*)("m_tipAnimOffset") + 0x7));
        local_80 = 0;
        local_60 = 0;
        sso_70 = "m_tipAnimOffset";
        local_59 = 0x32726f;
        auto call_44_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 336, call_44_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_70 = "m_stretchLength";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 344, vcall_48_1);
        sso_70 = "m_stretchDelta";
        auto vcall_50_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 348, vcall_50_1);
        sso_70 = "m_stretchDirection";
        auto vcall_52_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 352, vcall_52_1);
        sso_70 = "m_isStretching";
        auto vcall_54_1 = arg0->vfunc_7(3, 1);
        auto vcall_54_2 = arg0->vfunc_13(arg1, &sso_70, 356, vcall_54_1);
        x0 = (int64_t)(vcall_54_2);
        return x0;
        // 0x8df3e8..0x8dfe34: 659 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 93 basic blocks (15 unwind)
    }

    // helper @ 0x8e0504 (464 bytes, 116 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e0504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 296));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 296));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_ac4638(x21, (((int32_t)x19) & 1));
        }
        auto call_6_1 = sub_5d8abc((arg0 + 304));
        x22 = (int64_t)((arg0 + 304));
        if (((call_6_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_ac4638(x21, (((int32_t)x19) & 1));
        }
        auto call_12_1 = sub_5d8abc((arg0 + 312));
        x0 = (int64_t)(call_12_1);
        x21 = (int64_t)((arg0 + 312));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_17_2 = sub_ac4638(x20, (((int32_t)x19) & 1));
            x0 = (int64_t)(call_17_2);
        }
        return x0;
        // 0x8e0504..0x8e06d4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x8e0d30 (1452 bytes, 363 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8e0d30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_44 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
        float fv0_2 = ((this->m_targetPosition - this->m_originPosition) * (this->m_targetPosition - this->m_originPosition));
        float fv0_3 = ((this->m_targetPosition_mY - this->m_originPosition_mY) * (this->m_targetPosition_mY - this->m_originPosition_mY));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv0_2 + fv0_3)), sqrtf((fv0_2 + fv0_3))); // 0x8e0db0
        x19 = (int64_t)(this);
        x23 = 0x25a4618;
        s1 = (float)(sqrtf((fv0_2 + fv0_3)));
        s8 = (float)(1.0f);
        d9 = (double)(call_0_1);
        s10 = (float)((fv0_2 + fv0_3));
        s11 = (float)(this->m_originPosition);
        s12 = (float)(this->m_originPosition_mY);
        s13 = (float)((this->m_targetPosition_mY - this->m_originPosition_mY));
        s14 = (float)((this->m_targetPosition - this->m_originPosition));
        if __overflow(s1, s1) {
            auto call_1_1 = sqrtf@plt(d10);
            d1 = (double)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x8e0dc4
        if (s1 != 0.0f) {
            s10 = (float)((((s14 / s1) * (s14 / s1)) + ((s13 / s1) * (s13 / s1))));
            s13 = (float)((s13 / s1));
            s14 = (float)((s14 / s1));
        }
        nzcv = arm64_fcmp_nzcv(sqrtf(s10), sqrtf(s10)); // 0x8e0dec
        s0 = (float)(sqrtf(s10));
        s15 = (float)((s14 + (s13 * 0.0f)));
        if __overflow(s0, s0) {
            auto call_5_1 = sqrtf@plt(d10);
            s0 = (float)(call_5_1);
        }
        auto call_6_1 = acosf@plt((s15 / s0));
        nzcv = arm64_fcmp_nzcv(s13, 0.0f); // 0x8e0e10
        s1 = (float)(((s13 <= 0.0f) ? s8 : -1.0f)); // 0x8e0e1c
        auto call_6_2 = sub_5d8abc(&this->m_baseAnim, call_6_1, s1);
        x20 = (int64_t)(&this->m_baseAnim);
        s10 = (float)((s9 * s11));
        s11 = (float)((s9 * s12));
        s12 = (float)((call_6_1 * s1));
        if (((call_6_2) & 1) != 0) {
            s8 = (float)(this->m_baseAnimOffset);
            s9 = (float)(this->m_baseAnimOffset_mY);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            *(float*)(&local_38) = (s8 + *(float*)(&local_38));
            *(float*)(&local_44) = (s9 + *(float*)(&local_44));
            sub_6b03c8(&local_30, d12);
            *(float*)(&local_38) = ((s10 + s8) + (*(float*)(&local_38) - s8));
            *(float*)(&local_44) = ((s11 + s9) + (*(float*)(&local_44) - s9));
            auto call_11_5 = sub_5ec398(x21);
            sub_9dcc44(call_11_5, &local_30);
            s10 = (float)(*(float*)(&local_28));
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_15_2 = x20->vfunc_16();
            s10 = (float)((s10 + (s14 * vcall_15_2)));
            s11 = (float)((s11 + (s13 * vcall_15_2)));
        }
        auto call_16_1 = sub_5d8abc(&this->m_stretchedAnim);
        *(float*)(&local_2c) = s12;
        x20 = (int64_t)(&this->m_stretchedAnim);
        if (((call_16_1) & 1) != 0) {
            auto call_17_1 = sub_6d0dd4(*(int64_t*)(x23), 1.0f);
            auto call_17_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_2, x20, /* sret_x8= */ &local_30);
            auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            *(float*)(&local_28) = s11;
            *(float*)(&local_10) = call_17_1;
            x21 = (int64_t)(call_17_2);
            s9 = (float)(this->m_stretchLength);
            if (((call_17_4) & 1) == 0) {
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 != 0) {
                    auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_19_1);
                    d11 = (double)(d10);
                    goto loc_8e0ff8;
                }
            }
            x21 = 0;
            d11 = (double)(d10);
            loc_8e0ff8:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto vcall_21_2 = x21->vfunc_16();
            auto call_21_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_3, x20, /* sret_x8= */ &local_30);
            auto call_21_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            *(float*)(&local_c) = s14;
            x21 = (int64_t)(call_21_3);
            s8 = (float)(this->m_stretchAnimOffset);
            d10 = (double)(vcall_21_2);
            s15 = (float)(this->m_stretchAnimOffset_mY);
            if (((call_21_5) & 1) == 0) {
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_22_1)));
                x0 = (int64_t)(call_22_2);
                if (x0 != 0) {
                    auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x20 = (int64_t)(call_23_1);
                    goto loc_8e106c;
                }
            }
            x20 = 0;
            loc_8e106c:
            *(__int128*)(&local_10) = ((s9 * *(float*)(&local_10)) / s10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            *(float*)(&local_38) = (*(__int128*)(&local_10) * (s8 + *(float*)(&local_38)));
            double fv25_4 = simd_pack_f32x2((*(float*)(&local_30) * *(float*)(&local_10)), (*(float*)(&local_34) * *(float*)(&local_10)));
            *(float*)(&local_30) = (*(float*)(&local_30) * *(float*)(&local_10));
            *(float*)(&local_34) = (*(float*)(&local_34) * *(float*)(&local_10));
            *(float*)(&local_44) = (s15 + *(float*)(&local_44));
            sub_6b03c8(&local_30, *(float*)(&local_2c), (s15 + *(float*)(&local_44)), fv25_4, *(__int128*)(&local_10));
            *(float*)(&local_38) = ((s11 + s8) + (*(float*)(&local_38) - s8));
            *(float*)(&local_44) = ((*(float*)(&local_28) + s15) + (*(float*)(&local_44) - s15));
            auto call_25_6 = sub_5ec398(x20);
            sub_9dcc44(call_25_6, &local_30);
            s10 = (float)((d11 + (*(float*)(&local_c) * (s9 * *(float*)(&local_10)))));
            s11 = (float)((*(float*)(&local_28) + (s13 * (s9 * *(float*)(&local_10)))));
        }
        auto call_26_1 = sub_5d8abc(&this->m_tipAnim);
        x0 = (int64_t)(call_26_1);
        x20 = (int64_t)(&this->m_tipAnim);
        if (((x0) & 1) != 0) {
            s8 = (float)(this->m_tipAnimOffset);
            s9 = (float)(this->m_tipAnimOffset_mY);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            *(float*)(&local_38) = (s8 + *(float*)(&local_38));
            *(float*)(&local_44) = (s9 + *(float*)(&local_44));
            sub_6b03c8(&local_30, *(float*)(&local_2c));
            *(float*)(&local_38) = ((s10 + s8) + (*(float*)(&local_38) - s8));
            *(float*)(&local_44) = ((s11 + s9) + (*(float*)(&local_44) - s9));
            auto call_31_5 = sub_5ec398(x19);
            sub_9dcc44(call_31_5, &local_30);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_35_2 = x19->vfunc_16();
            x0 = (int64_t)(vcall_35_2);
        }
        return x0;
        // 0x8e0d30..0x8e12dc: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 50 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x23ac200) ---
    //   [0] 0x8df124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8df3e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8dfe34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8e01ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x63fca8  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [14] 0x8e0a98  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x8e14b0  own implementation (rendered above); introduced by ComponentBase
};
