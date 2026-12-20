// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LoadingCarouselWidget | VTable: 0x24a1460 (95 virtual slots) | type_info 0x24a1a60
// C++ name: LoadingCarouselWidget
// Inheritance (RTTI primary bases): LoadingCarouselWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class LoadingCarouselWidget : public Sexy_Widget {
public:
    // Member Fields (9 RtClass / accessed offsets):
    float f32_50; // +0x50
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    __int128 u8_e4; // +0xe4
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int32_t i32_118; // +0x118

    // vtable[2] @ 0x118bba4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LoadingCarouselWidget;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_110 = 0;
        }
        x0 = (int64_t)(this->ptr_108);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_108 = 0;
        }
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            this->ptr_d0 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x118bba4..0x118bc3c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x118bc3c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LoadingCarouselWidget_vfunc_2_0x118bba4(this);
        return operator_delete@plt(this);
        // 0x118bc3c..0x118bc60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x118bc60 (228 bytes, 57 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(this->i32_118)) != 0) {
            x20 = (int64_t)((this + 200));
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_66dab0(x20, ((TimeMgr*)(x21))->m_curTime);
            sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((call_3_1 * 255.0f))), (call_3_1 * 255.0f), 255.0f);
            this->u8_e4 = *(__int128*)(&local_8);
            goto loc_118bd10;
        }
        sub_118bd44(this);
        loc_118bd10:
        auto call_5_1 = Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x118bc60..0x118bd44: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x118bfe8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_118)) != 0) {
            return x0;
        }
        return sub_118bff8();
        // 0x118bfe8..0x118bff8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x118c718 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        sub_118c1d8(this);
        return sub_118c410(this);
        // 0x118c718..0x118c744: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x118d9b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x118d9b4..0x118d9b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x118d9b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x118d9b8..0x118d9c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x118d9c0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x118d9c0..0x118d9cc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66d95c (340 bytes, 85 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(float*)((char*)(x8) + 0x8) = s8;
            *(float*)((char*)(x8) + 0xc) = s9;
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
            loc_66d9b4: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd));
        x26 = 0xccccccccccccccc;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_66daa0;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_66da2c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 20))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x10) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 20))) + 0x8) = s8;
            *(float*)((char*)((x0 + (x25 * 20))) + 0xc) = s9;
            x20 = (int64_t)(((x0 + (x25 * 20)) + (v7_2 * 20)));
            x23 = (int64_t)(((x0 + (x25 * 20)) + 20));
            x25 = (int64_t)((x0 + (x26 * 20)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_66d9b4;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66daa0:
        x0 = 0;
        goto loc_66da2c;
        // 0x66d95c..0x66dab0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd32198 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d32198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd32198..0xd321b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x118bd44 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_118bd44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)((this + 200));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_66dab0(x20, ((TimeMgr*)(x21))->m_curTime);
        sub_153bc10(&local_8, ((int32_t)((call_2_1 * 255.0f))), ((int32_t)(((int32_t)((call_2_1 * 255.0f))))), ((int32_t)(((int32_t)((call_2_1 * 255.0f))))), (call_2_1 * 255.0f), 255.0f);
        this->u8_e4 = *(__int128*)(&local_8);
        x20 = (int64_t)(this->ptr_108);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x20 = (int64_t)(this->ptr_110);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_6_1 = sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(this->i32_118)) != 0) {
        } else {
            x20 = (int64_t)TimeMgr::GetInstance();
            x8 = (int64_t)(this->ptr_d0);
            x9 = (int64_t)(this->ptr_c8);
            if (x9 != x8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), ((TimeMgr*)(x20))->m_curTime); // 0x118bec8
                s0 = (float)(((TimeMgr*)(x20))->m_curTime);
                if (*(float*)((char*)(x9) + 0x8) <= s0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x118bed4
                    if (*(float*)((char*)(x8) - 0x8) > s0) goto loc_118bef4;
                }
            }
        }
        auto call_14_1 = sub_118c070(this);
        x0 = (int64_t)(call_14_1);
        loc_118bef4:
        return x0;
        // 0x118bd44..0x118bf20: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x118bff8 (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118bff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x28) = 0;
        *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0xf4);
        sub_9dcc7c(*(int64_t*)((char*)(arg0) + 0x108), arg1);
        sub_9dcc7c(*(int64_t*)((char*)(arg0) + 0x110), arg1);
        auto call_0_4 = sub_154eb48(arg1);
        return call_0_4;
        // 0x118bff8..0x118c070: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x118c070 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118c070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0;
        *(float*)(&local_10) = farg2;
        *(float*)(&local_14) = farg1;
        sub_153bc10(sp, ((int32_t)((farg1 * 255.0f))), ((int32_t)(((int32_t)((farg1 * 255.0f))))), ((int32_t)(((int32_t)((farg1 * 255.0f))))), (farg1 * 255.0f));
        *(__int128*)((char*)(arg0) + 0xe4) = *(__int128*)(&local_0);
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = *(int64_t*)((arg0 + 0xc8));
        x20 = (int64_t)((arg0 + 0xc8));
        x21 = (int64_t)(*(int64_t*)((arg0 + 0xc8)));
        x22 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0xd0) = x21;
        x22 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime));
        if (*(int64_t*)((char*)(arg0) + 0xd8) != x21) {
            *(float*)(x21) = farg1;
            *(float*)((char*)(x21) + 0x4) = farg1;
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 20);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) + 20));
        } else {
            auto call_4_1 = operator_new@plt(20);
            *(float*)(call_4_1) = farg1;
            *(float*)((char*)(call_4_1) + 0x4) = farg1;
            *(int32_t*)((char*)(call_4_1) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(call_4_1) + 0xc) = ((int32_t)x22);
            *(int32_t*)((char*)(call_4_1) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (call_4_1 + 20);
            *(int64_t*)((char*)(arg0) + 0xd8) = (call_4_1 + 20);
            x8 = (int64_t)((call_4_1 + 20));
            if (x21 != 0) {
                operator_delete@plt(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            }
        }
        sub_66d95c(x20, (x8 - 16), &local_10, 1, farg0);
        auto call_6_2 = sub_66d95c(x20, (*(int64_t*)((char*)(arg0) + 0xd0) - 16), &local_14, 1, farg0);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x118c070..0x118c1d8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x118c1d8 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_118c1d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x24 = 0, x27 = 0;
        float s2 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_8 = 0;
        this->vfunc_8(/* sret_x8= */ &local_58) /* Sexy::WidgetContainer::vfunc_8 */;
        sub_5d7904(g_data_0x258cb20);
        auto call_0_3 = sub_1523624();
        sub_5d7904(g_data_0x258cb20);
        auto call_0_5 = sub_152362c();
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_0_7 = sub_78dc64(*(int64_t*)(0x2575960));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        sub_153bb9c(&local_30, g_data_0x258cb98);
        s2 = (float)(simd_scvtf(*(float*)(&local_64))); // 0x118c2bc
        float fv0_11 = (((float)((int32_t)(((int32_t)(((int32_t)(call_0_3))))))) / ((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))));
        auto call_0_12 = sub_16b8ba8(call_0_7, &local_40, 0, &local_30, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_8))))))), 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)((fv0_11 * s2)))))))));
        sub_1650f00(this->ptr_f8, call_0_12);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(call_0_6)));
        x24 = (int64_t)(((int32_t)((fv0_11 * s2))));
        x27 = 0x25a4618;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a38));
        auto call_2_2 = sub_6d0e74(*(int64_t*)(x27), 20);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(x27), 60);
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        sub_153bb9c(&local_8, g_data_0x258cba8);
        auto call_2_6 = sub_16b8ba8(call_2_1, &local_18, 0, &local_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))), ((float)((int32_t)(((int32_t)((((int32_t)x24) - ((int32_t)x20))))))));
        auto call_2_7 = sub_1650f00(this->ptr_100, call_2_6);
        x0 = (int64_t)(call_2_7);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x118c1d8..0x118c410: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x118c410 (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_118c410(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        sub_14cd32c(&local_50);
        sub_14cd340(&local_50);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 46.2f);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        s9 = (float)(simd_scvtf(this->f32_50)); // 0x118c480
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 92.4f, ((float)((int32_t)(((int32_t)(call_0_4))))));
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 22);
        double fv0_7 = simd_pack_f32x2((*(float*)(&local_50) * ((int32_t)(0x3f28f5c3 /* 0.66f */))), (*(float*)(&local_54) * ((int32_t)(0x3f28f5c3 /* 0.66f */))));
        *(float*)(&local_50) = (*(float*)(&local_50) * ((int32_t)(0x3f28f5c3 /* 0.66f */)));
        *(float*)(&local_54) = (*(float*)(&local_54) * ((int32_t)(0x3f28f5c3 /* 0.66f */)));
        double fv0_8 = simd_pack_f32x2((*(float*)(&local_5c) * ((int32_t)(0x3f28f5c3 /* 0.66f */))), (*(float*)(&local_60) * ((int32_t)(0x3f28f5c3 /* 0.66f */))));
        *(float*)(&local_5c) = (*(float*)(&local_5c) * ((int32_t)(0x3f28f5c3 /* 0.66f */)));
        *(float*)(&local_60) = (*(float*)(&local_60) * ((int32_t)(0x3f28f5c3 /* 0.66f */)));
        *(float*)(&local_58) = ((((float)((int32_t)(((int32_t)(call_0_4))))) - call_0_3) + (*(float*)(&local_58) * 0.66f));
        *(float*)(&local_64) = (((s9 - call_0_5) - ((float)((int32_t)(((int32_t)(call_0_6)))))) + (*(float*)(&local_64) * 0.66f));
        sub_9dcc44(this->ptr_110, &local_50, (((s9 - call_0_5) - ((float)((int32_t)(((int32_t)(call_0_6)))))) + (*(float*)(&local_64) * 0.66f)), ((((float)((int32_t)(((int32_t)(call_0_4))))) - call_0_3) + (*(float*)(&local_58) * 0.66f)), ((s9 - call_0_5) - ((float)((int32_t)(((int32_t)(call_0_6)))))), 0.66f);
        sub_9dcc44(this->ptr_108, &local_50);
        local_38 = 0;
        local_40 = 0;
        local_38 = 18;
        local_48 = 0;
        local_41 = 78;
        local_28 = 0;
        local_20 = 0;
        ((RtObject*)(this->ptr_108))->vfunc_13(&local_38, 1, 0, &local_20);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 18;
        local_41 = 78;
        local_10 = 0;
        local_8 = 0;
        ((RtObject*)(this->ptr_110))->vfunc_13(&local_38, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x118c410..0x118c654: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1650f00 (96 bytes, 24 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x21 != 0) {
                sub_16b5c2c(x21);
                auto call_2_2 = operator_delete@plt(x21);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        return x0;
        // 0x1650f00..0x1650f60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16b8ba8 (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(((int32_t)(farg2))));
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(farg0))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(farg1))));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((call_0_1 + 0x10));
        x24 = (int64_t)((call_0_1 + 64));
        if ((x19 + 0x10) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x23, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg3);
        *(int32_t*)((char*)(x19) + 0x5c) = 2;
        return x19;
        // 0x16b8ba8..0x16b8cc4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (95 slots of 0x24a1460) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x118bba4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x118bc3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x118bc60  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x118bfe8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x118c718  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0x118d9b4  own implementation (rendered above); introduced by LoadingCarouselWidget
    //   [93] 0x118d9b8  own implementation (rendered above); introduced by LoadingCarouselWidget
    //   [94] 0x118d9c0  own implementation (rendered above); introduced by LoadingCarouselWidget
};
