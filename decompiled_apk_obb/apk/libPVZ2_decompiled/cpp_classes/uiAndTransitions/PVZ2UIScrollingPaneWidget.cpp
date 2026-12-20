// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIScrollingPaneWidget | VTable: 0x24bb418 (93 virtual slots) | type_info 0x24bb7a0
// C++ name: PVZ2UIScrollingPaneWidget
// Inheritance (RTTI primary bases): PVZ2UIScrollingPaneWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIScrollingPaneWidget : public Sexy_Widget {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_f0; // +0xf0
    int32_t i32_f4; // +0xf4
    int64_t ptr_f8; // +0xf8

    // vtable[2] @ 0x12bd5b0 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZ2UIScrollingPaneWidget;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            this->ptr_e0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x12bd5b0..0x12bd630: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12bd630 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIScrollingPaneWidget_vfunc_2_0x12bd5b0(this);
        return operator_delete@plt(this);
        // 0x12bd630..0x12bd654: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12bd6a8 (492 bytes, 123 instructions)
    // floats: [1,-1]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_c0);
        if ((x0->ptr_c0 - x0->ptr_b8) == 8) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x70))) == 0) {
                auto vcall_2_1 = this->vfunc_12(x20) /* Sexy::WidgetContainer::vfunc_12 */;
                x0 = (int64_t)(vcall_2_1);
                if (x20 != 0) {
                    auto vcall_3_1 = x20->vfunc_3();
                    x0 = (int64_t)(vcall_3_1);
                }
                this->ptr_c0 = (this->ptr_c0 - 8);
            }
        }
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_f4)) - 1)))) <= (uint64_t)(1)) {
            x20 = (int64_t)((this + 208));
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_8_1 = sub_a11104(x20, *(float*)((char*)(x21) + 0x18));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(this->ptr_c0);
            x9 = (int64_t)(this->ptr_b8);
            x10 = (int64_t)((this->ptr_c0 - this->ptr_b8));
            d8 = (double)(call_8_1);
            if ((x8 - x9) != 0) {
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x20 = 0;
                x21 = 1;
                do {
                    auto v10_1 = (((int32_t)(((((int32_t)(this->i32_f4)) != 1) ? ((int32_t)x21) : (((int32_t)x21) + 1)))) - ((int32_t)x10));
                    float fv10_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)(v10_1))))) * ((int32_t)(this->i32_4c))))))));
                    x0 = (int64_t)(*(int64_t*)((char*)(x9) + (x20 << 3)));
                    x1 = (int64_t)(((int32_t)(((s8 * ((float)((int32_t)(((int32_t)(this->i32_4c)))))) + fv10_2))));
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != ((int32_t)(x1))) {
                        auto vcall_11_1 = x0->vfunc_54(x1, 0);
                        x0 = (int64_t)(vcall_11_1);
                        x8 = (int64_t)(this->ptr_c0);
                        x9 = (int64_t)(this->ptr_b8);
                    }
                    x10 = (int64_t)(((int64_t)((x8 - x9)) >> 3));
                    x20 = (int64_t)((x20 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x20));
            }
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x12bd7f4
            x9 = (int64_t)(this->i32_f4);
            if (s8 == 1.0f) {
                if (((int32_t)x9) == 2) goto loc_12bd818;
            }
            nzcv = arm64_fcmp_nzcv(s8, -1.0f); // 0x12bd808
            if (s8 == -1.0f) {
                if (((int32_t)x9) == 1) {
                    loc_12bd818:
                    if (((int32_t)x9) == 2) {
                        this->vfunc_12(*(int64_t*)((char*)(x8) - 0x8)) /* Sexy::WidgetContainer::vfunc_12 */;
                        x20 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                        if (x20 != 0) {
                            x20->vfunc_3();
                        }
                        this->ptr_c0 = (this->ptr_c0 - 8);
                        x8 = (int64_t)((this->ptr_c0 - 8));
                    }
                    this->i32_f4 = 0;
                    return ((RtObject*)(*(int64_t*)((char*)(x8) - 0x8)))->vfunc_18(0);
                }
            }
        }
        return x0;
        // 0x12bd6a8..0x12bd894: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12bda34 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this);
        if (((int32_t)(x0->u8_f0)) != 0) {
            auto call_1_1 = sub_948090(*(int64_t*)(0x2593760), arg1, 128);
            x0 = (int64_t)(call_1_1);
        }
        if (this->ptr_c0 != this->ptr_b8) {
            auto call_3_1 = sub_5e7aa4(g_data_0x258f988);
            local_10 = 0;
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258f988, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_20, /* sret_x8= */ sp);
            auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_2);
            if (((call_3_5) & 1) == 0) {
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_5_1);
                    goto loc_12bdb04;
                }
            }
            x21 = 0;
            loc_12bdb04:
            RtWeakPtr_Reset_0x14d9154(sp);
            if (x21 != 0) {
                auto call_8_1 = sub_152282c();
                auto vcall_8_2 = x21->vfunc_4(call_8_1);
                x21 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_152365c(x21, 0, /* sret_x8= */ sp);
            auto call_9_3 = sub_1550598(arg1, x20, &local_10, sp);
            x0 = (int64_t)(call_9_3);
        }
        return x0;
        // 0x12bda34..0x12bdbb0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[38] @ 0x12bdbb0 (288 bytes, 72 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_38_0x163f75c(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x20->ptr_c0 != x20->ptr_b8) {
            sub_154e9ac(arg2);
            sub_1551be4(arg2);
            auto call_1_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff3);
            auto call_1_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff7);
            auto call_1_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 26);
            auto call_1_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 23);
            local_8 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_7 = sub_5e7aa4(g_data_0x258f960);
            sub_155e748(arg2, &local_8, call_1_7);
            auto call_1_9 = sub_154eb48(arg2);
            x0 = (int64_t)(call_1_9);
        }
        return x0;
        // 0x12bdbb0..0x12bdcd0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[92] @ 0x12bd934 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_c0);
        x9 = (int64_t)(this->ptr_b8);
        if (x0->ptr_b8 != x0->ptr_c0) {
            x9 = (int64_t)((x8 - x9));
            if (x9 == 8) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x70))) == 0) {
                    loc_12bda24:
                    return x0;
                }
            }
            x9 = (int64_t)(((uint64_t)(x9) >> 3));
            if (((int32_t)(x9)) >= 2) {
                x21 = (int64_t)((((int32_t)x9) - 1));
                do {
                    this->vfunc_12(*(int64_t*)((char*)(x8) - 0x8)) /* Sexy::WidgetContainer::vfunc_12 */;
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                    if (x20 != 0) {
                        x20->vfunc_3();
                    }
                    this->ptr_c0 = (this->ptr_c0 - 8);
                    x8 = (int64_t)((this->ptr_c0 - 8));
                    x21 = (int64_t)((((int32_t)x21) - 1));
                } while (x21 != 0);
            }
            this->i32_f4 = 0;
            ((RtObject*)(*(int64_t*)((char*)(x8) - 0x8)))->vfunc_44(0);
            sub_1555bc4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), this);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(this->ptr_f8);
            return this->vfunc_44(0) /* Sexy::Widget::vfunc_44 */;
        }
        goto loc_12bda24;
        // 0x12bd934..0x12bda34: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x948090 (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_948090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        sub_153bc20(&local_8, 0, 0, 0, ((int32_t)(((int32_t)(arg2)))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(arg0) + 0x71c), *(int32_t*)((char*)(arg0) + 0x720));
        auto call_0_5 = sub_154eb48(arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x948090..0x948158: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa1093c (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a1093c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa1093c..0xa10954: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa11104 (268 bytes, 67 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a11104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(v0_1)) - 1));
        x10 = (int64_t)(v0_1);
        s0 = (float)(farg0);
        if (x9 >= 0) {
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((int32_t)x9));
            x11 = (int64_t)(((int32_t)(prev_x10_1)));
            x12 = (int64_t)(((x8 + ((int64_t)(int32_t)(((int32_t)prev_x10_1)) * (int64_t)(int32_t)(12))) - 8));
            loc_a11144: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(x12), s0); // 0xa11148
            if (*(float*)(x12) > s0) {
                x10 = (int64_t)((((int32_t)x10) - 1));
                x11 = (int64_t)((x11 - 1));
                x12 = (int64_t)((x12 - 12));
                if (x11 >= 1) goto loc_a11144;
                x10 = -1;
            }
            if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                x19 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(12))));
                if (((int32_t)x10) == ((int32_t)x9)) goto loc_a111f8;
                float fv7_1 = (*(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x10) - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4));
                nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1), 0.0f); // 0xa1119c
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x10)) * 12)));
                s0 = (float)(((s0 - *(float*)((char*)((prev_x8_7 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1));
                if (((s0 - *(float*)((char*)(x8) + 0x4)) / fv7_1) <= 0.0f) goto loc_a111f8;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa111ac
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                x20 = (int64_t)((x8 + 12));
                if (s0 >= 1.0f) goto loc_a111dc;
                auto call_9_1 = sub_7ca638();
                x0 = (int64_t)(call_9_1);
                goto loc_a111fc;
            }
        }
        loc_a111fc: // loop header
        return x0;
        loc_a111dc:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_a111f8:
                goto loc_a111fc;
            }
        }
        goto loc_a111fc;
        // 0xa11104..0xa11210: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa165c4 (24 bytes, 6 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a165c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa165c4..0xa165dc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x24bb418) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x12bd5b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12bd630  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12bd6a8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12bda34  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x12bdbb0  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x12bd934  own implementation (rendered above); introduced by PVZ2UIScrollingPaneWidget
};
