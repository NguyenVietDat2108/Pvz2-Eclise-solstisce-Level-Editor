// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIPlantXPDisplayer | VTable: 0x23b2110 (92 virtual slots) | type_info 0x23b25d0
// C++ name: PVZ2UIPlantXPDisplayer
// Inheritance (RTTI primary bases): PVZ2UIPlantXPDisplayer -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIPlantXPDisplayer : public Sexy_Widget {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8

    // vtable[2] @ 0x919a00 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UIPlantXPDisplayer;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        if (((this->u8_b8) & 1) != 0) {
            operator_delete@plt(this->ptr_c8);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x919a00..0x919a68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x919a68 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIPlantXPDisplayer_vfunc_2_0x919a00(this);
        return operator_delete@plt(this);
        // 0x919a68..0x919a8c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x919be0 (288 bytes, 72 instructions)
    // floats: [12,24,58]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        sub_155dfe8(arg1, &local_28, this->ptr_d8);
        auto call_0_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 12.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 12.0f);
        s8 = (float)(simd_scvtf(this->f32_4c)); // 0x919c60
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), 24.0f, this->f32_4c);
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 58.0f);
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_6 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_153bc90(&local_8, 1);
        auto call_0_8 = sub_a3ce34(arg1, (this + 184), &local_18, call_0_6, &local_8, 5, 0);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x919be0..0x919d00: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x919a8c (340 bytes, 85 instructions)
    // floats: [12,70,24,200,23]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0;
        Sexy_Widget_vfunc_52_0x14cc354(this);
        auto call_0_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 12.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 70.0f);
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), 24.0f);
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 200.0f);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        ((RtObject*)(this->ptr_d0))->vfunc_53(&local_8);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_0_8 = sub_6d0e88(*(int64_t*)(0x25a4618), 200.0f);
        auto call_0_9 = sub_6d0e88(*(int64_t*)(0x25a4618), 24.0f);
        auto call_0_10 = sub_6d0e88(*(int64_t*)(0x25a4618), 23.0f);
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_d0) + 0x1b8));
        x19 = (int64_t)(((int32_t)(call_0_7)));
        s0 = (float)(call_0_10);
        d8 = (double)(call_0_8);
        d9 = (double)(call_0_9);
        s10 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(arg3))))))));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_52(((int32_t)x19), ((int32_t)(s8)), ((int32_t)((s10 - s9))), ((int32_t)(s0)), (s10 - s9));
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x919a8c..0x919be0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa3ce34 (320 bytes, 80 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ce34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(arg5)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            x22 = (int64_t)(*(int32_t*)((char*)(g_data_0x1bc7ae0) + (((int64_t)((uint64_t)(x8) << 32)) >> 30)));
            x23 = (int64_t)(*(int32_t*)((char*)(g_data_0x1bc7b00) + (((int64_t)((uint64_t)(x8) << 32)) >> 30)));
        } else {
            x22 = 0;
            x23 = 0;
        }
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(x2))); // 0xa3ceb4
        s8 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0x4))); // 0xa3ceb8
        s9 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0x8))); // 0xa3cebc
        s10 = (float)(simd_scvtf(*(float*)((char*)(x2) + 0xc))); // 0xa3cec0
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_6_1 = sub_16ba464(arg0, arg3, sp, ((int32_t)x22), ((int32_t)x23), arg4, d11, d8, d9, d10);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa3ce34..0xa3cf74: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x16b9840 (1252 bytes, 313 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0x16ba464 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ba464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0;
        local_20 = 0;
        local_10 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x2);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        sub_153bb9c(sp, arg5);
        auto call_3_2 = sub_16b9840(arg1, &local_10, ((int32_t)x21), ((int32_t)x20), sp, farg0, farg1, farg2, farg3);
        x20 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_5_1 = sub_16b6be0(x20, arg0, 0, -1);
        x0 = (int64_t)(call_5_1);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            auto call_6_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_6_2);
        }
        return x0;
        // 0x16ba464..0x16ba5a8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23b2110) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x919a00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x919a68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x919be0  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x919a8c  own implementation (rendered above); introduced by Sexy::Widget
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
