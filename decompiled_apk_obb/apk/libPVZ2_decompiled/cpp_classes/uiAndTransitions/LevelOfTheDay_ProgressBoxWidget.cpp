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
    // helper @ 0x881e30 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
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

    // helper @ 0x8840e4 (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_8840e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->i32_b8 = ((int32_t)(arg1));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        x21 = (int64_t)(this->i32_b8);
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
            auto call_2_5 = sub_11c4210(call_2_2, (((int32_t)(call_2_4)) == ((int32_t)(this->i32_100))));
            this->ptr_c0 = call_2_5;
            x0 = (int64_t)(call_2_5);
        }
        loc_88424c: // loop header
        return x0;
        loc_884150:
        auto call_3_1 = sub_5e7aa4(g_data_0x2572410);
        this->ptr_c0 = call_3_1;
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
            if (((int32_t)(x0)) != ((int32_t)(this->i32_100))) goto loc_884270;
            this->i32_b8 = 4;
            loc_88420c:
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_bc = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        goto loc_88424c;
        loc_88425c:
        return sub_881e30(this->ptr_108);
        loc_884270:
        x20 = (int64_t)(this->ptr_108);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x100))) != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x20) + 0x108) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x19))->m_curTime)));
            goto loc_88424c;
        }
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0xc8)))->vfunc_50(0);
        return ((RtObject*)(*(int64_t*)((char*)(x20) + 0xc8)))->vfunc_44(1);
        // 0x8840e4..0x88430c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xdd79bc (168 bytes, 42 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd79bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)(&g_data_0x2575d38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x19) + 0x8) = x20;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
        }
        return x19;
        // 0xdd79bc..0xdd7a64: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xdd7a64 (528 bytes, 132 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd7a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "L");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_10 = (int64_t)(call_2_6);
        sub_11bedc4(x19, 98, &local_8, /* sret_x8= */ &local_18);
        auto call_2_8 = sub_14d8788();
        sub_14d89ec(call_2_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        // 0xdd7a64..0xdd7c74: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0xdd9dac (52 bytes, 13 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_dd9de0(arg0, call_0_1);
        auto call_0_3 = sub_dd7a64();
        return *(int32_t*)((char*)(call_0_3) + 0x58);
        // 0xdd9dac..0xdd9de0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd9de0 (184 bytes, 46 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1245120(arg1);
        auto call_0_2 = sub_dd7a64();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x58));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if (((int32_t)(x21)) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x58)))) {
            return x0;
        }
        auto call_2_1 = sub_12450c8(arg1);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)((((int32_t)(call_2_1)) - 1));
        if ((((int32_t)(x0)) - 1) >= 0) {
            auto v3_1 = (((int32_t)((((int32_t)x8) - (((int32_t)(((int32_t)(((int32_t)x8)) / (int32_t)(((int32_t)x21))))) * ((int32_t)x21))))) + 1);
            auto v3_2 = (((int32_t)((((int32_t)x8) - (((int32_t)(((int32_t)(((int32_t)x8)) / (int32_t)(((int32_t)x20))))) * ((int32_t)x20))))) + 1);
            auto v3_3 = ((((int32_t)((((int32_t)x20) - 1))) < ((int32_t)((((int32_t)x21) - ((int32_t)((((int32_t)(v3_1)) & (~((int32_t)(((int32_t)(v3_1))) >> 31))))))))) ? ((int32_t)((((int32_t)x20) - 1))) : ((int32_t)((((int32_t)x21) - ((int32_t)((((int32_t)(v3_1)) & (~((int32_t)(((int32_t)(v3_1))) >> 31)))))))));
            auto v3_4 = (((int32_t)((((int32_t)x20) - ((int32_t)((((int32_t)(v3_2)) & (~((int32_t)(((int32_t)(v3_2))) >> 31)))))))) - ((int32_t)(v3_3)));
            x8 = (int64_t)(v3_4);
        } else {
            x8 = 0;
        }
        auto v5_1 = (((int32_t)((((int32_t)x8) + ((int32_t)x0)))) & (~((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x0))))) >> 31)));
        sub_1245078(arg1, v5_1);
        return sub_12450d0(arg1, ((int32_t)x20));
        // 0xdd9de0..0xdd9e98: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11c4210 (824 bytes, 206 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x1245078 (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x318) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1245078..0x12450c8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12450c8 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12450c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x318);
        // 0x12450c8..0x12450d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12450d0 (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12450d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x31c) = ((int32_t)(arg1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12450d0..0x1245120: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1245120 (20 bytes, 5 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x31c))) == 0) ? 3 : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x31c))));
        return v0_1;
        // 0x1245120..0x1245134: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
