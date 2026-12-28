// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpaceSpiralWidget | VTable: 0x24d9630 (92 virtual slots) | type_info 0x24d9910 | sizeof: 0xe0 (224 bytes)
// C++ name: SpaceSpiralWidget
// Inheritance (RTTI primary bases): SpaceSpiralWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class SpaceSpiralWidget : public Sexy_Widget {
public:
    // Member Fields (7 RtClass / accessed offsets):
    float f32_b8; // +0xb8
    float f32_bc; // +0xbc
    int32_t i32_c0; // +0xc0
    int32_t i32_c4; // +0xc4
    int32_t i32_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int32_t i32_d8; // +0xd8

    // vtable[0] @ 0x1482c40 (104 bytes, 26 instructions)
    // strings: ["SpaceSpiralWidget"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595cb8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("SpaceSpiralWidget", call_1_2, &SpaceSpiralWidget_construct_0x1482ca8);
            SpaceSpiralWidget_registerClass_0x1482ce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        }
        return x0;
        // 0x1482c40..0x1482ca8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1482dac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1482dac..0x1482db4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1483974 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SpaceSpiralWidget;
        if (this->ptr_d0 != 0) {
            sub_96cad4(*(int64_t*)(0x2513070));
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x1483974..0x14839c0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14839c0 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SpaceSpiralWidget;
        if (this->ptr_d0 != 0) {
            sub_96cad4(*(int64_t*)(0x2513070));
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x14839c0..0x1483a14: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[31] @ 0x148395c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_23(this);
        // 0x148395c..0x1483974: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x148320c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_23(this);
        // 0x148320c..0x1483234: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1483234 (260 bytes, 65 instructions)
    // floats: [0.001,1,255]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        sub_1483338(this);
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_bc - this->f32_b8)), 0.001f); // 0x14832a0
        x0 = (int64_t)(this->i32_c8);
        s0 = (float)(this->f32_b8);
        s1 = (float)((this->f32_bc - this->f32_b8));
        if (fabsf((this->f32_bc - s0)) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s0) / s1), 0.0f); // 0x14832b4
            s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s0) / s1));
            if (s0 <= 0.0f) goto loc_1483308;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x14832c0
            if (s0 < 1.0f) {
                auto call_5_1 = sub_7ca638();
                float fv5_2 = (call_5_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_c4)) - ((int32_t)(this->i32_c0)))))))));
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(((int32_t)((fv5_2 + ((float)((int32_t)(((int32_t)(this->i32_c0)))))))));
                goto loc_148330c;
            }
        }
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_1483308:
                x8 = (int64_t)(this->i32_c0);
                loc_148330c: // loop header
                return sub_148342c(x0, arg1, (((float)((int32_t)x8)) / 255.0f), ((float)((int32_t)x8)));
            }
        }
        x8 = (int64_t)(this->i32_c4);
        goto loc_148330c;
        // 0x1483234..0x1483338: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d31f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_6d3270;
            }
        }
        x19 = 0;
        loc_6d3270:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6d31f0..0x6d32f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x79c8b0 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79c8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f0));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5) * 0x8e38e38e38e38e39);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(v1_1) > (uint64_t)(x8)) {
                x0 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)((x9 + (x8 * 288))) + 0x94))) == 0) ? 1 : (1 + 1)));
                goto loc_79c914;
            }
        }
        x0 = 0;
        loc_79c914:
        return x0;
        // 0x79c8b0..0x79c920: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x953aa0 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xac8));
        if (x8 != 0) {
            return *(int64_t*)((char*)(x8) + 0x288);
        }
        return 0;
        // 0x953aa0..0x953ab8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x95888c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95888c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x95888c..0x958894: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3d000 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3d000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0xa3d058
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0xa3d05c
        x24 = 0;
        s9 = (float)(90.0f);
        s10 = (float)(3.1415927f);
        s11 = (float)(180.0f);
        s12 = (float)((s0 * 0.5f));
        s13 = (float)((s1 * 0.5f));
        do {
            sub_14cd32c(sp);
            sub_14cd340(sp);
            *(float*)(&local_8) = (s12 + *(float*)(&local_8));
            *(float*)(&local_14) = (s13 + *(float*)(&local_14));
            sub_6b03c8(sp, ((((((float)((int32_t)x24)) * s9) + farg0) * s10) / s11), (((((float)((int32_t)x24)) * s9) + farg0) * s10));
            *(float*)(&local_0) = (*(float*)(&local_0) * *(float*)(arg3));
            *(float*)(&local_4) = (*(float*)(&local_4) * *(float*)(arg3));
            double fv1_4 = simd_pack_f32x2((*(float*)(&local_c) * *(float*)((char*)(arg3) + 0x4)), (*(float*)(&local_10) * *(float*)((char*)(arg3) + 0x4)));
            *(float*)(&local_c) = (*(float*)(&local_c) * *(float*)((char*)(arg3) + 0x4));
            *(float*)(&local_10) = (*(float*)(&local_10) * *(float*)((char*)(arg3) + 0x4));
            *(float*)(&local_8) = ((*(float*)(arg3) * *(float*)(&local_8)) + *(float*)(arg2));
            *(float*)(&local_14) = ((*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_14)) + *(float*)((char*)(arg2) + 0x4));
            auto call_1_5 = sub_1550f70(arg0, arg1, sp, 0.0f, 0.0f, *(float*)((char*)(arg3) + 0x4), *(float*)((char*)(arg2) + 0x4));
            x0 = (int64_t)(call_1_5);
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while (((int32_t)(x24)) != 4);
        return x0;
        // 0xa3d000..0xa3d158: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa3d158 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3d158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0xa3d1a0
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0xa3d1a4
        x24 = 0;
        x25 = (int64_t)(g_data_0x1bc7abc);
        s8 = (float)((s0 * 0.5f));
        s9 = (float)((s1 * 0.5f));
        do {
            sub_14cd32c(sp);
            sub_14cd340(sp);
            double fv1_3 = simd_pack_f32x2((*(float*)(&local_0) * (*(float*)((x25 + x24)) * *(float*)(arg3))), (*(float*)(&local_4) * (*(float*)((x25 + x24)) * *(float*)(arg3))));
            *(float*)(&local_0) = (*(float*)(&local_0) * (*(float*)((x25 + x24)) * *(float*)(arg3)));
            *(float*)(&local_4) = (*(float*)(&local_4) * (*(float*)((x25 + x24)) * *(float*)(arg3)));
            float vl1_4_x = (*(float*)(&local_c) * (*(float*)((char*)((x25 + x24)) + 0x4) * *(float*)((char*)(arg3) + 0x4)));
            float vl1_5_y = (*(float*)(&local_10) * (*(float*)((char*)((x25 + x24)) + 0x4) * *(float*)((char*)(arg3) + 0x4)));
            *(float*)(&local_c) = vl1_4_x;
            *(float*)(&local_10) = vl1_5_y;
            float fv1_6 = ((s9 + *(float*)(&local_14)) * (*(float*)((char*)((x25 + x24)) + 0x4) * *(float*)((char*)(arg3) + 0x4)));
            *(float*)(&local_8) = (((s8 + *(float*)(&local_8)) * (*(float*)((x25 + x24)) * *(float*)(arg3))) + *(float*)(arg2));
            *(float*)(&local_14) = (fv1_6 + *(float*)((char*)(arg2) + 0x4));
            auto call_1_7 = sub_1550f70(arg0, arg1, sp, 0.0f, 0.0f, fv1_6, (*(float*)((char*)((x25 + x24)) + 0x4) * *(float*)((char*)(arg3) + 0x4)));
            x0 = (int64_t)(call_1_7);
            x24 = (int64_t)((x24 + 8));
        } while (x24 != 32);
        return x0;
        // 0xa3d158..0xa3d278: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1482bd8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto SpaceSpiralWidget_getRtClass_0x1482bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595cb8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("SpaceSpiralWidget", call_1_2, &SpaceSpiralWidget_construct_0x1482ca8);
            SpaceSpiralWidget_registerClass_0x1482ce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        }
        return x0;
        // 0x1482bd8..0x1482c40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1482ca8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto SpaceSpiralWidget_construct_0x1482ca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(224);
        sub_1482f38();
        return call_0_1;
        // 0x1482ca8..0x1482ce8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1482ce8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto SpaceSpiralWidget_registerClass_0x1482ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SpaceSpiralWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, &SpaceSpiralWidget_buildSymbols_0x1482db4, 224, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1482ce8..0x1482dac: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1482db4 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto SpaceSpiralWidget_buildSymbols_0x1482db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595cb8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("SpaceSpiralWidget", call_1_2, &SpaceSpiralWidget_construct_0x1482ca8);
            SpaceSpiralWidget_registerClass_0x1482ce8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595cb8) = call_3_1;
            auto call_3_2 = Widget_getRtClass_0x14cba4c();
            call_3_1->vfunc_8("SpaceSpiralWidget", call_3_2, &SpaceSpiralWidget_construct_0x1482ca8);
            SpaceSpiralWidget_registerClass_0x1482ce8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2595cb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 12;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1482db4..0x1482f38: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1482f38 (256 bytes, 64 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd0) = arg0;
        *(int32_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((char*)(arg0) + 0xb8) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(double*)((char*)(arg0) + 0xc0) = simd_splat_imm(0xff00000000);
        *(int32_t*)((char*)(arg0) + 0xc8) = 4;
        *(int64_t*)(arg0) = &vtable_SpaceSpiralWidget;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_PlayerInfo);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1483038);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x9d3f30, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x1482f38..0x1483038: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1483038 (468 bytes, 117 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d4 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        sub_12412fc(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_14291c4();
        auto call_0_3 = sub_d95080(call_0_2, sp);
        x0 = (int64_t)(call_0_3);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xd8));
        if (x0 != 0) {
            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x94))) == 0) ? 1 : (1 + 1)));
        } else {
            x8 = 0;
        }
        *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)x8);
        bool cond_3 = ((((int32_t)((((int32_t)((((int32_t)x23) == 2))) & ((int32_t)((((int32_t)x8) == 0)))))) & 1) != 0);
        x8 = (int64_t)((((int32_t)x23) != ((int32_t)x8)));
        x9 = (int64_t)((((int32_t)x23) != 0));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (!cond_3) {
            if (((int32_t)((((int32_t)x9) & ((int32_t)x8)))) == 0) {
                if (x20 != 0) goto loc_148319c;
                goto loc_148316c;
            }
        }
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(104);
            auto call_8_2 = memset@plt(call_8_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_8_2);
            x20 = (int64_t)(call_8_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(arg0) + 0xbc) - *(float*)((char*)(arg0) + 0xb8))), 0.001f); // 0x148312c
        s0 = (float)(*(float*)((char*)(x20) + 0x24));
        s1 = (float)((*(float*)((char*)(arg0) + 0xbc) - *(float*)((char*)(arg0) + 0xb8)));
        s2 = (float)(1.0f);
        s3 = (float)(*(float*)((char*)(arg0) + 0xb8));
        d4 = (double)(1.0f);
        if (fabsf(s1) >= 0.001f) {
            s4 = (float)(((s0 - s3) / s1));
        }
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc4)));
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0)));
        *(float*)((char*)(arg0) + 0xb8) = (s0 - (s1 * (s2 - fmaxf(fminf(s4, s2), 0.0f))));
        *(float*)((char*)(arg0) + 0xbc) = (s1 + (s0 - (s1 * (s2 - fmaxf(fminf(s4, s2), 0.0f)))));
        if (x20 == 0) {
            loc_148316c:
            auto call_12_1 = operator_new@plt(104);
            auto call_12_2 = memset@plt(call_12_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_12_1;
            *(int64_t*)(call_12_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_12_2);
            x20 = (int64_t)(call_12_1);
        }
        loc_148319c:
        float fv13_1 = (*(float*)((char*)(x20) + 0x24) - (*(float*)((char*)(arg0) + 0xbc) - *(float*)((char*)(arg0) + 0xb8)));
        *(float*)((char*)(arg0) + 0xb8) = fv13_1;
        *(float*)((char*)(arg0) + 0xbc) = *(float*)((char*)(x20) + 0x24);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x1483038..0x148320c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1483338 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_1483338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d4 = 0.0;
        auto call_0_1 = sub_953aa0(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_79c8b0();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) != 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                x8 = (int64_t)(this->i32_c4);
                if (((int32_t)(((((int32_t)x20) == 2) ? 0 : 255))) != ((int32_t)(x8))) {
                    nzcv = arm64_fcmp_nzcv(fabsf((this->f32_bc - this->f32_b8)), 0.001f); // 0x14833dc
                    s0 = (float)(((TimeMgr*)(x21))->m_curTime);
                    s1 = (float)((this->f32_bc - this->f32_b8));
                    s2 = (float)(1.0f);
                    s3 = (float)(this->f32_b8);
                    d4 = (double)(1.0f);
                    if (fabsf(s1) >= 0.001f) {
                        s4 = (float)(((s0 - s3) / s1));
                    }
                    this->i32_c0 = ((int32_t)x8);
                    this->i32_c4 = ((int32_t)(this->i32_c0));
                    this->f32_b8 = (s0 - (s1 * (s2 - fmaxf(fminf(s4, s2), 0.0f))));
                    this->f32_bc = (s1 + (s0 - (s1 * (s2 - fmaxf(fminf(s4, s2), 0.0f)))));
                }
                this->i32_d8 = ((int32_t)x20);
            }
        }
        return x0;
        // 0x1483338..0x148342c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x148342c (1328 bytes, 332 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148342c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s9 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0;
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        sub_153bc20(&local_58, 0, 0, 0, 255);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_58);
        sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
        d0 = (double)(simd_scvtf_2s(*(double*)((*(int64_t*)(0x2593760) + 1820)))); // 0x14834c4
        double fv0_4 = simd_pack_f32x2((simd_lane_f32(d0, 0) * 0x3f0000003f000000), (simd_lane_f32(d0, 1) * 0x3f0000003f000000));
        *(float*)(&local_50) = (simd_lane_f32(d0, 0) * 0x3f0000003f000000);
        *(float*)(&local_54) = (simd_lane_f32(d0, 1) * 0x3f0000003f000000);
        x20 = (int64_t)(*(int64_t*)(0x2593760));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = 0x2593760;
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        *(double*)(&local_48) = simd_splat_imm(0x4100000041000000);
        *(float*)(&local_40) = 4.0f;
        *(float*)(&local_44) = 4.0f;
        auto call_2_1 = sub_95888c(x20);
        x20 = (int64_t)((arg1 + 56));
        s9 = (float)(*(float*)((char*)(x21) + 0x18));
        if (((call_2_1) & 1) == 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            sub_153bc20(&local_58, 0, 255, 240, 153);
            sub_153bc20(&local_30, 61, 148, 255, 153);
            float fv3_3 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_58)) - ((int32_t)(local_30)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_30))))));
            float fv3_4 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_5c)) - ((int32_t)(local_34)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_34))))));
            float fv3_5 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_60)) - ((int32_t)(local_38)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_38))))));
            float fv3_6 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_64)) - ((int32_t)(local_3c)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_3c))))));
            sub_153bc20(&local_20, ((int32_t)(fv3_3)), ((int32_t)(fv3_4)), ((int32_t)(fv3_5)), ((int32_t)(fv3_6)), fv3_3, fv3_4, fv3_5, fv3_6);
            *(__int128*)(x20) = *(__int128*)(&local_20);
            local_20 = 0;
            local_28 = (int64_t)(*(int64_t*)((*(int64_t*)(x23) + 1820)));
            auto call_3_8 = sub_6d31f0(g_data_0x2595c90);
            sub_155e654(arg1, &local_20, call_3_8, 3.0f);
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        sub_153bc20(&local_58, 255, 255, 255, 255);
        sub_153bc20(&local_30, 61, 148, 255, 255);
        float fv4_3 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_58)) - ((int32_t)(local_30)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_30))))));
        float fv4_4 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_5c)) - ((int32_t)(local_34)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_34))))));
        float fv4_5 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_60)) - ((int32_t)(local_38)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_38))))));
        float fv4_6 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_64)) - ((int32_t)(local_3c)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_3c))))));
        sub_153bc20(&local_20, ((int32_t)(fv4_3)), ((int32_t)(fv4_4)), ((int32_t)(fv4_5)), ((int32_t)(fv4_6)), fv4_3, fv4_4, fv4_5, fv4_6);
        *(__int128*)(x20) = *(__int128*)(&local_20);
        auto call_4_8 = sub_6d31f0(g_data_0x2595bf0);
        sub_a3d000(arg1, call_4_8, &local_50, &local_40, (s9 * 5.0f));
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        auto call_4_10 = sub_95888c(*(int64_t*)(x23));
        if (((call_4_10) & 1) == 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            sub_153bc10(&local_58, 0, 129, 161);
            sub_153bc10(&local_30, 62, 89, 255);
            float fv5_3 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_58)) - ((int32_t)(local_30)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_30))))));
            float fv5_4 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_5c)) - ((int32_t)(local_34)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_34))))));
            float fv5_5 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_60)) - ((int32_t)(local_38)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_38))))));
            float fv5_6 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_64)) - ((int32_t)(local_3c)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_3c))))));
            sub_153bc20(&local_20, ((int32_t)(fv5_3)), ((int32_t)(fv5_4)), ((int32_t)(fv5_5)), ((int32_t)(fv5_6)), fv5_3, fv5_4, fv5_5, fv5_6);
            *(__int128*)(x20) = *(__int128*)(&local_20);
            auto call_5_8 = sub_6d31f0(g_data_0x2595c40);
            sub_a3d158(arg1, call_5_8, &local_50, &local_48);
            sub_153bc10(&local_20, 0, 98, 98);
            sub_153bc10(&local_10, 42, 53, 107);
            float fv5_12 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_20)) - ((int32_t)(local_10)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_10))))));
            float fv5_13 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_24)) - ((int32_t)(local_14)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_14))))));
            float fv5_14 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_28)) - ((int32_t)(local_18)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_18))))));
            float fv5_15 = ((((float)((int32_t)(((int32_t)((((int32_t)(local_2c)) - ((int32_t)(local_1c)))))))) * farg0) + ((float)((int32_t)(((int32_t)(local_1c))))));
            sub_153bc20(sp, ((int32_t)(fv5_12)), ((int32_t)(fv5_13)), ((int32_t)(fv5_14)), ((int32_t)(fv5_15)), fv5_12, fv5_13, fv5_14, fv5_15);
            *(__int128*)(x20) = *(__int128*)(&local_0);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x70)) + 0x8)))->vfunc_52(2, 5);
            auto call_5_18 = sub_6d31f0(g_data_0x2595c68);
            *(double*)(&local_0) = 131072.0318145752 /* rodata 0x1c46cc0: f32x2={10.5f, 8.0f} */;
            sub_a3d158(arg1, call_5_18, &local_50, sp);
        }
        auto call_6_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x148342c..0x148395c: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (16 unwind)
    }

    // helper @ 0x1483a14 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483a14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1483a14..0x1483a30: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_4 = ((((int32_t)(v0_2)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_3);
        x9 = (int64_t)(v0_5);
        x10 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_3))));
        x11 = (int64_t)(v0_1);
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_4)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551d18:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551d18;
        // 0x1551c9c..0x1551d24: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x155e654 (244 bytes, 61 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_1551c9c(arg0);
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_152362c(arg2, (((float)((int32_t)(((int32_t)(call_0_2))))) * farg0));
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(v0_4)) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)x0)) * farg0))));
            x26 = 0;
            do {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x23)))) >= 1) {
                    x27 = 0;
                    do {
                        auto call_4_1 = sub_15506a8(arg0, arg2, (((int32_t)(*(int32_t*)(arg1))) + ((int32_t)x26)), (((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))), ((int32_t)x22), ((int32_t)x23));
                        x0 = (int64_t)(call_4_1);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + ((int32_t)x23)));
                    } while (((int32_t)(x27)) < ((int32_t)((((int32_t)(x9)) + ((int32_t)x23)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                }
                x26 = (int64_t)((((int32_t)x26) + ((int32_t)x22)));
            } while (((int32_t)(x26)) < ((int32_t)((((int32_t)x8) + ((int32_t)x22)))));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        *(int64_t*)((char*)(arg0) + 0x30) = x25;
        return x0;
        // 0x155e654..0x155e748: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x24d9630) ---
    //   [0] 0x1482c40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1482dac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1483974  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x14839c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x148395c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x148320c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1483234  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
};
