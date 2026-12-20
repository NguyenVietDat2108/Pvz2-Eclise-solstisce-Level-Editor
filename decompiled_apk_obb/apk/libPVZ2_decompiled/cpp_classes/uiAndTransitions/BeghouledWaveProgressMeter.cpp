// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledWaveProgressMeter | VTable: 0x24bd710 (46 virtual slots) | type_info 0x24bd8e0
// C++ name: BeghouledWaveProgressMeter
// Inheritance (RTTI primary bases): BeghouledWaveProgressMeter -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24bd890 (offset_to_top -16, 4 slots): 0x12e139c, 0x12e13a4, 0x12e11f0, 0x5c2384
// Secondary vtable 0x24bd8c0 (offset_to_top -24, 3 slots): 0x12e13cc, 0x12e13d4, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledWaveProgressMeter : public UIWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    float f32_60; // +0x60
    float f32_19c; // +0x19c
    uint8_t u8_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int32_t i32_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x12df408 (104 bytes, 26 instructions)
    // strings: ["BeghouledWaveProgressMeter"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25902f0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("BeghouledWaveProgressMeter", call_1_2, g_data_0x12df470);
            sub_12df4f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f0));
        }
        return x0;
        // 0x12df408..0x12df470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12df5d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12df5d0..0x12df5d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12e1378 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x12e1378..0x12e139c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12df98c (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb08);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x12df398, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb10);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x12df39c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb2c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe69c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb3c);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6a0, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x12df98c..0x12dfb08: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x12dfb4c (964 bytes, 241 instructions)
    // floats: [3,7,1.5,5,2,100,0]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        sub_5d7904(g_data_0x25902a0);
        auto call_0_5 = sub_1523624();
        sub_5d7904(g_data_0x25902a0);
        auto call_0_7 = sub_152362c();
        float fv0_8 = ((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f) + (((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f));
        s0 = (float)(simd_scvtf(this->f32_60)); // 0x12dfbe8
        nzcv = arm64_fcmp_nzcv(fv0_8, s0); // 0x12dfbec
        s14 = (float)(((fv0_8 > s0) ? fv0_8 : s0)); // 0x12dfbf4
        local_28 = 0;
        sub_5d7904(g_data_0x25902c8, s0, this->f32_60);
        auto call_0_10 = sub_1523624();
        sub_5d7904(g_data_0x25902c8);
        auto call_0_12 = sub_152362c();
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_0_14 = sub_6d0e88(*(int64_t*)(0x25a4618), 7.0f);
        auto call_0_15 = sub_6d0e88(*(int64_t*)(0x25a4618), 1.5f);
        auto call_0_16 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        x21 = (int64_t)(((int32_t)(call_0_7)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_12)));
        x24 = (int64_t)(((int32_t)(call_0_13)));
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x27 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f))));
        x28 = 0x25a4618;
        d8 = (double)(call_0_16);
        d9 = (double)(call_0_14);
        d10 = (double)(call_0_15);
        s11 = (float)((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f));
        s12 = (float)(fv0_8);
        s13 = (float)(3.0f);
        if (x25 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x25 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6d0dd4(*(int64_t*)(x28), 2.0f);
        this->f32_19c = ((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->f32_19c);
        local_10 = 0x42c80000;
        s1 = (float)(simd_ucvtf(this->u8_1a0)); // 0x12dfce8
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->f32_19c), s1); // 0x12dfcec
        *(float*)(&local_24) = s1;
        float fv2_2 = *(float*)(((((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->f32_19c) > s1) ? &local_24 : (this + 412)));
        nzcv = arm64_fcmp_nzcv(fv2_2, 100.0f); // 0x12dfd00
        auto v2_3 = ((fv2_2 < 100.0f) ? ((((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->f32_19c) > s1) ? &local_24 : (this + 412)) : &local_10);
        this->i32_19c = ((int32_t)(*(int32_t*)(v2_3)));
        sub_154e9ac(arg1, fv2_2);
        float fv2_5 = (((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) * std::bit_cast<float>(((int32_t)(*(int32_t*)(v2_3)))));
        float fv2_6 = ((fv2_5 / 100.0f) - ((((float)((int32_t)x22)) / s13) + (((float)((int32_t)x22)) / s13)));
        auto v2_7 = ((int32_t)((s8 + ((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)) - fmaxf(fv2_6, 0.0f)))));
        sub_1551c20(arg1, v2_7, ((int32_t)(((int32_t)((s9 - s10))))), ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)))))), ((int32_t)((((int32_t)x24) + ((int32_t)x23)))), (s8 + ((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)) - fmaxf(fv2_6, 0.0f))), (fv2_5 / 100.0f), (((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)), 0.0f);
        auto call_2_9 = sub_5e7aa4(g_data_0x25902c8);
        sub_15506a8(arg1, call_2_9, ((int32_t)(s8)), ((int32_t)(((int32_t)((s9 - s10))))), ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)))))), ((int32_t)((((int32_t)x24) + ((int32_t)x23)))));
        sub_154eb48(arg1);
        auto call_2_12 = sub_5e7aa4(g_data_0x25902a0);
        sub_1550050(arg1, call_2_12, 0, 0, &local_28);
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - s12))));
        if (((int32_t)(x22)) >= 1) {
            local_28 = (int64_t)(((int32_t)x27));
            local_10 = (int64_t)(((int32_t)x27));
            auto call_3_1 = sub_5e7aa4(g_data_0x25902a0);
            sub_1550598(arg1, call_3_1, &local_10, &local_28);
        }
        sub_5d7904(g_data_0x25902a0);
        auto call_4_2 = sub_1523624();
        local_28 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_4_2))))) - s11))))));
        auto call_4_3 = sub_5e7aa4(g_data_0x25902a0, (((float)((int32_t)(((int32_t)(call_4_2))))) - s11));
        sub_1550050(arg1, call_4_3, ((int32_t)((s11 + ((float)((int32_t)x22))))), 0, &local_28, (s11 + ((float)((int32_t)x22))));
        sub_12dff10(this, arg1);
        auto call_4_6 = sub_154eb48(arg1);
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0x12dfb4c..0x12dff10: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 19 basic blocks (10 unwind)
    }

    // vtable[14] @ 0x12e11f8 (368 bytes, 92 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 80));
        if (x21 != 0) {
            auto call_5_1 = sub_10bc9c0();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        *(__int128*)(&local_20) = *(__int128*)(&"h") /* rodata 0x1b8daa0: i32x4={104, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_6_2 = sub_135a5cc(arg1, (((int32_t)(*(int16_t*)((char*)(x21) + 0xd4))) + 700000), &local_18);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x12e11f8..0x12e1368: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x12e1368 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12e1368..0x12e136c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x12e1374 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12e1374..0x12e1378: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10bc9c0 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bc9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a4b8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("UIWidgetSheet", call_1_2, g_data_0x10bca90);
            sub_10bcad0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        }
        return x0;
        // 0x10bc9c0..0x10bca28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10bcad0 (1900 bytes, 475 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bcad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x7466654c706f54;
        local_30 = 1;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x706f54;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7468676952706f54;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x7466654c;
        local_1d = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29285;
        local_19 = 0x746e6543;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 116;
        local_28 = 0;
        local_19 = 0x68676952;
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        std::string sso_18 = "BottomLeft";
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28015;
        local_19 = 0x74746f42;
        local_1f = 0;
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "BottomRight";
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_28 = 0;
        local_19 = 0x64696c61766e49;
        local_30 = 0;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_38_1 = sub_1624024();
        if (call_38_1 != 0) {
            auto call_39_1 = sub_162413c();
            x0 = (int64_t)(call_39_1);
            if (x0 != 0) {
                sso_18 = "AnchorType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_10bd088;
            }
            x0 = (int64_t)(x20);
            loc_10bd088:
            operator_delete@plt(x0);
        }
        auto call_51_1 = sub_1624024();
        if (call_51_1 != 0) {
            auto call_52_1 = sub_162413c();
            x0 = (int64_t)(call_52_1);
            if (x0 != 0) {
                local_18 = 12;
                local_20 = 0;
                local_28 = 0;
                local_1d = 29556;
                local_19 = 0x65736e49;
                local_1f = 0;
                x0->vfunc_5(&local_18, g_data_0x10bd508, 16, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
        }
        auto call_55_1 = sub_1624024();
        x0 = (int64_t)(call_55_1);
        if (x0 != 0) {
            auto call_56_1 = sub_162413c();
            x0 = (int64_t)(call_56_1);
            if (x0 != 0) {
                sso_18 = "UIWidgetSheet";
                auto vcall_57_1 = x0->vfunc_5(&sso_18, g_data_0x10bd718, 280, 0);
                x0 = (int64_t)(vcall_57_1);
            }
        }
        return x0;
        // 0x10bcad0..0x10bd23c: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 89 basic blocks (12 unwind)
    }

    // helper @ 0x12df4f0 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12df4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("BeghouledWaveProgressMeter") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("BeghouledWaveProgressMeter");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12df5d8, 440, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12df4f0..0x12df5d0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12dff10 (736 bytes, 184 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12dff10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14a4dc8(&local_30, "{", this->i32_1a4, /* sret_x8= */ &local_48);
        sub_14a4dc8(&local_48, "{", this->i32_1a8, /* sret_x8= */ &local_60);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_153bc10(&local_48, 255, 255, 255);
        sub_5beae8();
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_48);
            sub_16515d0(this->ptr_1b0, &local_60);
        } else {
            operator_new@plt(208);
            return sub_12e01f4();
        }
        loc_12e010c:
        auto vcall_13_1 = ((RtObject*)(this->ptr_1b0))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_13_1);
        if (((local_60) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x12dff10..0x12e01f0: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x12e01f4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_12e0008(*(int64_t*)(sret_x8));
        // 0x12e01f4..0x12e01fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551c20 (124 bytes, 31 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) + ((int32_t)(arg3)));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_3 = ((((int32_t)(v0_1)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_1)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(v0_4);
        x10 = (int64_t)((((int32_t)(v0_3)) - ((int32_t)(v0_2))));
        x11 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))));
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_3)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x4)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)x4)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551c90:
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
        goto loc_1551c90;
        // 0x1551c20..0x1551c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24bd710) ---
    //   [0] 0x12df408  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12df5d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5bd120  inherited, implemented by UIWidget; introduced by Sexy::RtObject
    //   [3] 0x12e1378  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x12df98c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x12dfb4c  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x12e11f8  own implementation (rendered above); introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x12e1368  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x12e1374  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
