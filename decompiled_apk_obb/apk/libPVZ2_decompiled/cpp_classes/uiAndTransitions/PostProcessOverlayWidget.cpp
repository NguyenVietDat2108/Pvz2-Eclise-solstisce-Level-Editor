// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PostProcessOverlayWidget | VTable: 0x2431ee0 (92 virtual slots) | type_info 0x24321c0
// C++ name: PostProcessOverlayWidget
// Inheritance (RTTI primary bases): PostProcessOverlayWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PostProcessOverlayWidget : public Sexy_Widget {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_70; // +0x70
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0

    // vtable[2] @ 0xd9f884 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PostProcessOverlayWidget;
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_d0 = 0;
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0xd9f884..0xd9f8dc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd9f8dc (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PostProcessOverlayWidget;
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_d0 = 0;
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0xd9f8dc..0xd9f93c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xda0248 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int64_t)((this->ptr_c0 - this->ptr_b8)) >> 2) * 0x2e8ba2e8ba2e8ba3));
        x21 = 0x2e8ba2e8ba2e8ba3;
        x22 = (int64_t)(this->ptr_c0);
        x28 = (int64_t)(this->ptr_b8);
        if (((int32_t)((((int64_t)((x0->ptr_c0 - x0->ptr_b8)) >> 2) * x21))) >= 1) {
            x23 = (int64_t)(((int32_t)(x8)));
            x24 = 44;
            x26 = (int64_t)(((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(44)));
            x27 = (int64_t)(&vtable_TimeMgr);
            loc_da02c0:
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            s8 = (float)((*(float*)((char*)((x28 + x26)) - 0x28) + *(float*)((char*)((x28 + x26)) - 0x24)));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                auto call_4_2 = memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = x27;
                x0 = (int64_t)(call_4_2);
                x20 = (int64_t)(call_4_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x18)); // 0xda02f8
            if (s8 <= *(float*)((char*)(x20) + 0x18)) {
                bool cond_6 = ((x22 - (x28 + x26)) == 0);
                x20 = (int64_t)(((x28 + x26) - 44));
                x22 = (int64_t)((((int64_t)((x22 - (x28 + x26))) >> 2) * x21));
                if (!cond_6) {
                    auto call_7_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_7_1);
                }
                this->ptr_c0 = (x20 + (x22 * x24));
                x22 = (int64_t)((x20 + (x22 * x24)));
            }
            if (x23 >= 2) goto loc_da02b4;
            x28 = (int64_t)(this->ptr_b8);
        }
        if (x22 == x28) {
            x0 = (int64_t)(this->ptr_d0);
            if (x0 != 0) {
                auto vcall_13_1 = x0->vfunc_3();
                this->ptr_d0 = 0;
                this->u8_70 = 0;
                x0 = (int64_t)(vcall_13_1);
            }
        }
        return x0;
        loc_da02b4: // loop header
        x23 = (int64_t)((x23 - 1));
        x26 = (int64_t)((x26 - 44));
        x28 = (int64_t)(this->ptr_b8);
        goto loc_da02c0;
        // 0xda0248..0xda0378: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xd9fc9c (1452 bytes, 363 instructions)
    // floats: [0,0,5e-324]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_9 = 0, local_a8 = 0, local_d = 0, local_e8 = 0, local_f = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_c0 != x0->ptr_b8) {
            sub_d9f974(this);
            sub_154e5cc(&local_40, this->ptr_d0);
            sub_153bb8c(&local_30);
            sub_153bb8c(&local_20);
            x12 = (int64_t)(this->ptr_b8);
            x13 = (int64_t)((this->ptr_c0 - this->ptr_b8));
            if ((this->ptr_c0 - x12) != 0) {
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                x12 = (int64_t)((x12 + 28));
                x13 = (int64_t)((((int64_t)(x13) >> 2) * 0x2e8ba2e8ba2e8ba3));
                s8 = (float)(0.0f);
                s9 = (float)(0.0f);
                do {
                    x14 = (int64_t)(*(int32_t*)((char*)(x12) - 0x1c));
                    if (((int32_t)(x14)) != 3) {
                        if (((int32_t)x14) != 2) {
                            if (((int32_t)x14) != 1) goto loc_d9fd8c;
                            x10 = 1;
                            d0 = (double)(*(__int128*)((char*)(x12) - 0x10));
                            goto loc_d9fd7c;
                        }
                        x8 = 1;
                        d0 = (double)(*(__int128*)((char*)(x12) - 0x10));
                        goto loc_d9fd7c;
                    }
                    x9 = 1;
                    d0 = (double)(*(__int128*)((char*)(x12) - 0x10));
                    loc_d9fd7c:
                    *(__int128*)(&local_30) = d0;
                    *(__int128*)(&local_20) = *(__int128*)(x12);
                    s8 = (float)(*(float*)((char*)(x12) - 0x18));
                    s9 = (float)(*(float*)((char*)(x12) - 0x14));
                    loc_d9fd8c:
                    x11 = (int64_t)((x11 + 1));
                    x12 = (int64_t)((x12 + 44));
                } while ((uint64_t)(x11) < (uint64_t)(x13));
                if ((((int32_t)((((int32_t)x8) | ((int32_t)((((int32_t)x10) | (~((int32_t)x9)))))))) & 1) != 0) {
                    if ((((int32_t)((((int32_t)x8) | ((int32_t)((((int32_t)x9) | (~((int32_t)x10)))))))) & 1) == 0) goto loc_d9ff20;
                    if ((((int32_t)((((int32_t)x10) | ((int32_t)x9)))) & 1) != 0) goto loc_da0168;
                    if ((((int32_t)((((int32_t)x8) ^ 1))) & 1) != 0) goto loc_da0168;
                    auto call_15_1 = sub_9dd5a8(g_data_0x25853d8);
                    auto call_15_2 = sub_1554b20(x21, call_15_1);
                    local_8 = 0;
                    local_10 = 0;
                    local_8 = 14;
                    local_18 = 0;
                    local_9 = 0x746c7561666544;
                    call_15_2->vfunc_7(&local_8, 1);
                    x21 = (int64_t)(call_15_2);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    x22 = (int64_t)TimeMgr::GetInstance();
                    local_10 = 0;
                    local_18 = 0;
                    local_8 = 12;
                    local_d = 29549;
                    local_9 = 0x61726150;
                    *(float*)(&local_e8) = (s9 - (*(float*)((char*)(x22) + 0x18) - s8));
                    local_f = 0;
                    x21->vfunc_4(&local_8, &local_e8, 4);
                    goto loc_da0014;
                }
                auto call_20_1 = sub_9dd5a8(g_data_0x25853b0);
                auto call_20_2 = sub_1554b20(x21, call_20_1);
                local_8 = 0;
                local_10 = 0;
                local_8 = 14;
                local_18 = 0;
                local_9 = 0x746c7561666544;
                call_20_2->vfunc_7(&local_8, 1);
                x21 = (int64_t)(call_20_2);
                loc_da0014:
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                *(double*)(&local_18) = 5e-324;
                local_e8 = (int64_t)(local_a8);
                auto vcall_28_1 = x21->vfunc_9(((char*)(&local_8) + 8), &local_e8);
                local_18 = (int64_t)(((int32_t)(vcall_28_1)));
                x0 = (int64_t)(vcall_28_1);
                x2 = (int64_t)(local_1c);
                x22 = (int64_t)(((char*)(&local_8) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_8->vfunc_10(x22);
                    x0 = (int64_t)(local_18);
                    x2 = (int64_t)(local_1c);
                }
                if (((int32_t)x2) < ((int32_t)x0)) {
                    do {
                        sub_154fec4(&local_40, *(int64_t*)((char*)(arg1) + 0x8), 0, 0);
                        x0 = (int64_t)(local_8);
                        x2 = (int64_t)(local_1c);
                        if (x0 != 0) {
                            x8 = (int64_t)(local_18);
                            if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_da00f8;
                            x0->vfunc_11(x22);
                            local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                            x0 = (int64_t)(local_8);
                            x2 = (int64_t)((((int32_t)(local_1c)) + 1));
                            if (x0 == 0) goto loc_da011c;
                            if (((int32_t)x2) < ((int32_t)(local_18))) goto loc_da0108;
                            goto loc_da011c;
                        }
                        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                        x2 = (int64_t)((((int32_t)x2) + 1));
                        loc_da011c:
                    } while (((int32_t)x2) < ((int32_t)(local_18)));
                }
                x0 = (int64_t)(local_8);
                if (x0 != 0) {
                    x0->vfunc_12(x22);
                }
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
                sub_154fec4(arg1, this->ptr_d0, 0, 0);
                d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg1) + 0x10))); // 0xda015c
                d0 = (double)(simd_scvtf_2s(d0)); // 0xda0160
                *(double*)((char*)(arg1) + 0x10) = d0;
            }
            loc_da0168:
            auto call_43_1 = Sexy_Graphics_vfunc_0_0x154e878(&local_40);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        loc_d9ff20:
        auto call_21_1 = sub_9dd5a8(g_data_0x25853d8);
        auto call_21_2 = sub_1554b20(x21, call_21_1);
        local_8 = 0;
        local_10 = 0;
        local_8 = 14;
        local_18 = 0;
        local_9 = 0x746c7561666544;
        call_21_2->vfunc_7(&local_8, 1);
        x21 = (int64_t)(call_21_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        local_10 = 0;
        local_18 = 0;
        local_8 = 12;
        local_d = 29549;
        local_9 = 0x61726150;
        *(float*)(&local_e8) = (*(float*)((char*)(x22) + 0x18) - s8);
        local_f = 0;
        x21->vfunc_4(&local_8, &local_e8, 4);
        goto loc_da0014;
        loc_da00f8:
        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_da0108:
            x0->vfunc_10(x22);
            x2 = (int64_t)(local_1c);
        }
        goto loc_da011c;
        // 0xd9fc9c..0xda0248: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 65 basic blocks (11 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd9f974 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto sub_d9f974(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_d0 == 0) {
            auto call_1_1 = operator_new@plt(344);
            sub_150a278(call_1_1, *(int64_t*)(0x2593760));
            this->ptr_d0 = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x18))) | 16)));
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = *(int64_t*)((*(int64_t*)(0x2593760) + 1820));
            call_1_1->vfunc_34(0, 0);
            auto call_1_4 = sub_9402d4(*(int64_t*)(0x2593760));
            this->u8_70 = 1;
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0xd9f974..0xd9fa1c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1641e8c (284 bytes, 71 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4560) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = sub_1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::RenderEffectRes", x2, g_data_0x1641fac);
            sub_1642004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        }
        return x0;
        // 0x1641e8c..0x1641fa8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x2431ee0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xd9f884  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd9f8dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xda0248  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xd9fc9c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
