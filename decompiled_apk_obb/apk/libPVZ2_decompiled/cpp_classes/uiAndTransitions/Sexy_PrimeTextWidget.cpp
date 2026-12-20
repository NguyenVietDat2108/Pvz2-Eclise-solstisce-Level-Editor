// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::PrimeTextWidget | VTable: 0x24e0b90 (92 virtual slots) | type_info 0x24e0e70
// C++ name: Sexy::PrimeTextWidget
// Inheritance (RTTI primary bases): Sexy::PrimeTextWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_PrimeTextWidget : public Sexy_Widget {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int32_t i32_50; // +0x50
    uint8_t u8_70; // +0x70
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int32_t i32_c8; // +0xc8
    uint8_t u8_cc; // +0xcc

    // vtable[2] @ 0x1650f60 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_PrimeTextWidget;
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_c0 = 0;
        }
        x20 = (int64_t)(this->ptr_b8);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
            this->ptr_b8 = 0;
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x1650f60..0x1650fc4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1651014 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_PrimeTextWidget;
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_c0 = 0;
        }
        x20 = (int64_t)(this->ptr_b8);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
            this->ptr_b8 = 0;
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x1651014..0x1651080: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x165129c (540 bytes, 135 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_70)) != 0) {
            if (this->ptr_c0 != 0) {
                if (this->ptr_b8 != 0) {
                    auto call_3_1 = sub_16b706c();
                    x21 = (int64_t)(this->ptr_b8);
                    if (((int32_t)(this->i32_c8)) == ((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x24)))) {
                        if (x21 != 0) goto loc_1651344;
                        goto loc_1651318;
                    }
                    if (x21 != 0) {
                        sub_16b5c2c(x21);
                        operator_delete@plt(x21);
                        this->ptr_b8 = 0;
                    }
                }
                loc_1651318:
                x0 = (int64_t)(this->ptr_c0);
                if (x0 != 0) {
                    auto vcall_9_1 = x0->vfunc_2();
                    this->ptr_b8 = vcall_9_1;
                    auto call_9_2 = sub_16b706c();
                    this->i32_c8 = ((int32_t)(*(int32_t*)((char*)(call_9_2) + 0x24)));
                    x0 = (int64_t)(call_9_2);
                }
            }
            x21 = (int64_t)(this->ptr_b8);
            if (x21 != 0) {
                loc_1651344:
                if (((int32_t)(this->u8_cc)) != 0) {
                    auto vcall_12_1 = this->vfunc_26(/* sret_x8= */ sp) /* Sexy::WidgetContainer::vfunc_26 */;
                    x0 = (int64_t)(vcall_12_1);
                    if (this->ptr_28 != 0) {
                        x8 = (int64_t)(this->ptr_c0);
                        d0 = (double)(*(double*)(&local_0));
                        if (x8 == 0) goto loc_16513c0;
                        loc_1651374: // loop header
                        d0 = (double)(simd_add_2s(*(double*)((char*)(x8) + 0x28), d0)); // 0x1651388
                        auto v14_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x34))) == ((int32_t)(*(int32_t*)(0x2555698)))) ? 10000 : ((int32_t)(*(int32_t*)((char*)(x8) + 0x34))));
                        x8 = (int64_t)((x8 + 48));
                        x11 = (int64_t)(v14_1);
                        goto loc_16513c8;
                    }
                    d0 = (double)(simd_scvtf_2s(*(double*)(&local_0))); // 0x16513a8
                    double fv15_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                    d0 = (double)(simd_fcvtzs_2s(fv15_1)); // 0x16513b0
                    *(double*)(&local_0) = d0;
                    x8 = (int64_t)(this->ptr_c0);
                    if (x8 != 0) goto loc_1651374;
                    loc_16513c0:
                    x8 = (int64_t)((this + 76));
                    x11 = (int64_t)(this->i32_50);
                    loc_16513c8:
                    bool cond_17 = (((int32_t)((((int32_t)(*(int32_t*)(x8))) + ((int32_t)(std::bit_cast<uint32_t>(s0)))))) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0x714))));
                    int64_t prev_x8_17 = x8;
                    x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
                    x10 = (int64_t)((((int32_t)(*(int32_t*)(prev_x8_17))) + ((int32_t)(std::bit_cast<uint32_t>(s0)))));
                    x12 = (int64_t)(*(int64_t*)(0x2599998));
                    x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0x714));
                    if (cond_17) goto loc_165148c;
                    x9 = (int64_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)));
                    x11 = (int64_t)((((int32_t)x11) + ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1))))));
                    x14 = (int64_t)(*(int32_t*)((char*)(x12) + 0x718));
                    if (((int32_t)((((int32_t)x11) + ((int32_t)(x9))))) <= ((int32_t)(x14))) goto loc_165148c;
                    if (((int32_t)x8) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x71c))) + ((int32_t)x13))))) goto loc_165148c;
                    if (((int32_t)x9) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(x12) + 0x720))) + ((int32_t)x14))))) goto loc_165148c;
                    x12 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                    if (((int32_t)(x12)) == 0) {
                        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) == 0) {
                            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) {
                                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) == 0) goto loc_1651474;
                            }
                        }
                    }
                    if (((int32_t)x10) <= ((int32_t)x12)) goto loc_165148c;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x2c));
                    if (((int32_t)x11) <= ((int32_t)(x10))) goto loc_165148c;
                    if (((int32_t)x8) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)x12))))) goto loc_165148c;
                    if (((int32_t)x9) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)x10))))) goto loc_165148c;
                    loc_1651474:
                    x21 = (int64_t)(this->ptr_b8);
                }
                auto call_30_1 = sub_16b6be0(x21, arg1, 0, -1);
                x0 = (int64_t)(call_30_1);
            }
        }
        loc_165148c:
        return x0;
        // 0x165129c..0x16514b8: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x16514fc (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (x0->ptr_c0 != 0) {
            if (this->ptr_b8 != 0) {
                auto call_2_1 = sub_16b706c();
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(this->ptr_b8);
                if (((int32_t)(this->i32_c8)) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x24)))) {
                    if (x21 == 0) goto loc_1651564;
                    x8 = (int64_t)(this->ptr_c0);
                    if (x8 != 0) goto loc_1651590;
                    goto loc_1651598;
                }
                if (x21 != 0) {
                    sub_16b5c2c(x21);
                    operator_delete@plt(x21);
                    this->ptr_b8 = 0;
                }
            }
            loc_1651564:
            x0 = (int64_t)(this->ptr_c0);
            if (x0 != 0) {
                auto vcall_9_1 = x0->vfunc_2();
                this->ptr_b8 = vcall_9_1;
                auto call_9_2 = sub_16b706c();
                this->i32_c8 = ((int32_t)(*(int32_t*)((char*)(call_9_2) + 0x24)));
                x0 = (int64_t)(call_9_2);
                x8 = (int64_t)(this->ptr_c0);
                if (x8 != 0) {
                    loc_1651590:
                    *(__int128*)((char*)(x8) + 0x40) = *(__int128*)(arg2);
                }
            }
        }
        loc_1651598:
        x20 = (int64_t)(this->ptr_b8);
        if (x20 != 0) {
            auto call_12_1 = sub_153be9c(arg2);
            return sub_16b6160(x20, ((int32_t)(call_12_1)));
        }
        return x0;
        // 0x16514fc..0x16515d0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // --- Complete Virtual Slot Table (92 slots of 0x24e0b90) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x1650f60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1651014  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x165129c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x16514fc  own implementation (rendered above); introduced by Sexy::Widget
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
