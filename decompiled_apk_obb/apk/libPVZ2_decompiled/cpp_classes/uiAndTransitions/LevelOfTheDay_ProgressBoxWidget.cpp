// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDay_ProgressBoxWidget | VTable: 0x23a7a80 (92 virtual slots) | type_info 0x23a7de0
// C++ name: LevelOfTheDay_ProgressBoxWidget
// Inheritance (RTTI primary bases): LevelOfTheDay_ProgressBoxWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDay_ProgressBoxWidget : public Sexy_Widget {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_b8; // +0xb8
    float f32_bc; // +0xbc
    int64_t ptr_c0; // +0xc0
    int32_t i32_c8; // +0xc8
    int32_t i32_cc; // +0xcc
    float f32_d8; // +0xd8
    float f32_dc; // +0xdc
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int32_t i32_100; // +0x100
    int64_t ptr_108; // +0x108

    // vtable[2] @ 0x88482c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelOfTheDay_ProgressBoxWidget;
        if (((this->u8_e8) & 1) != 0) {
            operator_delete@plt(this->ptr_f8);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x88482c..0x88486c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x88486c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelOfTheDay_ProgressBoxWidget;
        if (((this->u8_e8) & 1) != 0) {
            operator_delete@plt(this->ptr_f8);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x88486c..0x8848b4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x884458 (268 bytes, 67 instructions)
    // floats: [0.5,1.5]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_b8);
        if (((int32_t)(x0->i32_b8)) != 4) {
            if (((int32_t)x8) != 3) {
                loc_884554:
                return x0;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_bc), 0.5f); // 0x8844c8
            if ((*(float*)((char*)(x20) + 0x18) - this->f32_bc) <= 0.5f) goto loc_884554;
            return sub_8840e4(this, 1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_bc), 1.5f); // 0x884530
        if ((*(float*)((char*)(x20) + 0x18) - this->f32_bc) > 1.5f) {
            this->i32_b8 = 5;
            return sub_881e30(this->ptr_108);
        }
        goto loc_884554;
        // 0x884458..0x884564: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x884564 (712 bytes, 178 instructions)
    // floats: [1,255]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        sub_154e9ac(arg1);
        if (((int32_t)(this->i32_b8)) == 3) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x18) - this->f32_bc) + (*(float*)((char*)(x21) + 0x18) - this->f32_bc)), 0.0f); // 0x8845f8
            s0 = (float)(((*(float*)((char*)(x21) + 0x18) - this->f32_bc) + (*(float*)((char*)(x21) + 0x18) - this->f32_bc)));
            if (s0 <= 0.0f) goto loc_884634;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x884604
            if (s0 >= 1.0f) goto loc_88463c;
            sub_7ca638(1);
            goto loc_884640;
        }
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        loc_884664:
        sub_dd79bc();
        auto call_10_2 = sub_dd9dac();
        if (((int32_t)(call_10_2)) == ((int32_t)(this->i32_100))) {
            sub_5d7904(g_data_0x25723e8);
            auto call_11_2 = sub_1523624();
            auto v11_3 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_11_2))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_11_2))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(call_11_2))))) + 1));
            sub_5d7904(g_data_0x25723e8);
            auto call_11_5 = sub_152362c();
            auto call_11_6 = sub_5e7aa4(g_data_0x25723e8);
            auto v11_7 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_11_5))))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_11_5))))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_11_5))))))) + 1));
            sub_154fec4(arg1, call_11_6, ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v11_3))) >> 1)))))))), ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v11_7))) >> 1)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v11_3))) >> 1)))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v11_7))) >> 1)))))));
        }
        x1 = (int64_t)(this->ptr_c0);
        if (x1 != 0) {
            sub_154fec4(arg1, x1, this->i32_c8, this->i32_cc);
        }
        auto call_14_1 = sub_78dc64(*(int64_t*)(0x2575a18));
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)((this + 0xe8));
        x21 = (int64_t)(call_14_1);
        s8 = (float)(this->f32_d8);
        s9 = (float)(this->f32_dc);
        s10 = (float)(this->f32_4c);
        s11 = (float)(*(float*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_10, this->ptr_f8, this->ptr_f0);
        }
        sub_153bb9c(sp, 0x2575828);
        s0 = (float)(simd_scvtf(s8)); // 0x88476c
        s1 = (float)(simd_scvtf(s9)); // 0x884770
        s2 = (float)(simd_scvtf(s10)); // 0x884774
        s3 = (float)(simd_scvtf(s11)); // 0x884778
        sub_16b3df4(x21, arg1, &local_10, 1, 0, sp, 0, s0, s1, s2, s3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_19_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_884634:
        loc_884640:
        sub_153bc20(&local_28, 255, 255, 255);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_28);
        goto loc_884664;
        loc_88463c:
        goto loc_884640;
        // 0x884564..0x88482c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5eba60 (260 bytes, 65 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eba60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(arg0) = &vtable_PinataRewardDrawer;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((arg0 + 0x20)) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        sub_153bb8c((arg0 + 64));
        auto call_0_2 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 64)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x5eba60..0x5ebb64: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x881e30 (408 bytes, 102 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_881e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0xb8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) == 3) {
                ((RtObject*)((x20 + 256)))->vfunc_37();
            }
            auto v3_1 = (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x44))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48))))) << 32));
            *(int32_t*)((char*)(x20) + 0xb8) = 2;
            *(int64_t*)((char*)(x20) + 0xf0) = v3_1;
            auto v3_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x714))));
            auto v3_3 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(v3_2)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c)))))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x48))))) << 32));
            *(int64_t*)((char*)(x20) + 0xe8) = v3_3;
            x19 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x20) + 0xf8) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
            *(__int128*)((x20 + 264)) = simd_insert_u64(0.0, 0, g_data_0x883cd4);
            *(int64_t*)((char*)(x20) + 0x118) = x20;
            *(int32_t*)((char*)(x20) + 0x120) = 1;
            *(int64_t*)((char*)(x20) + 0x128) = g_data_0x8848ec;
            *(int32_t*)((char*)(x20) + 0xb8) = 3;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_LOD_Progress_Away", 0);
        // 0x881e30..0x881fc8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x882160 (168 bytes, 42 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_882160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_dd79bc(arg0);
        auto call_0_2 = sub_dd9fe8();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(296);
            sub_882208(call_1_1, arg0);
            auto v1_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
            auto v1_4 = ((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x4c))) + 1));
            auto v1_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) + ((int32_t)(((int32_t)(v1_3))) >> 1)))) - ((int32_t)(((int32_t)(v1_4))) >> 1));
            *(int32_t*)((char*)(call_1_1) + 0x44) = ((int32_t)(v1_5));
            arg0->vfunc_11(call_1_1);
            return arg0->vfunc_23(call_1_1);
        }
        return x0;
        // 0x882160..0x882208: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x882208 (864 bytes, 216 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_882208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_LargePinataWidget;
        sub_5eba60((arg0 + 0xd0));
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        sub_1330f5c();
        auto call_0_4 = sub_1330ff8();
        sub_1330f5c();
        sub_1330ff8();
        auto call_0_7 = sub_11c344c();
        sub_11c4ed4(call_0_4, arg0, *(int64_t*)((char*)(arg0) + 0xc8), call_0_7, /* sret_x8= */ &local_20);
        arg0->vfunc_53(&local_20);
        sub_1330f5c();
        sub_1330ff8();
        auto call_0_12 = sub_11c344c();
        auto call_0_13 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_0_14 = sub_9da30c(call_0_12, call_0_13);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        local_10 = 0;
        local_8 = 0;
        call_0_14->vfunc_13(&local_20, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        x21 = (int64_t)(call_0_14);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = operator_new@plt(32);
        sub_5abc60(call_4_1, x21);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_4_1;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x65746e65;
        local_25 = 114;
        local_30 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x88261c);
        sub_9dbce4(*(int64_t*)((char*)(call_4_1) + 0x18), &local_20, 0, &local_38);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_9db8d0(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x18), g_data_0x2572488, 0);
        sub_9db8d0(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x18), (g_data_0x2572488 + 24), 0);
        sub_1330f5c();
        auto call_6_4 = sub_1330ff8();
        sub_11c4a7c(call_6_4, *(int64_t*)((char*)(arg0) + 0xc8), 30, 70);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x22 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x24) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        }
        sub_1330f5c();
        auto call_8_2 = sub_1330ff8();
        auto call_8_3 = sub_11c3b4c(call_8_2, 1);
        auto call_8_4 = sub_a38b88(x22, call_8_3, 0);
        x0 = (int64_t)(call_8_4);
        return x0;
        // 0x882208..0x882568: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // helper @ 0x88261c (584 bytes, 146 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88261c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 8;
        local_30 = 0;
        local_10 = 0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x18)))->vfunc_13(&local_20, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = sub_75c2b8();
        std::string sso_20 = "LoDNarratives";
        auto call_4_2 = sub_75c7c0(call_4_1, &sso_20);
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(call_4_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_7_1 = sub_8bf6fc();
            auto call_7_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_7_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_7_2) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
            *(__int128*)(call_7_2) = *(__int128*)("nar_lod_big_reward_intro");
            *(uint8_t*)((char*)(call_7_2) + 0x18) = 0;
            auto call_7_3 = sub_1246048(call_7_1, &local_20);
            x0 = (int64_t)(call_7_3);
            x20 = (int64_t)(((int32_t)(call_7_3)));
            if (((local_20) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_8_1);
            }
            if ((((int32_t)x20) & 1) == 0) {
                sso_20 = "LOD_BIG_REWARD_INTRO";
                local_20 = 40;
                local_38 = (int64_t)(&vtable_Sexy_Delegate0);
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x883310);
                auto call_10_1 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_20, &local_38);
                x0 = (int64_t)(call_10_1);
                if (((local_20) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x88261c..0x882864: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x883310 (244 bytes, 61 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_883310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
        *(__int128*)(call_2_2) = *(__int128*)("nar_lod_big_reward_intro");
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        auto call_2_3 = sub_1245e5c(vcall_2_1, sp);
        x0 = (int64_t)(call_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x883310..0x883404: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x883cd4 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_883cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x70) = 0;
        return sub_882160(*(int64_t*)((char*)(arg0) + 0x130));
        // 0x883cd4..0x883ce4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8840e4 (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8840e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xb8));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bb1270
                case 0: goto loc_884120;
                case 1: goto loc_884150;
                case 2: case 4: goto loc_88424c;
                case 3: goto loc_88420c;
                case 5: goto loc_88425c;
                default: goto loc_88424c;
            }
            loc_884120:
            sub_1330f5c();
            auto call_2_2 = sub_1330ff8();
            sub_dd79bc();
            auto call_2_4 = sub_dd9dac();
            auto call_2_5 = sub_11c4210(call_2_2, (((int32_t)(call_2_4)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x100)))));
            *(int64_t*)((char*)(arg0) + 0xc0) = call_2_5;
            x0 = (int64_t)(call_2_5);
        }
        loc_88424c: // loop header
        return x0;
        loc_884150:
        auto call_3_1 = sub_5e7aa4(g_data_0x2572410);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_3_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_4_1 = operator_new@plt(72);
            memset@plt(call_4_1, 0, 72);
            *(int64_t*)(call_4_1) = &vtable_AudioMgr;
            *(int64_t*)((call_4_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
            *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
            auto call_4_3 = operator_new@plt(16);
            *(int32_t*)(call_4_3) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
            *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_5_1 = sub_a38d18(x8, "Play_UI_LOD_Checkbox", 0);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)x21) == 3) {
            sub_dd79bc();
            auto call_6_2 = sub_dd9dac();
            x0 = (int64_t)(call_6_2);
            if (((int32_t)(x0)) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x100)))) goto loc_884270;
            *(int32_t*)((char*)(arg0) + 0xb8) = 4;
            loc_88420c:
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        goto loc_88424c;
        loc_88425c:
        return sub_881e30(*(int64_t*)((char*)(arg0) + 0x108));
        loc_884270:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x100))) != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x20) + 0x108) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x19))->m_curTime)));
            goto loc_88424c;
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0xc8)))->vfunc_50(0);
        return ((RtObject*)(*(int64_t*)((char*)(x20) + 0xc8)))->vfunc_44(1);
        // 0x8840e4..0x88430c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8848b4 (28 bytes, 7 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8848b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8848b4..0x8848d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8848d0 (28 bytes, 7 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8848d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8848d0..0x8848ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8848ec (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8848ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8848ec..0x884908: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa28a0c (180 bytes, 45 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = (int64_t)(arg1);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
        } else {
            sub_7be1f4((arg0 + 184), &local_10);
        }
        local_0 = 0;
        auto vcall_3_1 = local_10->vfunc_16(sp);
        x0 = (int64_t)(vcall_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
            *(__int128*)(x8) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
        } else {
            auto call_5_1 = sub_5aca5c((arg0 + 208), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa28a0c..0xa28ac0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xdd9dac (52 bytes, 13 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_dd9de0(arg0, call_0_1);
        auto call_0_3 = sub_dd7a64();
        return *(int32_t*)((char*)(call_0_3) + 0x58);
        // 0xdd9dac..0xdd9de0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11c344c (408 bytes, 102 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c344c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_11c26fc();
        auto call_0_2 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_2);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x1a) = *(__int128*)((char*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA") + 0x1a);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x2a) = 0;
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 0x50));
            x9 = (int64_t)(*(uint8_t*)((x19 + 0x50)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
            }
            if (&local_10 != x8) {
                if (x10 != 0) {
                    sub_5afa28(&local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x60) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x19) + 0x58)));
                }
            }
        }
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        return x19;
        // 0x11c344c..0x11c35e4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x11c3b4c (684 bytes, 171 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d1c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_11c3b80: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d1e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11c3c90;
            loc_11c3b90: // loop header
            auto call_2_1 = sub_11c26fc();
            x0 = (int64_t)(call_2_1);
            if ((((int32_t)x19) & 1) == 0) goto loc_11c3d10;
            loc_11c3b98: // loop header
            if (x0 != 0) {
                auto call_4_1 = sub_5d8abc((x0 + 120));
                x20 = (int64_t)((x0 + 120));
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x20, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x19 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_11c3c00;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_11c3c00;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x19 = (int64_t)(call_7_1);
                    goto loc_11c3c04;
                }
            }
            x0 = (int64_t)(g_data_0x258d1b0);
            goto loc_11c3d88;
        }
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x258d1c8);
        if (((int32_t)(call_11_1)) == 0) goto loc_11c3b80;
        *(int64_t*)(g_data_0x258d1b0) = 0;
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x10) = call_12_1;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Drop") + 0xe);
        *(__int128*)(call_12_1) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Drop");
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        *(__int128*)(g_data_0x258d1b0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d1b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d1c8);
        goto loc_11c3b80;
        loc_11c3c00:
        x19 = 0;
        loc_11c3c04:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((x19 + 104));
        loc_11c3d88:
        return x0;
        loc_11c3c90:
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x258d1e8);
        if (((int32_t)(call_13_1)) == 0) goto loc_11c3b90;
        *(int64_t*)(g_data_0x258d1d0) = 0;
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x10) = 0;
        auto call_14_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x10) = call_14_1;
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("Play_UI_LOD_Pinata_Drop") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("Play_UI_LOD_Pinata_Drop");
        *(__int128*)(g_data_0x258d1d0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d1d0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d1e8);
        auto call_14_4 = sub_11c26fc();
        x0 = (int64_t)(call_14_4);
        if ((((int32_t)x19) & 1) != 0) goto loc_11c3b98;
        loc_11c3d10:
        if (x0 != 0) {
            auto call_16_1 = sub_5d8abc((x0 + 120));
            x20 = (int64_t)((x0 + 120));
            if (((call_16_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)((x19 + 32));
        goto loc_11c3d88;
        // 0x11c3b4c..0x11c3df8: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x11c4210 (824 bytes, 206 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x19) & 1) == 0) goto loc_11c4344;
            sub_9579c0(*(int64_t*)(0x2593760), (x0 + 792), /* sret_x8= */ &local_20);
            auto call_2_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_2, &local_20, /* sret_x8= */ sp);
            auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_2_2);
            if (((call_2_4) & 1) != 0) goto loc_11c43ac;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_11c43ac;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_4_1);
            goto loc_11c43b0;
        }
        if ((((int32_t)x19) & 1) != 0) {
            auto call_6_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_6_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
            *(__int128*)((char*)(call_6_1) + 0x1a) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA") + 0x1a);
            *(__int128*)(call_6_1) = *(__int128*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA");
            *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA") + 0x10);
            *(uint8_t*)((char*)(call_6_1) + 0x2a) = 0;
            sub_9579c0(*(int64_t*)(0x2593760), sp, /* sret_x8= */ &local_18);
            auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_18, /* sret_x8= */ &local_20);
            auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x19 = (int64_t)(call_6_3);
            if (((call_6_5) & 1) != 0) goto loc_11c4460;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_11c4460;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x19 = (int64_t)(call_8_1);
            goto loc_11c4464;
        }
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA") + 0x1e);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x26) = 0;
        sub_9579c0(*(int64_t*)(0x2593760), sp, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_11c4484:
        return x19;
        loc_11c4344:
        sub_9579c0(*(int64_t*)(0x2593760), (x0 + 816), /* sret_x8= */ &local_20);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_11c4484;
        // 0x11c4210..0x11c4548: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // helper @ 0x11c4a7c (1112 bytes, 278 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_78 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(arg3)));
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xa8)));
            x21 = (int64_t)((x0 + 0xa8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c4ae0;
                goto loc_11c4e00;
            }
            if (*(int64_t*)((char*)(x0) + 0xb0) != 0) {
                loc_11c4ae0:
                auto call_5_1 = operator_new@plt(240);
                local_50 = 0;
                local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x4c));
                sub_a288b0(call_5_1, &local_50, 0);
                arg1->vfunc_11(call_5_1);
                auto call_5_4 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
                x22 = (int64_t)(call_5_1);
                x23 = (int64_t)(((int32_t)(call_5_4)));
                if (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))) {
                    local_20 = (int64_t)(((char*)(&local_78) + 8));
                    *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b98fe0) /* rodata 0x1b98fe0: i32x4={0, 0, 2, 0} */;
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    local_14 = (int64_t)(((int32_t)x28));
                    x19 = -1;
                    s8 = (float)(0.0f);
                    loc_11c4b7c: // loop header
                    *(__int128*)(&local_50) = *(__int128*)(&local_30);
                    auto call_7_1 = sub_14ceebc();
                    auto call_7_2 = sub_5ccfd0(&local_50, call_7_1, &local_50);
                    x24 = (int64_t)(call_7_2);
                    if (((int32_t)x19) == ((int32_t)(x24))) goto loc_11c4b7c;
                    sub_5ecacc(x21, *(int32_t*)(0x2574508), /* sret_x8= */ &local_50);
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    auto call_12_2 = PopAnimRig_getRtClass_0x9d8dac();
                    auto call_12_3 = sub_9da30c(x25, call_12_2);
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    auto call_12_4 = strlen@plt(*(int64_t*)((char*)(0x1c1f693) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)));
                    x25 = (int64_t)(call_12_3);
                    x26 = (int64_t)(*(int64_t*)((char*)(0x1c1f693) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)));
                    x27 = (int64_t)(call_12_4);
                    if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_11c4e38;
                    if ((uint64_t)(x27) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x27 << 1))));
                        if (x27 != 0) goto loc_11c4cac;
                        goto loc_11c4cbc;
                    }
                    auto call_16_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
                    x28 = (int64_t)(call_16_1);
                    loc_11c4cac:
                    memcpy@plt(x28, x26, x27);
                    loc_11c4cbc:
                    *(uint8_t*)((char*)(x28) + x27) = 0;
                    *(int64_t*)(local_20) = 0;
                    *(int64_t*)((char*)(local_20) + 0x8) = 0;
                    *(int32_t*)((char*)(local_20) + 0x18) = 0;
                    *(int64_t*)((char*)(local_20) + 0x10) = 0;
                    local_78 = (int64_t)(local_18);
                    sub_9dbce4(x25, &local_50, 0, &local_78);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    sub_14cd32c(&local_50);
                    sub_14cd340(&local_50);
                    *(float*)(&local_58) = (*(float*)(&local_58) + ((float)((int32_t)x23)));
                    *(float*)(&local_64) = (*(float*)(&local_64) + s8);
                    sub_9dcc44(x25, &local_50, (*(float*)(&local_64) + s8), ((float)((int32_t)x23)));
                    sub_a28a0c(x22, x25);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    auto call_20_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(local_14)));
                    x19 = (int64_t)(((int32_t)x24));
                    x23 = (int64_t)((((int32_t)(call_20_6)) + ((int32_t)x23)));
                    x28 = (int64_t)(local_14);
                    if (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))) goto loc_11c4b7c;
                }
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_22_1 = operator_new@plt(72);
                    memset@plt(call_22_1, 0, 72);
                    *(int64_t*)(call_22_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_22_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_22_1;
                    *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x10) = (call_22_1 + 0x18);
                    auto call_22_3 = operator_new@plt(16);
                    *(int32_t*)(call_22_3) = 0;
                    *(int64_t*)((char*)(call_22_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_22_1 + 56)), call_22_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_22_1 + 48)), call_22_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_22_1) + 0x28) = call_22_3;
                    *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_23_1 = sub_a38d18(x8, "Play_UI_LOD_Confetti", 0);
                x0 = (int64_t)(call_23_1);
            }
        }
        loc_11c4e00:
        return x0;
        loc_11c4e38:
        throw_length_error_0x5ac64c(&local_50);
        // 0x11c4a7c..0x11c4ed4: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x11c4ed4 (132 bytes, 33 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x70), 0.0f); // 0x11c4f00
            if (*(float*)((char*)(x0) + 0x70) != 0.0f) {
                auto call_2_1 = sub_11c26fc();
                d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg3) + 0x3c))); // 0x11c4f20
                float vl2_2_x = (simd_lane_f32(d1, 0) * (*(float*)((char*)(call_2_1) + 0x70) * *(float*)((char*)(arg3) + 0x28)));
                float vl2_3_y = (simd_lane_f32(d1, 1) * (*(float*)((char*)(call_2_1) + 0x70) * *(float*)((char*)(arg3) + 0x28)));
                d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl2_2_x, vl2_3_y))); // 0x11c4f28
                d1 = (double)(simd_sub_2s(*(double*)((char*)(arg2) + 0x4c), d0)); // 0x11c4f2c
                x0 = (int64_t)(call_2_1);
                d1 = (double)(simd_splat_imm(1));
                goto loc_11c4f44;
            }
        }
        d0 = (double)(*(double*)((char*)(arg2) + 0x4c));
        d1 = (double)(*(double*)((char*)(arg1) + 0x44));
        loc_11c4f44:
        *(double*)(sret_x8) = d1;
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        return x0;
        // 0x11c4ed4..0x11c4f58: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23a7a80) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x88482c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x88486c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x884458  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x884564  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
