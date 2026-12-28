// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperCarouselAdWidget | VTable: 0x24b9a50 (92 virtual slots) | type_info 0x24b9d30
// C++ name: DraperCarouselAdWidget
// Inheritance (RTTI primary bases): DraperCarouselAdWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class DraperCarouselAdWidget : public Sexy_Widget {
public:
    // Member Fields (8 RtClass / accessed offsets):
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
    // helper @ 0x5c0a44 (500 bytes, 125 instructions, role=helper_d11, classCallers=17)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c0a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 62, /* sret_x8= */ &local_18);
        loc_5c0af8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_5c0c38(arg0, *(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(x20) + 0xb0), *(int64_t*)((char*)(x20) + 0xb8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c0af8;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x5c0a44..0x5c0c38: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0x62c84c (400 bytes, 100 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62c84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x19 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x64))) != 0) goto loc_62c938;
            loc_62c880: // loop header
            if (x19 == 0) {
                auto call_3_1 = operator_new@plt(104);
                memset@plt(call_3_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_111b510(x19);
            nzcv = arm64_fcmp_nzcv(call_4_1, 0.0f); // 0x62c8b8
            if (call_4_1 != 0.0f) goto loc_62c938;
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_7_1 = sub_111b26c(x19);
            if (((call_7_1) & 1) != 0) goto loc_62c938;
            goto loc_62c990;
        }
        auto call_9_1 = operator_new@plt(104);
        memset@plt(call_9_1, 0, 104);
        *(int64_t*)(&g_data_0x256a010) = call_9_1;
        *(int64_t*)(call_9_1) = &vtable_TimeMgr;
        x19 = (int64_t)(call_9_1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x64))) == 0) goto loc_62c880;
        loc_62c938:
        auto call_10_1 = sub_108e6e0();
        if (((call_10_1) & 1) != 0) {
            auto call_11_1 = sub_75c2b8();
            local_0 = 0;
            local_10 = 0;
            local_0 = 8;
            auto call_11_2 = sub_75c7c0(call_11_1, sp);
            x19 = (int64_t)(((int32_t)(call_11_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) != 0) {
                auto call_14_1 = sub_62ca80();
                x8 = (int64_t)((((int32_t)(call_14_1)) ^ 1));
                goto loc_62c994;
            }
        }
        loc_62c990:
        x8 = 0;
        loc_62c994:
        return (((int32_t)x8) & 1);
        // 0x62c84c..0x62c9dc: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x62ca80 (188 bytes, 47 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ca80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("RiftDisabledForMaintenance") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("RiftDisabledForMaintenance");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x62ca80..0x62cb3c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74b38c (4 bytes, 1 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108e6e0(arg0);
        // 0x74b38c..0x74b390: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x819b90 (304 bytes, 76 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x81a1b8 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x81a208 (564 bytes, 141 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81a208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x24 != x20) {
            loc_81a240: // loop header
            local_8 = (int64_t)(*(int64_t*)(x20));
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            auto call_4_1 = sub_81b0ac(&local_8);
            x22 = (int64_t)(((int32_t)(call_4_1)));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if ((((int32_t)x22) & 1) == 0) {
                x20 = (int64_t)((x20 + 16));
                if (x20 != x24) goto loc_81a240;
            }
            if (x24 != x20) {
                x8 = (int64_t)((x20 + 16));
                if (x8 != x24) {
                    x26 = (int64_t)(x20);
                    do {
                        local_8 = (int64_t)(*(int64_t*)(x8));
                        local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                        x25 = (int64_t)(x8);
                        if (x21 != 0) {
                            x8 = (int64_t)((x21 + 8));
                            do {
                                uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_18_1 + 1);
                            } while (0 != 0);
                        }
                        auto call_19_1 = sub_81b0ac(&local_8);
                        x22 = (int64_t)(((int32_t)(call_19_1)));
                        if (x21 != 0) {
                            x8 = (int64_t)((x21 + 8));
                            do {
                                uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                                x9 = (int64_t)(excl_21_1);
                            } while (0 != 0);
                            if (x9 == 0) goto loc_81a2cc;
                        }
                        if ((((int32_t)x22) & 1) == 0) {
                            loc_81a340:
                            *(int64_t*)(x25) = 0;
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            *(int64_t*)(x20) = *(int64_t*)(x25);
                            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x26) + 0x18);
                            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                            if (x21 != 0) {
                                x8 = (int64_t)((x21 + 8));
                                do {
                                    uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                                    *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                                    x9 = (int64_t)(excl_26_1);
                                } while (0 != 0);
                                if (x9 == 0) {
                                    x21->vfunc_2();
                                    std_shared_weak_count_release_weak@plt(x21);
                                }
                            }
                            x20 = (int64_t)((x20 + 16));
                        }
                        loc_81a38c:
                        x8 = (int64_t)((x25 + 16));
                        x26 = (int64_t)(x25);
                    } while (x8 != x24);
                }
            }
        }
        auto call_31_1 = sub_81a43c((arg0 + 296), x20, *(int64_t*)((char*)(arg0) + 0x130));
        x0 = (int64_t)(call_31_1);
        return x0;
        loc_81a2cc: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if ((((int32_t)x22) & 1) != 0) {
            goto loc_81a38c;
        }
        goto loc_81a340;
        // 0x81a208..0x81a43c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // helper @ 0x81a43c (252 bytes, 63 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81a43c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x22 = (int64_t)((arg1 + (x2 - arg1)));
            x23 = (int64_t)(arg1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 != x24) {
                do {
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)(x23) = *(int64_t*)(x22);
                    *(int64_t*)((char*)(x23) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                            x9 = (int64_t)(excl_4_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                    x22 = (int64_t)((x22 + 16));
                    x23 = (int64_t)((x23 + 16));
                } while (x22 != x24);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            loc_81a4ec: // loop header
            if (x22 != x23) {
                bool cond_11 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (cond_11) goto loc_81a4ec;
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                    x9 = (int64_t)(excl_13_1);
                } while (0 != 0);
                if (x9 != 0) goto loc_81a4ec;
                goto loc_81a4d4;
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
        }
        return arg1;
        loc_81a4d4: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_81a4ec;
        // 0x81a43c..0x81a538: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x81a8e4 (800 bytes, 200 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81a8e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 22);
        auto call_0_2 = sub_5d7904(g_data_0x2571940);
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x48))));
        auto v0_4 = (((int32_t)(((int32_t)(call_0_1)))) + ((uint32_t)(((int32_t)((((int32_t)(v0_3)) & (~((int32_t)(((int32_t)(v0_3))) >> 31)))))) >> 1));
        x20 = (int64_t)(v0_4);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x26 = 0x2599998;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x22 != x27) {
            x23 = (int64_t)((arg0 + 264));
            do {
                auto call_2_1 = operator_new@plt(320);
                sub_118c768(call_2_1, x22);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_11(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x118)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0x110) = (*(int64_t*)((char*)(arg0) + 0x110) + 8);
                } else {
                    sub_81b1e8(x23, sp);
                }
                local_0->vfunc_52(((int32_t)x20), 0, *(int32_t*)((char*)(local_0) + 0x4c), *(int32_t*)((char*)(local_0) + 0x50));
                x20 = (int64_t)((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) + ((int32_t)(*(int32_t*)((char*)(local_0) + 0x4c)))));
                x22 = (int64_t)((x22 + 16));
            } while (x27 != x22);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        if (x23 != x28) {
            x22 = (int64_t)((arg0 + 264));
            x27 = (int64_t)((arg0 + 272));
            do {
                auto call_8_1 = operator_new@plt(320);
                sub_118c768(call_8_1, x23);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_11(call_8_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x118))) {
                    *(int64_t*)(x8) = x24;
                    *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
                } else {
                    sub_81b32c(x22, sp);
                }
                x24->vfunc_52(((int32_t)x20), 0, *(int32_t*)((char*)(x24) + 0x4c), *(int32_t*)((char*)(x24) + 0x50));
                x20 = (int64_t)((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x4c)))));
                x23 = (int64_t)((x23 + 16));
            } while (x28 != x23);
            goto loc_81aaac;
        }
        x22 = (int64_t)((arg0 + 264));
        x27 = (int64_t)((arg0 + 272));
        loc_81aaac:
        x8 = (int64_t)(*(int64_t*)(x22));
        if ((*(int64_t*)(x27) - x8) == 8) {
            auto v15_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x4c))));
            auto v15_2 = ((int32_t)(((int32_t)(((((int32_t)(v15_1)) >= 0) ? ((int32_t)(v15_1)) : (((int32_t)(v15_1)) + 1))))) >> 1);
            ((RtObject*)(*(int64_t*)(x8)))->vfunc_52(v15_2, 0, *(int32_t*)((char*)(*(int64_t*)(x8)) + 0x4c), *(int32_t*)((char*)(*(int64_t*)(x8)) + 0x50));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        } else {
            auto call_16_1 = sub_5d7904(g_data_0x2571940);
            auto v16_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(call_16_1) + 0x48))));
            auto v16_3 = (((int32_t)x20) + ((uint32_t)(((int32_t)((((int32_t)(v16_2)) & (~((int32_t)(((int32_t)(v16_2))) >> 31)))))) >> 1));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_52(0, 0, v16_3, *(int32_t*)((char*)(arg0) + 0x50));
            DraperAdScrollSnapper_vfunc_2_0x8193a0((arg0 + 184), *(int64_t*)((char*)(arg0) + 0xf0));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        }
        auto vcall_17_1 = x0->vfunc_44();
        x0 = (int64_t)(vcall_17_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x81a8e4..0x81ac04: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x81ac04 (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x81adf8 (692 bytes, 173 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x81b0ac (316 bytes, 79 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_1(/* sret_x8= */ sp);
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_2();
        local_30 = 0;
        local_40 = 0;
        auto call_0_3 = sub_129e6d8(sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_30) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_81b170;
            loc_81b124: // loop header
            if (((local_0) & 1) != 0) {
                loc_81b12c: // loop header
                operator_delete@plt(local_10);
            }
            loc_81b134: // loop header
            x0 = (int64_t)((((int32_t)x19) != 18));
            return x0;
        }
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_81b124;
        loc_81b170:
        operator_delete@plt(local_28);
        if (((local_0) & 1) != 0) goto loc_81b12c;
        goto loc_81b134;
        // 0x81b0ac..0x81b1e8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x81b1e8 (324 bytes, 81 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_81b308;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_81b294;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_81b294:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_81b2a0: // loop header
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
        loc_81b308:
        x23 = 0;
        goto loc_81b2a0;
        // 0x81b1e8..0x81b32c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x81b32c (324 bytes, 81 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_81b44c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_81b3d8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_81b3d8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_81b3e4: // loop header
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
        loc_81b44c:
        x23 = 0;
        goto loc_81b3e4;
        // 0x81b32c..0x81b470: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x93ec08 (252 bytes, 63 instructions, role=helper_d10, classCallers=17)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ec08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_14e8810(/* sret_x8= */ &local_20);
        sub_14e867c(*(int64_t*)(0x2599998), /* sret_x8= */ &local_8);
        x20 = (int64_t)(&local_8);
        x21 = (int64_t)(local_8);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_10) == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (x20 | 1) : local_18), "asus Nexus 7", 12);
            x20 = (int64_t)(((((int32_t)(call_1_1)) == 0) ? 2 : (2 + 1)));
            if ((((int32_t)x21) & 1) != 0) goto loc_93eca0;
            goto loc_93eca8;
        }
        x20 = 3;
        if ((((int32_t)x21) & 1) != 0) {
            loc_93eca0:
            operator_delete@plt(local_18);
        }
        loc_93eca8:
        x8 = 0;
        x9 = (int64_t)(local_24);
        x10 = (int64_t)(((int32_t)x20));
        x11 = (int64_t)(g_data_0x1bbd334);
        loc_93ecbc: // loop header
        x0 = (int64_t)(*(int32_t*)((char*)(x11) + (x8 << 2)));
        if (((int32_t)x9) > ((int32_t)(x0))) {
            x8 = (int64_t)((x8 + 1));
            if (x8 < x10) goto loc_93ecbc;
            x0 = (int64_t)(*(int32_t*)((char*)(x11) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 2)));
        }
        return x0;
        // 0x93ec08..0x93ed04: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9ef5f0 (524 bytes, 131 instructions, role=helper_d10, classCallers=17)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 84, /* sret_x8= */ &local_8);
        loc_9ef6ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0xec))) == ((int32_t)x20)) goto loc_9ef76c;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_9ef6ac;
        }
        sub_14ea1fc(&local_8);
        auto call_10_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_2);
        loc_9ef774:
        return x0;
        loc_9ef76c:
        auto call_11_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_11_1);
        goto loc_9ef774;
        // 0x9ef5f0..0x9ef7fc: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0xa84cd8 (8 bytes, 2 instructions, role=helper_d11, classCallers=17)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a84cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 32);
        // 0xa84cd8..0xa84ce0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa0df4 (80 bytes, 20 instructions, role=helper_d10, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5c0c38(arg1, *(int64_t*)(arg1), *(int64_t*)((char*)(arg0) + 0x128), *(int64_t*)((char*)(arg0) + 0x130));
        if (*(int64_t*)((char*)(arg0) + 0x3e0) != 0) {
            auto call_1_1 = sub_a84cd8();
            sub_aa0e44(arg1, *(int64_t*)(arg1), *(int64_t*)(call_1_1), *(int64_t*)((char*)(call_1_1) + 0x8));
        }
        return sub_5c0a44(arg1);
        // 0xaa0df4..0xaa0e44: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc9a6ac (128 bytes, 32 instructions, role=helper_d9, classCallers=17)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x22) {
            loc_c9a6cc: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_3(arg1);
            x20 = (int64_t)(*(int64_t*)(x21));
            x21 = (int64_t)((x21 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x22 != x21) goto loc_c9a6cc;
                goto loc_c9a718;
            }
            if (x20 != 0) {
                return x20->vfunc_7(arg1);
            }
        }
        loc_c9a718:
        return 0;
        // 0xc9a6ac..0xc9a72c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xce30c0 (672 bytes, 168 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce30c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x20 = (int64_t)(arg4);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg1);
        if (((x8) & 1) == 0) {
            x9 = (int64_t)((((uint64_t)(x8) >> 1) - arg1));
            x26 = (int64_t)(((uint64_t)(x8) >> 1));
            if true goto loc_ce3114;
            goto loc_ce3350;
        }
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if true {
            loc_ce3114:
            x21 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x2)) ? x9 : x2));
            if ((((int32_t)x8) & 1) == 0) {
                x28 = 22;
            } else {
                x28 = (int64_t)(((*(int64_t*)(arg0) & 0xfffffffffffffffe) - 1));
            }
            if ((uint64_t)(((x21 - x26) + x28)) < (uint64_t)(arg4)) {
                x22 = (int64_t)(((x26 - x21) + arg4));
                x24 = (int64_t)((x26 - x21));
                if ((uint64_t)((0xffffffffffffffee - x28)) < (uint64_t)((x22 - x28))) goto loc_ce3358;
                if ((((int32_t)x8) & 1) != 0) goto loc_ce3208;
                x8 = (int64_t)((arg0 + 1));
                goto loc_ce320c;
            }
            if ((((int32_t)x8) & 1) == 0) {
                x27 = (int64_t)((arg0 + 1));
                if (x21 == arg4) goto loc_ce31c4;
                loc_ce3180: // loop header
                x24 = (int64_t)((x9 - x21));
                if (x24 == 0) goto loc_ce31c8;
                x25 = (int64_t)((x27 + arg1));
                if ((uint64_t)(x21) <= (uint64_t)(arg4)) goto loc_ce32e4;
                if (arg4 != 0) {
                    memmove@plt(x25, arg3, arg4);
                }
                goto loc_ce31d8;
            }
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != arg4) goto loc_ce3180;
            loc_ce31c4:
            x21 = (int64_t)(arg4);
            loc_ce31c8:
            if (arg4 != 0) {
                loc_ce31cc: // loop header
                loc_ce31d8:
                memmove@plt();
            }
            loc_ce31dc: // loop header
            x8 = (int64_t)(((x20 - x21) + x26));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(uint8_t*)(arg0) = ((int32_t)((x8 << 1)));
                x8 = (int64_t)((x27 + x8));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8) = x8;
                x8 = (int64_t)((x27 + x8));
            }
            loc_ce32bc:
            *(uint8_t*)(x8) = 0;
            return arg0;
        }
        loc_ce3350:
        throw_length_error_0x6aab58(arg0);
        loc_ce3208:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        loc_ce320c:
        local_8 = (int64_t)(x8);
        if ((uint64_t)(x28) <= (uint64_t)(0x7fffffffffffffe6)) {
            x8 = (int64_t)((((uint64_t)(x22) < (uint64_t)((x28 << 1))) ? (x28 << 1) : x22));
            if ((uint64_t)(x8) >= (uint64_t)(23)) goto loc_ce3244;
            x25 = 23;
            goto loc_ce324c;
        }
        x25 = 0xffffffffffffffef;
        loc_ce324c:
        auto call_32_1 = operator_new@plt(x25);
        x26 = (int64_t)(call_32_1);
        if (arg1 != 0) {
            memcpy@plt(x26, local_8, arg1);
        }
        memcpy@plt((x26 + arg1), local_0, arg4);
        x27 = (int64_t)((x26 + arg1));
        if ((x24 - arg1) != 0) {
            memcpy@plt((x27 + arg4), ((local_8 + arg1) + x21));
        }
        if (x28 != 22) {
            operator_delete@plt(local_8);
        }
        *(int64_t*)(arg0) = (x25 | 1);
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x26;
        x8 = (int64_t)((x26 + x22));
        goto loc_ce32bc;
        loc_ce3244:
        x25 = (int64_t)(((x8 + 16) & 0xfffffffffffffff0));
        goto loc_ce324c;
        loc_ce32e4:
        if ((uint64_t)(x25) < (uint64_t)(arg3)) {
            if ((uint64_t)((x27 + x26)) > (uint64_t)(arg3)) {
                if ((uint64_t)((x25 + x21)) > (uint64_t)(arg3)) {
                    if (x21 != 0) {
                        memmove@plt(x25, arg3, x21);
                    }
                    x20 = (int64_t)((arg4 - x21));
                    int64_t prev_x21_45 = x21;
                    x21 = 0;
                    x22 = (int64_t)((arg3 + arg4));
                    x23 = (int64_t)((prev_x21_45 + arg1));
                    x25 = (int64_t)((x27 + (prev_x21_45 + arg1)));
                    goto loc_ce3338;
                }
                x22 = (int64_t)((arg3 + (arg4 - x21)));
            }
        }
        loc_ce3338:
        memmove@plt((x25 + x20), (x25 + x21), x24);
        if (x20 != 0) goto loc_ce31cc;
        goto loc_ce31dc;
        loc_ce3358:
        throw_length_error_0x5ac64c(arg0);
        // 0xce30c0..0xce3360: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x23) {
            x24 = (int64_t)((arg1 + 1));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_68e414(x21);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d78d50;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d78d34;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d78d50;
                    }
                    if (x2 == 0) goto loc_d78d50;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d78d50;
                }
                loc_d78d34:
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x23);
        }
        x0 = 0;
        loc_d78d5c:
        return x0;
        loc_d78d50:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = 1;
        goto loc_d78d5c;
        // 0xd78bfc..0xd78db4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd7f1a8 (668 bytes, 167 instructions, role=helper_d8, classCallers=17)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_178 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_f0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_d7f444(/* sret_x8= */ &local_70);
        sub_14d5764("%d", local_f0, /* sret_x8= */ &local_58);
        sub_6b2350(((char*)(&local_70) + 104), 95, /* sret_x8= */ &local_8);
        auto call_0_4 = sub_60fb50(&local_8, ((((local_58) & 1) == 0) ? (&local_58 | 1) : local_68), ((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)(call_0_4) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        sub_6363d8(&local_20, 95);
        local_20 = 0;
        local_30 = 0;
        local_50 = (int64_t)(local_30);
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_0_7 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v0_6);
        *(int64_t*)((char*)(&local_178) + 0x7) = *(int64_t*)((char*)(call_0_7) + 0x8);
        local_178 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x1));
        *(int64_t*)(call_0_7) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x10) = 0;
        x20 = (int64_t)(&local_178);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x10));
        x23 = (int64_t)(*(uint8_t*)(call_0_7));
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5c4644(sret_x8, 0);
        *(uint8_t*)(sret_x8) = ((int32_t)x23);
        *(int64_t*)((char*)(x20) + 0x7) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(x20) + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_178;
        local_178 = 0;
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_d7f35c;
            loc_d7f304: // loop header
            if (((local_8) & 1) != 0) goto loc_d7f36c;
            loc_d7f30c: // loop header
            if (((local_58) & 1) != 0) {
                loc_d7f314: // loop header
                operator_delete@plt(local_68);
            }
            loc_d7f31c: // loop header
            auto call_8_1 = SaveGameHeader_vfunc_2_0xd7f864(&local_70);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_d7f304;
        loc_d7f35c:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_d7f30c;
        loc_d7f36c:
        operator_delete@plt(local_18);
        if (((local_58) & 1) != 0) goto loc_d7f314;
        goto loc_d7f31c;
        // 0xd7f1a8..0xd7f444: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xd7f444 (1056 bytes, 264 instructions, role=helper_d9, classCallers=17)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        sub_d7e5c8(sret_x8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = 5;
        sub_113c374(0, /* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c((sret_x8 + 144), (sp + 8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((sp + 16));
        x24 = (int64_t)((sret_x8 + 0x98));
        x25 = (int64_t)(*(int64_t*)((sret_x8 + 0x98)));
        if (*(int64_t*)(x24) != 0) {
            x8 = (int64_t)(*(int64_t*)((sret_x8 + 0xa0)));
            x23 = (int64_t)((sret_x8 + 0xa0));
            if (x8 == x25) goto loc_d7f4f8;
            x26 = (int64_t)(x8);
            do {
                x26 = (int64_t)((x26 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x26);
            } while (x25 != x8);
            x0 = (int64_t)(*(int64_t*)(sret_x8));
            goto loc_d7f4fc;
        }
        x23 = (int64_t)((sret_x8 + 160));
        loc_d7f50c:
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x98) = local_10;
        *(int64_t*)(x23) = local_18;
        *(int32_t*)((char*)(sret_x8) + 0xb8) = ((int32_t)(local_30));
        *(int64_t*)((char*)(sret_x8) + 0xa8) = local_20;
        *(int64_t*)((char*)(sret_x8) + 0xb0) = local_28;
        local_0 = (int64_t)(&vtable_PropertySheetBase);
        GameObject_vfunc_2_0x8ae3f4(sp);
        sub_113be30(/* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c((sret_x8 + 200), (sp + 8));
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x24 = (int64_t)((sp + 16));
        x25 = (int64_t)((sret_x8 + 0xd0));
        x26 = (int64_t)(*(int64_t*)((sret_x8 + 0xd0)));
        if (*(int64_t*)(x25) != 0) {
            x8 = (int64_t)(*(int64_t*)((sret_x8 + 0xd8)));
            x23 = (int64_t)((sret_x8 + 0xd8));
            if (x8 == x26) goto loc_d7f5b8;
            x27 = (int64_t)(x8);
            do {
                x27 = (int64_t)((x27 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x27);
            } while (x26 != x8);
            x0 = (int64_t)(*(int64_t*)(x25));
            goto loc_d7f5bc;
        }
        x23 = (int64_t)((sret_x8 + 216));
        loc_d7f5cc:
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(sret_x8) + 0xd0) = local_10;
        *(int64_t*)(x23) = local_18;
        *(int32_t*)((char*)(sret_x8) + 0xf0) = ((int32_t)(local_30));
        *(int64_t*)((char*)(sret_x8) + 0xe0) = local_20;
        *(int64_t*)((char*)(sret_x8) + 0xe8) = local_28;
        local_0 = (int64_t)((x21 + 16));
        GameObject_vfunc_2_0x8ae3f4(sp);
        auto call_20_2 = sub_93ec08(*(int64_t*)(0x2593760));
        *(int32_t*)((char*)(sret_x8) + 0xf8) = ((int32_t)(((int32_t)(call_20_2))));
        x23 = 0x2593760;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_21_1 = operator_new@plt(232);
            sub_9ea554(call_21_1);
        }
        sub_9f0800(/* sret_x8= */ sp);
        x21 = (int64_t)((sret_x8 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x78)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x70) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        auto call_25_2 = sub_93ee80(*(int64_t*)(x23));
        *(uint8_t*)((char*)(sret_x8) + 0x100) = ((int32_t)((((int32_t)(call_25_2)) & 1)));
        if (arg1 != 0) {
            *(int32_t*)((char*)(sret_x8) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xec)));
            auto call_26_1 = sub_123e4e8(arg1);
            *(int32_t*)((char*)(sret_x8) + 0x84) = ((int32_t)(call_26_1));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        if (x0 != 0) {
            x8 = (int64_t)((x0 + 232));
            x20 = (int64_t)((sret_x8 + 40));
            if (x20 != x8) {
                auto v29_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0xe8)) >> 1) : *(int64_t*)((char*)(x0) + 0xf0));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf8) : (x8 + 1)), v29_1);
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            }
            *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1340)));
            *(int32_t*)((char*)(sret_x8) + 0x44) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x11c)));
            sub_aa0df4(x0, (sret_x8 + 80));
            auto call_30_2 = sub_ce4d8c();
            auto call_30_3 = LevelOfTheDayModule_getRtClass_0x10b6db8();
            auto call_30_4 = sub_a84a1c(*(int64_t*)((char*)(call_30_2) + 0x3e0), call_30_3);
            x0 = (int64_t)(call_30_4);
            if (x0 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x18));
            } else {
                x8 = -1;
            }
            *(int32_t*)((char*)(sret_x8) + 0x48) = ((int32_t)x8);
            auto call_33_1 = sub_65fe58();
            auto call_33_2 = sub_c9a6ac(call_33_1, x20);
            *(int32_t*)((char*)(sret_x8) + 0xfc) = ((int32_t)(call_33_2));
            x0 = (int64_t)(call_33_2);
        }
        return x0;
        loc_d7f4f8:
        x0 = (int64_t)(x25);
        loc_d7f4fc:
        *(int64_t*)(x23) = x25;
        operator_delete@plt(x0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_d7f50c;
        loc_d7f5b8:
        x0 = (int64_t)(x26);
        loc_d7f5bc:
        *(int64_t*)(x23) = x26;
        operator_delete@plt(x0);
        *(int64_t*)(x25) = 0;
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        goto loc_d7f5cc;
        // 0xd7f444..0xd7f864: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (7 unwind)
    }

    // helper @ 0xd7f9d8 (232 bytes, 58 instructions, role=helper_d8, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
        auto call_0_2 = sub_14d44f4(sp, 0);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ sp);
            auto call_3_2 = sub_14d44f4(sp, 0);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_0) & 1) == 0) goto loc_d7fa74;
            operator_delete@plt(local_10);
            goto loc_d7fa74;
        }
        x19 = 0;
        loc_d7fa74:
        return (((int32_t)x19) & 1);
        // 0xd7f9d8..0xd7fac0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xd7fbe0 (408 bytes, 102 instructions, role=helper_d8, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7fbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_fc = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_d7f9d8(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
                sub_14e4d50(*(int64_t*)(0x2593760), sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            sub_d7e5c8(sp);
            auto call_4_2 = sub_d7fe08(arg0, arg1, sp);
            if (((call_4_2) & 1) == 0) goto loc_d7fd08;
            auto call_5_1 = sub_65fe58();
            auto call_5_2 = sub_c9a6ac(call_5_1, (sp + 40), /* sret_x8= */ sp);
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(local_fc);
            x20 = 0;
            if (((int32_t)(x8)) != ((int32_t)(x0))) goto loc_d7fd0c;
            if (((int32_t)x8) == 0) goto loc_d7fd0c;
            auto call_7_1 = sub_d80318(x0, sp);
            if (((call_7_1) & 1) == 0) goto loc_d7fd08;
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            sub_d80664((arg0 + 16), sp);
            x20 = 1;
            goto loc_d7fd0c;
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
            sub_14e4d50(*(int64_t*)(0x2593760), sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x20 = 0;
        loc_d7fd14:
        return ((int32_t)x20);
        loc_d7fd08:
        x20 = 0;
        loc_d7fd0c:
        SaveGameHeader_vfunc_2_0xd7f864(sp);
        goto loc_d7fd14;
        // 0xd7fbe0..0xd7fd78: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xd7fe08 (1228 bytes, 307 instructions, role=helper_d9, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7fe08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg0);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ &local_18);
        sub_11bd548(x21, 0, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        sub_11beef0(x21, 0, /* sret_x8= */ &local_18);
        x22 = (int64_t)(&SaveGameHeader_construct_0xd7e4c4);
        x27 = 0;
        loc_d7ff98: // loop header
        auto call_7_1 = sub_14ea3cc(&local_18);
        if (((call_7_1) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_8, /* sret_x8= */ &local_10);
            auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_4) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x23 = (int64_t)(call_10_1);
                    goto loc_d80000;
                }
            }
            x23 = 0;
            loc_d80000:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x23 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                if (*(int64_t*)((char*)(x28) + 0xf10) == 0) {
                    auto call_14_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x28) + 0xf10) = call_14_1;
                    auto call_14_2 = RtObject_getRtClass_0x1639f80();
                    call_14_1->vfunc_8("SaveGameHeader", call_14_2, x22);
                    SaveGameHeader_registerClass_0xd7e504();
                }
                auto vcall_15_1 = ((auto(*)(...))(x21))(x23);
                if (((vcall_15_1) & 1) != 0) {
                    sub_d80664(arg2, x23);
                    x27 = 1;
                }
            }
            sub_14ea3b0(&local_18);
            goto loc_d7ff98;
        }
        sub_14ea1fc(&local_18);
        auto v18_2 = (((((int32_t)(*(uint8_t*)((arg2 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + 0x10))) >> 1) : *(int64_t*)((char*)((arg2 + 0x10)) + 0x8));
        auto v18_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v18_2);
        x8 = (int64_t)((arg2 + 0x10));
        x9 = (int64_t)(*(uint8_t*)((arg2 + 0x10)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg2 + 0x10))) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == v18_3) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_d8011c;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d80118;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_d8011c;
            }
            if (x2 == 0) goto loc_d8011c;
            auto call_26_1 = memcmp@plt();
            if (((int32_t)(call_26_1)) == 0) goto loc_d8011c;
        }
        loc_d80118:
        x27 = 0;
        loc_d8011c:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_29_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
            *(int64_t*)(call_29_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_29_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_29_1 + 0x80)) = 0;
            memset@plt((call_29_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
            *(int64_t*)((call_29_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
            *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
            x19 = (int64_t)(call_29_1);
        }
        auto call_30_1 = sub_11beda0(x19, 0);
        sub_14eb07c(call_30_1, 0);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_31_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_31_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x88) = 0;
            *(int64_t*)(call_31_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_31_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_31_1 + 0x80)) = 0;
            memset@plt((call_31_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_31_1) + 0x78) = (call_31_1 + 0x80);
            *(int64_t*)((call_31_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_31_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_31_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x90) = (call_31_1 + 0x98);
            *(int32_t*)((char*)(call_31_1) + 0xa8) = 141;
            x19 = (int64_t)(call_31_1);
        }
        auto call_32_1 = sub_11beda0(x19, 0);
        sub_14eb07c(call_32_1, 1);
        return (((int32_t)x27) & 1);
        // 0xd7fe08..0xd802d4: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0xd80318 (844 bytes, 211 instructions, role=helper_d9, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_94 = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_f8 = 0, local_fc = 0;
        x19 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554();
            x20 = (int64_t)(call_1_1);
        }
        sub_9f0800(/* sret_x8= */ &local_10);
        auto v2_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x68))) >> 1) : *(int64_t*)((char*)((arg1 + 0x68)) + 0x8));
        x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x8 = (int64_t)(local_10);
        x10 = (int64_t)(((uint64_t)(local_10) >> 1));
        x11 = (int64_t)((arg1 + 0x68));
        x12 = (int64_t)(*(uint8_t*)((arg1 + 0x68)));
        x21 = (int64_t)(&local_10);
        if (x2 == v2_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x78) : (x11 + 1)));
            x9 = (int64_t)((x21 | 1));
            if ((((int32_t)x8) & 1) != 0) goto loc_d8042c;
            if (x2 != 0) {
                x10 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d8041c;
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                } while (x10 != 0);
                x20 = 0;
                if ((((int32_t)x8) & 1) == 0) goto loc_d80424;
                loc_d803f0: // loop header
                operator_delete@plt(local_20);
                if ((((int32_t)x20) & 1) != 0) goto loc_d80444;
            }
            loc_d803fc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 != 0) goto loc_d8045c;
            loc_d80404: // loop header
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            goto loc_d8045c;
        }
        loc_d8041c:
        x20 = 1;
        if ((((int32_t)x8) & 1) != 0) goto loc_d803f0;
        loc_d80424:
        if ((((int32_t)x20) & 1) == 0) {
            goto loc_d803fc;
        }
        loc_d80444:
        x19 = 0;
        loc_d805dc:
        return ((int32_t)x19);
        loc_d8042c:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            operator_delete@plt(x20);
            if (((int32_t)(((int32_t)(call_16_1)))) == 0) goto loc_d803fc;
            goto loc_d80444;
        }
        operator_delete@plt(x20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) goto loc_d80404;
        loc_d8045c:
        sub_9ef5f0(x0, *(int32_t*)((char*)(arg1) + 0x80), /* sret_x8= */ &local_8);
        auto call_19_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_19_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_25_1 = sub_8bf6fc();
                sub_d7f444(call_25_1, call_25_1, /* sret_x8= */ &local_10);
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) != ((int32_t)(local_18))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xb0))) != ((int32_t)(local_c0))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xb4))) != ((int32_t)(local_c4))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8))) != ((int32_t)(local_c8))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xe8))) != ((int32_t)(local_f8))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xec))) != ((int32_t)(local_fc))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xf0))) != ((int32_t)(local_100))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xf8))) != ((int32_t)(local_108))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x84))) != ((int32_t)(local_94))) goto loc_d805c8;
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100))) != ((int32_t)(local_110))) goto loc_d805c8;
                if ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) & (1ULL << 31)) == 0) {
                    auto call_36_1 = sub_dd79bc();
                    auto call_36_2 = sub_8bf6fc();
                    auto call_36_3 = sub_dd94fc(call_36_1, call_36_2);
                    auto call_36_4 = sub_dd9800(call_36_1, call_36_3);
                    if (((int32_t)(call_36_4)) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))) goto loc_d805c8;
                }
                x19 = 1;
                goto loc_d805cc;
            }
        }
        x19 = 0;
        loc_d805d4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_d805dc;
        loc_d805c8:
        x19 = 0;
        loc_d805cc:
        SaveGameHeader_vfunc_2_0xd7f864(&local_10);
        goto loc_d805d4;
        // 0xd80318..0xd80664: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0xd80664 (352 bytes, 88 instructions, role=helper_d9, classCallers=17)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : ((arg1 + 16) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 16), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
            *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
            sub_644574((arg0 + 80), *(int64_t*)((char*)(arg1) + 0x50), *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? (arg1 + 105) : *(int64_t*)((char*)(arg1) + 0x78));
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x68)) >> 1) : *(int64_t*)((char*)(arg1) + 0x70));
            sub_5afa28((arg0 + 104), v1_8, v1_9);
        } else {
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
            *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        }
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), (arg1 + 144));
        if (arg0 != arg1) {
            sub_763274((arg0 + 152), *(int64_t*)((char*)(arg1) + 0x98), *(int64_t*)((char*)(arg1) + 0xa0));
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
            *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(arg1) + 0xb0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
            sub_763274((arg0 + 208), *(int64_t*)((char*)(arg1) + 0xd0), *(int64_t*)((char*)(arg1) + 0xd8));
        } else {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
            *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(arg1) + 0xb0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
        }
        *(int32_t*)((char*)(arg0) + 0xf0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xf0)));
        *(int64_t*)((char*)(arg0) + 0xe8) = *(int64_t*)((char*)(arg1) + 0xe8);
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg1) + 0xf8);
        *(uint8_t*)((char*)(arg0) + 0x100) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100)));
        return arg0;
        // 0xd80664..0xd807c4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd8bcc4 (380 bytes, 95 instructions, role=helper_d8, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8bcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            std_ios_base_clear@plt(x0, (((int32_t)x9) | 4));
            loc_d8bcfc: // loop header
            return arg0;
        }
        if (*(int64_t*)((char*)(x0) + 0x88) != 0) {
            sub_6373f4();
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x20))) != 0) goto loc_d8bcfc;
        }
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        x22 = 0;
        loc_d8bd58:
        bool cond_10 = (*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18) == *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x20));
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18));
        if (!cond_10) {
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
            x8 = (int64_t)(*(uint8_t*)(x8));
        } else {
            auto vcall_12_1 = x0->vfunc_10();
            x8 = (int64_t)(((int32_t)(vcall_12_1)));
            if (((int32_t)(x8)) == -1) goto loc_d8bdd8;
        }
        x22 = (int64_t)((x22 + 1));
        if (((int32_t)((((int32_t)x8) & 255))) != ((uint8_t)(((int32_t)x20)))) {
            sub_6363d8(arg1, ((int32_t)x8));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_d8bd54;
            if (*(int64_t*)((char*)(arg1) + 0x8) != -17) goto loc_d8bd54;
            x8 = 4;
            goto loc_d8bddc;
        }
        x8 = 0;
        loc_d8bddc:
        auto v19_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(((x22 == 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)x8)))));
        std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v19_1);
        goto loc_d8bcfc;
        loc_d8bd54: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_d8bd58;
        loc_d8bdd8:
        x8 = 2;
        goto loc_d8bddc;
        // 0xd8bcc4..0xd8be40: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xdd94fc (40 bytes, 10 instructions, role=helper_d10, classCallers=16)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd94fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            return sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
        }
        return 0;
        // 0xdd94fc..0xdd9524: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdd9800 (20 bytes, 5 instructions, role=helper_d10, classCallers=16)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return sub_c6fe58(*(int64_t*)((char*)(x1) + 0x18));
        }
        return -1;
        // 0xdd9800..0xdd9814: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdd98b8 (364 bytes, 91 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd98b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            auto call_1_1 = sub_1245190(arg2);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_0 = 0;
            x21 = (int64_t)(call_1_2);
            if (x21 == 0) goto loc_dd99bc;
            if (*(int64_t*)((char*)(x21) + 0x48) == *(int64_t*)((char*)(x21) + 0x40)) goto loc_dd99bc;
            auto call_3_1 = sub_c6fe58(*(int64_t*)((char*)(x21) + 0x18));
            auto call_3_2 = sub_ddc200(call_3_1, *(int64_t*)((char*)(x21) + 0x40), ((int32_t)(call_3_1)), sp);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_2);
            x24 = (int64_t)(sp);
            if (x0 == 0) goto loc_dd99bc;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_4_1 = sub_dd9a24(x0, (x21 + 64), arg2);
            x22 = (int64_t)((x21 + 64));
            if (((call_4_1) & 1) == 0) goto loc_dd99ec;
            x20 = (int64_t)(sp);
            if (x20 != x22) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x50) : (x22 + 1));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x40)) >> 1) : *(int64_t*)((char*)(x21) + 0x48));
                sub_5afa28(sp, v6_1, v6_2);
            }
            if (x20 != arg1) {
                sub_5afa28(arg1, ((((local_0) & 1) == 0) ? (x24 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            }
            x19 = 1;
            if (((local_0) & 1) == 0) goto loc_dd99c0;
            goto loc_dd99f8;
        }
        local_0 = 0;
        loc_dd99bc:
        x19 = 0;
        loc_dd99c0: // loop header
        return ((int32_t)x19);
        loc_dd99ec:
        x19 = 0;
        if (((local_0) & 1) == 0) goto loc_dd99c0;
        loc_dd99f8:
        operator_delete@plt(local_10);
        goto loc_dd99c0;
        // 0xdd98b8..0xdd9a24: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xdd9a24 (544 bytes, 136 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_65fe58();
        auto call_0_2 = sub_c998f8(call_0_1, arg1, 1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x4e8));
        x27 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x4f0));
        if (x26 != x27) {
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dd9c1c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_dd9af0;
                        goto loc_dd9b00;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_dd9af0:
                    memcpy@plt(x23, x22, x21);
                    loc_dd9b00:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_1241534(arg2, sp);
                x21 = (int64_t)(((int32_t)(call_11_1)));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                if ((((int32_t)x21) & 1) == 0) goto loc_dd9be8;
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        auto call_15_1 = sub_dd7a64();
        x21 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x68));
        x22 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x70));
        if (x22 != x21) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)(v16_1);
            do {
                auto v17_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                if (v17_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_dd9bdc;
                        x8 = (int64_t)((x21 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x19);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_dd9bd0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_dd9bdc;
                    }
                    if (x20 == 0) goto loc_dd9bdc;
                    auto call_25_1 = memcmp@plt(x0, x19, x20);
                    if (((int32_t)(call_25_1)) == 0) goto loc_dd9bdc;
                }
                loc_dd9bd0:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        loc_dd9bdc:
        x0 = (int64_t)((x22 == x21));
        loc_dd9bec:
        return x0;
        loc_dd9be8:
        x0 = 0;
        goto loc_dd9bec;
        loc_dd9c1c:
        throw_length_error_0x5ac64c(sp);
        // 0xdd9a24..0xdd9c44: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0xddac60 (240 bytes, 60 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddac60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ReplayLODForCoins";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x0 = 0;
        if (arg1 != 0) {
            if ((((int32_t)((((int32_t)x20) ^ 1))) & 1) == 0) {
                auto call_4_1 = sub_1245190(arg1);
                auto call_4_2 = sub_ddbdf4(call_4_1, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = sub_c6fe58(*(int64_t*)((char*)(x0) + 0x18));
                    auto call_5_2 = sub_1244f48(arg1);
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_1)))) == ((int32_t)(call_5_2))));
                }
            }
        }
        return x0;
        // 0xddac60..0xddad50: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xddaf4c (556 bytes, 139 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddaf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)(&g_data_0x2575d38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
        }
        auto call_4_1 = sub_8bf6fc();
        sub_dd98b8(x20, &local_20, call_4_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(280);
            sub_d7f154(call_5_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_6_1 = sub_8bf6fc();
        sub_d7f1a8(x20, call_6_1, &local_20, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        if (x0 == 0) {
            auto call_7_1 = operator_new@plt(280);
            sub_d7f154(call_7_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_8_1 = sub_d7f9d8(x0, &local_8);
        *(uint8_t*)(arg1) = ((int32_t)((((int32_t)(call_8_1)) & 1)));
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        if (x0 == 0) {
            auto call_9_1 = operator_new@plt(280);
            sub_d7f154(call_9_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_10_1 = sub_d7fbe0(x0, &local_8, 0);
        x19 = (int64_t)(((int32_t)(call_10_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return (((int32_t)x19) & 1);
        // 0xddaf4c..0xddb178: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x111b510 (8 bytes, 2 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111b510..0x111b518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x118735c (24 bytes, 6 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118735c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x0 != 0) {
            return x0->vfunc_7();
        }
        return x0;
        // 0x118735c..0x1187374: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x118ba9c (264 bytes, 66 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118ba9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_1650e44();
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_1;
        arg0->vfunc_11(call_0_1);
        auto call_0_4 = operator_new@plt(208);
        sub_1650e44();
        *(int64_t*)((char*)(arg0) + 0x100) = call_0_4;
        arg0->vfunc_11(call_0_4);
        auto call_0_7 = sub_5ec290(g_data_0x258cb70);
        auto call_0_8 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_0_9 = sub_9da30c(call_0_7, call_0_8);
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_9;
        auto call_0_10 = sub_5ec290(g_data_0x258cb48);
        auto call_0_11 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_0_12 = sub_9da30c(call_0_10, call_0_11);
        *(int64_t*)((char*)(arg0) + 0x108) = call_0_12;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        sub_118c070(arg0, 0.5f, 1.0f, 1.0f);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_44(1);
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x100)))->vfunc_44(1);
        // 0x118ba9c..0x118bba4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x118c070 (360 bytes, 90 instructions, role=helper_d7, classCallers=4)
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

    // helper @ 0x118c768 (1080 bytes, 270 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118c768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = -1;
        *(int64_t*)(arg0) = &vtable_LoadingCarouselWidget;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0x3f800000;
        sub_153bb8c((arg0 + 228));
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(__int128*)((arg0 + 264)) = 0.0;
        sub_118ba9c(arg0);
        *(int64_t*)(arg0) = &vtable_DraperAdWidget;
        *(int64_t*)((char*)(arg0) + 0x120) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x128) = *(int64_t*)((char*)(arg1) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        sub_5d7904(g_data_0x258cb20);
        auto call_3_2 = sub_1523624();
        sub_5d7904(g_data_0x258cb20);
        auto call_3_4 = sub_152362c();
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_0(/* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(call_3_4)));
        x21 = (int64_t)(((int32_t)(call_3_2)));
        if (((local_20) & 1) == 0) {
            auto call_4_1 = strncmp@plt("local://", (&local_20 | 1), 8, /* sret_x8= */ &local_20);
            if (((int32_t)(call_4_1)) != 0) goto loc_118c9e8;
            goto loc_118c8bc;
        }
        auto call_6_1 = strncmp@plt("local://", x22, 8);
        operator_delete@plt(x22);
        if (((int32_t)(((int32_t)(call_6_1)))) == 0) {
            loc_118c8bc:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_0(/* sret_x8= */ &local_8);
            auto call_7_2 = sub_ce30c0(&local_8, 0, 8, g_data_0x1c7dc30, 0);
            local_30 = 0;
            local_20 = 0;
            x0 = (int64_t)(call_7_2);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_118ca34;
            local_30 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x0);
            if (((local_8) & 1) != 0) {
                loc_118c914: // loop header
                operator_delete@plt(local_18);
            }
            loc_118c91c: // loop header
            sub_9579c0(*(int64_t*)(0x2593760), &local_20, /* sret_x8= */ sp);
            x22 = (int64_t)RtWeakPtr_Resolve(sp);
            *(int64_t*)((arg0 + 304)) = x22;
            RtWeakPtr_Reset_0x14d9154(sp);
            x23 = (int64_t)((arg0 + 304));
            if (*(int64_t*)(x23) != 0) {
                auto call_15_1 = sub_1523624();
                auto call_15_2 = sub_152362c(*(int64_t*)(x23));
                auto call_15_3 = sub_152362c(*(int64_t*)(x23));
                float fv15_4 = (((float)((int32_t)(((int32_t)(((int32_t)(call_15_1))))))) / ((float)((int32_t)(((int32_t)(((int32_t)(call_15_2))))))));
                x21 = (int64_t)(((int32_t)((fv15_4 * ((float)((int32_t)(((int32_t)(call_15_3)))))))));
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        loc_118c9e8:
        auto vcall_18_1 = arg0->vfunc_52(0, 0, ((int32_t)x21), ((int32_t)x20));
        x0 = (int64_t)(vcall_18_1);
        return x0;
        loc_118ca34:
        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_118ca84;
                goto loc_118ca94;
            }
            auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_118ca84:
            memcpy@plt(x24, x23, x22);
            loc_118ca94:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((local_8) & 1) != 0) goto loc_118c914;
            goto loc_118c91c;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x118c768..0x118cba0: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (8 unwind)
    }

    // helper @ 0x123e4e8 (8 bytes, 2 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xc8);
        // 0x123e4e8..0x123e4f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x129e6d8 (3328 bytes, 832 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee40)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee40) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee40))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee40) + 0x10) : (g_data_0x258ee40 + 1));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(v0_3);
        x21 = (int64_t)(*(uint8_t*)(arg0));
        x22 = (int64_t)(v0_1);
        if (x22 != -1) {
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_2_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e788;
                if (((int32_t)x0) != 0) goto loc_129e788;
                loc_129e768: // loop header
                auto call_4_1 = sub_c5e294();
                auto vcall_4_2 = call_4_1->vfunc_9();
                if (((vcall_4_2) & 1) != 0) goto loc_129ed8c;
                x19 = 1;
                goto loc_129ed90;
            }
            if (x22 == 0) goto loc_129e768;
            loc_129e788:
            auto v7_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee58)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee58) + 0x8));
            auto v7_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee58))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee58) + 0x10) : (g_data_0x258ee58 + 1));
            x22 = (int64_t)(v7_1);
            if (x22 != -1) {
                if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    x0 = (int64_t)(call_9_1);
                    if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e7ec;
                    if (((int32_t)x0) != 0) goto loc_129e7ec;
                    loc_129e7d8: // loop header
                    auto call_11_1 = sub_a2dba8();
                    if (((call_11_1) & 1) != 0) goto loc_129ed8c;
                    x19 = 2;
                    goto loc_129ed90;
                }
                if (x22 == 0) goto loc_129e7d8;
                loc_129e7ec:
                auto v14_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eea0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eea0)) >> 1) : *(int64_t*)((char*)(g_data_0x258eea0) + 0x8));
                auto v14_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eea0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eea0) + 0x10) : (g_data_0x258eea0 + 1));
                x22 = (int64_t)(v14_1);
                if (x22 != -1) {
                    if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                        auto call_16_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        x0 = (int64_t)(call_16_1);
                        if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e850;
                        if (((int32_t)x0) != 0) goto loc_129e850;
                        loc_129e83c: // loop header
                        auto call_18_1 = sub_74b38c();
                        if (((call_18_1) & 1) != 0) goto loc_129ed8c;
                        x19 = 3;
                        goto loc_129ed90;
                    }
                    if (x22 == 0) goto loc_129e83c;
                    loc_129e850:
                    auto v21_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eed0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eed0)) >> 1) : *(int64_t*)((char*)(g_data_0x258eed0) + 0x8));
                    auto v21_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eed0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eed0) + 0x10) : (g_data_0x258eed0 + 1));
                    x22 = (int64_t)(v21_1);
                    if (x22 != -1) {
                        if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                            auto call_23_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                            x0 = (int64_t)(call_23_1);
                            if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e8b4;
                            if (((int32_t)x0) != 0) goto loc_129e8b4;
                            loc_129e8a0: // loop header
                            auto call_25_1 = sub_62c84c();
                            if (((call_25_1) & 1) != 0) goto loc_129ed8c;
                            x19 = 4;
                            goto loc_129ed90;
                        }
                        if (x22 == 0) goto loc_129e8a0;
                        loc_129e8b4:
                        auto v28_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eee8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eee8)) >> 1) : *(int64_t*)((char*)(g_data_0x258eee8) + 0x8));
                        auto v28_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eee8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eee8) + 0x10) : (g_data_0x258eee8 + 1));
                        x22 = (int64_t)(v28_1);
                        if (x22 != -1) {
                            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                auto call_30_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                x0 = (int64_t)(call_30_1);
                                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129e944;
                                if (((int32_t)x0) != 0) goto loc_129e944;
                                loc_129e904: // loop header
                                local_70 = 0;
                                auto call_32_1 = sub_dd79bc();
                                auto call_32_2 = sub_ddaf4c(call_32_1, &local_70);
                                auto call_32_3 = sub_dd79bc();
                                auto call_32_4 = sub_8bf6fc();
                                auto call_32_5 = sub_ddac60(call_32_3, call_32_4);
                                x0 = (int64_t)(call_32_5);
                                if ((((int32_t)(((int32_t)(call_32_2)))) & 1) != 0) goto loc_129ed8c;
                                if ((((int32_t)x0) & 1) == 0) goto loc_129ed8c;
                                x19 = 14;
                                goto loc_129ed90;
                            }
                            if (x22 == 0) goto loc_129e904;
                            loc_129e944:
                            auto v36_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee28)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee28) + 0x8));
                            auto v36_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee28))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee28) + 0x10) : (g_data_0x258ee28 + 1));
                            x22 = (int64_t)(v36_1);
                            if (x22 != -1) {
                                if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                    auto call_38_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                    x0 = (int64_t)(call_38_1);
                                    if ((uint64_t)(x20) < (uint64_t)(x22)) goto loc_129e9dc;
                                    if (((int32_t)x0) != 0) goto loc_129e9dc;
                                    loc_129e994: // loop header
                                    local_50 = 0;
                                    local_58 = 0;
                                    local_60 = 0;
                                    x20 = (int64_t)((x20 - x22));
                                    if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                    x24 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                    if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129ea3c;
                                    local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                    x19 = (int64_t)((&local_50 | 1));
                                    if (x20 != 0) goto loc_129ea5c;
                                    goto loc_129ea6c;
                                }
                                if (x22 == 0) goto loc_129e994;
                                loc_129e9dc:
                                auto v46_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee70)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee70) + 0x8));
                                auto v46_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee70))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee70) + 0x10) : (g_data_0x258ee70 + 1));
                                x22 = (int64_t)(v46_1);
                                if (x22 != -1) {
                                    if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                        auto call_48_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                        x0 = (int64_t)(call_48_1);
                                        if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129eab4;
                                        if (((int32_t)x0) != 0) goto loc_129eab4;
                                        loc_129ea2c: // loop header
                                        auto call_50_1 = sub_d6fb2c(0);
                                        if (((call_50_1) & 1) != 0) goto loc_129ed8c;
                                        goto loc_129eb7c;
                                    }
                                    if (x22 == 0) goto loc_129ea2c;
                                    loc_129eab4:
                                    auto v58_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee88)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee88) + 0x8));
                                    auto v58_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee88))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee88) + 0x10) : (g_data_0x258ee88 + 1));
                                    x22 = (int64_t)(g_data_0x258ee88);
                                    x24 = (int64_t)(v58_1);
                                    if (x24 != -1) {
                                        if ((((uint64_t)(x20) < (uint64_t)(x24)) ? x20 : x24) != 0) {
                                            auto call_60_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                            x0 = (int64_t)(call_60_1);
                                            if ((uint64_t)(x24) > (uint64_t)(x20)) goto loc_129ebc8;
                                            if (((int32_t)x0) != 0) goto loc_129ebc8;
                                            loc_129eb04: // loop header
                                            auto call_62_1 = sub_d6fb2c(0);
                                            if (((call_62_1) & 1) != 0) {
                                                local_58 = 0;
                                                local_60 = 0;
                                                local_50 = 0;
                                                auto v63_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                                                auto v63_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                                                x8 = (int64_t)(*(uint8_t*)(arg0));
                                                x20 = (int64_t)((v63_2 - v63_1));
                                                x22 = (int64_t)(v63_1);
                                                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                                x24 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129ef00;
                                                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                                x19 = (int64_t)((&local_50 | 1));
                                                if (x20 != 0) goto loc_129ef20;
                                                goto loc_129ef30;
                                            }
                                            loc_129eb7c:
                                            x19 = 10;
                                            goto loc_129ed90;
                                        }
                                        if (x24 == 0) goto loc_129eb04;
                                        loc_129ebc8:
                                        auto v76_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258eeb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258eeb8)) >> 1) : *(int64_t*)((char*)(g_data_0x258eeb8) + 0x8));
                                        auto v76_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258eeb8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258eeb8) + 0x10) : (g_data_0x258eeb8 + 1));
                                        x22 = (int64_t)(v76_1);
                                        if (x22 != -1) {
                                            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                                                auto call_78_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                x0 = (int64_t)(call_78_1);
                                                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129edc4;
                                                if (((int32_t)x0) == 0) goto loc_129ed8c;
                                                goto loc_129edc4;
                                            }
                                            if (x22 == 0) goto loc_129ed8c;
                                            loc_129edc4:
                                            auto v112_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ef00))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ef00)) >> 1) : *(int64_t*)((char*)(g_data_0x258ef00) + 0x8));
                                            auto v112_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ef00))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ef00) + 0x10) : (g_data_0x258ef00 + 1));
                                            x22 = (int64_t)(g_data_0x258ef00);
                                            x24 = (int64_t)(v112_1);
                                            if (x24 != -1) {
                                                if ((((uint64_t)(x20) < (uint64_t)(x24)) ? x20 : x24) == 0) goto loc_129ef7c;
                                                auto call_114_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                x0 = (int64_t)(call_114_1);
                                                if ((uint64_t)(x24) > (uint64_t)(x20)) goto loc_129ef80;
                                                if (((int32_t)x0) != 0) goto loc_129ef80;
                                                loc_129ee14: // loop header
                                                auto call_116_1 = sub_13fdad0();
                                                if (((call_116_1) & 1) == 0) goto loc_129f050;
                                                local_58 = 0;
                                                local_60 = 0;
                                                local_50 = 0;
                                                auto v117_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                                                auto v117_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                                                x8 = (int64_t)(*(uint8_t*)(arg0));
                                                x20 = (int64_t)((v117_2 - v117_1));
                                                x22 = (int64_t)(v117_1);
                                                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_129f240;
                                                x24 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                                                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_129f248;
                                                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129f128;
                                                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                                                x19 = (int64_t)((&local_50 | 1));
                                                if (x20 != 0) goto loc_129f148;
                                                loc_129f158:
                                                *(uint8_t*)((char*)(x19) + x20) = 0;
                                                sub_14cfebc(&local_50, /* sret_x8= */ &local_70);
                                                if (((local_50) & 1) == 0) goto loc_129f178;
                                                operator_delete@plt(local_60);
                                                loc_129f178:
                                                local_50 = -1;
                                                sub_14d0ec8(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), &local_50);
                                                if (((int32_t)(local_50)) == -1) goto loc_129f1c8;
                                                auto call_168_1 = sub_13fe2a8();
                                                if (call_168_1 == 0) goto loc_129f1c8;
                                                if (((local_70) & 1) == 0) goto loc_129ed8c;
                                                operator_delete@plt(local_80);
                                                goto loc_129ed8c;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_129f234:
        throw_length_error_0x6aab58(arg0);
        loc_129ea3c:
        auto call_52_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_52_1);
        x21 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
        loc_129ea5c:
        memcpy@plt(x19, (x24 + x22), x20);
        loc_129ea6c:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14d1e60(&local_50, 58, /* sret_x8= */ &local_38);
        if (x21 != x8) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_129eb94;
            local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x21);
            goto loc_129ec50;
        }
        x19 = 5;
        x20 = 1;
        if (x21 == 0) {
        } else {
            loc_129ed38:
            x8 = (int64_t)(local_40);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_38);
                goto loc_129ed70;
            }
            x0 = (int64_t)(x21);
            loc_129ed70:
            operator_delete@plt(x0);
        }
        loc_129ed78:
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)x20) == 0) {
            loc_129ed8c: // loop header
            x19 = 18;
        }
        loc_129ed90: // loop header
        return ((int32_t)x19);
        loc_129eb94:
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_129ec3c;
                goto loc_129ec4c;
            }
            auto call_81_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_81_1);
            loc_129ec3c:
            memcpy@plt(x21, x20, x19);
            loc_129ec4c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            loc_129ec50:
            sub_7e69b4(&local_20, /* sret_x8= */ &local_18);
            auto call_84_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
            if (((call_84_2) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if (x19 != 0) {
                    auto call_90_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_90_1, &local_18, /* sret_x8= */ &local_70);
                    auto call_90_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
                    x19 = (int64_t)(call_90_1);
                    if (((call_90_3) & 1) != 0) goto loc_129ee88;
                    auto call_91_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                    auto call_91_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_91_1)));
                    x0 = (int64_t)(call_91_2);
                    if (x0 == 0) goto loc_129ee88;
                    auto call_92_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x19 = (int64_t)(call_92_1);
                    goto loc_129ee8c;
                }
            }
            x19 = 6;
            x20 = 1;
            loc_129ed18: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x21 == 0) goto loc_129ed78;
            goto loc_129ed38;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_129ee88:
        x19 = 0;
        loc_129ee8c:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto vcall_123_2 = x19->vfunc_16();
        if (((vcall_123_2) & 1) != 0) {
            x19 = 7;
            x20 = 1;
            goto loc_129ed18;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_143_2 = sub_13d7f48(x19);
        if (((call_143_2) & 1) != 0) {
            *(__int128*)(&local_80) = 0.0;
            *(__int128*)(&local_90) = 0.0;
            *(__int128*)(&local_70) = 0.0;
            auto call_144_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_144_1, &local_18, /* sret_x8= */ sp);
            auto call_144_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_144_1);
            if (((call_144_3) & 1) != 0) goto loc_129f064;
            auto call_145_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_145_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_145_1)));
            x0 = (int64_t)(call_145_2);
            if (x0 == 0) goto loc_129f064;
            auto call_146_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_146_1);
            goto loc_129f068;
        }
        x19 = 8;
        x20 = 1;
        goto loc_129ed18;
        loc_129ef00:
        auto call_128_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_128_1);
        loc_129ef20:
        memcpy@plt(x19, (x24 + x22), x20);
        loc_129ef30:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14cfebc(&local_50, /* sret_x8= */ &local_70);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_132_1 = sub_d6e584();
        auto call_132_2 = sub_d78bfc(call_132_1, &local_70);
        x19 = (int64_t)(((int32_t)(call_132_2)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if ((((int32_t)x19) & 1) != 0) goto loc_129ed8c;
        x19 = 11;
        goto loc_129ed90;
        loc_129ef7c:
        if (x24 == 0) goto loc_129ee14;
        loc_129ef80:
        auto v137_1 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258ee10)) >> 1) : *(int64_t*)((char*)(g_data_0x258ee10) + 0x8));
        auto v137_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258ee10))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258ee10) + 0x10) : (g_data_0x258ee10 + 1));
        x22 = (int64_t)(v137_1);
        if (x22 != -1) {
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_139_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_139_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129ed8c;
                if (((int32_t)x0) == 0) goto loc_129f05c;
                goto loc_129ed8c;
            }
            if (x22 != 0) goto loc_129ed8c;
            loc_129f05c:
            x19 = 15;
            goto loc_129ed90;
        }
        goto loc_129f234;
        loc_129f050:
        x19 = 17;
        goto loc_129ed90;
        loc_129f064:
        x19 = 0;
        loc_129f068:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_152_2 = x19->vfunc_11();
        if (((int32_t)(vcall_152_2)) == 1) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                auto call_154_1 = operator_new@plt(232);
                sub_9ea554(call_154_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto call_155_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_155_1, &local_18, /* sret_x8= */ &local_68);
            auto call_155_3 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x20 = (int64_t)(call_155_1);
            if (((call_155_3) & 1) != 0) goto loc_129f1e0;
            auto call_156_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_156_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_156_1)));
            x0 = (int64_t)(call_156_2);
            if (x0 == 0) goto loc_129f1e0;
            auto call_157_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_157_1);
            goto loc_129f1e4;
        }
        x20 = 0;
        if (((local_88) & 1) != 0) {
            loc_129f108: // loop header
            operator_delete@plt(local_98);
        }
        do {
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 9;
            goto loc_129ed18;
            loc_129f128:
            auto call_163_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(call_163_1);
            loc_129f148:
            memcpy@plt(x19, (x24 + x22), x20);
            goto loc_129f158;
            loc_129f1c8:
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 16;
            goto loc_129ed90;
            loc_129f1e0:
            x20 = 0;
            loc_129f1e4:
            RtWeakPtr_Reset_0x14d9154(&local_68);
            x20->vfunc_32(/* sret_x8= */ sp);
            auto call_175_3 = sub_118735c(x19, sp, &local_70);
            x19 = (int64_t)((((int32_t)(call_175_3)) ^ 1));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x20 = (int64_t)((((int32_t)x19) & 1));
        } while (((local_88) & 1) == 0);
        goto loc_129f108;
        loc_129f240:
        throw_length_error_0x6aab58(&local_50);
        loc_129f248:
        throw_length_error_0x5ac64c(&local_50);
        // 0x129e6d8..0x129f3d8: 832 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 234 basic blocks (15 unwind)
    }

    // helper @ 0x12b18fc (668 bytes, 167 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b18fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_8(/* sret_x8= */ &local_58);
        sub_5d7904(g_data_0x258f600);
        auto call_0_3 = sub_1523624();
        sub_5d7904(g_data_0x258f600);
        auto call_0_5 = sub_152362c();
        s1 = (float)(simd_scvtf(*(float*)(&local_64))); // 0x12b197c
        auto v0_6 = ((int32_t)(((((float)((int32_t)(((int32_t)(call_0_3))))) / ((float)((int32_t)(((int32_t)(call_0_5)))))) * s1)));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 40, ((((float)((int32_t)(((int32_t)(call_0_3))))) / ((float)((int32_t)(((int32_t)(call_0_5)))))) * s1), s1);
        auto v0_8 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(v0_6))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(v0_6))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(v0_6))))) + 1));
        sub_5d7904(g_data_0x258f600);
        auto call_0_10 = sub_1523624();
        sub_5d7904(g_data_0x258f600);
        auto call_0_12 = sub_152362c();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 1))), 0, ((int32_t)(((int32_t)(call_0_10)))), ((int32_t)(call_0_12)));
        auto call_0_14 = sub_78dc64(*(int64_t*)(0x2575970));
        auto call_0_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_0_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        sub_153bc10(&local_30, 240, 93, 99);
        auto call_0_19 = sub_16b8ba8(call_0_14, &local_40, 0, &local_30, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_15))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_16))))))), ((float)((int32_t)(((int32_t)(v0_6))))));
        sub_1650f00(*(int64_t*)((char*)(arg0) + 0xd0), call_0_19);
        x19 = (int64_t)(arg0);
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
        auto call_2_7 = sub_1650f00(*(int64_t*)((char*)(arg0) + 0xd8), call_2_6);
        x0 = (int64_t)(call_2_7);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x12b18fc..0x12b1b98: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12b1b98 (424 bytes, 106 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b1b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        sub_12b2090(sp, *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        sub_81a1b8(*(int64_t*)((char*)(arg0) + 0xe0), sp, (arg0 + 240));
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
        auto call_12_1 = sub_81ac04(*(int64_t*)((char*)(arg0) + 0xe0), *(int64_t*)((char*)(arg0) + 0xb8), *(int32_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_12b1c4c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x23 != x22) goto loc_12b1c1c;
        goto loc_12b1c6c;
        // 0x12b1b98..0x12b1d40: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x12b2090 (316 bytes, 79 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x13a54b0 (64 bytes, 16 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a54b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int32_t)(arg1)));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3)) > (uint64_t)(((int32_t)(x1)))) {
            x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0xb8));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x11 << 3))) + 0xb6) = 0;
            }
            *(int32_t*)((char*)(x0) + 0xb8) = ((int32_t)x1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0xb6) = 1;
        }
        return x0;
        // 0x13a54b0..0x13a54f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13a5518 (464 bytes, 116 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a5518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0;
        arg0->vfunc_16(1, 0);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = *(int64_t*)((arg0 + 0xc0));
        arg0->vfunc_16(1, 0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 0xc0));
        if (((int32_t)(x20)) >= 1) {
            x22 = 0;
            x23 = (int64_t)(g_data_0x2592e00);
            x27 = 0;
            x28 = (int64_t)(&vtable_DraperAdScrollerNavdotWidget);
            do {
                auto call_2_1 = operator_new@plt(184);
                sub_14cbe14();
                *(int64_t*)(call_2_1) = x28;
                *(uint8_t*)((char*)(call_2_1) + 0xb6) = 0;
                auto call_2_3 = sub_5d7904(x23);
                auto call_2_4 = sub_5d7904(x23);
                Sexy_Widget_vfunc_52_0x14cc354(call_2_1, 0, 0, ((int32_t)(*(int32_t*)((char*)(call_2_3) + 0x48))), *(int32_t*)((char*)(call_2_4) + 0x4c));
                arg0->vfunc_11(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x8 != *(int64_t*)((char*)(arg0) + 0xd0)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 8);
                } else {
                    sub_13a5708(arg0, sp);
                }
                local_0->vfunc_52(((int32_t)x22), 0, *(int32_t*)((char*)(local_0) + 0x4c), *(int32_t*)((char*)(local_0) + 0x50));
                x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(local_0) + 0x4c))) + ((int32_t)x22)));
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)x20));
            goto loc_13a5674;
        }
        x22 = 0;
        loc_13a5674:
        auto vcall_8_1 = arg0->vfunc_52(*(int32_t*)((char*)(arg0) + 0x44), *(int32_t*)((char*)(arg0) + 0x48), ((int32_t)x22), *(int32_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x13a5518..0x13a56e8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13a5708 (324 bytes, 81 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a5708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_13a5828;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_13a57b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_13a57b4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_13a57c0: // loop header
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
        loc_13a5828:
        x23 = 0;
        goto loc_13a57c0;
        // 0x13a5708..0x13a584c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13d7f48 (224 bytes, 56 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d7f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_13d6c94(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            arg0->vfunc_21(/* sret_x8= */ sp);
            auto call_4_2 = sub_11844d8(*(int64_t*)((char*)(x8) + 0xa8), sp);
            x19 = (int64_t)((((int32_t)(call_4_2)) ^ 1));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x13d7f48..0x13d8028: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x14d1e60 (860 bytes, 215 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d1e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_18 = 0;
        local_28 = 0;
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        local_10 = (int64_t)(((char*)(&local_30) + 128));
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        sub_637210(((char*)(&local_30) + 24), arg0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = 5;
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((char*)(&local_30) + 24));
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        loc_14d1f80: // loop header
        auto call_2_1 = sub_d8bcc4(&local_30, &local_18, ((int32_t)x22));
        if ((((int32_t)(*(uint8_t*)((char*)((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18))) + 0x20))) & ((int32_t)x19)) == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if (((local_18) & 1) != 0) goto loc_14d1fe8;
                *(int64_t*)((char*)(x23) + 0x10) = local_28;
                *(__int128*)(x23) = *(__int128*)(&local_18);
                goto loc_14d1f74;
            }
            sub_5ac6ac(sret_x8, &local_18);
            goto loc_14d1f80;
        }
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_16_2);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_14d1f74: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        goto loc_14d1f80;
        loc_14d1fe8:
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_14d2030;
                goto loc_14d2040;
            }
            auto call_11_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_14d2030:
            memcpy@plt(x23, x25, x24);
            loc_14d2040:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            goto loc_14d1f74;
        }
        throw_length_error_0x5ac64c(x23);
        // 0x14d1e60..0x14d21bc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x14d44f4 (44 bytes, 11 instructions, role=helper_d9, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d44f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_34(arg0, arg1);
        // 0x14d44f4..0x14d4520: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e867c (16 bytes, 4 instructions, role=helper_d11, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_47();
        // 0x14e867c..0x14e868c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e8810 (16 bytes, 4 instructions, role=helper_d11, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e8810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 2156));
        return;
        // 0x14e8810..0x14e8820: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
