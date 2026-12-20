// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperCarouselAdWidget | VTable: 0x24b9a50 (92 virtual slots) | type_info 0x24b9d30
// C++ name: DraperCarouselAdWidget
// Inheritance (RTTI primary bases): DraperCarouselAdWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class DraperCarouselAdWidget : public Sexy_Widget {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int32_t i32_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    uint8_t u8_e9; // +0xe9
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8

    // vtable[2] @ 0x12b10c4 (428 bytes, 107 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_MainMenu"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_DraperCarouselAdWidget;
        std::string sso_0 = "UI_MainMenu";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        ((RtObject*)(this->ptr_c8))->vfunc_16(1, 0);
        this->vfunc_16(1, 0) /* Sexy::WidgetContainer::vfunc_16 */;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x22 = (int64_t)(this->ptr_f0);
        if (x22 != 0) {
            x23 = (int64_t)(this->ptr_f8);
            if (x23 != x22) {
                loc_12b11a4: // loop header
                bool cond_4 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                x23 = (int64_t)((x23 - 16));
                if (!cond_4) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                        x9 = (int64_t)(excl_6_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_12b11d4;
                }
                if (x23 != x22) goto loc_12b11a4;
                loc_12b11f4:
                x0 = (int64_t)(this->ptr_f0);
                goto loc_12b1200;
            }
            x0 = (int64_t)(x22);
            loc_12b1200:
            this->ptr_f8 = x22;
            operator_delete@plt(x0);
        }
        auto call_14_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_12b11d4:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x23 != x22) goto loc_12b11a4;
        goto loc_12b11f4;
        // 0x12b10c4..0x12b1270: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x12b1270 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DraperCarouselAdWidget_vfunc_2_0x12b10c4(this);
        return operator_delete@plt(this);
        // 0x12b1270..0x12b1294: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12b153c (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (((int32_t)(this->u8_e9)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0)) + 0x18))) == 0) {
                this->u8_e9 = 1;
                sub_12b2090(sp);
                if (x23 != x24) {
                    x20 = 0;
                    if (x23 == 0) goto loc_12b1628;
                    loc_12b15a8: // loop header
                    if (x23 == x24) goto loc_12b161c;
                    loc_12b15b0: // loop header
                    bool cond_5 = (*(int64_t*)((char*)(x24) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                    x24 = (int64_t)((x24 - 16));
                    if (!cond_5) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                            x9 = (int64_t)(excl_7_1);
                        } while (0 != 0);
                        if (x9 == 0) goto loc_12b15e0;
                    }
                    if (x24 != x23) goto loc_12b15b0;
                    loc_12b1600:
                    x0 = (int64_t)(local_0);
                    goto loc_12b1620;
                }
                x20 = (int64_t)((this->ptr_f0 == this->ptr_f8));
                if (x23 != 0) goto loc_12b15a8;
                loc_12b1628:
                this->u8_e8 = ((int32_t)x20);
                ((RtObject*)(this->ptr_d0))->vfunc_44(((int32_t)x20));
                ((RtObject*)(this->ptr_d8))->vfunc_44(this->u8_e8);
                ((RtObject*)(this->ptr_c8))->vfunc_44(this->u8_e8);
                ((RtObject*)(this->ptr_e0))->vfunc_44((((int32_t)(this->u8_e8)) == 0));
                if (((int32_t)(this->u8_e8)) != 0) {
                    sub_12b18fc(this);
                } else {
                    sub_12b1b98(this);
                }
            }
        }
        auto call_20_1 = Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_12b15e0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x24 != x23) goto loc_12b15b0;
        goto loc_12b1600;
        loc_12b161c:
        x0 = (int64_t)(x23);
        loc_12b1620:
        operator_delete@plt(x0);
        goto loc_12b1628;
        // 0x12b153c..0x12b16d4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x12b17f8 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        ((RtObject*)(this->ptr_d0))->vfunc_44(this->u8_e8);
        ((RtObject*)(this->ptr_d8))->vfunc_44(this->u8_e8);
        ((RtObject*)(this->ptr_c8))->vfunc_44(this->u8_e8);
        ((RtObject*)(this->ptr_e0))->vfunc_44((((int32_t)(this->u8_e8)) == 0));
        if (((int32_t)(this->u8_e8)) != 0) {
            return sub_12b18fc(this);
        }
        return sub_12b1b98(this);
        // 0x12b17f8..0x12b188c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x819b90 (304 bytes, 76 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_819b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xec) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_16(1, 0);
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg0) + 0x108);
        sub_81a208(arg0);
        sub_81a8e4(arg0);
        auto call_0_4 = sub_5d7904(g_data_0x2571940);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(0, 0, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))), *(int32_t*)((char*)(call_0_4) + 0x4c));
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xf0), 1);
        auto v0_7 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x148) - *(int64_t*)((char*)(arg0) + 0x140))) >> 4))) + ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x130) - *(int64_t*)((char*)(arg0) + 0x128))) >> 4))));
        sub_13a5518(*(int64_t*)((char*)(arg0) + 0x120), v0_7);
        sub_13a54b0(*(int64_t*)((char*)(arg0) + 0x120), 0);
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + 0x4c))));
        auto v0_11 = ((int32_t)(((int32_t)(((((int32_t)(v0_10)) >= 0) ? ((int32_t)(v0_10)) : (((int32_t)(v0_10)) + 1))))) >> 1);
        auto call_0_12 = sub_5d7904(g_data_0x2571940);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_52(((int32_t)(v0_11)), (((int32_t)(call_0_13)) + ((int32_t)(*(int32_t*)((char*)(call_0_12) + 0x4c)))), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + 0x4c), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + 0x50));
        // 0x819b90..0x819cc0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x819d98 (168 bytes, 42 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_819d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_819e28;
            loc_819dc0: // loop header
            bool cond_2 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
            x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
            x22 = (int64_t)((x22 - 16));
            if (!cond_2) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                    x9 = (int64_t)(excl_4_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_819df0;
            }
            if (x22 != x21) goto loc_819dc0;
            loc_819e10:
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_819e2c;
        }
        return x0;
        loc_819df0:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_819dc0;
        goto loc_819e10;
        loc_819e28:
        x0 = (int64_t)(x21);
        loc_819e2c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x819d98..0x819e40: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x81a1b8 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 296));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_81adf8(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        x0 = (int64_t)((arg0 + 320));
        if (x0 != arg2) {
            sub_81adf8(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        return sub_819b90(arg0);
        // 0x81a1b8..0x81a208: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81ac04 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ac04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            do {
                *(int32_t*)((char*)(*(int64_t*)(x8)) + 0xc0) = ((int32_t)x2);
                *(int64_t*)((char*)(*(int64_t*)(x8)) + 0xb8) = x1;
                x2 = (int64_t)((((int32_t)x2) + 1));
                x8 = (int64_t)((x8 + 0x8));
            } while (x9 != x8);
        }
        return x0;
        // 0x81ac04..0x81ac2c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81adf8 (692 bytes, 173 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81adf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x23 == 0) goto loc_81aff4;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 == x23) goto loc_81afdc;
            loc_81ae4c: // loop header
            bool cond_3 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
            x22 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
            x25 = (int64_t)((x25 - 16));
            if (!cond_3) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_81ae7c;
            }
            if (x25 != x23) goto loc_81ae4c;
            loc_81ae9c:
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_81afe0;
        }
        auto v11_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x26 = (int64_t)(v11_1);
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 4));
        if (x26 != arg1) {
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_14_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_14_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(x23) = x9;
                *(int64_t*)((char*)(x23) + 0x8) = x8;
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x22 != 0) {
                    x8 = (int64_t)((x22 + 8));
                    do {
                        uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                        x9 = (int64_t)(excl_17_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x22->vfunc_2();
                        auto call_19_2 = std_shared_weak_count_release_weak@plt(x22);
                        x0 = (int64_t)(call_19_2);
                    }
                }
                x21 = (int64_t)((x21 + 16));
                x23 = (int64_t)((x23 + 16));
            } while (x21 != x26);
        }
        if ((uint64_t)(x24) > (uint64_t)(x27)) {
            if (x26 == arg2) {
                loc_81b090:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)(x8) = *(int64_t*)(x25);
                *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x25) + 0x8);
                x9 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x9 != 0) {
                    x8 = (int64_t)((x9 + 8));
                    do {
                        uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_26_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x25 = (int64_t)((x25 + 16));
            } while (x25 != arg2);
            goto loc_81b090;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_81afa4: // loop header
        if (x21 != x23) {
            bool cond_32 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
            x21 = (int64_t)((x21 - 16));
            if (cond_32) goto loc_81afa4;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_34_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_34_1 - 1);
                x9 = (int64_t)(excl_34_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_81afa4;
            goto loc_81af8c;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        goto loc_81b090;
        loc_81ae7c:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if (x25 != x23) goto loc_81ae4c;
        goto loc_81ae9c;
        loc_81af8c: // loop header
        x20->vfunc_2();
        auto call_30_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_30_2);
        goto loc_81afa4;
        loc_81afdc:
        x0 = (int64_t)(x23);
        loc_81afe0:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_81aff4:
        if (((uint64_t)(x24) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_81b02c;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_81b030;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 60) == 0) goto loc_81b030;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_81b02c:
        x24 = 0xfffffffffffffff;
        loc_81b030:
        auto call_46_1 = operator_new@plt((x24 << 4));
        *(int64_t*)(arg0) = call_46_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_46_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_46_1 + (x24 << 4));
        x0 = (int64_t)(call_46_1);
        if (arg1 != arg2) {
            do {
                *(int64_t*)(x0) = *(int64_t*)(x21);
                *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    loc_81b068: // loop header
                    uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_49_1 + 1);
                    if (0 != 0) goto loc_81b068;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x21 = (int64_t)((x21 + 16));
            } while (x21 != arg2);
        }
        goto loc_81b090;
        // 0x81adf8..0x81b0ac: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x12b18fc (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12b18fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_8 = 0;
        ((RtObject*)(this->ptr_c8))->vfunc_8(/* sret_x8= */ &local_58);
        sub_5d7904(g_data_0x258f600);
        auto call_0_3 = sub_1523624();
        sub_5d7904(g_data_0x258f600);
        auto call_0_5 = sub_152362c();
        s1 = (float)(simd_scvtf(*(float*)(&local_64))); // 0x12b197c
        auto v0_6 = ((int32_t)(((((float)((int32_t)(((int32_t)(call_0_3))))) / ((float)((int32_t)(((int32_t)(call_0_5)))))) * s1)));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 40, ((((float)((int32_t)(((int32_t)(call_0_3))))) / ((float)((int32_t)(((int32_t)(call_0_5)))))) * s1), s1);
        auto v0_8 = ((((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(v0_6))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(v0_6))))) : (((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(v0_6))))) + 1));
        sub_5d7904(g_data_0x258f600);
        auto call_0_10 = sub_1523624();
        sub_5d7904(g_data_0x258f600);
        auto call_0_12 = sub_152362c();
        ((RtObject*)(this->ptr_c8))->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 1))), 0, ((int32_t)(((int32_t)(call_0_10)))), ((int32_t)(call_0_12)));
        auto call_0_14 = sub_78dc64(*(int64_t*)(0x2575970));
        auto call_0_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_0_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        sub_153bc10(&local_30, 240, 93, 99);
        auto call_0_19 = sub_16b8ba8(call_0_14, &local_40, 0, &local_30, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_15))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_16))))))), ((float)((int32_t)(((int32_t)(v0_6))))));
        sub_1650f00(this->ptr_d0, call_0_19);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(call_0_7)));
        x26 = (int64_t)(v0_6);
        x27 = 0x25a4618;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a38));
        auto call_2_2 = sub_6d0e74(*(int64_t*)(x27), 20);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(x27), 60);
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        sub_153bc10(&local_8, 249, 251, 249);
        auto call_2_6 = sub_16b8ba8(call_2_1, &local_18, 0, &local_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))), ((float)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x20))))))));
        auto call_2_7 = sub_1650f00(this->ptr_d8, call_2_6);
        x0 = (int64_t)(call_2_7);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x12b18fc..0x12b1b98: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12b1b98 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12b1b98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        ((RtObject*)(this->ptr_e0))->vfunc_52(0, 0, this->i32_4c, this->i32_50);
        sub_12b2090(sp, *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        sub_81a1b8(this->ptr_e0, sp, (this + 240));
        if (x22 != 0) {
            if (x23 != x22) {
                loc_12b1c1c: // loop header
                bool cond_2 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                x23 = (int64_t)((x23 - 16));
                if (!cond_2) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                        x9 = (int64_t)(excl_4_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_12b1c4c;
                }
                if (x23 != x22) goto loc_12b1c1c;
                loc_12b1c6c:
                x0 = (int64_t)(local_0);
                goto loc_12b1c78;
            }
            x0 = (int64_t)(x22);
            loc_12b1c78:
            operator_delete@plt(x0);
        }
        auto call_12_1 = sub_81ac04(this->ptr_e0, this->ptr_b8, this->i32_c0);
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_12b1c4c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x23 != x22) goto loc_12b1c1c;
        goto loc_12b1c6c;
        // 0x12b1b98..0x12b1d40: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x12b2090 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_12b2140;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                do {
                    *(int64_t*)(x8) = *(int64_t*)(x9);
                    *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x9) + 0x8);
                    x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    if (x11 != 0) {
                        x8 = (int64_t)((x11 + 8));
                        do {
                            uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                    x9 = (int64_t)((x9 + 16));
                } while (x9 != x10);
            }
        }
        return x0;
        loc_12b2140:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12b2090..0x12b21cc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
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

    // --- Complete Virtual Slot Table (92 slots of 0x24b9a50) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x12b10c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12b1270  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12b153c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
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
    //   [52] 0x12b17f8  own implementation (rendered above); introduced by Sexy::Widget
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
