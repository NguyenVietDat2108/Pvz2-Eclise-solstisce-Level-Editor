// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedPacket | VTable: 0x24b2940 (56 virtual slots) | type_info 0x24b2b60
// C++ name: SeedPacket
// Inheritance (RTTI primary bases): SeedPacket -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24b2b10 (offset_to_top -16, 4 slots): 0x1225278, 0x12252ac, 0x12275b4, 0x5c2384
// Secondary vtable 0x24b2b40 (offset_to_top -24, 3 slots): 0x1225280, 0x12252d4, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class SeedPacket : public UIWidget {
public:
    // Member Fields (25 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_90; // +0x90
    uint8_t u8_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int32_t i32_1c0; // +0x1c0
    uint8_t u8_1c2; // +0x1c2
    int32_t i32_1c4; // +0x1c4
    int32_t i32_1cc; // +0x1cc
    uint8_t u8_1d1; // +0x1d1
    uint8_t u8_1d2; // +0x1d2
    uint8_t u8_1d3; // +0x1d3
    uint8_t u8_1d4; // +0x1d4
    int32_t i32_1e0; // +0x1e0
    int32_t i32_1e8; // +0x1e8
    int32_t i32_1ec; // +0x1ec
    uint8_t u8_1f5; // +0x1f5
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int32_t i32_228; // +0x228
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240

    // vtable[0] @ 0x1222870 (104 bytes, 26 instructions)
    // strings: ["SeedPacket"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258dfd8) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SeedPacket", call_1_2, g_data_0x12228d8);
            sub_1222918();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dfd8));
        }
        return x0;
        // 0x1222870..0x12228d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x122354c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x122354c..0x1223554: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12251ac (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SeedPacket;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_SeedPacket + 480)), 1, (&vtable_SeedPacket + 528));
        x0 = (int64_t)(this->ptr_210);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_210 = 0;
        }
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_218 = 0;
        }
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_200 = 0;
        }
        if (((this->u8_230) & 1) != 0) {
            operator_delete@plt(this->ptr_240);
        }
        if (((this->u8_1a8) & 1) != 0) {
            operator_delete@plt(this->ptr_1b8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 416));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x12251ac..0x1225278: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1225288 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedPacket_vfunc_2_0x12251ac(this);
        return operator_delete@plt(this);
        // 0x1225288..0x12252ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1229020 (908 bytes, 227 instructions)
    // strings: [",Ky","ZenGarden","l6\\"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0;
        local_38 = 1;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1ba7700) /* rodata 0x1ba7700: i32x4={400, 0, 1, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1ba7700) /* rodata 0x1ba7700: i32x4={400, 0, 1, 0} */;
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6c4, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6c0, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1ba76d0) /* rodata 0x1ba76d0: i32x4={424, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate2_CollectableSun_int);
        local_40 = (int64_t)(g_data_0x1229718);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe640, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1ba7710) /* rodata 0x1ba7710: i32x4={408, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_SeedPacket);
        local_40 = (int64_t)(g_data_0x1229734);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe690, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1ba76e0) /* rodata 0x1ba76e0: i32x4={432, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        local_40 = (int64_t)(g_data_0x1229750);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x122509c);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_18);
        auto call_0_7 = sub_75c2b8();
        std::string sso_18 = "ZenGarden";
        auto call_0_8 = sub_75c7c0(call_0_7, &sso_18);
        x20 = (int64_t)(((int32_t)(call_0_8)));
        x22 = 0x2513070;
        x23 = (int64_t)(&vtable_Sexy_Delegate1_int);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if ((((int32_t)x20) & 1) != 0) {
            local_38 = 1;
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1ba7720) /* rodata 0x1ba7720: i32x4={416, 0, 1, 0} */;
            local_18 = (int64_t)((x23 + 16));
            sub_96c4d8(*(int64_t*)(x22), 0x10cbca8, &local_18);
        }
        local_38 = 1;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1ba7730) /* rodata 0x1ba7730: i32x4={384, 0, 1, 0} */;
        sub_96c3ec(*(int64_t*)(x22), 0x10842a0, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1ba7740) /* rodata 0x1ba7740: i32x4={392, 0, 1, 0} */;
        auto call_4_2 = sub_96c3ec(*(int64_t*)(x22), 0x10842a4, &local_18);
        x0 = (int64_t)(call_4_2);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)(call_5_1) = &vtable_CheatManager;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x20) + 0xd0) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            *(uint8_t*)((char*)(call_5_1) + 0x3c) = 0;
            x0 = (int64_t)(call_5_1);
        }
        this->i32_1c0 = ((int32_t)((((int32_t)(this->i32_1c0)) & 0xffffffdf)));
        return x0;
        // 0x1229020..0x12293ac: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 19 basic blocks (7 unwind)
    }

    // vtable[8] @ 0x12293ac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0x12293ac..0x12293c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1227300 (692 bytes, 173 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d1 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        sub_122412c(this);
        UIWidget_vfunc_13_0x5bd3f0(this, arg1);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff9);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffc);
        d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_5))))), 1, ((int32_t)(call_0_6))))); // 0x1227380
        double fv0_7 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        sub_12252fc(this, fv0_7, d1, /* sret_x8= */ &local_18);
        sub_153bc90(&local_8, 1);
        auto call_0_10 = sub_153c114(&local_18, &local_8);
        *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)((((int32_t)(call_0_10)) & 1)));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 200));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x0 == 0) {
            auto call_5_1 = operator_new@plt(808);
            sub_137e210(call_5_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_6_1 = sub_137e3c4(x0, (this + 424));
        x22 = (int64_t)(call_6_1);
        if (((int32_t)(this->u8_1d3)) != 0) {
            auto call_7_1 = sub_12255d8(this);
            if (((call_7_1) & 1) != 0) {
                sub_1550050(arg1, x21, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x18), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x1c), (*(int64_t*)(x22) + 8));
            } else {
                sub_1550050(arg1, x21, *(int32_t*)((char*)(x22) + 0x58), *(int32_t*)((char*)(x22) + 0x5c), (x22 + 72));
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 416));
        auto call_10_3 = sub_5d8abc(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(((int32_t)(call_10_3)))) & 1) != 0) {
            sub_12270e8(this, arg1, x21, x22);
        } else {
            sub_1550050(arg1, x21, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x90), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x94), (*(int64_t*)(x22) + 128));
            sub_1550050(arg1, x21, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc0), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc4), (*(int64_t*)(x22) + 176));
            sub_1550050(arg1, x21, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xa8), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xac), (*(int64_t*)(x22) + 152));
        }
        auto call_13_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x1227300..0x12275b4: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (8 unwind)
    }

    // vtable[18] @ 0x12278a4 (988 bytes, 247 instructions)
    // strings: ["[","Play_Buzzer","[","[","Play_Buzzer"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x30))) == 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x22 = 0x2593760;
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0xe0))) != 3) goto loc_1227920;
        }
        x0 = 0;
        loc_12278f8: // loop header
        return x0;
        loc_1227920:
        if (((int32_t)(this->u8_1d1)) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 26);
            sub_aa3808(x21, &local_20, 9, 2);
        } else {
            auto vcall_7_1 = this->vfunc_46() /* SeedPacket::vfunc_46 */;
            if (((vcall_7_1) & 1) != 0) {
                if ((((int32_t)(this->u8_1c0)) & 41) == 0) goto loc_1227aa4;
                auto call_9_1 = sub_aa1ce8(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
                if (((int32_t)(*(int32_t*)((char*)(call_9_1) + 0x2c))) != 2) goto loc_1227b90;
                local_10 = 0;
                local_0 = 0;
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                if (((this->u8_1a8) & 1) != 0) goto loc_1227ba0;
                local_10 = (int64_t)(*(int64_t*)((char*)((this + 424)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((this + 424));
                goto loc_1227c04;
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_13_1 = operator_new@plt(72);
                memset@plt(call_13_1, 0, 72);
                *(int64_t*)(call_13_1) = &vtable_AudioMgr;
                *(int64_t*)((call_13_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
                auto call_13_3 = operator_new@plt(16);
                *(int32_t*)(call_13_3) = 0;
                *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
                *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_Buzzer", 0);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "[", 21);
            sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), &local_20, 11, 2);
        }
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            loc_1227a98: // loop header
            operator_delete@plt(x0);
        }
        loc_1227a9c: // loop header
        x0 = 1;
        goto loc_12278f8;
        loc_1227aa4:
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6b4);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 23);
        sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), &local_20, 9, 2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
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
        sub_a38d18(x8, "Play_Buzzer", 0);
        goto loc_1227a9c;
        loc_1227b90:
        sub_1227c88(this, arg1);
        goto loc_1227a9c;
        loc_1227ba0:
        x21 = (int64_t)(this->ptr_1b0);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(this->ptr_1b8);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1227bf0;
                goto loc_1227c00;
            }
            auto call_29_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_29_1);
            loc_1227bf0:
            memcpy@plt(x22, x20, x21);
            loc_1227c00:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            loc_1227c04:
            sub_998a08(x19, g_data_0x1222804, sp);
            if (((local_0) & 1) == 0) goto loc_1227a9c;
            x0 = (int64_t)(local_10);
            goto loc_1227a98;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x12278a4..0x1227c80: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // vtable[30] @ 0x12293c8 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 416));
        this->vfunc_47(sp) /* SeedPacket::vfunc_47 */;
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1228688(this, this->i32_1e8);
        auto call_0_6 = sub_122891c(this, this->i32_1ec);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x12293c8..0x1229474: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[34] @ 0x1229580 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_1c4 = 0x7f7fffff;
        return;
        // 0x1229580..0x122958c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1229474 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto vcall_0_1 = this->vfunc_55() /* SeedPacket::vfunc_55 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        this->f32_1c4 = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x1229474..0x12294f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x12294f4 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1c4); // 0x1229548
        if (((TimeMgr*)(x20))->m_curTime < this->f32_1c4) {
            return x0;
        }
        return this->vfunc_26(2) /* UIWidget::vfunc_26 */;
        // 0x12294f4..0x1229580: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x122958c (184 bytes, 46 instructions)
    // strings: ["Play_SeedLift"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_SeedLift", 0);
        // 0x122958c..0x1229644: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[42] @ 0x1229644 (184 bytes, 46 instructions)
    // strings: ["Play_Drop"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_Drop", 0);
        // 0x1229644..0x12296fc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[46] @ 0x1228b7c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_1c0);
        if ((((int32_t)(x0->i32_1c0)) & (1ULL << 1)) == 0) {
            if ((((int32_t)x8) & 40) == 0) {
                auto call_4_1 = sub_5bf3b0(x0, 3);
                return (((int32_t)((((int32_t)(call_4_1)) ^ 1))) & 1);
            }
            return (1 & 1);
        }
        return (0 & 1);
        // 0x1228b7c..0x1228bc8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1228174 (1300 bytes, 325 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_2_1);
                goto loc_12281f0;
            }
        }
        x20 = 0;
        loc_12281f0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x20 != 0) {
            if (((int32_t)(this->i32_1e8)) == -1) {
                sub_1228688(this, -1);
            }
            if (((int32_t)(this->i32_1ec)) == -1) {
                sub_122891c(this, -1);
            }
        }
        RtWeakPtr_CopyAssign_0x14d920c((this + 416), arg1);
        x20 = (int64_t)((this + 416));
        x21 = (int64_t)((this + 424));
        if (((this->u8_1a8) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
            x0 = (int64_t)(this->ptr_210);
            if (x0 != 0) goto loc_122826c;
            goto loc_122827c;
        }
        *(uint8_t*)(this->ptr_1b8) = 0;
        this->ptr_1b0 = 0;
        x0 = (int64_t)(this->ptr_210);
        if (x0 != 0) {
            loc_122826c:
            x0->vfunc_3();
            this->ptr_210 = 0;
        }
        loc_122827c:
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_218 = 0;
        }
        auto call_16_1 = sub_5d8abc(x20);
        x0 = (int64_t)(call_16_1);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            x8 = (int64_t)((x22 + 8));
            if (x21 != x8) {
                auto v22_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x8 + 1));
                auto v22_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x8)) >> 1) : *(int64_t*)((char*)(x22) + 0x10));
                sub_5afa28(x21, v22_1, v22_2);
            }
            auto vcall_23_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1222800);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_23_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_23_1) + 0x8));
            if (x23 != x25) {
                do {
                    x23->vfunc_5(this);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x0 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            auto call_30_1 = sub_137e3c4(x0, x21);
            x22 = (int64_t)(call_30_2);
            x21 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(call_30_1));
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1ba7e40) /* rodata 0x1ba7e40: i32x4={0, 0, 1, 1} */;
            sub_90397c(this, x22, &local_10);
            x0 = (int64_t)((this + 560));
            x8 = (int64_t)((x21 + 192));
            if (x0 != x8) {
                auto v35_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xc0))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x21) + 0xd0));
                auto v35_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0xc0)) >> 1) : *(int64_t*)((char*)(x21) + 0xc8));
                sub_5ba964(x0, v35_1, v35_2);
            }
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            if (x21 == 0) {
                operator_new@plt(72);
                sub_10cc164();
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            auto call_38_3 = sub_10cca24(x21, &local_8);
            this->u8_1d2 = ((int32_t)((((int32_t)(call_38_3)) & 1)));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x22 = 0x2593760;
            if (*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_43_2 = x21->vfunc_13(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
                this->i32_1e0 = ((int32_t)(((int32_t)(vcall_43_2))));
                if (this->ptr_220 != 0) {
                    std_to_wstring@plt(/* sret_x8= */ &local_20);
                    sub_16515d0(this->ptr_220, &local_20);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto v50_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0xe1))) == 0) ? ((int32_t)((((int32_t)(this->i32_1c0)) & 0xfffbffff))) : ((int32_t)((((int32_t)(this->i32_1c0)) | 0x40000))));
            this->i32_1c0 = ((int32_t)(v50_2));
            x0 = (int64_t)(call_50_1);
        }
        return x0;
        // 0x1228174..0x1228688: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (10 unwind)
    }

    // vtable[48] @ 0x1229000 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_1c0 = ((int32_t)((((int32_t)(this->i32_1c0)) | 32)));
        return;
        // 0x1229000..0x1229010: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x1229010 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_1c0 = ((int32_t)((((int32_t)(this->i32_1c0)) & 0xffffffdf)));
        return;
        // 0x1229010..0x1229020: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x1228bc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1227df4(this);
        // 0x1228bc8..0x1228bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x1228cd4 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(arg1);
        if (x8 == this) {
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x1c0))) & 40) != 0) {
                do {
                    x9 = (int64_t)(*(int64_t*)(x8));
                } else {
                } while (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1d0))) == 0);
                x9 = (int64_t)(*(int64_t*)(x8));
            }
            x8->vfunc_26();
        }
        return sub_1227df4(this, *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x184));
        // 0x1228cd4..0x1228d4c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x1228bd4 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((this + 416));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((this + 416));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1182b6c();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            auto call_1_4 = sub_1182bfc(call_1_1, sp);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_5);
            if (((int32_t)(((int32_t)(call_1_4)))) == ((int32_t)x20)) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                if (x0 == 0) {
                    operator_new@plt(72);
                    sub_10cc164();
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
                }
                auto call_4_1 = sub_10ccac4(x0, ((int32_t)x20));
                this->u8_1d2 = ((int32_t)((((int32_t)(call_4_1)) & 1)));
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x1228bd4..0x1228cd4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[53] @ 0x1228bcc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1227df4(this, ((int32_t)(arg2)));
        // 0x1228bcc..0x1228bd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x1228d4c (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_cb7b88();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 56));
                if (x20 != this) {
                    auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_7_1);
                } else {
                    auto call_8_1 = sub_5bf3b0(this, 4);
                    auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_8_2);
                    if ((((int32_t)(((int32_t)(call_8_1)))) & 1) != 0) {
                        auto vcall_9_1 = this->vfunc_26(2) /* UIWidget::vfunc_26 */;
                        x0 = (int64_t)(vcall_9_1);
                    }
                }
            }
        }
        return x0;
        // 0x1228d4c..0x1228e98: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[55] @ 0x12275bc (376 bytes, 94 instructions)
    // floats: [90]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 416));
        auto call_0_3 = sub_5d8abc(&local_8);
        x19 = (int64_t)((this + 416));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_1227660;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_1227660;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_1227664;
        }
        s8 = (float)(90.0f);
        loc_12276b8:
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        return d8;
        loc_1227660:
        x21 = 0;
        loc_1227664:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_6_2 = x21->vfunc_10(this->i32_1e8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
        auto call_6_5 = sub_14049f8(sp, (vcall_6_2 * 1.0f));
        RtWeakPtr_Reset_0x14d9154(sp);
        d8 = (double)(call_6_5);
        goto loc_12276b8;
        // 0x12275bc..0x1227734: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf3b0 (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) == ((int32_t)(arg1)));
        // 0x5bf3b0..0x5bf3c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6eb864 (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eb864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6eb8ec;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6eb8ec:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6eb958;
                        goto loc_6eb95c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6eb95c:
                    return x20;
                }
            }
        }
        loc_6eb958:
        x20 = (int64_t)(arg0);
        goto loc_6eb95c;
        // 0x6eb864..0x6eb974: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x75bdf4 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75bdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fa10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fa10) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("PlantCooldownModifierModule", call_1_2, g_data_0x75bebc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fa10));
        }
        return x0;
        // 0x75bdf4..0x75be58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x75bf3c (472 bytes, 118 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75bf3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        sub_5f5ebc();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x98)) >> 1) : *(int64_t*)((char*)(x21) + 0xa0));
        x0 = (int64_t)(call_4_1);
        if (v4_2 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x98))) >> 1) : *(int64_t*)((char*)((x20 + 0x98)) + 0x8));
            auto v9_3 = (((((int32_t)(*(uint8_t*)((x19 + 0x80)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x80))) >> 1) : *(int64_t*)((char*)((x19 + 0x80)) + 0x8));
            x0 = (int64_t)(call_9_1);
            x2 = (int64_t)(v9_2);
            x8 = (int64_t)((x20 + 0x98));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x98))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x20 + 0x98)));
            x11 = (int64_t)((x19 + 0x80));
            x12 = (int64_t)(*(uint8_t*)((x19 + 0x80)));
            if (x2 == v9_3) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x90) : (x11 + 1)));
                s8 = (float)(1.0f);
                if ((((int32_t)x10) & 1) == 0) {
                    if (x2 == 0) goto loc_75c0c4;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_75c0c0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_75c0c4;
                }
                if (x2 == 0) goto loc_75c0c4;
                auto call_17_1 = memcmp@plt();
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) goto loc_75c0c4;
            }
        }
        loc_75c0c0:
        s8 = (float)(*(float*)((char*)(x19) + 0x98));
        loc_75c0c4:
        return d8;
        // 0x75bf3c..0x75c114: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7611d4 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = arg1;
        return;
        // 0x7611d4..0x7611dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ad6f8 (100 bytes, 25 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ad6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572d68) = call_1_1;
            auto call_1_2 = sub_7607ec();
            call_1_1->vfunc_8("BananaTargetCursor", call_1_2, g_data_0x8ad7c0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d68));
        }
        return x0;
        // 0x8ad6f8..0x8ad75c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x90397c (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_14d90fc(&local_8, (x1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x21 = (int64_t)(&local_10);
            x23 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x21 = (int64_t)(&local_10);
            x23 = 0;
        }
        sub_14d91c8((arg0 + 200), x21);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x21);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)x23) != 0) {
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        *(__int128*)((char*)(arg0) + 0xd0) = *(__int128*)(arg2);
        return x0;
        // 0x90397c..0x903a78: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x998a08 (380 bytes, 95 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_998a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_998b5c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_998abc;
                goto loc_998acc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_998abc:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_998acc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_9 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x21->vfunc_5(sp);
                x0 = (int64_t)(vcall_10_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_998b5c:
        throw_length_error_0x5ac64c(sp);
        // 0x998a08..0x998b84: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9f221c (772 bytes, 193 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f221c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_9f2284: // loop header
                x22 = (int64_t)(x25);
                if (x21 != arg2) {
                    if (x22 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                        sub_5afa28((x22 + 32), v6_1, v6_2);
                    }
                    *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x25 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            if (x8 == 0) goto loc_9f2318;
                            loc_9f22e0: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_10);
                            if (x25 != 0) goto loc_9f22e0;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f22e0;
                            goto loc_9f2318;
                        }
                        *(int64_t*)(x25) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) {
                            loc_9f2304: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_14);
                            if (x25 != 0) goto loc_9f2304;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f2304;
                        }
                    }
                    loc_9f2318:
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if (x26 != 0) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                        x23 = (int64_t)(v17_2);
                        x27 = (int64_t)(v17_1);
                        loc_9f2344:
                        auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                        x8 = (int64_t)((x26 + 0x20));
                        x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                        x28 = (int64_t)(v19_1);
                        if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                            auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9f239c;
                                loc_9f2384: // loop header
                                x8 = (int64_t)((x26 + 0x8));
                                x9 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                                if (*(int64_t*)(x8) != 0) goto loc_9f2340;
                                goto loc_9f23b4;
                            }
                        }
                        if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_9f2384;
                        loc_9f239c:
                        x9 = (int64_t)(*(int64_t*)(x26));
                        if (x9 != 0) goto loc_9f2340;
                        x8 = (int64_t)(x26);
                        goto loc_9f23b4;
                    }
                    x8 = (int64_t)(x24);
                    x26 = (int64_t)(x24);
                    loc_9f23b4:
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = x26;
                    *(int64_t*)(x8) = x22;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                    if (x9 != 0) {
                        *(int64_t*)(arg0) = x9;
                        x22 = (int64_t)(*(int64_t*)(x8));
                    }
                    auto call_30_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_31 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x21 = (int64_t)(prev_x8_31);
                        } while (x21 != 0);
                        goto loc_9f2430;
                    }
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f227c;
                    do {
                        bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                    } while (cond_34);
                    loc_9f2430:
                    if (x25 != 0) goto loc_9f2284;
                    goto loc_9f246c;
                }
                loc_9f243c:
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x8 != 0) goto loc_9f2438;
                return sub_5ac5a0(arg0, x22);
            }
        }
        loc_9f246c: // loop header
        if (x21 != arg2) {
            auto call_42_1 = sub_9f2520(arg0, (x21 + 32));
            x0 = (int64_t)(call_42_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_43 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_43);
                } while (x21 != 0);
                goto loc_9f246c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f2468;
            do {
                bool cond_46 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_46) + 0x10)));
            } while (cond_46);
            goto loc_9f246c;
        }
        return x0;
        loc_9f227c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_9f246c;
        goto loc_9f2284;
        loc_9f2340: // loop header
        x26 = (int64_t)(x9);
        goto loc_9f2344;
        loc_9f2438: // loop header
        x22 = (int64_t)(x8);
        goto loc_9f243c;
        loc_9f2468: // loop header
        x21 = (int64_t)(x9);
        goto loc_9f246c;
        // 0x9f221c..0x9f2520: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xa288b0 (348 bytes, 87 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a288b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_PopAnimRigWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(float*)((char*)(arg0) + 0xe8) = 1.0f;
        *(float*)((char*)(arg0) + 0xec) = 1.0f;
        Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        auto vcall_0_3 = arg0->vfunc_53(arg1);
        x0 = (int64_t)(vcall_0_3);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)((arg0 + 0xd0));
        if (arg2 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
                *(int64_t*)(x8) = arg2;
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            } else {
                sub_7be1f4(arg0, &local_10);
            }
            local_0 = 0;
            auto vcall_4_1 = local_10->vfunc_16(sp);
            x0 = (int64_t)(vcall_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
                *(__int128*)(x8) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
            } else {
                auto call_6_1 = sub_5aca5c(arg0, sp);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xa288b0..0xa28a0c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa28e6c (12 bytes, 3 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xa28e6c..0xa28e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b5b0 (96 bytes, 24 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PlantLevelProgressBar;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(float*)((char*)(arg0) + 0xc8) = -1.0f;
        *(float*)((char*)(arg0) + 0xcc) = -1.0f;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        return call_0_2;
        // 0xa2b5b0..0xa2b610: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2b6b8 (40 bytes, 10 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184));
        return sub_a2b6e0(arg0);
        // 0xa2b6b8..0xa2b6e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x20 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x22 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_6_2 = sub_14816f4(x20, (x22 + 8));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_6_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        x23 = (int64_t)(call_8_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_12429e8(x22, (x23 + 8));
        x22 = (int64_t)(((int32_t)(call_12_2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x23 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_147ef5c(x23, (x24 + 8));
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_24_2 = sub_147ef24(x24, (x25 + 8));
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x24 = (int64_t)(((int32_t)(call_24_2)));
        if ((((int32_t)x22) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_c6df9c(x22);
            if (((call_29_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ sp);
                auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x23 = (int64_t)(call_32_1);
                if (((call_32_3) & 1) != 0) goto loc_a2bbc8;
                auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_33_1)));
                x0 = (int64_t)(call_33_2);
                if (x0 == 0) goto loc_a2bbc8;
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_34_1);
                goto loc_a2bbcc;
            }
        }
        if ((((int32_t)((((int32_t)x23) & ((int32_t)x24)))) & 1) != 0) {
            x21 = 1;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x22 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x1 = (int64_t)((x21 + 8));
            if ((((int32_t)x24) & 1) != 0) {
                auto call_44_1 = sub_1480a84(x22, x1, *(int32_t*)((char*)(x20) + 0xc));
                x0 = (int64_t)(call_44_1);
            } else {
                auto call_45_1 = sub_148144c(x22, x1, *(int32_t*)((char*)(x20) + 0x4));
                x0 = (int64_t)(call_45_1);
            }
            loc_a2bbe0:
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x8))); // 0xa2bbec
            x21 = 0;
            s0 = (float)(((float)((int32_t)x0)));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), -1.0f); // 0xa2bbfc
        s0 = (float)(((*(float*)((char*)(arg0) + 0xcc) > -1.0f) ? *(float*)((char*)(arg0) + 0xcc) : s0)); // 0xa2bc00
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc8), -1.0f); // 0xa2bc04
        s1 = (float)(((*(float*)((char*)(arg0) + 0xc8) > -1.0f) ? *(float*)((char*)(arg0) + 0xc8) : s1)); // 0xa2bc08
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa2bc0c
        d8 = (double)(0.0);
        if (s0 > d8f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa2bc14
            s2 = (float)(((s0 < s1) ? s0 : s1)); // 0xa2bc18
            d8 = (double)(((double)((s2 / s0))));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xa2bc28
        x0 = (int64_t)(g_data_0x25771b8);
        if (s1 < s0) {
            x8 = 0;
        } else {
            auto v53_1 = (((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))) != 0) ? g_data_0x2577190 : x0);
            x8 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))));
        }
        *(uint8_t*)((char*)(arg0) + 0xd5) = ((int32_t)x8);
        auto call_54_1 = sub_5e7aa4();
        d0 = (double)(((((int32_t)x21) != 0) ? 1.0 : d8)); // 0xa2bc78
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(d0);
        auto call_54_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_54_4 = sub_163baac(*(int64_t*)((char*)(arg0) + 0xc0), call_54_1, ((int32_t)(call_54_3)));
        x0 = (int64_t)(call_54_4);
        return x0;
        loc_a2bbc8:
        x21 = 0;
        loc_a2bbcc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_47_2 = sub_147fc70(x22, (x21 + 8));
        x0 = (int64_t)(call_47_2);
        goto loc_a2bbe0;
        // 0xa2b7f8..0xa2bd70: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (16 unwind)
    }

    // helper @ 0xaa1ce8 (40 bytes, 10 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1133280(arg0);
        return sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        // 0xaa1ce8..0xaa1d10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa3ff8 (68 bytes, 17 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d1 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0xaa4010
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0xaa4014
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))), (simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)));
        double fv0_2 = simd_pack_f32x2((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)), (*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)));
        float vl0_3_x = ((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))) + simd_lane_f32(d0, 0));
        float vl0_4_y = ((simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)) + simd_lane_f32(d0, 1));
        double fv0_5 = simd_pack_f32x2((vl0_3_x / *(float*)((char*)((arg0 + 1120)) + 0)), (vl0_4_y / *(float*)((char*)((arg0 + 1120)) + 0)));
        d0 = (double)(simd_frintm_2s(fv0_5)); // 0xaa4028
        float vl0_6_x = ((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)) + simd_lane_f32(d0, 0));
        float vl0_7_y = ((*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d0, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_6_x, vl0_7_y))); // 0xaa4030
        *(double*)(arg1) = d0;
        return;
        // 0xaa3ff8..0xaa403c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabc2a0 (916 bytes, 229 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1008));
        x23 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x3f8) != *(int64_t*)((char*)(x19) + 0x3f0)) {
            x22 = 0;
            do {
                auto vcall_2_1 = arg1->vfunc_0();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x22 << 3))))->vfunc_0();
                if (vcall_2_1 == vcall_2_2) {
                    auto call_3_1 = sub_8ad6f8();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) == 0) {
                        auto call_4_1 = sub_f272d0();
                        auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) == 0) goto loc_abc444;
                    }
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0))) >> 3)) > (uint64_t)(x22));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_0();
            auto vcall_7_2 = arg1->vfunc_0();
            x21 = (int64_t)(vcall_7_1);
            x22 = (int64_t)(vcall_7_2);
            if (arg1 != 0) {
                auto call_8_1 = sub_cb7b88();
                auto vcall_8_2 = arg1->vfunc_4(call_8_1);
                x25 = (int64_t)(((((vcall_8_2) & 1) != 0) ? arg1 : 0));
                if (x21 != x22) goto loc_abc464;
                loc_abc3cc: // loop header
                if (x25 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x408) + 56));
                    auto call_10_5 = sub_5ab660(&local_8, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x23 = (int64_t)(((int32_t)(call_10_5)));
                    if (((x23) & 1) == 0) goto loc_abc45c;
                }
                *(uint8_t*)((char*)(x23) + 0x21) = 1;
                if (x23 != 0) goto loc_abc464;
                goto loc_abc4a4;
            }
            x25 = 0;
            if (x21 == x22) {
                goto loc_abc3cc;
            }
            loc_abc464:
            auto call_18_1 = sub_8ad6f8();
            auto vcall_18_2 = x23->vfunc_4(call_18_1);
            x8 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x23 : 0));
            if (x21 == x22) {
                if (x8 != 0) {
                    if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) goto loc_abc4fc;
                }
            }
            loc_abc4a4:
            if (x23 != 0) {
                loc_abc4ac: // loop header
                auto call_22_1 = sub_f272d0();
                auto vcall_22_2 = x23->vfunc_4(call_22_1);
                x8 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x23 : 0));
                if (x21 == x22) {
                    if (x8 != 0) {
                        if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) {
                            *(uint8_t*)((char*)(local_10) + 0x21) = 1;
                        }
                    }
                }
            }
            loc_abc50c:
            sub_760f6c(*(int64_t*)((char*)(arg0) + 0x408));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            sub_ac00e4(x20, &local_10);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6ac);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_32_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_32_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = 1;
        loc_abc5d8:
        return x0;
        loc_abc444:
        arg1->vfunc_3();
        x0 = 0;
        goto loc_abc5d8;
        loc_abc45c:
        if (x23 == 0) goto loc_abc4a4;
        goto loc_abc464;
        loc_abc4fc:
        *(uint8_t*)((char*)(x23) + 0x21) = 1;
        if (x23 != 0) goto loc_abc4ac;
        goto loc_abc50c;
        // 0xabc2a0..0xabc634: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0xac00e4 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac00e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_ac0204;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_ac0190;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_ac0190:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_ac019c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_ac0204:
        x23 = 0;
        goto loc_ac019c;
        // 0xac00e4..0xac0228: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc6d914 (196 bytes, 49 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 104), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c6d984;
            }
        }
        x19 = 0;
        loc_c6d984:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x114))) > 0));
        return x0;
        // 0xc6d914..0xc6d9d8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            return sub_12429e8(x0, (arg0 + 8));
        }
        return x0;
        // 0xc6dd5c..0xc6dddc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6f758 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x71);
        // 0xc6f758..0xc6f760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb7b88 (100 bytes, 25 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb7b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582d50) = call_1_1;
            auto call_1_2 = sub_7607ec();
            call_1_1->vfunc_8("PacketCursor", call_1_2, g_data_0xcb7c50);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582d50));
        }
        return x0;
        // 0xcb7b88..0xcb7bec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcb7cc4 (472 bytes, 118 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb7cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_7608c4(arg0);
        *(int64_t*)(arg0) = &vtable_PacketCursor;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x38));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x38), arg2);
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x38));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)((arg0 + 0x38));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                sub_5bd458(x21, /* sret_x8= */ sp);
                auto call_10_3 = sub_ce4d8c();
                local_0 = (int64_t)(((int32_t)((((int32_t)(local_0)) - ((int32_t)(*(int32_t*)((char*)(call_10_3) + 0x44)))))));
                auto call_10_4 = sub_ce4d8c();
                local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) - ((int32_t)(*(int32_t*)((char*)(call_10_4) + 0x48)))))));
                auto call_10_5 = sub_ce4d8c();
                sub_ab2380(call_10_5, sp);
                auto call_10_7 = sub_7611dc(arg0, sp);
                x0 = (int64_t)(call_10_7);
            }
        }
        return x0;
        // 0xcb7cc4..0xcb7e9c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xcf7c44 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf7c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_SeedPacketPlantDrawer;
        auto call_0_1 = sub_cf7c84((arg0 + 8), arg2);
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        return call_0_1;
        // 0xcf7c44..0xcf7c84: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcf7dec (80 bytes, 20 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf7dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_SeedPacketPlantDrawer;
        auto call_0_1 = sub_cf7c84((arg0 + 8), arg2);
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)(arg0) = &vtable_SeedPacketImitaterPlantDrawer;
        return call_0_1;
        // 0xcf7dec..0xcf7e3c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd25ed8 (1196 bytes, 299 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d25ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574870));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x870) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_HotUIColorAlias;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_d26494((x20 + 8), arg0);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
                if (x20 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x868) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_HotUIColor;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_12_1);
                }
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_10, /* sret_x8= */ &local_20);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_d2611c;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_d2611c;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_15_1);
                goto loc_d26120;
            }
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574868));
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x868) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_HotUIColor;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x20 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_d265a4((x20 + 8), arg0);
        x21 = (int64_t)(call_18_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        sub_14d91c8(&local_18, &local_20);
        loc_d26174:
        RtWeakPtr_Reset_0x14d9154();
        auto call_27_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_27_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x20 != 0) goto loc_d26278;
        }
        auto v33_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2583c70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2583c70)) >> 1) : *(int64_t*)((char*)(g_data_0x2583c70) + 0x8));
        x2 = (int64_t)(v33_1);
        x8 = (int64_t)(g_data_0x2583c70);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2583c70));
        if (x2 != 0) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg0));
            if (v34_1 == x2) {
                x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                if ((((int32_t)x11) & 1) == 0) {
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d26264;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_d26278;
                }
                auto call_40_1 = memcmp@plt(*(int64_t*)((char*)(arg0) + 0x10));
                if (((int32_t)(call_40_1)) == 0) goto loc_d26278;
            }
            loc_d26264:
            auto call_41_1 = sub_d25ed8(g_data_0x2583c70);
            x19 = (int64_t)(call_41_1);
            goto loc_d262d4;
        }
        loc_d26278:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x19 = (int64_t)((x19 + 32));
        loc_d262d4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return x19;
        loc_d2611c:
        x21 = 0;
        loc_d26120:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_23_2 = sub_d265a4((x20 + 8), (x21 + 32));
        x21 = (int64_t)(call_23_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_14d91c8(&local_18, &local_8);
        goto loc_d26174;
        // 0xd25ed8..0xd26384: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 69 basic blocks (14 unwind)
    }

    // helper @ 0xd26494 (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d26494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2651c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2651c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26588;
                        goto loc_d2658c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2658c:
                    return x20;
                }
            }
        }
        loc_d26588:
        x20 = (int64_t)(arg0);
        goto loc_d2658c;
        // 0xd26494..0xd265a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd265a4 (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d265a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_d2662c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_d2662c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d26698;
                        goto loc_d2669c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_d2669c:
                    return x20;
                }
            }
        }
        loc_d26698:
        x20 = (int64_t)(arg0);
        goto loc_d2669c;
        // 0xd265a4..0xd266b4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xf272d0 (100 bytes, 25 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f272d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25873d8) = call_1_1;
            auto call_1_2 = sub_7607ec();
            call_1_1->vfunc_8("EscapeRootCursor", call_1_2, g_data_0xf27398);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873d8));
        }
        return x0;
        // 0xf272d0..0xf27334: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10c5fdc (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c5fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        sub_cb7cc4(arg0, arg1, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)(arg0) = &vtable_PlantCursor;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x40));
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        sub_ce4d8c();
        auto call_0_7 = sub_aa1be8();
        x20 = (int64_t)((arg0 + 0x40));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_7);
        if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
            if (x22 == 0) goto loc_10c60c8;
            loc_10c6074: // loop header
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1fc))) != 0));
            goto loc_10c60cc;
        }
        auto call_3_1 = operator_new@plt(64);
        *(int64_t*)((call_3_1 + 0x10)) = 0;
        *(int64_t*)(call_3_1) = &vtable_CheatManager;
        *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
        *(int64_t*)((call_3_1 + 0x28)) = 0;
        *(int64_t*)(&g_data_0x256a0d0) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
        *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
        if (x22 != 0) goto loc_10c6074;
        loc_10c60c8:
        x8 = 1;
        loc_10c60cc:
        *(uint8_t*)((char*)(arg0) + 0x49) = ((int32_t)x8);
        x22 = (int64_t)RtWeakPtr_Resolve(arg2);
        sub_1225590(x21, /* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_13_2 = x21->vfunc_14();
        auto call_13_3 = sub_7611d4(arg0, vcall_13_2);
        *(int32_t*)((char*)(arg0) + 0x4c) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        x0 = (int64_t)(call_13_3);
        return x0;
        // 0x10c5fdc..0x10c626c: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x10c7354 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        return;
        // 0x10c7354..0x10c735c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c735c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c735c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(arg1));
        return;
        // 0x10c735c..0x10c7364: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10cc5b8 (316 bytes, 79 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x11 = (int64_t)(v1_1);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
                x12 = 0x100000000;
                x13 = (int64_t)(x8);
                loc_10cc648: // loop header
                if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + x12));
                    x10 = (int64_t)((x10 + 1));
                    x13 = (int64_t)((x13 + 48));
                    if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc648;
                    goto loc_10cc698;
                }
                if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8))) != 0) {
                        auto call_8_1 = sub_10cc8b0();
                        x19 = (int64_t)((((int32_t)(call_8_1)) ^ 1));
                        if (((local_0) & 1) != 0) goto loc_10cc6a4;
                        goto loc_10cc6ac;
                    }
                }
            }
        }
        loc_10cc698:
        x19 = 0;
        loc_10cc6ac:
        return (((int32_t)x19) & 1);
        // 0x10cc5b8..0x10cc6f4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10cc794 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_1182bfc(call_0_1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_0_4)));
        return ((int32_t)x19);
        // 0x10cc794..0x10cc830: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10cc8b0 (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 984));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_10cc94c;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_10cc94c;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_4_1);
                goto loc_10cc950;
            }
            x19 = 0;
            loc_10cc9c0:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return ((int32_t)x19);
        loc_10cc94c:
        x19 = 0;
        loc_10cc950:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c2))) != 0));
        }
        goto loc_10cc9c0;
        // 0x10cc8b0..0x10cca24: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x10cca24 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_10cc794(call_0_2, sp);
        auto call_0_4 = sub_10ccac4(arg0, ((int32_t)(call_0_3)));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_0_4)));
        return (((int32_t)x19) & 1);
        // 0x10cca24..0x10ccac4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10ccac4 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_10ccb84;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x3e0));
            if (x21 == 0) goto loc_10ccb84;
            auto call_5_1 = sub_1133280();
            auto call_5_2 = sub_a84a1c(x21, call_5_1);
            x21 = (int64_t)(call_5_2);
            if (x21 == 0) goto loc_10ccb84;
            auto call_6_1 = sub_11374f8(x21);
            if (((call_6_1) & 1) == 0) goto loc_10ccb84;
            auto call_7_1 = sub_1137478(x21, ((int32_t)x19));
            x0 = (int64_t)(call_7_1);
            goto loc_10ccb90;
        }
        x0 = 0;
        loc_10ccb90:
        return (((int32_t)x0) & 1);
        loc_10ccb84:
        auto call_9_1 = sub_10cc5b8(arg0, ((int32_t)x19));
        x0 = (int64_t)(call_9_1);
        goto loc_10ccb90;
        // 0x10ccac4..0x10ccbd8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1123148 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b730) = call_1_1;
            auto call_1_2 = sub_13743b0();
            call_1_1->vfunc_8("PennyPerkHeavyWatering", call_1_2, g_data_0x1123218);
            sub_1123270();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        }
        return x0;
        // 0x1123148..0x11231b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1123708 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x28));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_112373c;
            goto loc_11237c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x30) != 0) {
            loc_112373c:
            auto v4_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x2 = (int64_t)(v4_1);
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x1)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(x1));
            s8 = (float)(0.0f);
            if (x2 != (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(arg0) + 0x30))) {
                loc_11237cc:
                return d8;
            }
            x0 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (x8 + 1)));
            if ((((int32_t)x11) & 1) == 0) {
                if (x2 == 0) goto loc_11237c8;
                x9 = (int64_t)((x1 + 1));
                x10 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x8)))) goto loc_11237cc;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                } while (x10 != 0);
                goto loc_11237c8;
            }
            if (x2 != 0) {
                auto call_12_1 = memcmp@plt(x0, x8);
                x0 = (int64_t)(call_12_1);
                if (((int32_t)(x0)) != 0) goto loc_11237cc;
            }
        }
        loc_11237c8:
        s8 = (float)(*(float*)((char*)(arg0) + 0x24));
        goto loc_11237cc;
        // 0x1123708..0x11237e0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1137478 (64 bytes, 16 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1137478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x8 != x9) {
            do {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) != 0));
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x1)) {
                    return x0;
                }
                x8 = (int64_t)((x8 + 8));
            } while (x8 != x9);
            return 0;
        }
        return 0;
        // 0x1137478..0x11374b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11374f8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11374f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x48);
        // 0x11374f8..0x1137500: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115d4f0 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115d4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c470));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c470) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("BoosteramaModule", call_1_2, g_data_0x115d5c0);
            sub_115d638();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c470));
        }
        return x0;
        // 0x115d4f0..0x115d558: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x115d638 (192 bytes, 48 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115d638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoosteramaModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x115d700, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x115d638..0x115d6f8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1222918 (3124 bytes, 781 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1222918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 42;
        local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        std::string sso_30 = "PACKETFLAG_AFFORDABLE";
        local_28 = 0;
        local_48 = 1;
        sub_5baa34(&local_18, &sso_30);
        sso_30 = "PACKETFLAG_DISABLED";
        local_48 = 2;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("PACKETFLAG_EXCLUDELISTED") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("PACKETFLAG_EXCLUDELISTED");
        local_48 = 4;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("PACKETFLAG_ALWAYS_PLANTABLE") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("PACKETFLAG_ALWAYS_PLANTABLE");
        local_48 = 8;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_ON_DISPLAY";
        local_48 = 16;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_FREE_PLANT";
        local_48 = 32;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_FLASHING";
        local_48 = 64;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_SELECTED";
        local_48 = 128;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_IMITATER";
        local_48 = 0x100;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_PURCHASABLE";
        local_48 = 0x200;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_CLAIMABLE";
        local_48 = 0x400;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_42_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_42_1);
        *(uint8_t*)((char*)(call_42_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_42_1) + 0xb) = *(__int128*)((char*)("PACKETFLAG_UNOWNED_ON_SPINE") + 0xb);
        *(__int128*)(call_42_1) = *(__int128*)("PACKETFLAG_UNOWNED_ON_SPINE");
        local_48 = 0x800;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x1f) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xf) = *(__int128*)((char*)("PACKETFLAG_PURCHASABLE_FOR_GEMS") + 0xf);
        *(__int128*)(call_46_1) = *(__int128*)("PACKETFLAG_PURCHASABLE_FOR_GEMS");
        local_48 = 0x1000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_RENTED";
        local_48 = 0x2000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_FAVORITE";
        local_48 = 0x4000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_ENVELOPE";
        local_48 = 0x8000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "PACKETFLAG_SHOW_LEVEL";
        local_48 = 0x10000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_66_1 = operator_new@plt(48);
        *(__int128*)(call_66_1) = *(__int128*)("PACKETFLAG_UNLOCKABLE_FOR_PACKETS");
        *(__int128*)((char*)(call_66_1) + 0x10) = *(__int128*)((char*)("PACKETFLAG_UNLOCKABLE_FOR_PACKETS") + 0x10);
        *(uint8_t*)((char*)(call_66_1) + 0x20) = 83;
        local_40 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x21) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        local_48 = 0x80000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        auto call_70_1 = sub_1624024();
        if (call_70_1 != 0) {
            auto call_71_1 = sub_162413c();
            x0 = (int64_t)(call_71_1);
            if (x0 != 0) {
                sso_30 = "SeedPacketFlags";
                x0->vfunc_6(&sso_30, &local_18, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_18);
                goto loc_12233cc;
            }
            x0 = (int64_t)(x20);
            loc_12233cc:
            operator_delete@plt(x0);
        }
        auto call_83_1 = sub_1624024();
        x0 = (int64_t)(call_83_1);
        if (x0 != 0) {
            auto call_84_1 = sub_162413c();
            x0 = (int64_t)(call_84_1);
            if (x0 != 0) {
                sso_30 = "SeedPacket";
                auto vcall_85_1 = x0->vfunc_5(&sso_30, g_data_0x1223554, 584, 0);
                x0 = (int64_t)(vcall_85_1);
            }
        }
        return x0;
        // 0x1222918..0x122354c: 781 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 129 basic blocks (24 unwind)
    }

    // helper @ 0x122412c (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_122412c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_122418c(this);
        sub_1224300(this);
        sub_12244cc(this);
        auto call_0_4 = sub_147d6e4();
        x0 = (int64_t)(call_0_4);
        if (((x0) & 1) != 0) {
            sub_1224680(this);
            sub_12247dc(this);
            sub_122491c(this);
            return sub_1224b40(this);
        }
        return x0;
        // 0x122412c..0x122418c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x122418c (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122418c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x210) == 0) {
            sub_153bc10(&local_28, 255, 255, 255);
            auto call_1_2 = operator_new@plt(208);
            auto call_1_3 = sub_78dc64(*(int64_t*)(0x2575a08));
            auto call_1_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 19);
            auto call_1_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
            auto call_1_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
            auto call_1_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
            local_10 = 0;
            local_20 = 0;
            sub_153bb9c(sp, &local_28);
            auto call_1_9 = sub_16b8cc4(call_1_3, &local_10, 2, 2, sp, ((float)((int32_t)(((int32_t)(((int32_t)(call_1_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_1_5))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_1_6))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_1_7))))))));
            sub_1650ea0(call_1_2, call_1_9);
            *(int64_t*)((char*)(arg0) + 0x210) = call_1_2;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_3_1 = sub_1224dd8(arg0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x122418c..0x1224300: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1224300 (460 bytes, 115 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1224300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x218) != 0) {
            loc_1224338: // loop header
            return x0;
        }
        sub_153bc90(&local_30, 4);
        auto call_3_2 = operator_new@plt(208);
        auto call_3_3 = sub_78dc64(*(int64_t*)(0x2575a68));
        auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 17);
        sub_5d7904(g_data_0x258df10);
        auto call_3_6 = sub_1523624();
        auto call_3_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_3_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
        auto call_3_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        local_18 = 0;
        local_28 = 0;
        sub_153bb9c(&local_8, &local_30);
        float fv3_11 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_3_4)))) - ((int32_t)(((int32_t)(call_3_6))))))))));
        auto call_3_12 = sub_16b8cc4(call_3_3, &local_18, 2, 0, &local_8, fv3_11, ((float)((int32_t)(((int32_t)(((int32_t)(call_3_7))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_3_8))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_3_9))))))));
        sub_1650ea0(call_3_2, call_3_12);
        *(int64_t*)((char*)(arg0) + 0x218) = call_3_2;
        if (((local_18) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_4_1);
            if (*(int64_t*)((char*)(arg0) + 0x218) == 0) goto loc_1224338;
        }
        std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x1d8), /* sret_x8= */ &local_40);
        auto call_5_2 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x218), &local_40);
        x0 = (int64_t)(call_5_2);
        if (((local_40) & 1) == 0) goto loc_1224338;
        auto call_6_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_6_1);
        goto loc_1224338;
        // 0x1224300..0x12244cc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x12244cc (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_12244cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x220) != 0) {
            loc_1224500: // loop header
            return x0;
        }
        sub_153bc10(&local_30, 0, 255, 0);
        auto call_3_2 = operator_new@plt(208);
        auto call_3_3 = sub_78dc64(*(int64_t*)(0x2575ac8));
        auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 19);
        auto call_3_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_3_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
        auto call_3_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        local_18 = 0;
        local_28 = 0;
        sub_153bb9c(&local_8, &local_30);
        auto call_3_9 = sub_16b8cc4(call_3_3, &local_18, 0, 0, &local_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_3_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_3_5))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_3_6))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_3_7))))))));
        sub_1650ea0(call_3_2, call_3_9);
        *(int64_t*)((char*)(arg0) + 0x220) = call_3_2;
        if (((local_18) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_4_1);
            if (*(int64_t*)((char*)(arg0) + 0x220) == 0) goto loc_1224500;
        }
        std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x1e0), /* sret_x8= */ &local_40);
        auto call_5_2 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x220), &local_40);
        x0 = (int64_t)(call_5_2);
        if (((local_40) & 1) == 0) goto loc_1224500;
        auto call_6_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_6_1);
        goto loc_1224500;
        // 0x12244cc..0x1224680: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x1224680 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1224680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1f8) != 0) {
            loc_12246b4: // loop header
            return x0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d5))) == 0) goto loc_12246b4;
        sub_153bc10(&local_28, 255, 255, 255);
        auto call_4_2 = operator_new@plt(208);
        auto call_4_3 = sub_78dc64(*(int64_t*)(0x2575ac8));
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 27);
        auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        local_10 = 0;
        local_20 = 0;
        sub_153bb9c(sp, &local_28);
        auto call_4_7 = sub_16b8cc4(call_4_3, &local_10, 1, 0, sp, ((float)((int32_t)(((int32_t)(((int32_t)(call_4_4))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_4_5))))))), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)))))), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x64)))))));
        auto call_4_8 = sub_1650ea0(call_4_2, call_4_7);
        *(int64_t*)((char*)(arg0) + 0x1f8) = call_4_2;
        x0 = (int64_t)(call_4_8);
        if (((local_10) & 1) == 0) goto loc_12246b4;
        auto call_5_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_5_1);
        goto loc_12246b4;
        // 0x1224680..0x12247dc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x12247dc (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_12247dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x200) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d6))) != 0) {
                auto call_2_1 = operator_new@plt(216);
                sub_a2b5b0();
                *(int64_t*)((char*)(arg0) + 0x200) = call_2_1;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 416));
                sub_a2b6b8(call_2_1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
                auto call_2_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 62);
                auto call_2_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 92);
                auto call_2_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto vcall_2_11 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x200)))->vfunc_52(((int32_t)(((int32_t)(call_2_7)))), ((int32_t)(((int32_t)(call_2_8)))), ((int32_t)(((int32_t)(call_2_9)))), ((int32_t)(call_2_10)));
                x0 = (int64_t)(vcall_2_11);
            }
        }
        return x0;
        // 0x12247dc..0x122491c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x122491c (548 bytes, 137 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122491c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x208) != 0) {
            loc_1224948: // loop header
            return x0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d6))) == 0) goto loc_1224948;
        operator_new@plt(240);
        local_20 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_2);
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 69;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_2) = *(__int128*)("POPANIM_UI_LEVELING_UPGRADE_BADGE");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELING_UPGRADE_BADGE") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_4_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_8_2 = sub_9d8dac();
        auto call_8_3 = sub_9da144(x21, call_8_2);
        sub_a288b0(x19, &local_20, call_8_3);
        *(int64_t*)((char*)(arg0) + 0x208) = x19;
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x208), 0);
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_10_2 = sub_9dbedc(call_10_1, sp, 0, &local_38);
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) == 0) goto loc_1224948;
        auto call_11_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_11_1);
        goto loc_1224948;
        // 0x122491c..0x1224b40: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x1224b40 (560 bytes, 140 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1224b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x1f8) != 0) {
            sub_147d698();
            x21 = (int64_t)(call_1_2);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 416));
            auto call_5_2 = sub_147ef24(x20, (x21 + 8));
            local_30 = 0;
            local_40 = 0;
            if (((call_5_2) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))) >= 1) {
                    sub_5ba964(&local_30, "[", 22);
                    x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1ec));
                    goto loc_1224c24;
                }
            }
            sub_5ba964(&local_30, "[", 14);
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e8))) + 1));
            loc_1224c24:
            sub_14a2e4c(&local_30, /* sret_x8= */ sp);
            sub_14a4dc8(sp, "{", ((int32_t)x21), /* sret_x8= */ &local_18);
            sub_16515d0(*(int64_t*)((char*)(arg0) + 0x1f8), &local_18);
            if (((local_18) & 1) != 0) goto loc_1224cbc;
            if (((local_0) & 1) != 0) goto loc_1224ccc;
            loc_1224c68: // loop header
            if (((local_30) & 1) != 0) {
                loc_1224c70: // loop header
                operator_delete@plt(local_40);
            }
        }
        loc_1224c78: // loop header
        if (*(int64_t*)((char*)(arg0) + 0x200) != 0) {
            sub_a2b7f8();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if (x0 != 0) {
            auto vcall_16_1 = x0->vfunc_33();
            x0 = (int64_t)(vcall_16_1);
        }
        return x0;
        loc_1224cbc:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_1224c68;
        loc_1224ccc:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_1224c70;
        goto loc_1224c78;
        // 0x1224b40..0x1224d70: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x1224dd8 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1224dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x210) != 0) {
            std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x1dc), /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 416));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            auto v5_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
            x8 = (int64_t)((x20 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
            if (v5_2 == 8) {
                RtWeakPtr_Reset_0x14d9154(sp);
                if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1))) != 0x7265746174696d69) goto loc_1224eec;
                sub_5ba964(&local_8, g_data_0x1c48058, 0);
                goto loc_1224eec;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            loc_1224eec:
            auto call_9_1 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x210), &local_8);
            x0 = (int64_t)(call_9_1);
            if (((local_8) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x1224dd8..0x1224f7c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x12252fc (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_12252fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        sub_153bc90(sret_x8, 1);
        auto call_0_2 = sub_5bf3b0(this, 3);
        x24 = (int64_t)(this->i32_1c0);
        x25 = (int64_t)((((int32_t)(this->i32_1c0)) & 2));
        x27 = (int64_t)(this->i32_1c0);
        if (((call_0_2) & 1) != 0) {
            x26 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x27) & 40))) | ((int32_t)x25)))) == 0));
        } else {
            x26 = 0;
        }
        x22 = (int64_t)(call_3_1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 416));
        auto call_7_2 = sub_c6dd5c(x22);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, x21);
        auto call_7_5 = sub_5d8abc(&local_20);
        auto call_7_6 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_7_6);
        x22 = (int64_t)(((int32_t)(call_7_2)));
        if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
            if (((int32_t)(this->u8_1d4)) != 0) goto loc_12254d8;
            x8 = (int64_t)(((((int32_t)x27) & 0x80000) == 0));
            if ((((int32_t)x27) & 2560) == 0) {
                if ((((int32_t)((((int32_t)x8) | ((int32_t)x22)))) & 1) != 0) {
                    if ((((int32_t)(this->u8_90)) & (1ULL << 2)) != 0) goto loc_1225524;
                }
            }
            loc_1225430: // loop header
            sub_153bc20(sp, 0, 0, 0, 255);
            float fv12_2 = ((float)((int32_t)(((int32_t)((((int32_t)(local_4)) - ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))))))));
            float fv12_3 = (((float)((int32_t)(((int32_t)((((int32_t)(local_0)) - ((int32_t)(*(int32_t*)(sret_x8))))))))) * 0.5f);
            float fv12_4 = ((float)((int32_t)(((int32_t)((((int32_t)(local_8)) - ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8)))))))));
            float fv12_5 = ((float)((int32_t)(((int32_t)((((int32_t)(local_c)) - ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc)))))))));
            auto call_12_6 = sub_153bc20(&local_10, ((int32_t)((fv12_3 + ((float)((int32_t)(((int32_t)(*(int32_t*)(sret_x8))))))))), ((int32_t)(((fv12_2 * 0.5f) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))))))))), ((int32_t)(((fv12_4 * 0.5f) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))))))))), ((int32_t)(((fv12_5 * 0.5f) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))))))))), (fv12_3 + ((float)((int32_t)(((int32_t)(*(int32_t*)(sret_x8))))))), ((fv12_2 * 0.5f) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))))))), ((fv12_4 * 0.5f) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))))))), ((fv12_5 * 0.5f) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))))))));
            *(__int128*)(sret_x8) = *(__int128*)(&local_10);
            x0 = (int64_t)(call_12_6);
            goto loc_12254d8;
        }
        *(int32_t*)((char*)(sret_x8) + 0xc) = 80;
        loc_12254d8: // loop header
        if (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) == 255) {
            x8 = (int64_t)(this->i32_228);
            if (((int32_t)(x8)) != 255) {
                *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)x8);
            }
        }
        return x0;
        loc_1225524:
        auto call_19_1 = sub_1482b60((this + 24));
        x0 = (int64_t)(call_19_1);
        if (((int32_t)((((int32_t)((((int32_t)x27) & 4))) | ((int32_t)x25)))) != 0) goto loc_1225430;
        if ((((int32_t)x0) & 1) != 0) goto loc_1225430;
        if (((int32_t)((((int32_t)((((int32_t)((((int32_t)x24) & 41))) == 0))) | ((int32_t)x26)))) != 1) goto loc_12254d8;
        if ((((int32_t)(this->i32_1c0)) & (1ULL << 4)) == 0) goto loc_1225430;
        goto loc_12254d8;
        // 0x12252fc..0x1225590: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x12255d8 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_12255d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_10 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_10);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x22 = (int64_t)(this->i32_1c0);
        if (((int32_t)((((int32_t)(((((int32_t)x22) & 526852) == 0))) & ((int32_t)x20)))) == 1) {
            if (((int32_t)(this->i32_1cc)) != 0) {
                loc_122566c: // loop header
                x8 = 1;
                goto loc_1225758;
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x40))) != 0) goto loc_12256a8;
                goto loc_122572c;
            }
            operator_new@plt(72);
            sub_10cc164();
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x50)) + 0x40))) != 0) {
                loc_12256a8:
                x20 = (int64_t)RtWeakPtr_Resolve((this + 416));
                auto call_13_2 = sub_c6d914(x20);
                if ((((int32_t)(((int32_t)(call_13_2)))) & 1) != 0) goto loc_122566c;
            }
            loc_122572c:
            auto call_14_1 = sub_115d4f0();
            auto call_14_2 = sub_a84a1c(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0), call_14_1);
            if (call_14_2 == 0) goto loc_1225780;
        }
        x8 = 0;
        loc_1225758: // loop header
        return ((int32_t)x8);
        loc_1225780:
        x8 = (int64_t)((((int32_t)(this->u8_1d2)) != 0));
        goto loc_1225758;
        // 0x12255d8..0x12257e8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x1225854 (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1225854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_c8 = 0, local_d8 = 0;
        x19 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c1))) & 1) == 0) {
            sub_cf7c44();
            SeedPacketPlantDrawer_vfunc_2_0xcf7dd4(sp, arg1);
        } else {
            sub_cf7dec();
            SeedPacketImitaterPlantDrawer_vfunc_2_0xcf7e3c(sp, arg1);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        RtWeakPtr_Reset_0x14d9154((sp + 48));
        RtWeakPtr_Reset_0x14d9154((sp + 24));
        auto call_5_3 = RtWeakPtr_Reset_0x14d9154((sp + 16));
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x1225854..0x1225960: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12259e8 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_12259e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        auto call_0_1 = sub_5bf3b0(arg0, 3);
        x0 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c0));
        if (((x0) & 1) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) & 40))) | ((int32_t)((((int32_t)x23) & 2))));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c0));
            x23 = (int64_t)((((int32_t)(v1_1)) == 0));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c0));
            x23 = 0;
        }
        if ((((int32_t)x8) & 526860) != 0) {
            return x0;
        }
        auto call_5_1 = sub_5bf3b0(arg0, 2);
        if ((((int32_t)((((int32_t)x23) | ((int32_t)(call_5_1))))) & 1) != 0) {
        } else {
        }
        return sub_1550050(arg1, arg2);
        // 0x12259e8..0x1225ab0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1225ab0 (432 bytes, 108 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1225ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5bf3b0(arg0, 3);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg0);
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c0));
        if (((x0) & 1) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) & 40))) | ((int32_t)((((int32_t)x24) & 2))));
            if (((int32_t)(v1_1)) == 0) {
                sub_154e9ac(arg1);
                auto vcall_2_2 = arg0->vfunc_55();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x94));
                s9 = (float)((*(float*)((char*)(arg0) + 0x94) + vcall_2_2));
                if (x22 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x22 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x1225b78
                s0 = (float)((s9 - s8));
                s1 = (float)(3.0f);
                if (fabsf(s0) >= 0.001f) {
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x24) - s8) / s0), 0.0f); // 0x1225b98
                    float prev_s8_5_1 = s8;
                    s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(arg3)) + 0x74))); // 0x1225b9c
                    s0 = (float)(((*(float*)((char*)(x22) + 0x24) - prev_s8_5_1) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1225ba8
                        if (s0 >= 1.0f) goto loc_1225bd0;
                        auto call_7_1 = sub_7ca638(1);
                        s1 = (float)((((3.0f - s8) * call_7_1) + s8));
                        goto loc_1225bd0;
                    }
                    d1 = (double)(d8);
                }
                loc_1225bd0:
                sub_153bc20(&local_8, 0, 0, 0, 128);
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg3)) + 0x68));
                sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x78), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x7c), &local_8);
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                auto call_9_3 = sub_154eb48(arg1);
                x0 = (int64_t)(call_9_3);
            }
        }
        return x0;
        // 0x1225ab0..0x1225c60: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1225cfc (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1225cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c1))) & (1ULL << 5)) == 0) {
            return x0;
        }
        ((RtObject*)(*(int64_t*)((char*)(x0) + 0x218)))->vfunc_37(arg1);
        auto call_2_2 = sub_5e7aa4(g_data_0x258df10);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 89);
        sub_5d7904(g_data_0x258df10);
        auto call_2_5 = sub_1523624();
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        return sub_154fec4(arg1, call_2_2, ((int32_t)((((int32_t)(((int32_t)(call_2_3)))) - ((int32_t)(call_2_5))))), ((int32_t)(call_2_6)));
        // 0x1225cfc..0x1225db8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1225dec (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1225dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c0));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x1c0))) & 526860) == 0) {
            sub_154e9ac(arg1);
            sub_153bc10(&local_20, 255, 255, 255);
            auto v1_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) & 16))) | ((int32_t)((((int32_t)x21) & 41))));
            if (((int32_t)(v1_3)) != 0) {
                if ((((int32_t)x21) & (1ULL << 1)) == 0) goto loc_1225e94;
                goto loc_1225e88;
            }
            loc_1225e88:
            sub_153bc10();
            *(__int128*)(&local_20) = *(__int128*)(&local_10);
            loc_1225e94:
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 416));
            auto vcall_10_2 = x21->vfunc_8(*(int32_t*)((char*)(arg0) + 0x1e8));
            x0 = (int64_t)(vcall_10_2);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1dc))) != ((int32_t)(x0))) {
                *(int32_t*)((char*)(arg0) + 0x1dc) = ((int32_t)x0);
                sub_1224dd8(arg0);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x210)))->vfunc_47(0, &local_20);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x210)))->vfunc_37(arg1);
            auto call_12_4 = sub_154eb48(arg1);
            x0 = (int64_t)(call_12_4);
        }
        return x0;
        // 0x1225dec..0x1225fc0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1225fc0 (456 bytes, 114 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1225fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d5))) != 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_1245b9c(call_2_1, 23);
                if (((call_2_2) & 1) != 0) {
                    loc_1226014: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x200));
                    if (x0 != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
                            x0->vfunc_37(arg1);
                        }
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c2))) & 1) == 0) goto loc_12260e4;
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))) < 1) goto loc_12260b8;
                    goto loc_12260d8;
                }
                auto call_9_1 = sub_8bf6fc();
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 22) {
                    auto call_10_1 = sub_8bf6fc();
                    local_10 = 0;
                    local_0 = 12;
                    auto call_10_2 = sub_1241534(call_10_1, sp);
                    x0 = (int64_t)(call_10_2);
                    x23 = (int64_t)(((int32_t)(call_10_2)));
                    if (((local_0) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_11_1);
                    }
                    if ((((int32_t)x23) & 1) != 0) goto loc_1226014;
                }
            }
        }
        loc_12260fc:
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c1))) & (1ULL << 7)) != 0) {
            sub_154e9ac(arg1);
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
            sub_153bc90(sp, 1);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_0);
            sub_1550050(arg1, arg2, *(int32_t*)((char*)(arg3) + 0x70), *(int32_t*)((char*)(arg3) + 0x74), (arg3 + 96));
            auto call_20_4 = sub_154eb48(arg1);
            x0 = (int64_t)(call_20_4);
        }
        return x0;
        loc_12260b8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f0));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            loc_12260d8:
            sub_1550050(arg1, arg2);
        }
        loc_12260e4:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
        if (x0 != 0) {
            auto vcall_18_1 = x0->vfunc_37(arg1);
            x0 = (int64_t)(vcall_18_1);
        }
        goto loc_12260fc;
        // 0x1225fc0..0x1226188: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1226188 (884 bytes, 221 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1226188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d5))) != 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_1245b9c(call_2_1, 22);
                x0 = (int64_t)(call_2_2);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x200));
                    if (x8 != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                            x22 = (int64_t)((arg0 + 416));
                            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 416));
                            sub_c6dd5c(x21);
                            x23 = (int64_t)(call_9_3);
                            x21 = (int64_t)RtWeakPtr_Resolve(x22);
                            auto call_13_2 = sub_c6df9c(x23);
                            x28 = (int64_t)((((int32_t)(call_13_2)) ^ 1));
                            if ((((int32_t)((((int32_t)x21) | ((int32_t)(x28))))) & 1) != 0) {
                                x23 = 0;
                            } else {
                                sub_147d698();
                                x24 = (int64_t)(call_15_2);
                                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                                auto call_19_2 = sub_147ffdc(x23, (x24 + 8));
                                x23 = (int64_t)(((int32_t)(call_19_2)));
                            }
                            sub_147d698();
                            x25 = (int64_t)(call_20_2);
                            x24 = (int64_t)RtWeakPtr_Resolve(x22);
                            sub_14800ec(x24, (x25 + 8));
                            auto call_24_3 = sub_147d698();
                            x25 = (int64_t)(call_24_3);
                            x26 = (int64_t)(call_24_4);
                            x24 = (int64_t)RtWeakPtr_Resolve(x22);
                            auto call_28_2 = sub_14804c0(x25, (x22 + 8));
                            x0 = (int64_t)(call_28_2);
                            if ((((int32_t)x23) & 1) == 0) {
                                if ((((int32_t)x21) & 1) != 0) {
                                    if ((((int32_t)((((int32_t)x24) | ((int32_t)x0)))) & 1) != 0) goto loc_122641c;
                                    goto loc_1226490;
                                }
                                if ((((int32_t)((((int32_t)x24) & ((int32_t)x28)))) & 1) == 0) goto loc_1226490;
                            }
                            loc_122641c:
                            auto call_33_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
                            auto call_33_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 47);
                            auto call_33_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                            auto call_33_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                            auto vcall_33_5 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x208)))->vfunc_92(arg1, sp);
                            x0 = (int64_t)(vcall_33_5);
                        }
                    }
                }
            }
        }
        loc_1226490:
        return x0;
        // 0x1226188..0x12264fc: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // helper @ 0x12264fc (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_12264fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x230));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x230))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1226548;
            goto loc_122660c;
        }
        if (*(int64_t*)((char*)(arg0) + 0x238) != 0) {
            loc_1226548:
            auto call_4_1 = sub_78dc64(*(int64_t*)(0x2575a08));
            auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            local_20 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_4_1);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            x23 = (int64_t)(((int32_t)(call_4_3)));
            x25 = (int64_t)((arg0 + 560));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x25);
            } else {
                sub_5b5b84(&local_10, *(int64_t*)((char*)(arg0) + 0x240), *(int64_t*)((char*)(arg0) + 0x238));
            }
            sub_153bc20(sp, 255, 255, 255, 255);
            auto call_7_2 = sub_16b3724(x20, arg1, &local_10, sp, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)));
            x0 = (int64_t)(call_7_2);
            if (((local_10) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_122660c:
        return x0;
        // 0x12264fc..0x1226658: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1226658 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1226658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c0))) & (1ULL << 6)) != 0) {
            sub_154e9ac(arg1);
            x23 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = fmodf@plt(((TimeMgr*)(x23))->m_curTime, 1.0f);
            nzcv = arm64_fcmp_nzcv((call_3_1 * 0.5f), 0.0f); // 0x12266f4
            s0 = (float)((call_3_1 * 0.5f));
            s8 = (float)(1.0f);
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s8); // 0x1226700
                if (s0 < s8) {
                    sub_7ca638(12);
                }
            }
            sub_153bbe4(&local_8, *(int32_t*)((char*)(arg0) + 0x1c8));
            *(int32_t*)((char*)(arg1) + 0x50) = 1;
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x78), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x7c), (*(int64_t*)(arg3) + 104));
            auto call_6_3 = sub_154eb48(arg1);
            x0 = (int64_t)(call_6_3);
        }
        return x0;
        // 0x1226658..0x122679c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x122679c (448 bytes, 112 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122679c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c0));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x1c0))) & 0xe00) != 0) {
            loc_12267dc: // loop header
            if ((((int32_t)x24) & (1ULL << 10)) != 0) goto loc_1226848;
            if ((((int32_t)x24) & 526336) == 0) goto loc_1226854;
            goto loc_122687c;
        }
        if ((((int32_t)x24) & (1ULL << 19)) != 0) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, (arg0 + 416), /* sret_x8= */ sp);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_1226924;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_1226924;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_7_1);
            goto loc_1226928;
        }
        loc_12268f8: // loop header
        return x0;
        loc_1226848:
        loc_122687c:
        auto call_10_1 = sub_5e7aa4();
        auto call_10_2 = sub_1523624();
        auto v10_3 = ((((int32_t)((((int32_t)(call_10_2)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x80)))))) >= 0) ? ((int32_t)((((int32_t)(call_10_2)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x80)))))) : (((int32_t)((((int32_t)(call_10_2)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x80)))))) + 1));
        auto call_10_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffc);
        auto v10_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)(((int32_t)(v10_3))) >> 1)))) + ((int32_t)(call_10_4)));
        auto call_10_6 = sub_152362c(call_10_1);
        auto v10_7 = ((((int32_t)((((int32_t)(call_10_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) >= 0) ? ((int32_t)((((int32_t)(call_10_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) : (((int32_t)((((int32_t)(call_10_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) + 1));
        auto call_10_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff9);
        auto v10_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(((int32_t)(v10_7))) >> 1)))) + ((int32_t)(call_10_8)));
        auto call_10_10 = sub_154fec4(arg1, call_10_1, ((int32_t)(v10_5)), v10_9);
        x0 = (int64_t)(call_10_10);
        goto loc_12268f8;
        loc_1226854:
        auto v9_1 = (((((int32_t)x24) & 0x1000) == 0) ? (((((int32_t)x24) & 0x20000) == 0) ? g_data_0x258de70 : g_data_0x258df10) : g_data_0x258dec0);
        goto loc_122687c;
        loc_1226924:
        x22 = 0;
        loc_1226928:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_14_2 = sub_c6dd5c(x22);
        x0 = (int64_t)(call_14_2);
        if (((x0) & 1) == 0) goto loc_12267dc;
        goto loc_12268f8;
        // 0x122679c..0x122695c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x122695c (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122695c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c1))) & (1ULL << 6)) == 0) {
            return x0;
        }
        auto call_2_1 = sub_5e7aa4(g_data_0x258df60);
        auto v2_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) + 1));
        auto call_2_3 = sub_1523624();
        auto v2_4 = (((int32_t)(((int32_t)(((int32_t)(v2_2))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(call_2_3)) >= 0) ? ((int32_t)(call_2_3)) : (((int32_t)(call_2_3)) + 1))))) >> 1));
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_2_6 = sub_152362c(call_2_1);
        auto v2_7 = ((((int32_t)((((int32_t)(call_2_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) >= 0) ? ((int32_t)((((int32_t)(call_2_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) : (((int32_t)((((int32_t)(call_2_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) + 1));
        auto call_2_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 11);
        auto v2_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(((int32_t)(v2_7))) >> 1)))) + ((int32_t)(call_2_8)));
        return sub_154fec4(arg1, call_2_1, ((int32_t)((((int32_t)(v2_4)) + ((int32_t)(call_2_5))))), v2_9);
        // 0x122695c..0x1226a40: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1226a40 (1284 bytes, 321 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1226a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_10 = "MintHideFamilyIcon";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_10);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) == 0) {
            x22 = (int64_t)(call_3_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 416));
            x0 = (int64_t)(call_7_1);
            if (*(int64_t*)((char*)(x20) + 0x80) != *(int64_t*)((char*)(x20) + 0x78)) {
                sub_154e9ac(arg1);
                sub_5e7aa4(g_data_0x258dfb0);
                x22 = (int64_t)(call_8_3);
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256dd28));
                if (x22 == 0) {
                    auto call_13_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)((call_13_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd28) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                    *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PlantFamilyType;
                    *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                    *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_13_1);
                }
                auto call_14_1 = sub_6eb864((x22 + 8), x21);
                x21 = (int64_t)(call_14_1);
                if ((x22 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x22 = (int64_t)(call_17_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_9579c0(x21, (x22 + 56), /* sret_x8= */ sp);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_25_2 = sub_d25ed8((x21 + 80));
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(call_25_2);
                auto call_25_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffc);
                auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
                auto call_25_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
                auto call_25_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
                sub_15506a8(arg1, x20, ((int32_t)(((int32_t)(call_25_3)))), ((int32_t)(((int32_t)(call_25_4)))), ((int32_t)(((int32_t)(call_25_5)))), ((int32_t)(call_25_6)));
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                sub_153bc90(&local_10, 1);
                *(__int128*)((arg1 + 56)) = *(__int128*)(&local_10);
                x25 = 0x25a4618;
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_29_2 = sub_6d0e74(*(int64_t*)(x25), 0xfffffffe);
                auto call_29_3 = sub_6d0e74(*(int64_t*)(x25), 3);
                auto call_29_4 = sub_6d0e74(*(int64_t*)(x25), 20);
                auto call_29_5 = sub_6d0e74(*(int64_t*)(x25), 20);
                sub_15506a8(arg1, x20, ((int32_t)(((int32_t)(call_29_2)))), ((int32_t)(((int32_t)(call_29_3)))), ((int32_t)(((int32_t)(call_29_4)))), ((int32_t)(call_29_5)));
                sub_154eb48(arg1);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_29_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_29_9);
            }
        }
        return x0;
        // 0x1226a40..0x1226f44: 321 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (13 unwind)
    }

    // helper @ 0x1226f44 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1226f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1e0))) >= 1) {
            if (*(int64_t*)((char*)(arg0) + 0x220) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1e4))) != 0) {
                    auto call_3_1 = sub_5e7aa4(g_data_0x258df88);
                    auto call_3_2 = sub_1523624();
                    auto v3_3 = ((((int32_t)((((int32_t)(call_3_2)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x80)))))) >= 0) ? ((int32_t)((((int32_t)(call_3_2)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x80)))))) : (((int32_t)((((int32_t)(call_3_2)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x80)))))) + 1));
                    auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -54);
                    auto v3_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)(((int32_t)(v3_3))) >> 1)))) + ((int32_t)(call_3_4)));
                    auto call_3_6 = sub_152362c(call_3_1);
                    auto v3_7 = ((((int32_t)((((int32_t)(call_3_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) >= 0) ? ((int32_t)((((int32_t)(call_3_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) : (((int32_t)((((int32_t)(call_3_6)) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x84)))))) + 1));
                    auto call_3_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
                    auto v3_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(((int32_t)(v3_7))) >> 1)))) + ((int32_t)(call_3_8)));
                    sub_154fec4(arg1, call_3_1, ((int32_t)(v3_5)), ((int32_t)(v3_9)));
                    auto call_3_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 19);
                    auto call_3_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
                    sub_16516a4(*(int64_t*)((char*)(arg0) + 0x220), ((int32_t)((((int32_t)(call_3_11)) + ((int32_t)(v3_5))))), (((int32_t)(call_3_12)) + ((int32_t)(v3_9))));
                    return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x220)))->vfunc_37(arg1);
                }
            }
        }
        return x0;
        // 0x1226f44..0x1227080: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12270e8 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_12270e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        int64_t local_8 = 0;
        sub_1225854(this);
        if (((int32_t)(this->u8_1d3)) != 0) {
            sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x90), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x94), (*(int64_t*)(arg3) + 128));
            sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0xc0), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0xc4), (*(int64_t*)(arg3) + 176));
            sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0xa8), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0xac), (*(int64_t*)(arg3) + 152));
        }
        sub_12259e8(this, arg1, arg2, arg3);
        sub_1225ab0(this, arg1, arg2, arg3);
        if ((((int32_t)(this->u8_1c0)) & (1ULL << 2)) != 0) {
            sub_154e9ac(arg1);
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
            sub_153bc90(&local_8, 1);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x60), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x64), (*(int64_t*)(arg3) + 80));
            sub_154eb48(arg1);
        }
        sub_1225cfc(this, arg1);
        sub_1225dec(this, arg1);
        sub_1225fc0(this, arg1, arg2, arg3);
        sub_12264fc(this, arg1);
        sub_1226658(this, arg1, arg2, arg3);
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        sub_122679c(this, arg1, x2, arg3);
        sub_122695c(this, arg1, x2, arg3);
        auto call_4_8 = sub_5bf3b0(this, 4);
        if (((call_4_8) & 1) == 0) {
            if ((((int32_t)(this->u8_1c0)) & (1ULL << 7)) == 0) goto loc_1227280;
        }
        sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0xf0), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0xf4), (*(int64_t*)(arg3) + 224));
        loc_1227280:
        sub_1226f44(this, arg1, x2, arg3);
        sub_1226a40(this, arg1);
        if (((int32_t)(this->u8_1f5)) == 0) {
            if ((((int32_t)(this->u8_1c2)) & (1ULL << 4)) != 0) {
                sub_1550050(arg1, arg2, *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x168), *(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x16c), (*(int64_t*)(arg3) + 344));
            }
        }
        auto call_10_1 = sub_1226188(this, arg1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x12270e8..0x1227300: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1227c88 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(__int128*)(&local_10) = *(__int128*)(arg1);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x20);
        sub_aa3ff8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((char*)(&local_10) + 16));
        sub_aa3ff8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((char*)(&local_10) + 24));
        auto call_0_3 = operator_new@plt(88);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        sub_10c5fdc(call_0_3, &local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_10c7354(call_0_3, *(int32_t*)((char*)(arg0) + 0x1e8));
        sub_10c735c(call_0_3, *(int32_t*)((char*)(arg0) + 0x1ec));
        auto call_0_13 = sub_abc2a0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_3);
        x19 = (int64_t)(call_0_3);
        if (((call_0_13) & 1) != 0) {
            arg0->vfunc_26(4);
        }
        return x19;
        // 0x1227c88..0x1227df4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x1227df4 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_1227df4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((this + 416));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)((this + 416));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            auto vcall_5_2 = x21->vfunc_8(this->i32_1e8);
            auto v5_3 = ((((int32_t)(vcall_5_2)) > ((int32_t)x20)) ? ((int32_t)((((int32_t)(this->i32_1c0)) & 0xfffffffe))) : ((int32_t)((((int32_t)(this->i32_1c0)) | 1))));
            this->i32_1c0 = ((int32_t)(v5_3));
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0x1227df4..0x1227ef4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x137f700 (504 bytes, 126 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        auto call_0_15 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        return call_0_15;
        // 0x137f700..0x137f8f8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 26 basic blocks (13 unwind)
    }

    // helper @ 0x137f8f8 (528 bytes, 132 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137f8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e88, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_137f984;
            }
        }
        x21 = 0;
        loc_137f984:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(arg1, (x21 + 88));
        sub_13815c8((arg2 + 72), (arg1 + 8), (arg1 + 24));
        sub_13815c8(arg2, (arg1 + 32), (arg1 + 48));
        sub_13815c8((arg2 + 8), (arg1 + 56), (arg1 + 72));
        sub_13815c8((arg2 + 16), (arg1 + 80), (arg1 + 96));
        sub_13815c8((arg2 + 56), (arg1 + 200), (arg1 + 216));
        sub_13815c8((arg2 + 32), (arg1 + 128), (arg1 + 144));
        sub_13815c8((arg2 + 48), (arg1 + 152), (arg1 + 168));
        sub_13815c8((arg2 + 40), (arg1 + 176), (arg1 + 192));
        sub_13815c8((arg2 + 24), (arg1 + 104), (arg1 + 120));
        sub_13815c8((arg2 + 64), (arg1 + 224), (arg1 + 240));
        sub_13815c8((arg2 + 80), (arg1 + 248), (arg1 + 296));
        sub_13815c8((arg2 + 88), (arg1 + 264), (arg1 + 304));
        sub_13815c8((arg2 + 96), (arg1 + 280), (arg1 + 312));
        sub_13815c8((arg2 + 104), (arg1 + 320), (arg1 + 336));
        auto call_6_17 = sub_13815c8((arg2 + 112), (arg1 + 344), (arg1 + 360));
        x0 = (int64_t)(call_6_17);
        return x0;
        // 0x137f8f8..0x137fb08: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x137fb08 (148 bytes, 37 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_Reset_0x14d9154((arg0 + 112));
        RtWeakPtr_Reset_0x14d9154((arg0 + 104));
        RtWeakPtr_Reset_0x14d9154((arg0 + 96));
        RtWeakPtr_Reset_0x14d9154((arg0 + 88));
        RtWeakPtr_Reset_0x14d9154((arg0 + 80));
        RtWeakPtr_Reset_0x14d9154((arg0 + 72));
        RtWeakPtr_Reset_0x14d9154((arg0 + 64));
        RtWeakPtr_Reset_0x14d9154((arg0 + 56));
        RtWeakPtr_Reset_0x14d9154((arg0 + 48));
        RtWeakPtr_Reset_0x14d9154((arg0 + 40));
        RtWeakPtr_Reset_0x14d9154((arg0 + 32));
        RtWeakPtr_Reset_0x14d9154((arg0 + 24));
        RtWeakPtr_Reset_0x14d9154((arg0 + 16));
        RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x137fb08..0x137fb9c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137fb9c (196 bytes, 49 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fb9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_0_6 = sub_153bb8c((arg0 + 40));
        return call_0_6;
        // 0x137fb9c..0x137fc60: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (5 unwind)
    }

    // helper @ 0x137fc60 (504 bytes, 126 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg1) = arg2;
        RtWeakPtr_CopyAssign_0x14d920c((arg1 + 0x8), arg3);
        auto call_0_2 = sub_5d8abc((arg3 + 32));
        x21 = (int64_t)((arg3 + 32));
        if (((call_0_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_CopyAssign_0x14d920c((arg1 + 16), (x22 + 88));
            *(__int128*)((char*)(arg1) + 0x18) = *(__int128*)((char*)(arg3) + 0x28);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8((arg1 + 40), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_13815c8(x21, (arg1 + 144), (arg1 + 160));
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592158, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_13815c8(&local_8, (arg1 + 168), (arg1 + 184));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        sub_13815c8(arg3, (arg1 + 48), (arg1 + 64));
        sub_13815c8((arg3 + 8), (arg1 + 72), (arg1 + 88));
        sub_13815c8((arg3 + 16), (arg1 + 120), (arg1 + 136));
        auto call_6_4 = sub_13815c8((arg3 + 24), (arg1 + 96), (arg1 + 112));
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x137fc60..0x137fe58: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (5 unwind)
    }

    // helper @ 0x13815c8 (332 bytes, 83 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13815c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
            sub_5c14c8(arg1, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            sub_14d90fc(&local_8, (x20 + 8));
            sub_6eb344(&local_8, /* sret_x8= */ &local_10);
            *(int64_t*)(arg2) = local_10;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_5_5 = sub_5c1440(arg2, (arg2 + 0x4), 1536.0f);
            x0 = (int64_t)(call_5_5);
        }
        return x0;
        // 0x13815c8..0x1381714: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1381714 (132 bytes, 33 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1381714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1381714(arg0, *(int64_t*)(arg1));
            sub_1381714(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x108));
            }
            RtWeakPtr_Reset_0x14d9154((arg1 + 96));
            RtWeakPtr_Reset_0x14d9154((arg1 + 72));
            RtWeakPtr_Reset_0x14d9154((arg1 + 64));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1381714..0x1381798: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13817d0 (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13817d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1381858;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1381858:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13818c4;
                        goto loc_13818c8;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_13818c8:
                    return x20;
                }
            }
        }
        loc_13818c4:
        x20 = (int64_t)(arg0);
        goto loc_13818c8;
        // 0x13817d0..0x13818e0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13818e0 (280 bytes, 70 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13818e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_138192c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819a0;
                    loc_138196c: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_13819b0;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_13819b0;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13819b8;
                    goto loc_13819c4;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_138196c;
            loc_13819a0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_13819d4;
            x20 = (int64_t)(x22);
            goto loc_1381928;
        }
        *(int64_t*)(arg1) = arg0;
        loc_13819dc:
        return x20;
        loc_1381928: // loop header
        x22 = (int64_t)(x8);
        goto loc_138192c;
        loc_13819b0:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_13819b8:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1381928;
        }
        loc_13819c4:
        *(int64_t*)(arg1) = x22;
        goto loc_13819dc;
        loc_13819d4:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_13819dc;
        // 0x13818e0..0x13819f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x13819f8 (468 bytes, 117 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13819f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(272);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1381b24;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1381aa8;
                goto loc_1381ab8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1381aa8:
            memcpy@plt(x24, x23, x22);
            loc_1381ab8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        memset@plt((x20 + 56), 0, 216);
        RtWeakPtr_InitNull_0x14d90dc((x20 + 64));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 72));
        sub_153bb8c((x20 + 80));
        RtWeakPtr_InitNull_0x14d90dc((x20 + 96));
        auto call_9_6 = memset@plt((x20 + 104), 0, 168);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_6;
        loc_1381b24:
        throw_length_error_0x5ac64c(x21);
        // 0x13819f8..0x1381bcc: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x14049f8 (776 bytes, 194 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14049f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_75bdf4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg0);
            auto call_1_3 = sub_75bf3c(x19, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            s8 = (float)((call_1_3 * s8));
        }
        auto call_2_1 = sub_1404d00();
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(call_2_1);
        if (x0 != 0) {
            local_20 = 0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (*(int64_t*)((char*)(x21) + 0x78) != *(int64_t*)((char*)(x21) + 0x80)) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                if (&local_20 != x8) {
                    auto v13_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                    sub_5afa28(&local_20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v13_1);
                }
            }
            local_0 = 0;
            local_10 = 0;
            if (((local_20) & 1) == 0) {
                local_10 = (int64_t)(local_30);
                *(__int128*)(&local_0) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1404c68;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_1404be8;
                    goto loc_1404bf8;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_1404be8:
                memcpy@plt(x22, x21, x20);
                loc_1404bf8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_23_1 = sub_1123708(x19, sp);
            x0 = (int64_t)(call_23_1);
            d9 = (double)(call_23_1);
            if (((local_0) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_24_1);
            }
            s9 = (float)((s8 * s9));
            if (((local_20) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_26_1);
            }
            s8 = (float)((s8 - s9));
        }
        return d8;
        loc_1404c68:
        throw_length_error_0x5ac64c(sp);
        // 0x14049f8..0x1404d00: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0x1404d00 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1404d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 118, /* sret_x8= */ &local_18);
        loc_1404db0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_1123148();
            auto vcall_8_3 = x19->vfunc_4(call_8_2);
            if (((vcall_8_3) & 1) != 0) goto loc_1404e74;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1404db0;
        }
        x19 = 0;
        loc_1404ef8:
        sub_14ea1fc(&local_18);
        return x19;
        loc_1404e74:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_16_1 = sub_1123148();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_1404ef8;
        // 0x1404d00..0x1404f90: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x142ef78 (1100 bytes, 275 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ef78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_b0 = 0;
        local_b0 = 0;
        local_54 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - 1));
        x19 = 0;
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(27)) {
            auto call_1_1 = sub_78dc64(*(int64_t*)(*(int64_t*)((char*)(0x2575978) + (((int64_t)(int32_t)(((int32_t)x8))) << 3))));
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = wcslen@plt((arg0 + 8));
        x0 = (int64_t)(call_2_1);
        x8 = 0;
        x20 = (int64_t)(call_2_1);
        x22 = 0;
        x23 = 0;
        x24 = (int64_t)(&local_b0);
        x25 = (int64_t)(&local_54);
        s8 = (float)(0.0f);
        loc_142f00c: // loop header
        if (x20 != x22) {
            if (((int32_t)(*(int32_t*)((char*)((arg0 + (x22 << 2))) + 0x8))) != 10) goto loc_142f0d8;
        }
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, ((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2)) + 8), ((int32_t)((((int32_t)x22) - ((int32_t)x8)))));
        local_30 = 0;
        local_40 = 0;
        if (((local_88) & 1) == 0) {
            local_40 = (int64_t)(local_98);
            *(__int128*)(&local_30) = *(__int128*)(&local_88);
        } else {
            sub_5b5b84(&local_30, local_98, local_90);
        }
        auto call_8_1 = sub_16b5150(x19, &local_30);
        *(float*)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2))) = ((float)((int32_t)(((int32_t)(call_8_1)))));
        x0 = (int64_t)(call_8_1);
        x22 = (int64_t)((x22 + 1));
        x26 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2)));
        s9 = (float)(((float)((int32_t)(((int32_t)(call_8_1))))));
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x142f0a0
        local_54 = (int64_t)(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25)))));
        x23 = (int64_t)((((int32_t)x23) + 1));
        s8 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25))))));
        if (((local_88) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_98);
            x0 = (int64_t)(call_11_1);
        }
        x8 = (int64_t)(((int32_t)x22));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        loc_142f0e4:
        if (x20 != 0) {
            x21 = (int64_t)((&local_18 | 1));
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((arg0 + 8));
            x27 = (int64_t)((arg0 + 536));
            s8 = (float)(0.0f);
            s9 = (float)((*(float*)(&local_b0) * -0.5f));
            s11 = (float)(-0.5f);
            do {
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x2594820, /* sret_x8= */ &local_18);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_18, /* sret_x8= */ &local_88);
                auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                x22 = (int64_t)(call_17_1);
                if (((call_17_4) & 1) == 0) {
                    auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                    auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
                    x0 = (int64_t)(call_18_2);
                    if (x0 != 0) {
                        auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                        x22 = (int64_t)(call_19_1);
                        goto loc_142f180;
                    }
                }
                x22 = 0;
                loc_142f180:
                RtWeakPtr_Reset_0x14d9154(&local_88);
                if (x22 != 0) {
                    auto call_22_1 = sub_154076c();
                    auto vcall_22_2 = x22->vfunc_4(call_22_1);
                    x22 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_23_2 = sub_9d8dac();
                auto call_23_3 = sub_9da30c(x22, call_23_2);
                *(int64_t*)(x27) = call_23_3;
                sub_14cd32c(&local_88);
                sub_14cd340(&local_88);
                auto call_23_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), d9);
                auto call_23_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), d8);
                *(float*)(&local_90) = (call_23_6 + *(float*)(&local_90));
                *(float*)(&local_9c) = (call_23_7 + *(float*)(&local_9c));
                sub_9dcc44(*(int64_t*)(x27), &local_88, (call_23_7 + *(float*)(&local_9c)), *(float*)(&local_9c));
                local_18 = 0;
                local_18 = 18;
                local_28 = 0;
                *(uint8_t*)((char*)(x21) + 0x8) = 110;
                *(int64_t*)(x21) = *(int64_t*)("animation");
                *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x142f3f0);
                sub_9dbce4(*(int64_t*)(x27), &local_18, 0, &local_58);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_25_1 = sub_16b5628(x19, *(int32_t*)((char*)(x26) + (x24 << 2)));
                x0 = (int64_t)(call_25_1);
                if (((int32_t)(*(int32_t*)((char*)(x26) + (x24 << 2)))) == 10) {
                    auto call_26_1 = sub_16b5470(x19, *(float*)((char*)(&local_b0) + ((((int32_t)(x25)) + 1) << 2)), /* sret_x8= */ &local_b0);
                    x0 = (int64_t)(call_26_1);
                    int64_t prev_x25_26 = x25;
                    x25 = (int64_t)((((int32_t)(x25)) + 1));
                    s8 = (float)((s8 + call_26_1));
                    s9 = (float)((*(float*)((char*)(&local_b0) + ((((int32_t)(prev_x25_26)) + 1) << 2)) * s11));
                } else {
                    s9 = (float)((s9 + ((float)((int32_t)x0))));
                }
                x24 = (int64_t)((x24 + 1));
                x27 = (int64_t)((x27 + 8));
            } while ((uint64_t)(x20) > (uint64_t)(x24));
        }
        return x0;
        loc_142f0d8:
        x22 = (int64_t)((x22 + 1));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        goto loc_142f0e4;
        // 0x142ef78..0x142f3c4: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x145ec00 (224 bytes, 56 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x1));
            x19 = (int64_t)(v1_1);
            if (x19 == 0) goto loc_145eccc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x22 != x21) {
                x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x21));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                    if (v4_1 == x19) {
                        if ((((int32_t)x8) & 1) == 0) {
                            x8 = (int64_t)((x21 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_145ecac;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_145ecb8;
                        }
                        auto call_10_1 = memcmp@plt(*(int64_t*)((char*)(x21) + 0x10), x20, x19);
                        if (((int32_t)(call_10_1)) == 0) goto loc_145ecb8;
                    }
                    loc_145ecac:
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
            loc_145ecb8:
            x0 = (int64_t)((x22 == x21));
            goto loc_145ecd0;
        }
        x0 = 0;
        loc_145ecd0:
        return x0;
        loc_145eccc:
        x0 = 1;
        goto loc_145ecd0;
        // 0x145ec00..0x145ece0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ffdc (272 bytes, 68 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ffdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f18(call_3_1, arg1);
            auto call_3_3 = sub_147e5e4(arg0, ((int32_t)(call_3_2)));
            auto call_3_4 = sub_147fc70(call_3_3, arg1);
            x0 = (int64_t)(call_3_4);
            x20 = (int64_t)(call_3_3);
            if (((int32_t)(x0)) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)x0)) goto loc_14800c4;
            }
        }
        x0 = 0;
        loc_14800a0: // loop header
        return x0;
        loc_14800c4:
        x0 = 1;
        goto loc_14800a0;
        // 0x147ffdc..0x14800ec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x14800ec (140 bytes, 35 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14800ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        auto call_0_4 = sub_1480178(arg0, arg1);
        auto call_0_5 = sub_14802b8(call_0_4, arg1);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(x21)) < ((int32_t)((((int32_t)(x0)) - 1)))) {
            auto call_1_1 = sub_14803b4(x0, arg1, ((int32_t)x21));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) >= ((int32_t)(call_1_1))) goto loc_1480164;
        }
        x0 = 0;
        loc_1480168:
        return x0;
        loc_1480164:
        x0 = 1;
        goto loc_1480168;
        // 0x14800ec..0x1480178: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14804c0 (404 bytes, 101 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14804c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_1480178(arg0);
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        x19 = (int64_t)(arg1);
        if (((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(call_0_2)) - 1)))) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_1182b6c();
            auto call_2_2 = sub_1175f18(call_2_1, arg1);
            auto call_2_3 = sub_147e5e4(arg0, ((int32_t)(call_2_2)));
            x21 = (int64_t)(call_2_3);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x24) + 0xd8) = call_3_1;
                *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                *(int64_t*)(call_3_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_3_1 + 0x80)) = 0;
                memset@plt((call_3_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                *(int64_t*)((call_3_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
                x22 = (int64_t)(call_3_1);
            }
            sub_14819d4(x22, 15, /* sret_x8= */ sp);
            auto call_4_2 = sub_1480704(arg0, arg1);
            auto call_4_3 = sub_14808d4(arg0, arg1);
            x0 = (int64_t)(call_4_3);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            if (((int32_t)(x22)) < ((int32_t)(x0))) {
                auto call_5_1 = sub_1480a84(x0, x1, ((int32_t)x22));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) >= ((int32_t)(call_5_1))) goto loc_14805fc;
            }
            x19 = 0;
            loc_1480600:
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        return ((int32_t)x19);
        loc_14805fc:
        x19 = 1;
        goto loc_1480600;
        // 0x14804c0..0x1480654: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14808d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1480cb0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            sub_14819d4(x19, 15, /* sret_x8= */ &local_8);
            auto call_3_2 = sub_5d8abc(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_14809ec;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_14809f8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_14809f8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_6_1);
            goto loc_14809fc;
        }
        x19 = 0;
        loc_1480a28:
        return ((int32_t)x19);
        loc_14809ec:
        x19 = 1;
        x20 = (int64_t)(&local_8);
        loc_1480a20:
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_1480a28;
        loc_14809f8:
        x19 = 0;
        loc_14809fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) <= ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2))) + 1));
        x19 = (int64_t)(v10_2);
        x20 = (int64_t)(&local_8);
        goto loc_1480a20;
        // 0x14808d4..0x1480a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1480cb0 (396 bytes, 99 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), arg1);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_c6cd8c(x19, -1, -1, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((*(int64_t*)((char*)(call_9_2) + 0x18) != *(int64_t*)((char*)(call_9_2) + 0x10)));
        return ((int32_t)x19);
        // 0x1480cb0..0x1480e3c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x148133c (272 bytes, 68 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_14813c8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_14813c8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_3_1);
            goto loc_14813cc;
        }
        x19 = (int64_t)(&local_8);
        x20 = 1;
        loc_14813e8:
        RtWeakPtr_Reset_0x14d9154(x19);
        return ((int32_t)x20);
        loc_14813c8:
        x20 = 0;
        loc_14813cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v6_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x40) - *(int64_t*)((char*)(x20) + 0x38))) >> 2))) + 1);
        x19 = (int64_t)(&local_8);
        x20 = (int64_t)(v6_2);
        goto loc_14813e8;
        // 0x148133c..0x148144c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14818bc (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14818bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x14818bc..0x14819d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1482b60 (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569da0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)(&g_data_0x2569da0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            x8 = (int64_t)(call_1_1);
        }
        return sub_145ec00(x8, (arg0 + 8));
        // 0x1482b60..0x1482bbc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153bbe4 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153bbf8
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg1))), d0)); // 0x153bbfc
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bc00
        *(double*)(arg0) = d0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(arg1)) & 255)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg2));
        return;
        // 0x153bbe4..0x153bc10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153c114 (92 bytes, 23 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 1;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 1;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 1;
        // 0x153c114..0x153c170: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x16516a4 (92 bytes, 23 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16516a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x28))) == ((int32_t)x1)) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x2c))) == ((int32_t)x2)) {
                    loc_16516f4:
                    return x0;
                }
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x1);
            *(int32_t*)((char*)(x8) + 0x2c) = ((int32_t)x2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_4_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_4_2);
            }
        }
        goto loc_16516f4;
        // 0x16516a4..0x1651700: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16b3724 (328 bytes, 82 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b386c(arg0, sp, arg3, farg0, farg1);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg4 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg4), 1.0f); // 0x16b37d0
            s0 = (float)(*(float*)(arg4));
            s1 = (float)(*(float*)((char*)(arg4) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b37d8
                if (s1 == s2) goto loc_16b37f8;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b37f8:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3724..0x16b386c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (56 slots of 0x24b2940) ---
    //   [0] 0x1222870  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x122354c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12251ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1225288  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1229020  own implementation (rendered above); introduced by GameObject
    //   [8] 0x12293ac  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1227300  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x12278a4  own implementation (rendered above); introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x12293c8  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x1229580  own implementation (rendered above); introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x1229474  own implementation (rendered above); introduced by UIWidget
    //   [38] 0x12294f4  own implementation (rendered above); introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x122958c  own implementation (rendered above); introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x1229644  own implementation (rendered above); introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x1228b7c  own implementation (rendered above); introduced by SeedPacket
    //   [47] 0x1228174  own implementation (rendered above); introduced by SeedPacket
    //   [48] 0x1229000  own implementation (rendered above); introduced by SeedPacket
    //   [49] 0x1229010  own implementation (rendered above); introduced by SeedPacket
    //   [50] 0x1228bc8  own implementation (rendered above); introduced by SeedPacket
    //   [51] 0x1228cd4  own implementation (rendered above); introduced by SeedPacket
    //   [52] 0x1228bd4  own implementation (rendered above); introduced by SeedPacket
    //   [53] 0x1228bcc  own implementation (rendered above); introduced by SeedPacket
    //   [54] 0x1228d4c  own implementation (rendered above); introduced by SeedPacket
    //   [55] 0x12275bc  own implementation (rendered above); introduced by SeedPacket
};
