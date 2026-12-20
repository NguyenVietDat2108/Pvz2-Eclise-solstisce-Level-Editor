// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIAlmanacDescription | VTable: 0x23b0be0 (92 virtual slots) | type_info 0x23b24b0
// C++ name: PVZ2UIAlmanacDescription
// Inheritance (RTTI primary bases): PVZ2UIAlmanacDescription -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIAlmanacDescription : public Sexy_Widget {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int32_t i32_100; // +0x100

    // vtable[2] @ 0x91588c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->vtable = &vtable_PVZ2UIAlmanacDescription;
        x20 = (int64_t)(this->ptr_f0);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
            this->ptr_f0 = 0;
        }
        x20 = (int64_t)(this->ptr_f8);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
            this->ptr_f8 = 0;
        }
        if (((this->u8_d8) & 1) != 0) {
            operator_delete@plt(this->ptr_e8);
        }
        if (((this->u8_c0) & 1) != 0) {
            operator_delete@plt(this->ptr_d0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x91588c..0x915914: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x915914 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIAlmanacDescription_vfunc_2_0x91588c(this);
        return operator_delete@plt(this);
        // 0x915914..0x915938: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x915d48 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_154e9ac(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        auto call_0_2 = sub_16b706c();
        if (((int32_t)(this->i32_100)) != ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x24)))) {
            sub_915b50(this);
        }
        x0 = (int64_t)(this->ptr_f0);
        if (x0 != 0) {
            sub_16b6be0(x0, arg1, 0, -1);
        }
        x0 = (int64_t)(this->ptr_f8);
        if (x0 != 0) {
            sub_16b6be0(x0, arg1, 0, -1);
        }
        auto call_6_1 = sub_154eb48(arg1);
        return call_6_1;
        // 0x915d48..0x915df0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[52] @ 0x915938 (536 bytes, 134 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0;
        x4 = (int64_t)(arg4);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->i32_4c)) == ((int32_t)(x19))) {
            if (((int32_t)(this->i32_50)) == ((int32_t)x4)) {
                auto call_2_1 = Sexy_Widget_vfunc_52_0x14cc354(this, ((int32_t)x22), ((int32_t)x21), ((int32_t)x19));
                x0 = (int64_t)(call_2_1);
                goto loc_915aec;
            }
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 57);
        this->i32_b8 = ((int32_t)(call_3_1));
        local_40 = 0;
        auto call_3_2 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((this + 0xc0));
        x23 = (int64_t)(call_3_2);
        x25 = 0x25759e8;
        x26 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, this->ptr_d0, this->ptr_c8);
        }
        sub_16b5010(x23, &local_20, &local_44, &local_40, ((float)((int32_t)x19)));
        s8 = (float)(((float)((int32_t)x19)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x23 = (int64_t)(local_40);
        if (((int32_t)(x23)) > ((int32_t)(this->i32_b8))) {
            auto call_9_1 = sub_6d0e74(*(int64_t*)(x26), 10);
            this->i32_b8 = ((int32_t)((((int32_t)(call_9_1)) + ((int32_t)x23))));
        }
        local_40 = 0;
        auto call_10_1 = sub_78dc64(*(int64_t*)(x25));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((this + 0xd8));
        x23 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(sp, this->ptr_e8, this->ptr_e0);
        }
        sub_16b5010(x23, sp, &local_44, &local_40, d8);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        Sexy_Widget_vfunc_52_0x14cc354(this, ((int32_t)x22), ((int32_t)x21), ((int32_t)x19), (((int32_t)(local_40)) + ((int32_t)(this->i32_b8))));
        auto call_15_2 = sub_915b50(this);
        x0 = (int64_t)(call_15_2);
        loc_915aec:
        return x0;
        // 0x915938..0x915b50: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x915b50 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_915b50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x20 = (int64_t)(this->ptr_f0);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
            this->ptr_f0 = 0;
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_40 = 0;
        local_30 = 0;
        s9 = (float)(simd_scvtf(this->f32_4c)); // 0x915bc0
        s8 = (float)(simd_scvtf(this->f32_50)); // 0x915bc4
        x8 = (int64_t)((this + 0xc0));
        x20 = (int64_t)(call_2_1);
        x22 = 0x25759e8;
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_30, this->ptr_d0, this->ptr_c8);
        }
        auto call_5_1 = sub_16b3f6c(x20, &local_30, 0, 0, 0x2575758, 0.0f, 0.0f, d9, d8);
        this->ptr_f0 = call_5_1;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x20 = (int64_t)(this->ptr_f8);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
            this->ptr_f8 = 0;
        }
        auto call_9_1 = sub_78dc64(*(int64_t*)(x22));
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)((this + 0xd8));
        x20 = (int64_t)(call_9_1);
        x22 = (int64_t)(this->i32_b8);
        x23 = (int64_t)(this->i32_4c);
        x24 = (int64_t)(this->i32_50);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_10, this->ptr_e8, this->ptr_e0);
        }
        sub_153bb9c(sp, 0x2575768);
        auto call_12_2 = sub_16b9840(x20, &local_10, 0, 0, sp, 0.0f, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)x24)));
        this->ptr_f8 = call_12_2;
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_14_1 = sub_16b706c();
        this->i32_100 = ((int32_t)(*(int32_t*)((char*)(call_14_1) + 0x24)));
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0x915b50..0x915d48: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x153beb8 (48 bytes, 12 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153beb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d1 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153becc
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg0))), d1)); // 0x153bed0
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bed8
        *(double*)(sret_x8) = d0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(arg0)) & 255)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((uint32_t)(((int32_t)(arg0))) >> 24)));
        return;
        // 0x153beb8..0x153bee8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15516a8 (132 bytes, 33 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15516a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_19(arg1, arg2, ((int32_t)(((int32_t)(arg3)))), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        // 0x15516a8..0x155172c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155172c (164 bytes, 41 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155172c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_19(arg1, arg2, ((int32_t)(((int32_t)(arg3)))), arg4, ((int32_t)(((int32_t)(arg5)))), farg0, farg1);
        // 0x155172c..0x15517d0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b43d8 (260 bytes, 65 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b43d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0;
        sub_16db750(&local_10, 0);
        sub_16e3964(arg1, farg0);
        auto call_0_3 = sub_16e1f70(arg1);
        sub_16b48cc(&local_10, call_0_3);
        auto call_0_5 = sub_16df794(arg1);
        sub_153bba8(sp, *(int32_t*)((char*)(call_0_5) + 0x268));
        sub_16b706c();
        auto call_0_8 = sub_16b7c84();
        auto call_0_9 = sub_153be9c(sp);
        sub_16b6160(call_0_8, ((int32_t)(call_0_9)));
        sub_16b60f8(call_0_8, &local_10);
        sub_16b6154(call_0_8, (((int32_t)(((int32_t)(arg2)))) & 1));
        sub_16b619c(call_0_8, 1.0f);
        sub_16b4550(&local_10);
        x20 = (int64_t)(call_0_8);
        return x20;
        // 0x16b43d8..0x16b44dc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b4f48 (200 bytes, 50 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b4f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        sub_16df248(sret_x8, 0);
        sub_16df77c(sret_x8, farg2, farg0, farg1);
        sub_16e7de8(arg1, (arg0 + 8));
        *(int32_t*)((char*)(arg1) + 0x288) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg1) + 0x28c) = ((int32_t)(((int32_t)(arg3))));
        auto call_0_4 = sub_153c064(arg4);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = sub_153be9c(arg4);
            *(int32_t*)((char*)(arg1) + 0x268) = ((int32_t)(call_1_1));
        }
        auto call_2_1 = sub_16df4f0(sret_x8, arg1);
        return call_2_1;
        // 0x16b4f48..0x16b5010: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16b5638 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            loc_16b5654: // loop header
            sub_16b5638(arg0, *(int64_t*)(x20));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_4();
                x0 = (int64_t)(vcall_2_1);
            }
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x20)) {
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x20)) {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(arg0) + 0x30);
                    *(int64_t*)((char*)(arg0) + 0x30) = x20;
                    x20 = (int64_t)(x21);
                    if (x20 != 0) goto loc_16b5654;
                    goto loc_16b56c4;
                }
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x20, *(int64_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_7_1);
            x20 = (int64_t)(x21);
            if (x20 != 0) goto loc_16b5654;
        }
        loc_16b56c4:
        return x0;
        // 0x16b5638..0x16b56d8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b6f58 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b6f58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 4)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 4)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 4)) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16b7064;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 4), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16b6fd8: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 4));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 4)));
            if (x1 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 4)));
            x21 = (int64_t)(arg0);
            goto loc_16b704c;
        }
        if (arg1 != 0) {
            auto call_7_1 = memset@plt(x8, 0, (arg1 << 4));
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 4)));
        loc_16b704c:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16b7064:
        x21 = 0;
        goto loc_16b6fd8;
        // 0x16b6f58..0x16b706c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16b7ec0 (460 bytes, 115 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16b808c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16b801c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16b801c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16b7ec0..0x16b808c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16b96f4 (332 bytes, 83 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b96f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_5ba964(arg1, g_data_0x1c48058, 0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (v0_2 != 0) {
            x10 = 0;
            x21 = 0;
            x22 = (int64_t)((arg0 + 4));
            x23 = (int64_t)((arg1 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x11) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10))) + (x21 << 2));
                x24 = (int64_t)(v2_1);
                if (((int32_t)(x24)) == 94) {
                    x10 = (int64_t)((((int32_t)x10) ^ 1));
                } else {
                    if ((((int32_t)x10) & 1) != 0) {
                        x10 = 1;
                    } else {
                        x8 = (int64_t)(*(uint8_t*)(arg1));
                        if (((x8) & 1) != 0) {
                            x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x25 == x1) goto loc_16b97b0;
                            goto loc_16b97d0;
                        }
                        x1 = 4;
                        x25 = (int64_t)(((uint64_t)(x8) >> 1));
                        if (x25 == 4) {
                            loc_16b97b0:
                            auto call_10_1 = sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                            x0 = (int64_t)(call_10_1);
                            x8 = (int64_t)(*(uint8_t*)(arg1));
                        }
                        loc_16b97d0:
                        if ((((int32_t)x8) & 1) != 0) {
                            *(int64_t*)((char*)(arg1) + 0x8) = (x25 + 1);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                        } else {
                            *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                            x8 = (int64_t)(x23);
                        }
                        *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x24);
                        *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                        x8 = (int64_t)(*(uint8_t*)(arg0));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        x10 = 0;
                    }
                }
                x11 = (int64_t)(((((int32_t)x8) & 1) == 0));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((x11 ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9)) > (uint64_t)(x21));
        }
        return x0;
        // 0x16b96f4..0x16b9840: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x16b9840 (1252 bytes, 313 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b9840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_a50 = 0, local_c68 = 0, local_d10 = 0, local_d18 = 0, local_d20 = 0, local_d30 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_16b96f4(arg1, &local_80);
        local_60 = 0;
        local_70 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((local_80) & 1) == 0) {
            local_70 = (int64_t)(local_90);
            *(__int128*)(&local_60) = *(__int128*)(&local_80);
        } else {
            sub_5b5b84(&local_60, local_90, local_88);
        }
        auto call_3_1 = sub_16b479c(arg0, &local_60, ((int32_t)(farg2)), ((int32_t)(farg3)), &local_9c);
        x21 = (int64_t)(call_3_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_d30 = (int64_t)(((char*)(&local_d10) + 40));
        local_d18 = (int64_t)(((char*)(&local_d10) + 40));
        local_d10 = (int64_t)(((char*)(&local_d10) + 40));
        local_d20 = (int64_t)(((char*)(&local_d10) + 232));
        auto call_5_1 = sub_153c064(arg4, /* sret_x8= */ ((char*)(&local_d10) + 232));
        if (((call_5_1) & 1) != 0) {
            sub_153bba8(&local_a0, *(int32_t*)((char*)(x21) + 0x270));
            *(__int128*)(arg4) = *(__int128*)(&local_a0);
        }
        sub_16e7dd4(&local_a50, (x21 + 8));
        auto call_7_2 = sub_153be9c(arg4);
        sub_16b4f48(x21, &local_a50, ((int32_t)x23), ((int32_t)x22), arg4, farg0, farg1, farg2, farg3, /* sret_x8= */ &local_a0);
        sub_16b706c();
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_40, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_10_1 = sub_16b76cc(&local_40);
        x26 = (int64_t)(call_10_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x8 = 0;
        x23 = 0;
        x27 = (int64_t)((arg1 + 4));
        x28 = 0;
        loc_16b99fc:
        x9 = (int64_t)(*(uint8_t*)(x20));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
        x11 = (int64_t)(((uint64_t)(*(uint8_t*)(x20)) >> 1));
        if (((x9) & 1) != 0) {
            loc_16b9a0c: // loop header
            if ((uint64_t)(x23) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x8))) goto loc_16b9a30;
            goto loc_16b9b7c;
        }
        loc_16b9a28:
        if ((uint64_t)(x23) < (uint64_t)(x11)) {
            loc_16b9a30:
            x11 = (int64_t)(x27);
            if ((((int32_t)x9) & 1) != 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            }
            if (((int32_t)(*(int32_t*)((char*)(x11) + (x23 << 2)))) != 94) goto loc_16b9a1c;
            if ((uint64_t)((x23 - x8)) > (uint64_t)(0)) {
                sub_16e0924(&local_a0, (x26 + (x8 << 1)));
                x9 = (int64_t)(*(uint8_t*)(x20));
            }
            local_3c = 0;
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)x9) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                sub_5b5b84(&local_20, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
            }
            auto call_27_1 = sub_16b9d24(&local_20, ((int32_t)x23), &local_a50, x19, local_c68, &local_3c);
            x24 = (int64_t)(call_27_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_16e0f84(&local_a0, x24);
            x8 = (int64_t)(local_d18);
            if ((uint64_t)(x8) < (uint64_t)(local_d20)) {
                local_d18 = (int64_t)((x8 + 8));
                *(int64_t*)(x8) = x24;
                goto loc_16b99ec;
            }
            x1 = (int64_t)(local_d10);
            x22 = (int64_t)((((x8 - local_d10) != 0) ? ((int64_t)((x8 - local_d10)) >> 2) : (0 + 1)));
            if ((((x8 - x1) != 0) ? ((int64_t)((x8 - x1)) >> 2) : (0 + 1)) != 0) {
                auto call_32_1 = operator_new_array@plt(((x22 << 3) + 24));
                *(int64_t*)((char*)(((call_32_1 + 23) & 0xfffffffffffffff0)) - 0x8) = call_32_1;
                x1 = (int64_t)(local_d10);
                x8 = (int64_t)(local_d18);
                x25 = (int64_t)(((call_32_1 + 23) & 0xfffffffffffffff0));
                loc_16b9b24: // loop header
                memmove@plt(x25, x1, (x8 - x1));
                *(int64_t*)((x25 + (x8 - x1))) = x24;
                int64_t prev_x8_33 = x8;
                x8 = (int64_t)(local_d10);
                x26 = (int64_t)(((x25 + (prev_x8_33 - x1)) + 0x8));
                if (x8 != 0) {
                    if (local_d30 != x8) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                    }
                }
                local_d20 = (int64_t)((x25 + (x22 << 3)));
                goto loc_16b99ec;
            }
            x25 = 0;
            goto loc_16b9b24;
        }
        loc_16b9b7c:
        if ((uint64_t)((x23 - x8)) > (uint64_t)(0)) {
            sub_16e0924(&local_a0, (x26 + (x8 << 1)));
        }
        auto call_41_1 = sub_16b43d8(x21, &local_a0, 1, farg3);
        x19 = (int64_t)(call_41_1);
        if (((int32_t)x28) >= 1) {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(local_d10) + x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x20 = (int64_t)((x20 + 8));
                x28 = (int64_t)((x28 - 1));
            } while (x28 != 0);
        }
        sub_16df530(&local_a0);
        x8 = (int64_t)(local_d10);
        if (x8 != 0) {
            if (local_d30 != x8) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (x0 != 0) {
                    operator_delete_array@plt(x0);
                }
            }
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        return x19;
        loc_16b99ec: // loop header
        x8 = (int64_t)(((int32_t)((local_3c + x23))));
        x23 = (int64_t)((local_3c + x23));
        x28 = (int64_t)((x28 + 1));
        goto loc_16b99fc;
        loc_16b9a1c: // loop header
        x11 = (int64_t)(x10);
        x23 = (int64_t)((x23 + 1));
        if ((((int32_t)x9) & 1) != 0) goto loc_16b9a0c;
        goto loc_16b9a28;
        // 0x16b9840..0x16b9d24: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 83 basic blocks (12 unwind)
    }

    // helper @ 0x16b9d24 (1856 bytes, 464 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b9d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_18 = (int64_t)(((int32_t)(arg4)));
        local_28 = (int64_t)(arg3);
        auto call_0_1 = operator_new@plt(700);
        sub_16e7dd4(call_0_1, arg2);
        local_30 = (int64_t)((&local_40 | 4));
        local_1c = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(*(int32_t*)(arg5));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 16));
        x24 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)("e");
        x27 = (int64_t)((arg0 + 4));
        s8 = (float)(1.0f);
        s9 = (float)(-1.0f);
        s10 = (float)(100.0f);
        loc_16b9dd8: // loop header
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(x27);
        x23 = (int64_t)((((int32_t)(x20)) + ((int64_t)(int32_t)(((int32_t)x24)))));
        x28 = (int64_t)(((int32_t)((((int32_t)(x20)) + ((int64_t)(int32_t)(((int32_t)x24)))))));
        if (((x8) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)(x22));
        }
        if (((int32_t)(*(int32_t*)((char*)(x9) + (x28 << 2)))) == 94) {
            x9 = (int64_t)(x27);
            if ((((int32_t)x8) & 1) != 0) {
                x9 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_7_1 = wcsncmp@plt(((x9 + (x28 << 2)) + 4), x26, 9);
            if (((int32_t)(call_7_1)) != 0) {
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_10_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 8);
                if (((int32_t)(call_10_1)) == 0) goto loc_16b9f1c;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_13_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 8);
                if (((int32_t)(call_13_1)) == 0) goto loc_16b9f28;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_16_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 11);
                if (((int32_t)(call_16_1)) == 0) goto loc_16b9f34;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_19_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 6);
                if (((int32_t)(call_19_1)) == 0) goto loc_16b9f40;
                x8 = (int64_t)(x27);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                }
                auto call_22_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "e", 5);
                if (((int32_t)(call_22_1)) == 0) goto loc_16b9f4c;
                x9 = (int64_t)(*(int32_t*)(arg5));
                if (((int32_t)x20) == ((int32_t)(x9))) goto loc_16b9f6c;
                goto loc_16ba1a0;
            }
            x8 = 11;
            x9 = 1;
            loc_16b9f54:
            *(int32_t*)((char*)(x21) + 0x218) = ((int32_t)x9);
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + ((int32_t)x8))));
            x9 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + ((int32_t)x8)));
            if (((int32_t)x20) == ((int32_t)(x9))) {
                loc_16b9f6c:
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)((x28 + 1));
                x10 = (int64_t)(x27);
                if (((x8) & 1) != 0) {
                    x10 = (int64_t)(*(int64_t*)(x22));
                }
                bool cond_34 = (((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) != 115);
                x9 = (int64_t)(((int32_t)x20));
                if (!cond_34) {
                    x9 = (int64_t)(x27);
                    x26 = (int64_t)((x28 + 2));
                    if ((((int32_t)x8) & 1) != 0) {
                        x9 = (int64_t)(*(int64_t*)(x22));
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 45) {
                        x9 = (int64_t)(x27);
                        if ((((int32_t)x8) & 1) != 0) {
                            x9 = (int64_t)(*(int64_t*)(x22));
                        }
                        if (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 43) goto loc_16ba3b8;
                    }
                    local_40 = 0;
                    local_48 = 0;
                    local_50 = 0;
                    sub_5b5b84(&local_40, g_data_0x1c48058, 0);
                    x9 = (int64_t)(x27);
                    x23 = (int64_t)((x23 + 3));
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        x9 = (int64_t)(*(int64_t*)(x22));
                    }
                    x8 = (int64_t)(local_40);
                    x24 = (int64_t)(*(int32_t*)((char*)(x9) + (x23 << 2)));
                    if (((x8) & 1) != 0) {
                        x1 = (int64_t)(((local_40 & 0xfffffffffffffffe) - 1));
                        x21 = (int64_t)(local_48);
                        if (x21 == x1) goto loc_16ba038;
                        loc_16ba014: // loop header
                        if ((((int32_t)x8) & 1) == 0) goto loc_16ba05c;
                        loc_16ba018: // loop header
                        local_48 = (int64_t)((x21 + 1));
                        x8 = (int64_t)(local_50);
                        goto loc_16ba06c;
                    }
                    x1 = 4;
                    x21 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x21 != 4) goto loc_16ba014;
                    loc_16ba038:
                    sub_9a8328(&local_40, x1, 1, x1, x1, 0, 0);
                    if (((local_40) & 1) != 0) goto loc_16ba018;
                    loc_16ba05c:
                    local_40 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x21) << 1))) + 2))));
                    x8 = (int64_t)(local_30);
                    loc_16ba06c:
                    *(int32_t*)((x8 + (x21 << 2))) = ((int32_t)x24);
                    *(int32_t*)((char*)((x8 + (x21 << 2))) + 0x4) = 0;
                    x9 = (int64_t)((x23 + 1));
                    x10 = (int64_t)(x27);
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        x10 = (int64_t)(*(int64_t*)(x22));
                    }
                    x8 = (int64_t)(local_40);
                    x23 = (int64_t)(*(int32_t*)((char*)(x10) + (x9 << 2)));
                    if (((x8) & 1) != 0) {
                        x1 = (int64_t)(((local_40 & 0xfffffffffffffffe) - 1));
                        x24 = (int64_t)(local_48);
                        if (x24 == x1) goto loc_16ba0d0;
                        loc_16ba0a8: // loop header
                        if ((((int32_t)x8) & 1) == 0) goto loc_16ba0f4;
                        loc_16ba0ac: // loop header
                        local_48 = (int64_t)((x24 + 1));
                        x8 = (int64_t)(local_50);
                        x10 = (int64_t)(local_30);
                        goto loc_16ba108;
                    }
                    x1 = 4;
                    x24 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x24 != 4) goto loc_16ba0a8;
                    loc_16ba0d0:
                    sub_9a8328(&local_40, x1, 1, x1, x1, 0, 0);
                    if (((local_40) & 1) != 0) goto loc_16ba0ac;
                    loc_16ba0f4:
                    local_40 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) << 1))) + 2))));
                    x8 = (int64_t)(local_30);
                    x10 = (int64_t)(local_30);
                    loc_16ba108:
                    *(int32_t*)((x8 + (x24 << 2))) = ((int32_t)x23);
                    *(int32_t*)((char*)((x8 + (x24 << 2))) + 0x4) = 0;
                    local_3c = 0;
                    auto call_59_1 = sub_14d0f30(((((local_40) & 1) == 0) ? x10 : local_50), &local_3c);
                    x24 = (int64_t)(local_1c);
                    s0 = (float)(0.0f);
                    if (((call_59_1) & 1) != 0) {
                        x8 = (int64_t)(x27);
                        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)(x22));
                        }
                        s1 = (float)(((((int32_t)(*(int32_t*)((char*)(x8) + (x26 << 2)))) == 45) ? s9 : s8)); // 0x16ba158
                        s0 = (float)(simd_scvtf(*(float*)(&local_3c))); // 0x16ba15c
                        s0 = (float)((((s1 * s0) / s10) + s8));
                    }
                    *(float*)((char*)(x21) + 0x200) = (s0 * *(float*)((char*)(x21) + 0x200));
                    *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + 6)));
                    x9 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + 6));
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                        x9 = (int64_t)(*(int32_t*)(arg5));
                    }
                    x26 = (int64_t)("e");
                }
            }
            loc_16ba1a0: // loop header
            bool cond_66 = (((int32_t)x20) != ((int32_t)x9));
            x20 = (int64_t)(((int32_t)x9));
            if (cond_66) goto loc_16b9dd8;
            x8 = (int64_t)(x27);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_69_1 = wcsncmp@plt(((x8 + (x28 << 2)) + 4), "o", 6);
            if (((int32_t)(call_69_1)) != 0) {
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(((int32_t)((((int32_t)x28) + 1))));
                x10 = (int64_t)(x27);
                if (((x8) & 1) != 0) {
                    x10 = (int64_t)(*(int64_t*)(x22));
                }
                int64_t prev_x9_72 = x9;
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x10) + (x9 << 2)))) - 48));
                x10 = (int64_t)(*(int32_t*)((char*)(x10) + (prev_x9_72 << 2)));
                if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(10)) goto loc_16ba230;
                if ((uint64_t)(((int32_t)((((int32_t)x10) - 65)))) > (uint64_t)(5)) goto loc_16ba220;
                x9 = (int64_t)((((int32_t)x10) - 55));
                goto loc_16ba230;
            }
            auto call_75_1 = sub_153be9c(local_28);
            x0 = (int64_t)(call_75_1);
            goto loc_16b9dc8;
        }
        return x21;
        loc_16b9dc8: // loop header
        *(int32_t*)((char*)(x21) + 0x268) = ((int32_t)x0);
        *(int32_t*)(arg5) = ((int32_t)((((int32_t)(*(int32_t*)(arg5))) + 8)));
        x20 = (int64_t)((((int32_t)(*(int32_t*)(arg5))) + 8));
        goto loc_16b9dd8;
        loc_16b9f1c:
        x8 = 10;
        x9 = 2;
        goto loc_16b9f54;
        loc_16b9f28:
        x8 = 10;
        x9 = 3;
        goto loc_16b9f54;
        loc_16b9f34:
        x8 = 13;
        x9 = 4;
        goto loc_16b9f54;
        loc_16b9f40:
        x8 = 8;
        x9 = 0;
        goto loc_16b9f54;
        loc_16b9f4c:
        x8 = 7;
        x9 = (int64_t)(local_18);
        goto loc_16b9f54;
        loc_16ba220:
        auto v76_1 = (((uint64_t)(((int32_t)((((int32_t)x10) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x10) - 87))) : 0);
        x9 = (int64_t)(v76_1);
        loc_16ba230:
        x10 = (int64_t)(((int32_t)((((int32_t)x28) + 2))));
        x11 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x11 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x10_79 = x10;
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x11) + (x10 << 2)))) - 48));
        x11 = (int64_t)(*(int32_t*)((char*)(x11) + (prev_x10_79 << 2)));
        if ((uint64_t)(((int32_t)(x10))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x11) - 65)))) < (uint64_t)(6)) {
                x10 = (int64_t)((((int32_t)x11) - 55));
            } else {
                auto v82_1 = (((uint64_t)(((int32_t)((((int32_t)x11) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x11) - 87))) : 0);
                x10 = (int64_t)(v82_1);
            }
        }
        x11 = (int64_t)(((int32_t)((((int32_t)x28) + 3))));
        x12 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x12 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x11_85 = x11;
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x12) + (x11 << 2)))) - 48));
        x12 = (int64_t)(*(int32_t*)((char*)(x12) + (prev_x11_85 << 2)));
        if ((uint64_t)(((int32_t)(x11))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x12) - 65)))) < (uint64_t)(6)) {
                x11 = (int64_t)((((int32_t)x12) - 55));
            } else {
                auto v88_1 = (((uint64_t)(((int32_t)((((int32_t)x12) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x12) - 87))) : 0);
                x11 = (int64_t)(v88_1);
            }
        }
        x12 = (int64_t)(((int32_t)((((int32_t)x28) + 4))));
        x13 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x13 = (int64_t)(*(int64_t*)(x22));
        }
        x9 = (int64_t)((((int32_t)x9) << 20));
        int64_t prev_x12_91 = x12;
        x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + (x12 << 2)))) - 48));
        x13 = (int64_t)(*(int32_t*)((char*)(x13) + (prev_x12_91 << 2)));
        if ((uint64_t)(((int32_t)(x12))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x13) - 65)))) < (uint64_t)(6)) {
                x12 = (int64_t)((((int32_t)x13) - 55));
            } else {
                auto v94_1 = (((uint64_t)(((int32_t)((((int32_t)x13) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x13) - 87))) : 0);
                x12 = (int64_t)(v94_1);
            }
        }
        int64_t prev_x9_95 = x9;
        x9 = (int64_t)(((int32_t)((((int32_t)x28) + 5))));
        x10 = (int64_t)((((int32_t)prev_x9_95) + (((int32_t)x10) << 16)));
        x13 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x13 = (int64_t)(*(int64_t*)(x22));
        }
        int64_t prev_x9_97 = x9;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + (x9 << 2)))) - 48));
        x10 = (int64_t)((((int32_t)x10) + (((int32_t)x11) << 12)));
        x13 = (int64_t)(*(int32_t*)((char*)(x13) + (prev_x9_97 << 2)));
        if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x13) - 65)))) < (uint64_t)(6)) {
                x9 = (int64_t)((((int32_t)x13) - 55));
            } else {
                auto v100_1 = (((uint64_t)(((int32_t)((((int32_t)x13) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x13) - 87))) : 0);
                x9 = (int64_t)(v100_1);
            }
        }
        x10 = (int64_t)((((int32_t)x10) + (((int32_t)x12) << 8)));
        x11 = (int64_t)(((int32_t)((((int32_t)x28) + 6))));
        x12 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x12 = (int64_t)(*(int64_t*)(x22));
        }
        x8 = (int64_t)((((int32_t)x10) + (((int32_t)x9) << 4)));
        int64_t prev_x11_103 = x11;
        x11 = (int64_t)(*(int32_t*)((char*)(x12) + (x11 << 2)));
        x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x12) + (prev_x11_103 << 2)))) - 48));
        if ((uint64_t)(((int32_t)((((int32_t)(x11)) - 48)))) >= (uint64_t)(10)) {
            if ((uint64_t)(((int32_t)((((int32_t)x11) - 65)))) < (uint64_t)(6)) {
                x12 = (int64_t)((((int32_t)x11) - 55));
            } else {
                auto v106_1 = (((uint64_t)(((int32_t)((((int32_t)x11) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x11) - 87))) : 0);
                x12 = (int64_t)(v106_1);
            }
        }
        x0 = (int64_t)((((int32_t)((((int32_t)x12) + ((int32_t)x8)))) | 0xff000000));
        goto loc_16b9dc8;
        loc_16ba3b8:
        x9 = (int64_t)(x27);
        if ((((int32_t)x8) & 1) != 0) {
            x9 = (int64_t)(*(int64_t*)(x22));
        }
        bool cond_110 = (((int32_t)(*(int32_t*)((char*)(x9) + (x26 << 2)))) != 61);
        x9 = (int64_t)(((int32_t)x20));
        x26 = (int64_t)("e");
        if (cond_110) goto loc_16ba1a0;
        *(int32_t*)((char*)(x21) + 0x200) = ((int32_t)(*(int32_t*)((char*)(local_8) + 0x200)));
        *(int32_t*)(arg5) = ((int32_t)((((int32_t)x20) + 4)));
        x9 = (int64_t)((((int32_t)x20) + 4));
        goto loc_16ba1a0;
        // 0x16b9d24..0x16ba464: 464 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 120 basic blocks (1 unwind)
    }

    // helper @ 0x16db3e4 (332 bytes, 83 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0xc) = 1.5e-322;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x21, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x21;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) + 0x1a0) = 1;
        auto call_0_4 = sub_16e7c80(((arg0 + 0x48) + 420));
        *(uint16_t*)((char*)(arg0) + 0x4b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x4b2) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x4a8) = 0x100;
        *(int32_t*)((char*)(arg0) + 0x4ac) = 0x3f800000;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x16db3e4..0x16db530: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16db530 (296 bytes, 74 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x22, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x22;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        sub_16e7c80(((arg0 + 0x48) + 420));
        auto call_0_5 = sub_16db658(arg0, arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x16db530..0x16db658: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16df868 (360 bytes, 90 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        float s0 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x8f8) = (*(int64_t*)((char*)(arg0) + 0x5a0) + *(int64_t*)((char*)(arg0) + 0x598));
        *(int32_t*)((char*)(arg0) + 0x5d8) = ((int32_t)((((int32_t)((*(int64_t*)((char*)(arg0) + 0x5a8) == *(int64_t*)((char*)(arg0) + 0x5c0)))) << 1)));
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(__int128*)((arg0 + 1400)) = *(__int128*)((char*)(arg0) + 0x590);
        *(__int128*)((arg0 + 1448)) = *(__int128*)((char*)(arg0) + 0x590);
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(uint8_t*)((char*)(arg0) + 0x54c) = 0;
        *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
        *(double*)((arg0 + 2468)) = 0.0f;
        if (((arg1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4ac), 0.0f); // 0x16df8dc
            s0 = (float)(*(float*)((char*)(arg0) + 0x4ac));
            if (s0 <= 0.0f) {
                s0 = (float)((ceilf(*(float*)((char*)(arg0) + 0x8e8)) - floorf(*(float*)((char*)(arg0) + 0x8ec))));
            }
            *(float*)((char*)(arg0) + 0x548) = (*(float*)((char*)(arg0) + 0x548) + (s0 * *(float*)((char*)(arg0) + 0x4b4)));
        }
        x8 = (int64_t)((arg0 + 1521));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        if (x9 != x8) {
            if (x9 != *(int64_t*)((char*)(arg0) + 0x5f0)) goto loc_16df93c;
            goto loc_16df95c;
        }
        if (x9 != (x9 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1))) {
            loc_16df93c:
            *(uint16_t*)(x9) = 0;
            x9 = (int64_t)(*(int64_t*)((arg0 + 1512)));
            if (x9 != x8) {
                *(int64_t*)((char*)(arg0) + 0x5f0) = x9;
            } else {
                *(uint8_t*)((char*)(arg0) + 0x5f0) = 0;
            }
        }
        loc_16df95c:
        *(int64_t*)((char*)(arg0) + 0x618) = *(int64_t*)((char*)(arg0) + 0x610);
        *(int64_t*)((char*)(arg0) + 0x810) = *(int64_t*)((char*)(arg0) + 0x808);
        *(int64_t*)((char*)(arg0) + 0x838) = *(int64_t*)((char*)(arg0) + 0x830);
        *(int64_t*)((char*)(arg0) + 0x860) = *(int64_t*)((char*)(arg0) + 0x858);
        *(int64_t*)((char*)(arg0) + 0x888) = *(int64_t*)((char*)(arg0) + 0x880);
        *(int64_t*)((char*)(arg0) + 0x8b0) = *(int64_t*)((char*)(arg0) + 0x8a8);
        auto call_11_1 = sub_16b5638((arg0 + 1592), *(int64_t*)((char*)(arg0) + 0x650));
        *(int64_t*)((char*)(arg0) + 0x640) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x648) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x650) = 0;
        *(uint8_t*)((char*)(arg0) + 0x658) = 0;
        *(int64_t*)((char*)(arg0) + 0x660) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        *(__int128*)((char*)(arg0) + 0x8d0) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x900) = 0;
        return call_11_1;
        // 0x16df868..0x16df9d0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16e0924 (396 bytes, 99 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x558)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x560))) {
            *(int64_t*)((char*)(arg0) + 0x558) = (x8 + 64);
            *(__int128*)((char*)(x8) + 0x20) = 0.0;
            *(__int128*)((char*)(x8) + 0x30) = 0.0;
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        } else {
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            auto v2_1 = (((x8 - *(int64_t*)((char*)(arg0) + 0x550)) != 0) ? ((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x550))) >> 5) : (0 + 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_16e0aa4;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_2((x25 << 6), 0, *(int32_t*)((char*)(arg0) + 0x570));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
            x22 = (int64_t)(vcall_3_1);
            loc_16e09d4: // loop header
            auto call_4_1 = memmove@plt(x22, x1, (x8 - x1));
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x30) = *(__int128*)(&local_38);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x20) = *(__int128*)(&local_28);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x10) = *(__int128*)(&local_18);
            *(__int128*)((x22 + (x8 - x1))) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x1_4 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x23 = (int64_t)(((x22 + (x8 - prev_x1_4)) + 64));
            if (x1 != 0) {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x560) - x1));
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x550) = x22;
            *(int64_t*)((char*)(arg0) + 0x558) = x23;
            *(int64_t*)((char*)(arg0) + 0x560) = (x22 + (x25 << 6));
        }
        *(int32_t*)((char*)(x23) - 0x40) = 0;
        *(int64_t*)((char*)(x23) - 0x38) = *(int64_t*)((char*)(arg0) + 0x5c8);
        *(int64_t*)((char*)(x23) - 0x30) = arg2;
        *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(arg0) + 0x538);
        *(int64_t*)((char*)(x23) - 0x20) = arg1;
        *(int64_t*)((char*)(arg0) + 0x5c0) = (*(int64_t*)((char*)(arg0) + 0x5c0) + 1);
        *(int64_t*)((char*)(arg0) + 0x5c8) = (*(int64_t*)((char*)(arg0) + 0x5c8) + arg2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x5d8) = 0;
        }
        return x0;
        loc_16e0aa4:
        x22 = 0;
        goto loc_16e09d4;
        // 0x16e0924..0x16e0ab0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16e0f84 (36 bytes, 9 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_16e07d8(arg0);
        *(int64_t*)((char*)(arg0) + 0x538) = call_0_1;
        return call_0_1;
        // 0x16e0f84..0x16e0fa8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16e0fb0 (1240 bytes, 310 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x5a8) != *(int64_t*)((char*)(arg0) + 0x5c0)) {
                *(double*)((arg0 + 2468)) = 0.0f;
                *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
                sub_16dfa38(arg0);
                sub_16dfd88(arg0);
                sub_16e0314(arg0);
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
            x10 = (int64_t)(x23);
            do {
                x9 = (int64_t)(*(uint16_t*)((char*)((x8 + (x10 << 1))) - 0x2));
                if (((int32_t)(x9)) != 32) {
                    if (((int32_t)x9) != 12288) {
                        if (((int32_t)x9) != 160) goto loc_16e104c;
                    }
                }
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            goto loc_16e104c;
        }
        x10 = 0;
        loc_16e104c:
        *(int64_t*)((char*)(arg0) + 0x8d8) = x10;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - *(int64_t*)((char*)(arg0) + 0x880))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3)) > (uint64_t)(x10)) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x10 << 3)));
            if (x10 == 0) goto loc_16e10b0;
            loc_16e1070: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18), 0.0f); // 0x16e1088
            float fv13_1 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) + *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20));
            s0 = (float)(((*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) > 0.0f) ? fv13_1 : *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20))); // 0x16e1090
            s0 = (float)((s0 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x858)) + 0x8)));
            goto loc_16e10b4;
        }
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
        if (x10 != 0) goto loc_16e1070;
        loc_16e10b0:
        s0 = (float)(0.0f);
        loc_16e10b4:
        *(float*)((char*)(arg0) + 0x8e4) = s0;
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        x24 = (int64_t)((arg0 + 1521));
        if (x10 != x24) {
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
        } else {
            x11 = (int64_t)((x10 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
        }
        if (((int64_t)((x11 - x10)) >> 1) != x23) {
            if ((uint64_t)(x9) > (uint64_t)(x23)) {
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_21) + (x23 << 3)));
            } else {
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x808));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - x9)) >> 1))) > (uint64_t)(0)) {
                sub_16e4f78();
            } else {
                *(int64_t*)(x8) = (x9 + (x21 << 1));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x830));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x838) - x8)) >> 2))) > (uint64_t)(0)) {
                sub_16e54b4((arg0 + 2096));
            } else {
                *(int64_t*)((char*)(arg0) + 0x838) = (x8 + (x21 << 2));
            }
            auto v29_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x860) - *(int64_t*)((char*)(arg0) + 0x858))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if ((uint64_t)((x21 - v29_1)) > (uint64_t)(0)) {
                sub_16e5088((arg0 + 2136));
            } else {
                *(int64_t*)((char*)(arg0) + 0x860) = (x8 + (x21 * 40));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8a8));
            x20 = (int64_t)((arg0 + 1512));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8b0) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2216));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8b0) = (x8 + (x21 << 3));
            }
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x5f0))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5f0));
                x10 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
            }
            x1 = (int64_t)((x23 - ((int64_t)((x10 - x8)) >> 1)));
            if ((uint64_t)((x23 - ((int64_t)((x10 - x8)) >> 1))) < (uint64_t)(0)) {
                x21 = (int64_t)((x8 + (x23 << 1)));
                if (x8 == x24) goto loc_16e1248;
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                if (x21 == x9) goto loc_16e12c0;
                loc_16e1224: // loop header
                if (x8 == x24) goto loc_16e125c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                goto loc_16e1264;
            }
            if ((nzcv & 6u) == 2u) {
                sub_16e51c8(x20, x1, 0);
            }
            loc_16e12c0:
            auto v51_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x618) - *(int64_t*)((char*)(arg0) + 0x610))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
            if ((uint64_t)((x23 - v51_1)) > (uint64_t)(0)) {
                sub_16e56dc((arg0 + 1552));
            } else {
                *(int64_t*)((char*)(arg0) + 0x618) = (x8 + (x23 * 24));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
            if ((uint64_t)((x23 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2176));
            } else {
                *(int64_t*)((char*)(arg0) + 0x888) = (x8 + (x23 << 3));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x910));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x918) - *(int64_t*)((char*)(arg0) + 0x910)));
            if ((*(int64_t*)((char*)(arg0) + 0x918) - x8) != 0) {
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
                x10 = 1;
                loc_16e1354: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x8) - 0x8)) < (uint64_t)(x23)) {
                    bool cond_60 = ((uint64_t)(x10) < (uint64_t)(x9));
                    x8 = (int64_t)((x8 + 24));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_60) goto loc_16e1354;
                    goto loc_16e138c;
                }
                *(int64_t*)((char*)(x8) - 0x8) = x23;
                if ((uint64_t)((x10 - x9)) > (uint64_t)(0)) {
                    sub_16e581c();
                } else {
                    *(int64_t*)((char*)(arg0) + 0x918) = x8;
                }
            }
        }
        loc_16e138c:
        *(int64_t*)((char*)(arg0) + 0x8f0) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        x9 = (int64_t)((arg0 + 1424));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x558) - *(int64_t*)((char*)(arg0) + 0x550)));
        x14 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
        if (x11 != 0) {
            x10 = 0;
            int64_t prev_x11_66 = x11;
            x11 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x588) + *(int64_t*)((char*)(arg0) + 0x580)) + x8));
            x12 = (int64_t)(((int64_t)(prev_x11_66) >> 6));
            x13 = 0;
            x14 = (int64_t)((x14 + 16));
            do {
                x15 = (int64_t)((*(int64_t*)(x14) + x13));
                if ((uint64_t)(x11) < (uint64_t)(x15)) goto loc_16e1404;
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)(x15);
                x14 = (int64_t)((x14 + 64));
            } while ((uint64_t)(x10) < (uint64_t)(x12));
        }
        *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg0) + 0x5d0);
        *(__int128*)(x9) = *(__int128*)((char*)(arg0) + 0x5c0);
        loc_16e1414:
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(x9) + 0x10);
        *(__int128*)((arg0 + 1448)) = *(__int128*)(x9);
        *(int64_t*)((char*)(arg0) + 0x908) = (*(int64_t*)((char*)(arg0) + 0x908) + x8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54c))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8e0), *(float*)((char*)(arg0) + 0x540)); // 0x16e1444
            if (*(float*)((char*)(arg0) + 0x8e0) > *(float*)((char*)(arg0) + 0x540)) {
                sub_16e1488(arg0);
            }
        }
        sub_16e177c(arg0);
        sub_16e19c8(arg0);
        auto call_74_3 = sub_16e1ca0(arg0);
        *(int32_t*)((char*)(arg0) + 0x5d8) = 1;
        return call_74_3;
        loc_16e1248:
        x22 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        if (x21 != x22) goto loc_16e1224;
        goto loc_16e12c0;
        loc_16e125c:
        x8 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        loc_16e1264:
        memmove@plt(x21, x22, (((2 - x22) + x8) & 0xfffffffffffffffe));
        if (*(int64_t*)(x20) != x24) {
            *(int64_t*)((char*)(arg0) + 0x5f0) = (*(int64_t*)((char*)(arg0) + 0x5f0) - (x22 - x21));
        } else {
            auto v50_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5f0))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x21)))) & 0x1fe))));
            *(uint8_t*)((char*)(arg0) + 0x5f0) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v50_1)) - ((int32_t)x24))))) >> 1)));
        }
        goto loc_16e12c0;
        loc_16e1404:
        *(int64_t*)((char*)(arg0) + 0x590) = x10;
        *(int64_t*)((char*)(arg0) + 0x598) = x13;
        *(int64_t*)((char*)(arg0) + 0x5a0) = (x11 - x13);
        goto loc_16e1414;
        // 0x16e0fb0..0x16e1488: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 75 basic blocks (0 unwind)
    }

    // helper @ 0x16e5394 (288 bytes, 72 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 3)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e54ac;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e5414: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 3)));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 3)));
            x21 = (int64_t)(arg0);
            goto loc_16e5494;
        }
        if (arg1 != 0) {
            auto call_8_1 = memset@plt(x8, 0, (arg1 << 3));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 3)));
        loc_16e5494:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e54ac:
        x21 = 0;
        goto loc_16e5414;
        // 0x16e5394..0x16e54b4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16e7dd4 (20 bytes, 5 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e7dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != x0) {
            return memcpy@plt(x0, x1, 700);
        }
        return x0;
        // 0x16e7dd4..0x16e7de8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16eab88 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eab88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x25a73f0);
        // 0x16eab88..0x16eab94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23b0be0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x91588c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x915914  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x915d48  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x915938  own implementation (rendered above); introduced by Sexy::Widget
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
