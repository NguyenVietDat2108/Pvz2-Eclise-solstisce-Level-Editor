// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperFeatureButton | VTable: 0x2497b60 (103 virtual slots) | type_info 0x2497f20
// C++ name: DraperFeatureButton
// Inheritance (RTTI primary bases): DraperFeatureButton -> PVZ2UIButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: PVZ2UIButton@+0x0, Sexy::ButtonListener@+0x2c8
// Secondary vtable 0x2497ea8 (offset_to_top -384, 3 slots): 0x111ae2c, 0x111ae34, 0x12ba8f8
// Secondary vtable 0x2497ed0 (offset_to_top -712, 9 slots): 0x111ae5c, 0x111ae64, 0x5daf20, 0x5afa04, 0x6d0fd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class DraperFeatureButton : public PVZ2UIButton {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int32_t i32_2d0; // +0x2d0
    int32_t i32_2d4; // +0x2d4

    // vtable[2] @ 0x111ae04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        // 0x111ae04..0x111ae08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x111ae08 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIButton_vfunc_2_0x12ba2a4(this);
        return operator_delete@plt(this);
        // 0x111ae08..0x111ae2c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x111ac78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_111ab90(this);
        // 0x111ac78..0x111ac7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x111ac7c (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(this->i32_1f8)) != 0) {
            PVZ2UIButton_vfunc_37_0x12bbc34(this, arg1);
        }
        auto call_2_1 = sub_16b706c();
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
            sub_153bc90(&local_8, 7);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            auto call_3_2 = sub_154ef48(arg1, 0, 0, this->i32_4c, this->i32_50);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x111ac7c..0x111ad14: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x111ad14 (164 bytes, 41 instructions)
    // floats: [1,0,0]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_1f8)) != 0) {
            sub_154e9ac(arg1);
            auto call_1_2 = sub_1523624(this->ptr_200);
            s0 = (float)(simd_scvtf(this->f32_4c)); // 0x111ad50
            sub_1551d24(arg1, (1.0f / (((float)((int32_t)(((int32_t)(call_1_2))))) / s0)), (1.0f / (((float)((int32_t)(((int32_t)(call_1_2))))) / s0)), 0.0f, 0.0f);
            PVZ2UIButton_vfunc_99_0x12bc1d4(this, arg1);
            auto call_1_5 = sub_154eb48(arg1);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x111ad14..0x111adb8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (2 unwind)
    }

    // vtable[102] @ 0x111adb8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_10502cc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0), this->i32_2d4);
        return PVZ2UIButton_vfunc_102_0x12bcd74(this);
        // 0x111adb8..0x111adf0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x104ff40 (68 bytes, 17 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ff40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        if (((int32_t)(x0)) == 3) {
            auto call_1_1 = sub_138774c((arg0 + 104));
            if (((call_1_1) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x64) = 7;
                x0 = 7;
            } else {
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
            }
        }
        return x0;
        // 0x104ff40..0x104ff84: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x104ffc8 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ffc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_104ffdc((arg0 + 72), 0);
        // 0x104ffc8..0x104ffd4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104ffdc (516 bytes, 129 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ffdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)(arg0) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0x8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(arg0) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        x21->vfunc_0(/* sret_x8= */ &local_18);
        x21->vfunc_2(/* sret_x8= */ sp);
        local_50 = 0;
        auto call_3_3 = sub_1387010((arg0 + 32), &local_18, sp, 0, &local_30);
        x0 = (int64_t)(local_50);
        x20 = (int64_t)(call_3_3);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_1050098;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1050094;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1050094:
        ((auto(*)(...))(x8))(x0);
        loc_1050098:
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_10500c0;
            loc_10500a8: // loop header
            if (x19 != 0) goto loc_10500cc;
            goto loc_10500fc;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_10500a8;
        loc_10500c0:
        operator_delete@plt(local_28);
        if (x19 != 0) {
            loc_10500cc:
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                x9 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        loc_10500fc:
        return x20;
        // 0x104ffdc..0x10501e0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x10501e0 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10501e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x48)));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + 0x8));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        auto vcall_3_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_3_1);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1050240;
        }
        return x0;
        loc_1050240:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x10501e0..0x10502a0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10502cc (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10502cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - x8)) >> 4)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)(arg1)))))) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            auto vcall_4_1 = x20->vfunc_5();
            if (((vcall_4_1) & 1) == 0) goto loc_105039c;
            x20->vfunc_1(/* sret_x8= */ sp);
            x20->vfunc_2();
            local_30 = 0;
            local_40 = 0;
            auto call_5_3 = sub_129e428(sp);
            x20 = (int64_t)(((int32_t)(call_5_3)));
            if (((local_30) & 1) != 0) goto loc_10503a8;
            if (((local_18) & 1) != 0) goto loc_10503b8;
            loc_1050384: // loop header
            if (((local_0) & 1) != 0) goto loc_10503c8;
            loc_105038c: // loop header
            if (x19 != 0) goto loc_10503d4;
            goto loc_1050404;
        }
        x20 = 0;
        loc_1050404:
        return (((int32_t)x20) & 1);
        loc_105039c:
        x20 = 1;
        if (x19 == 0) {
        } else {
            loc_10503d4:
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                x9 = (int64_t)(excl_17_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        goto loc_1050404;
        loc_10503a8:
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_1050384;
        loc_10503b8:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_105038c;
        loc_10503c8:
        operator_delete@plt(local_10);
        if (x19 == 0) goto loc_1050404;
        goto loc_10503d4;
        // 0x10502cc..0x10504d4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x111ab90 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_111ab90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        auto call_0_1 = sub_104ff40(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x23 = 0x2593760;
        if (((int32_t)(((int32_t)(x0)))) == 7) {
            if (((int32_t)(this->i32_2d0)) != 7) {
                this->vfunc_50(0) /* Sexy::ButtonWidget::vfunc_50 */;
                auto call_2_2 = sub_104ffc8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0), this->i32_2d4);
                sub_12bb76c(this);
                sub_63773c(sp, call_2_2, 1);
                sub_12baa9c(this, sp, 0);
                auto call_2_6 = sub_10501e0(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0), this->i32_2d4);
                x0 = (int64_t)(call_2_6);
            }
        }
        this->i32_2d0 = ((int32_t)x20);
        return x0;
        // 0x111ab90..0x111ac78: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x129e428 (688 bytes, 172 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        local_40 = (int64_t)(call_2_1);
        auto call_2_2 = ctime@plt(&local_40);
        sub_14d5764("%s\n", call_2_2, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258edf8))) & 1) == 0) {
            *(uint16_t*)((char*)(x8) + 0xdf8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(g_data_0x258edf8) + 0x10)) = 0;
            *(int64_t*)((char*)(g_data_0x258edf8) + 0x8) = 0;
        }
        sub_5c4644(g_data_0x258edf8, 0);
        *(int64_t*)((char*)(g_data_0x258edf8) + 0x10) = local_30;
        *(__int128*)(g_data_0x258edf8) = *(__int128*)(&local_20);
        sub_66f5bc(arg0, "\n", /* sret_x8= */ &local_20);
        sub_60fb50(g_data_0x258edf8, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_7_1 = sub_129e6d8(arg0);
        auto call_7_2 = sub_129f3d8(arg0);
        sub_60fb50(g_data_0x258edf8, "\n", 1);
        sub_60fb50(g_data_0x258edf8, (((((int32_t)(((int32_t)(call_7_2)))) & 1) != 0) ? "SUCCESS" : "FAILURE"), 7);
        x19 = (int64_t)(((int32_t)(call_7_2)));
        x20 = (int64_t)(((int32_t)(call_7_1)));
        if (((x19) & 1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x20 = 0;
        } else {
            sub_12a1580(((int32_t)x20), /* sret_x8= */ &local_8);
            auto call_9_2 = sub_757acc(&local_8, 0, ": ", 2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_9_2);
            *(int64_t*)((char*)(call_9_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_2) + 0x10) = 0;
            *(int64_t*)(call_9_2) = 0;
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            x10 = (int64_t)(local_28);
            x20 = 1;
        }
        sub_60fb50(g_data_0x258edf8, (((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : x9), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((int32_t)x20) != 0) {
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x129e428..0x129e6d8: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x129e6d8 (3328 bytes, 832 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x129f3d8 (8616 bytes, 2154 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129f3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_120 = 0, local_138 = 0, local_14 = 0, local_150 = 0, local_168 = 0, local_18 = 0, local_180 = 0, local_198 = 0, local_1b0 = 0, local_1c8 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0, local_m40 = 0, local_m58 = 0, local_m70 = 0, local_m88 = 0, local_ma0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x24 = (int64_t)(&local_198);
        if (v0_1 != 0) {
            *(int64_t*)((char*)(x24) + 0x88) = 0;
            *(int64_t*)((char*)(x24) + 0x90) = 0;
            *(int64_t*)((char*)(x24) + 0x98) = 0;
            *(int64_t*)((char*)(x24) + 0xa0) = 0;
            local_m58 = 20;
            *(uint16_t*)((char*)(x24) + 0x99) = 14960;
            *(int64_t*)((char*)(x24) + 0x58) = 0;
            *(int64_t*)((char*)(x24) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x68) = 0;
            *(int64_t*)((char*)(x24) + 0x70) = 0;
            *(int64_t*)((char*)(x24) + 0x28) = 0;
            *(int64_t*)((char*)(x24) + 0x30) = 0;
            local_1c8 = 10;
            local_m88 = 18;
            *(uint16_t*)((char*)(x24) + 0x69) = 100;
            *(uint16_t*)((char*)(x24) + 0x35) = 100;
            *(int64_t*)((char*)(x24) + 0x78) = 0;
            *(int64_t*)((char*)(x24) + 0x80) = 0;
            local_m70 = 18;
            *(uint16_t*)((char*)(x24) + 0x81) = 112;
            *(int32_t*)((char*)(x24) + 0x31) = 0x72617761;
            *(int64_t*)((char*)(x24) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x20) = 0;
            local_1b0 = 16;
            *(int64_t*)((char*)(x24) + 0x19) = 0x6b6e696c70656564;
            *(int64_t*)((char*)(&local_88) + 0xc8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xd0) = 0;
            local_150 = 20;
            *(int64_t*)((char*)(&local_88) + 0x108) = 0;
            *(int64_t*)((char*)(&local_88) + 0x110) = 0;
            *(int64_t*)((char*)(&local_88) + 0xf8) = 0;
            *(int64_t*)((char*)(&local_88) + 0x100) = 0;
            local_180 = 6;
            *(uint16_t*)((char*)(&local_88) + 0xd1) = 31090;
            *(int64_t*)((char*)(&local_88) + 0xb8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xc0) = 0;
            local_138 = 12;
            *(uint16_t*)((char*)(&local_88) + 0xb5) = 25956;
            *(int32_t*)((char*)(&local_88) + 0xb1) = 0x61637261;
            *(int64_t*)((char*)(&local_88) + 0x98) = 0;
            *(int64_t*)((char*)(&local_88) + 0xa0) = 0;
            local_120 = 24;
            *(int64_t*)((char*)(&local_88) + 0x118) = 0;
            *(int64_t*)((char*)(&local_88) + 0x120) = 0;
            local_198 = 18;
            *(uint16_t*)((char*)(x24) + 0x9) = 110;
            *(int32_t*)((char*)(&local_88) + 0xa1) = 0x746e616c;
            *(int64_t*)((char*)(&local_88) + 0x78) = 0;
            *(int64_t*)((char*)(&local_88) + 0x80) = 0;
            *(int64_t*)((char*)(&local_88) + 0x68) = 0;
            *(int64_t*)((char*)(&local_88) + 0x70) = 0;
            local_f0 = 18;
            *(int32_t*)((char*)(&local_88) + 0xf9) = 0x646f6c;
            *(int64_t*)((char*)(&local_88) + 0xe8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xf0) = 0;
            local_168 = 12;
            local_108 = 10;
            *(uint16_t*)((char*)(&local_88) + 0x71) = 101;
            *(int64_t*)((char*)(&local_88) + 0x48) = 0;
            *(int64_t*)((char*)(&local_88) + 0x50) = 0;
            *(int64_t*)((char*)(&local_88) + 0x38) = 0;
            *(int64_t*)((char*)(&local_88) + 0x40) = 0;
            local_c0 = 10;
            *(int64_t*)((char*)(&local_88) + 0x28) = 0;
            *(int64_t*)((char*)(&local_88) + 0x30) = 0;
            local_a8 = 12;
            *(uint16_t*)((char*)(&local_88) + 0xe5) = 29556;
            *(int32_t*)((char*)(&local_88) + 0x81) = 0x73756f6a;
            *(uint16_t*)((char*)(&local_88) + 0x25) = 29797;
            *(int64_t*)((char*)(x24) + 0x48) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            local_ma0 = 8;
            *(int32_t*)((char*)(&local_88) + 0x39) = 0x6e657665;
            *(int32_t*)((char*)(x24) + 0x49) = 0x74666967;
            *(int32_t*)((char*)(&local_88) + 0xe1) = 0x73657571;
            local_d8 = 8;
            *(uint16_t*)((char*)(&local_88) + 0x85) = 116;
            *(uint16_t*)((char*)(&local_88) + 0x3d) = 116;
            *(int32_t*)((char*)(&local_88) + 0x21) = 0x6b72616d;
            *(int32_t*)((char*)(&local_88) + 0x51) = ((int32_t)((0x74666967 + 11)));
            *(int64_t*)((char*)(x24) + 0x38) = 0;
            *(int64_t*)((char*)(x24) + 0x40) = 0;
            *(int64_t*)((char*)(&local_88) + 0xd8) = 0;
            *(int64_t*)((char*)(&local_88) + 0xa8) = 0;
            *(int64_t*)((char*)(&local_88) + 0x88) = 0;
            *(int64_t*)((char*)(&local_88) + 0x90) = 0;
            *(int64_t*)((char*)(&local_88) + 0x58) = 0;
            *(int64_t*)((char*)(&local_88) + 0x60) = 0;
            *(int64_t*)((char*)(x24) + 0x91) = *(int64_t*)("ratemyapp:");
            *(int64_t*)((char*)(x24) + 0x79) = *(int64_t*)("ratemyapp");
            *(int64_t*)((char*)(x24) + 0x61) = *(int64_t*)("easquared");
            *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("zengarden");
            *(int64_t*)((char*)(&local_88) + 0xc9) = *(int64_t*)("questentry");
            *(int64_t*)((char*)(&local_88) + 0x99) = *(int64_t*)("almanacplant");
            *(int64_t*)((char*)(&local_88) + 0x69) = *(int64_t*)("ministore");
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)(*(uint8_t*)(arg0));
            x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            x25 = (int64_t)(&local_88);
            if (x20 == 4) {
                if (((int32_t)(*(int32_t*)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))))) == 0x656e6f6e) goto loc_12a0c7c;
            }
            if ((((uint64_t)(x20) < (uint64_t)(12)) ? x20 : 12) != 0) {
                auto call_4_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), (&local_120 | 1));
                x0 = (int64_t)(call_4_1);
                if ((uint64_t)(x20) >= (uint64_t)(12)) {
                    if (((int32_t)x0) == 0) {
                        *(int64_t*)((char*)(x24) + 0xa8) = 0;
                        *(int64_t*)((char*)(x24) + 0xb0) = 0;
                        *(int64_t*)((char*)(x24) + 0xb8) = 0;
                        if ((uint64_t)(x20) <= (uint64_t)(12)) goto loc_12a10bc;
                        int64_t prev_x21_7 = x21;
                        x21 = (int64_t)((x20 - 13));
                        x22 = (int64_t)((((((int32_t)prev_x21_7) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a10c4;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_129f828;
                        local_m40 = (int64_t)(((int32_t)((x21 << 1))));
                        x19 = (int64_t)((&local_m40 | 1));
                        if (x21 != 0) goto loc_129f848;
                        goto loc_129f858;
                    }
                }
            }
            x23 = (int64_t)((&local_1b0 | 1));
            x27 = (int64_t)(((((local_1b0) & 1) == 0) ? ((uint64_t)(local_1b0) >> 1) : *(int64_t*)((char*)(x24) + 0x20)));
            if (x27 == -1) goto loc_12a10b4;
            if ((((uint64_t)(x20) < (uint64_t)(x27)) ? x20 : x27) != 0) {
                auto call_13_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_13_1);
                if ((uint64_t)(x27) > (uint64_t)(x20)) goto loc_129f7b8;
                if (((int32_t)x0) != 0) goto loc_129f7b8;
                loc_129f76c: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x27 + 1)));
                x27 = (int64_t)((x27 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a10cc;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a10d4;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_129f8e0;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_129f900;
                goto loc_129f910;
            }
            if (x27 == 0) goto loc_129f76c;
            loc_129f7b8:
            x8 = (int64_t)(local_m88);
            if (x20 == ((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0x68))) {
                x0 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x1 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_m88 | 1) : *(int64_t*)((char*)(x24) + 0x70)));
                if ((((int32_t)x21) & 1) == 0) {
                    if (x20 == 0) goto loc_129fd70;
                    x8 = (int64_t)((arg0 + 1));
                    x9 = (int64_t)((-x22));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_129fcc0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_129fd70;
                }
                if (x20 == 0) goto loc_129fd70;
                auto call_85_1 = memcmp@plt(x0, x1, x20);
                if (((int32_t)(call_85_1)) == 0) goto loc_129fd70;
            }
            loc_129fcc0:
            if (x20 == 10) {
                auto call_87_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "yeti_event", 10);
                if (((int32_t)(call_87_1)) == 0) goto loc_129ff00;
            }
            x22 = (int64_t)(((((local_m70) & 1) == 0) ? ((uint64_t)(local_m70) >> 1) : *(int64_t*)((char*)(x24) + 0x80)));
            if (x22 == -1) goto loc_12a10dc;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_90_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_90_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_129fdcc;
                if (((int32_t)x0) != 0) goto loc_129fdcc;
                loc_129fd38: // loop header
                auto vcall_92_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_49();
                x19 = 0x2599998;
                if (((vcall_92_1) & 1) == 0) goto loc_129ff64;
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x10)))->vfunc_50();
                goto loc_12a0c7c;
            }
            if (x22 == 0) goto loc_129fd38;
            loc_129fdcc:
            x23 = (int64_t)(((((local_m58) & 1) == 0) ? ((uint64_t)(local_m58) >> 1) : *(int64_t*)((char*)(x24) + 0x98)));
            if (x23 == -1) goto loc_12a10e4;
            if ((((uint64_t)(x20) < (uint64_t)(x23)) ? x20 : x23) != 0) {
                auto call_99_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_99_1);
                if ((uint64_t)(x23) > (uint64_t)(x20)) goto loc_129fff4;
                if (((int32_t)x0) != 0) goto loc_129fff4;
                loc_129fe1c: // loop header
                sub_1458c38(1);
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                auto v101_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x20 = (int64_t)((v101_2 - x23));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a10f4;
                x27 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a10fc;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a014c;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a016c;
                goto loc_12a017c;
            }
            if (x23 == 0) goto loc_129fe1c;
            loc_129fff4:
            x22 = (int64_t)(((((local_1c8) & 1) == 0) ? ((uint64_t)(local_1c8) >> 1) : *(int64_t*)((char*)(x24) + 0x38)));
            if (x22 == -1) goto loc_12a10ec;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_132_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_132_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_12a01ec;
                if (((int32_t)x0) != 0) goto loc_12a01ec;
                loc_12a0044: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x22 + 1)));
                x23 = (int64_t)((x22 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a1114;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a111c;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0374;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                x27 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a039c;
                goto loc_12a03ac;
            }
            if (x22 == 0) goto loc_12a0044;
            loc_12a01ec:
            x22 = (int64_t)(((((local_ma0) & 1) == 0) ? ((uint64_t)(local_ma0) >> 1) : *(int64_t*)((char*)(x24) + 0x50)));
            if (x22 == -1) goto loc_12a1104;
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_158_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                x0 = (int64_t)(call_158_1);
                if ((uint64_t)(x22) > (uint64_t)(x20)) goto loc_12a03f0;
                if (((int32_t)x0) != 0) goto loc_12a03f0;
                loc_12a023c: // loop header
                *(int64_t*)((char*)(x24) + 0xa8) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
                *(int64_t*)((char*)(x24) + 0xb8) = 0;
                x20 = (int64_t)((x20 - (x22 + 1)));
                x23 = (int64_t)((x22 + 1));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a1144;
                x28 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a114c;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0734;
                local_m40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m40 | 1));
                x27 = (int64_t)((&local_m40 | 1));
                if (x20 != 0) goto loc_12a075c;
                goto loc_12a076c;
            }
            if (x22 == 0) goto loc_12a023c;
            loc_12a03f0:
            if ((((uint64_t)(x20) < (uint64_t)(6)) ? x20 : 6) != 0) {
                auto call_181_1 = memcmp@plt((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), (&local_a8 | 1));
                x0 = (int64_t)(call_181_1);
                if ((uint64_t)(x20) >= (uint64_t)(6)) {
                    if (((int32_t)x0) == 0) {
                        *(int64_t*)((char*)(x24) + 0xa8) = 0;
                        *(int64_t*)((char*)(x24) + 0xb0) = 0;
                        *(int64_t*)((char*)(x24) + 0xb8) = 0;
                        if ((uint64_t)(x20) <= (uint64_t)(6)) goto loc_12a11ac;
                        int64_t prev_x21_184 = x21;
                        x21 = (int64_t)((x20 - 7));
                        x23 = (int64_t)((((((int32_t)prev_x21_184) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a11b4;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_12a0eac;
                        local_m40 = (int64_t)(((int32_t)((x21 << 1))));
                        x20 = (int64_t)((&local_m40 | 1));
                        if (x21 != 0) goto loc_12a0ecc;
                        goto loc_12a0edc;
                    }
                }
            }
            auto vcall_188_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(arg0, 0);
            x19 = (int64_t)(((int32_t)(vcall_188_1)));
            x20 = 0;
            if (((local_a8) & 1) != 0) goto loc_129fa18;
            loc_12a0c8c:
            if (((local_c0) & 1) != 0) goto loc_129fa28;
            loc_12a0c94:
            if (((local_d8) & 1) != 0) goto loc_129fa38;
            loc_12a0c9c:
            if (((local_f0) & 1) != 0) goto loc_129fa48;
            loc_12a0ca4:
            if (((local_108) & 1) != 0) goto loc_129fa58;
            loc_12a0cac:
            if (((local_120) & 1) != 0) goto loc_129fa68;
            loc_12a0cb4:
            if (((local_138) & 1) != 0) goto loc_129fa78;
            loc_12a0cbc:
            if (((local_150) & 1) != 0) goto loc_129fa88;
            loc_12a0cc4:
            if (((local_168) & 1) != 0) goto loc_129fa98;
            loc_12a0ccc:
            if (((local_180) & 1) != 0) goto loc_129faa8;
            loc_12a0cd4:
            if (((local_198) & 1) != 0) goto loc_129fab8;
            loc_12a0cdc:
            if (((local_1b0) & 1) != 0) goto loc_129fac8;
            loc_12a0ce4:
            if (((local_1c8) & 1) != 0) goto loc_129fad8;
            loc_12a0cec:
            if (((local_ma0) & 1) != 0) goto loc_129fae8;
            loc_12a0cf4:
            if (((local_m88) & 1) != 0) goto loc_129faf8;
            loc_12a0cfc:
            if (((local_m70) & 1) != 0) goto loc_129fb08;
            loc_12a0d04:
            if (((local_m58) & 1) != 0) goto loc_129fb18;
            loc_12a0d0c:
            if ((((int32_t)x20) & 1) == 0) goto loc_12a0d14;
        }
        loc_12a0d10:
        x19 = 1;
        loc_12a0d14:
        return (((int32_t)x19) & 1);
        loc_129f828:
        auto call_28_1 = operator_new@plt(((x20 + 3) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x21;
        *(int64_t*)((char*)(x24) + 0xb8) = call_28_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 3) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_28_1);
        loc_129f848:
        memcpy@plt(x19, (x22 + 13), x21);
        loc_129f858:
        *(uint8_t*)((char*)(x19) + x21) = 0;
        auto call_30_1 = sub_ce4dc8();
        x19 = (int64_t)(call_30_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_31_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
            *(int64_t*)((call_31_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)(call_31_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
            *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
            x20 = (int64_t)(call_31_1);
        }
        auto call_32_1 = sub_5badac((x20 + 8), &local_m40);
        x21 = (int64_t)(call_32_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, &local_88);
        sub_cae5ec(x19, &local_a0, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        loc_129f9fc: // loop header
        if (((local_m40) & 1) != 0) {
            loc_129fa04: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb8));
            loc_129fa08: // loop header
            operator_delete@plt(x0);
        }
        loc_129fa0c: // loop header
        x20 = 1;
        if (((local_a8) & 1) != 0) {
            loc_129fa18: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x30));
            if (((local_c0) & 1) == 0) goto loc_12a0c94;
            loc_129fa28: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x48));
            if (((local_d8) & 1) == 0) goto loc_12a0c9c;
            loc_129fa38: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x60));
            if (((local_f0) & 1) == 0) goto loc_12a0ca4;
            loc_129fa48: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x78));
            if (((local_108) & 1) == 0) goto loc_12a0cac;
            loc_129fa58: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x90));
            if (((local_120) & 1) == 0) goto loc_12a0cb4;
            loc_129fa68: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xa8));
            if (((local_138) & 1) == 0) goto loc_12a0cbc;
            loc_129fa78: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xc0));
            if (((local_150) & 1) == 0) goto loc_12a0cc4;
            loc_129fa88: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xd8));
            if (((local_168) & 1) == 0) goto loc_12a0ccc;
            loc_129fa98: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0xf0));
            if (((local_180) & 1) == 0) goto loc_12a0cd4;
            loc_129faa8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x108));
            if (((local_198) & 1) == 0) goto loc_12a0cdc;
            loc_129fab8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
            if (((local_1b0) & 1) == 0) goto loc_12a0ce4;
            loc_129fac8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x28));
            if (((local_1c8) & 1) == 0) goto loc_12a0cec;
            loc_129fad8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x40));
            if (((local_ma0) & 1) == 0) goto loc_12a0cf4;
            loc_129fae8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x58));
            if (((local_m88) & 1) == 0) goto loc_12a0cfc;
            loc_129faf8: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x70));
            if (((local_m70) & 1) == 0) goto loc_12a0d04;
            loc_129fb08: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x88));
            if (((local_m58) & 1) == 0) goto loc_12a0d0c;
            loc_129fb18: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0xa0));
            if ((((int32_t)x20) & 1) != 0) goto loc_12a0d10;
            goto loc_12a0d14;
        }
        goto loc_12a0c8c;
        loc_129f8e0:
        auto call_34_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_34_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_34_1);
        loc_129f900:
        memcpy@plt(x21, (x28 + x27), x20);
        loc_129f910:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        auto call_36_1 = sub_ce4214();
        if (((call_36_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_37_2 = sub_8c4a20();
            if (((call_37_2) & 1) != 0) {
                auto call_38_1 = sub_ce4dc8();
                sub_caee04(call_38_1, 0, 0);
                goto loc_129f9fc;
            }
        }
        auto call_39_1 = sub_13ab944();
        if (((call_39_1) & 1) != 0) {
            auto v40_1 = (((uint64_t)(((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8))) < (uint64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)))) ? ((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8)) : ((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            x8 = (int64_t)(local_198);
            x20 = (int64_t)((((int32_t)(local_m40)) & 1));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb0));
            x22 = (int64_t)(((uint64_t)(local_m40) >> 1));
            x27 = (int64_t)(((((local_198) & 1) == 0) ? ((uint64_t)(local_198) >> 1) : *(int64_t*)((char*)(x24) + 0x8)));
            x28 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            if (v40_1 != 0) {
                auto call_41_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (x24 | 1) : *(int64_t*)((char*)(x24) + 0x10)));
                if (((int32_t)(call_41_1)) != 0) goto loc_129fb38;
            }
            if (x28 != x27) goto loc_129fb38;
            sub_ce4dc8();
            sub_cae1cc();
            goto loc_129f9fc;
        }
        x20 = (int64_t)((((int32_t)(local_m40)) & 1));
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb0));
        x22 = (int64_t)(((uint64_t)(local_m40) >> 1));
        loc_129fb38:
        auto v69_1 = (((uint64_t)(((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100))) < (uint64_t)(((((int32_t)x20) == 0) ? x22 : x21))) ? ((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100)) : ((((int32_t)x20) == 0) ? x22 : x21));
        x8 = (int64_t)(local_180);
        x21 = (int64_t)(((((int32_t)x20) == 0) ? x22 : x21));
        x27 = (int64_t)(((((local_180) & 1) == 0) ? ((uint64_t)(local_180) >> 1) : *(int64_t*)((char*)(x25) + 0x100)));
        if (v69_1 != 0) {
            auto call_70_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_180 | 1) : *(int64_t*)((char*)(x25) + 0x108)));
            if (((int32_t)(call_70_1)) != 0) goto loc_129fbac;
        }
        if (x21 == x27) {
            auto call_72_1 = sub_ce4214();
            if (((call_72_1) & 1) == 0) goto loc_12a0138;
            sub_dd79bc();
            sub_ddaa78();
            goto loc_129f9fc;
        }
        loc_129fbac:
        auto v74_1 = (((uint64_t)(((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8))) < (uint64_t)(x21)) ? ((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8)) : x21);
        x8 = (int64_t)(local_138);
        x22 = (int64_t)(((((local_138) & 1) == 0) ? ((uint64_t)(local_138) >> 1) : *(int64_t*)((char*)(x25) + 0xb8)));
        if (v74_1 != 0) {
            auto call_75_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_138 | 1) : *(int64_t*)((char*)(x25) + 0xc0)));
            if (((int32_t)(call_75_1)) != 0) goto loc_129fc2c;
        }
        if (x21 == x22) {
            auto call_77_1 = sub_ce4214();
            if (((call_77_1) & 1) == 0) goto loc_12a0288;
            auto call_78_1 = sub_ce4dc8();
            local_88 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            sub_cac6f8(call_78_1, &local_88, 0, 0);
            goto loc_12a1094;
        }
        loc_129fc2c:
        auto v79_1 = (((uint64_t)(((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8))) < (uint64_t)(x21)) ? ((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8)) : x21);
        x8 = (int64_t)(local_168);
        x22 = (int64_t)(((((local_168) & 1) == 0) ? ((uint64_t)(local_168) >> 1) : *(int64_t*)((char*)(x25) + 0xe8)));
        if (v79_1 != 0) {
            auto call_80_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_168 | 1) : *(int64_t*)((char*)(x25) + 0xf0)));
            if (((int32_t)(call_80_1)) != 0) goto loc_129fe7c;
        }
        if (x21 == x22) {
            auto call_82_1 = sub_d6fb2c(0);
            if (((call_82_1) & 1) == 0) goto loc_129f9fc;
            auto call_83_1 = sub_ce4dc8();
            local_88 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            sub_cacba4(call_83_1, &local_88, 0, 0);
            goto loc_12a1094;
        }
        loc_129fe7c:
        auto v106_1 = (((uint64_t)(((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88))) < (uint64_t)(x21)) ? ((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88)) : x21);
        x8 = (int64_t)(local_108);
        x22 = (int64_t)(((((local_108) & 1) == 0) ? ((uint64_t)(local_108) >> 1) : *(int64_t*)((char*)(x25) + 0x88)));
        if (v106_1 != 0) {
            auto call_107_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_108 | 1) : *(int64_t*)((char*)(x25) + 0x90)));
            if (((int32_t)(call_107_1)) != 0) goto loc_129ff6c;
        }
        if (x21 == x22) {
            auto call_109_1 = sub_74b394();
            if (((call_109_1) & 1) != 0) goto loc_12a0360;
            auto call_110_1 = sub_74afa4();
            if (((call_110_1) & 1) == 0) goto loc_12a0360;
            auto call_111_1 = sub_74b38c();
            if (((call_111_1) & 1) == 0) goto loc_129f9fc;
            auto call_112_1 = sub_ce4214();
            if (((call_112_1) & 1) == 0) goto loc_129f9fc;
            sub_ce4dc8();
            sub_cac7c4();
            goto loc_129f9fc;
        }
        loc_129ff6c:
        auto v121_1 = (((uint64_t)(((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58))) < (uint64_t)(x21)) ? ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58)) : x21);
        x8 = (int64_t)(local_d8);
        x22 = (int64_t)(((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : *(int64_t*)((char*)(x25) + 0x58)));
        if (v121_1 != 0) {
            auto call_122_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)), (((((int32_t)x8) & 1) == 0) ? (&local_d8 | 1) : *(int64_t*)((char*)(x25) + 0x60)));
            if (((int32_t)(call_122_1)) != 0) goto loc_12a0090;
        }
        if (x21 == x22) {
            auto call_124_1 = sub_62ca80();
            if (((call_124_1) & 1) != 0) goto loc_12a0550;
            auto call_125_1 = sub_62cb3c();
            if (((call_125_1) & 1) == 0) goto loc_12a0550;
            auto call_126_1 = sub_62c84c();
            if (((call_126_1) & 1) == 0) goto loc_129f9fc;
            auto call_127_1 = sub_ce4214();
            if (((call_127_1) & 1) == 0) goto loc_129f9fc;
            sub_ce4dc8();
            sub_cac7a4();
            goto loc_129f9fc;
        }
        loc_12a0090:
        x22 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : *(int64_t*)((char*)(x25) + 0x40)));
        if (x22 != -1) {
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_141_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_141_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a04a8;
                if (((int32_t)x0) != 0) goto loc_12a04a8;
                loc_12a00e8: // loop header
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                x19 = (int64_t)((x21 - (x22 + 1)));
                x22 = (int64_t)((x22 + 1));
                if ((uint64_t)(x19) < (uint64_t)(0)) goto loc_12a116c;
                x23 = (int64_t)(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_12a1174;
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_12a07ac;
                local_70 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((&local_70 | 1));
                if (x19 != 0) goto loc_12a07cc;
                goto loc_12a07dc;
            }
            if (x22 == 0) goto loc_12a00e8;
            loc_12a04a8:
            x22 = (int64_t)(((((local_f0) & 1) == 0) ? ((uint64_t)(local_f0) >> 1) : *(int64_t*)((char*)(x25) + 0x70)));
            if (x22 == -1) goto loc_12a113c;
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_193_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_193_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a0874;
                if (((int32_t)x0) != 0) goto loc_12a0874;
                loc_12a0500: // loop header
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                x19 = (int64_t)((x21 - (x22 + 1)));
                x22 = (int64_t)((x22 + 1));
                if ((uint64_t)(x19) < (uint64_t)(0)) goto loc_12a119c;
                x23 = (int64_t)(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_12a11a4;
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_12a0d6c;
                local_70 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((&local_70 | 1));
                if (x19 != 0) goto loc_12a0d8c;
                goto loc_12a0d9c;
            }
            if (x22 == 0) goto loc_12a0500;
            loc_12a0874:
            x22 = (int64_t)(((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : *(int64_t*)((char*)(x25) + 0xd0)));
            if (x22 == -1) goto loc_12a117c;
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_242_1 = memcmp@plt(((((int32_t)x20) == 0) ? (&local_m40 | 1) : *(int64_t*)((char*)(x24) + 0xb8)));
                x0 = (int64_t)(call_242_1);
                if ((uint64_t)(x22) > (uint64_t)(x21)) goto loc_12a0e50;
                if (((int32_t)x0) != 0) goto loc_12a0e50;
                loc_12a08cc: // loop header
                auto call_244_1 = sub_d6fb2c(0);
                if (((call_244_1) & 1) == 0) goto loc_129f9fc;
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                auto v245_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x20 = (int64_t)((v245_1 - x22));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_12a11bc;
                x23 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a11c4;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_12a0fc8;
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x19 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0fe8;
                goto loc_12a0ff8;
            }
            if (x22 == 0) goto loc_12a08cc;
            loc_12a0e50:
            auto call_329_1 = sub_ce46c8(&local_m40);
            if (((call_329_1) & 1) != 0) {
                sub_14d5764("[#43966] HandleAdAction (DraperAd.cpp) - Showing universe map with draper param: %s", ((((local_1b0) & 1) == 0) ? x23 : *(int64_t*)((char*)(x24) + 0x28)), /* sret_x8= */ &local_88);
                sub_129e2b0(&local_88);
                if (((local_88) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
                }
                auto call_332_1 = sub_ce4dc8();
                sub_cadd24(call_332_1, &local_m40, 0, 0);
                goto loc_129f9fc;
            }
            auto call_340_1 = sub_1429ba8();
            auto call_340_2 = sub_d95a2c(call_340_1, &local_m40);
            x19 = (int64_t)(call_340_2);
            if (x19 == 0) goto loc_129f9fc;
            auto call_341_1 = sub_ce46c8((*(int64_t*)((char*)(x19) + 0x168) + 56));
            if (((call_341_1) & 1) == 0) goto loc_129f9fc;
            sub_14d5764("[#43966] HandleAdAction (DraperAd.cpp) - Showing world map with draper param: %s", ((((local_1b0) & 1) == 0) ? x23 : *(int64_t*)((char*)(x24) + 0x28)), /* sret_x8= */ &local_88);
            sub_129e2b0(&local_88);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
            }
            auto call_344_1 = sub_ce4dc8();
            sub_cadde0(call_344_1, (x19 + 56), 0, 0);
            goto loc_129f9fc;
        }
        throw_length_error_0x6aab58(&local_m40);
        loc_129fd70:
        auto call_94_1 = sub_c5e294();
        *(int64_t*)((char*)(x24) + 0xb0) = 0;
        *(int64_t*)((char*)(x24) + 0xb8) = 0;
        *(int64_t*)((char*)(x24) + 0xc0) = 0;
        *(int64_t*)((char*)(x24) + 0xa8) = &vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason;
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        call_94_1->vfunc_5(0x258daf8, &local_m40, 0, &local_88);
        if (((local_88) & 1) == 0) goto loc_129fa0c;
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        goto loc_129fa08;
        loc_129ff00:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_115_1 = operator_new@plt(232);
            sub_9ea554(call_115_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_116_1 = x0->vfunc_3();
        auto call_116_2 = sub_b66718();
        x19 = (int64_t)(vcall_116_1);
        if (((call_116_2) & 1) == 0) goto loc_129fa0c;
        auto call_117_1 = sub_ce4214();
        if (((call_117_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_118_2 = sub_8c4a20();
            if (((call_118_2) & 1) != 0) {
                auto call_119_1 = sub_ce4dc8();
                sub_caee04(call_119_1, 0, 0);
                goto loc_129fa0c;
            }
        }
        auto call_166_1 = sub_1429ba8();
        auto call_166_2 = sub_124414c(x19);
        auto call_166_3 = sub_d95710(call_166_1, call_166_2);
        auto call_166_4 = sub_ce4e14();
        x19 = (int64_t)(call_166_3);
        if (call_166_4 != 0) {
            auto call_167_1 = sub_1429ba8();
            auto call_167_2 = sub_d95894(call_167_1, x19);
            auto call_167_3 = sub_ce4e14();
            auto v167_4 = (((((int32_t)(*(uint8_t*)((call_167_2 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_167_2 + 0x38))) >> 1) : *(int64_t*)((char*)((call_167_2 + 0x38)) + 0x8));
            auto v167_5 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(call_167_3) + 0x2b0)) + 0x40));
            x2 = (int64_t)(v167_4);
            x8 = (int64_t)((call_167_2 + 0x38));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((call_167_2 + 0x38))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((call_167_2 + 0x38)));
            x11 = (int64_t)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38));
            x12 = (int64_t)(*(int64_t*)((char*)(call_167_3) + 0x2b0));
            x13 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(call_167_3) + 0x2b0) + 0x38)));
            x20 = (int64_t)(call_167_2);
            if (x2 != v167_5) goto loc_12a0efc;
            x1 = (int64_t)((((((int32_t)x13) & 1) != 0) ? *(int64_t*)((char*)(x12) + 0x48) : (x11 + 1)));
            if ((((int32_t)x10) & 1) != 0) goto loc_12a0ef0;
            if (x2 == 0) goto loc_12a0f10;
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x9));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_12a0efc;
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_12a0f10;
        }
        auto call_237_1 = sub_ce46c8((*(int64_t*)((char*)(x19) + 0x168) + 56));
        if (((call_237_1) & 1) == 0) goto loc_129fa0c;
        auto call_238_1 = sub_ce4dc8();
        sub_cadde0(call_238_1, (x19 + 56), 0, 0);
        goto loc_129fa0c;
        loc_129ff64:
        sub_12a1954();
        loc_12a0c7c: // loop header
        x19 = 0;
        x20 = 0;
        loc_12a0c84:
        if (((local_a8) & 1) != 0) goto loc_129fa18;
        goto loc_12a0c8c;
        loc_12a0138:
        auto call_148_1 = sub_ce4dc8();
        sub_caee04(call_148_1, 0, 0);
        goto loc_129f9fc;
        loc_12a014c:
        auto call_149_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_149_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_149_1);
        loc_12a016c:
        memcpy@plt(x21, (x27 + x23), x20);
        loc_12a017c:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x24) + 0xb8);
        *(__int128*)(arg0) = *(__int128*)((char*)(x24) + 0xa8);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(arg0, 0);
        x19 = 0;
        x20 = 0;
        goto loc_12a0c84;
        loc_12a0288:
        auto call_165_1 = sub_ce4dc8();
        sub_caee04(call_165_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0360:
        auto call_174_1 = sub_ce4dc8();
        sub_caca6c(call_174_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0374:
        auto call_175_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_175_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_175_1);
        x27 = (int64_t)((&local_m40 | 1));
        loc_12a039c:
        memcpy@plt(x21, (x28 + x23), x20);
        loc_12a03ac:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
        x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
        if (x21 != 0) {
            auto call_178_1 = memchr@plt(x20, 44, x21);
            x28 = (int64_t)(((call_178_1 != 0) ? (call_178_1 - x20) : (~0)));
        } else {
            x28 = 0xffffffffffffffff;
        }
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_88 | 1));
                if (x21 != 0) goto loc_12a05c0;
                goto loc_12a05d0;
            }
            auto call_206_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = call_206_1;
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            local_90 = (int64_t)(x21);
            x22 = (int64_t)(call_206_1);
            loc_12a05c0:
            memcpy@plt(x22, x20, x21);
            loc_12a05d0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto v208_1 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            x8 = (int64_t)(local_m40);
            x20 = (int64_t)(v208_1);
            x23 = (int64_t)((x28 + 1));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - x23)) < (uint64_t)(0)) goto loc_12a112c;
            x28 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1134;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0650;
                goto loc_12a0660;
            }
            auto call_213_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_213_1);
            loc_12a0650:
            memcpy@plt(x21, (x28 + x23), x20);
            loc_12a0660:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_m40) & 1) == 0) {
                local_m40 = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x24) + 0xb8)) = 0;
                *(int64_t*)((char*)(x24) + 0xb0) = 0;
            }
            sub_5c4644(&local_m40, 0);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            *(__int128*)((char*)(x24) + 0xa8) = *(__int128*)(&local_70);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(x24) + 0xb8) = local_80;
            x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : local_80));
            x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
            if (x21 != 0) {
                auto call_219_1 = memchr@plt(x20, 44, x21);
                x0 = (int64_t)(call_219_1);
                if (x0 != 0) {
                    x28 = (int64_t)((x0 - x20));
                    if (x28 != -1) {
                        local_18 = 0;
                        local_20 = 0;
                        local_28 = 0;
                        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12a1184;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_12a0aa0;
                        local_18 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_18 | 1));
                        if (x21 != 0) goto loc_12a0ac0;
                        goto loc_12a0ad0;
                    }
                }
            }
            sub_5afa28(&local_70, x20, x21);
            loc_12a0bd4:
            local_14 = 0;
            auto call_283_1 = sub_14d0ec8(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), &local_14);
            if (((call_283_1) & 1) != 0) {
                sub_12a1af8(&local_88, local_14, &local_30);
            } else {
                sub_14d5764("Malformed Draper Award (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)), /* sret_x8= */ &local_18);
                sub_129e36c(&local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            loc_12a0c4c:
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            loc_12a0c5c:
            if (((local_70) & 1) == 0) {
                if (((local_88) & 1) != 0) goto loc_12a0d58;
                loc_12a0c6c: // loop header
                if (((local_m40) & 1) != 0) {
                    loc_12a0c74: // loop header
                    operator_delete@plt(*(int64_t*)((char*)(x24) + 0xb8));
                }
                goto loc_12a0c7c;
            }
            operator_delete@plt(local_80);
            if (((local_88) & 1) == 0) goto loc_12a0c6c;
            loc_12a0d58:
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
            if (((local_m40) & 1) != 0) goto loc_12a0c74;
            goto loc_12a0c7c;
        }
        throw_length_error_0x5ac64c(&local_88);
        loc_12a0550:
        auto call_200_1 = sub_ce4dc8();
        sub_caca6c(call_200_1, 0, 0);
        goto loc_129f9fc;
        loc_12a0734:
        auto call_226_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x20;
        *(int64_t*)((char*)(x24) + 0xb8) = call_226_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x21 = (int64_t)(call_226_1);
        x27 = (int64_t)((&local_m40 | 1));
        loc_12a075c:
        memcpy@plt(x21, (x28 + x23), x20);
        loc_12a076c:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        x20 = (int64_t)(((((local_m40) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
        x21 = (int64_t)(((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)));
        if (x21 != 0) {
            auto call_229_1 = memchr@plt(x20, 44, x21);
            x28 = (int64_t)(((call_229_1 != 0) ? (call_229_1 - x20) : (~0)));
        } else {
            x28 = 0xffffffffffffffff;
        }
        local_88 = 0;
        local_90 = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        x21 = (int64_t)((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_88 | 1));
                if (x21 != 0) goto loc_12a0990;
                goto loc_12a09a0;
            }
            auto call_255_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = call_255_1;
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            local_90 = (int64_t)(x21);
            x22 = (int64_t)(call_255_1);
            loc_12a0990:
            memcpy@plt(x22, x20, x21);
            loc_12a09a0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto v257_1 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            x8 = (int64_t)(local_m40);
            x20 = (int64_t)(v257_1);
            x23 = (int64_t)((x28 + 1));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - x23)) < (uint64_t)(0)) goto loc_12a115c;
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1164;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_70 | 1));
                x22 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_12a0a2c;
                goto loc_12a0a3c;
            }
            auto call_262_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_262_1);
            x22 = (int64_t)((&local_70 | 1));
            loc_12a0a2c:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_12a0a3c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            local_18 = 0;
            auto call_264_1 = sub_14d0ec8(((((local_70) & 1) == 0) ? x22 : local_80), &local_18);
            if (((call_264_1) & 1) != 0) {
                sub_12a1d6c(&local_88, local_18);
            } else {
                sub_14d5764("Malformed Draper Gift Parameter (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)), /* sret_x8= */ &local_30);
                sub_129e36c(&local_30);
                goto loc_12a0c4c;
            }
            goto loc_12a0c5c;
        }
        throw_length_error_0x5ac64c(&local_88);
        loc_12a07ac:
        auto call_230_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x20 = (int64_t)(call_230_1);
        loc_12a07cc:
        memcpy@plt(x20, (x23 + x22), x19);
        loc_12a07dc:
        *(uint8_t*)((char*)(x20) + x19) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = -1;
        sub_14d0ec8(((((local_88) & 1) == 0) ? (&local_88 | 1) : *(int64_t*)((char*)(x25) + 0x10)), &local_70);
        if (((int32_t)(local_70)) != -1) {
            auto call_235_1 = sub_13fe2a8();
            if (call_235_1 != 0) {
                auto call_236_1 = sub_ce4dc8();
                sub_caccfc(call_236_1, local_70);
            }
        }
        loc_12a1094:
        if (((local_88) & 1) == 0) goto loc_129f9fc;
        loc_12a109c:
        operator_delete@plt(*(int64_t*)((char*)(x25) + 0x10));
        if (((local_m40) & 1) != 0) goto loc_129fa04;
        goto loc_129fa0c;
        loc_12a0aa0:
        auto call_267_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_267_1);
        loc_12a0ac0:
        memcpy@plt(x22, x20, x21);
        loc_12a0ad0:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        if (((local_70) & 1) == 0) {
            local_70 = 0;
        } else {
            *(uint8_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5c4644(&local_70, 0);
        local_80 = (int64_t)(local_28);
        auto v272_2 = (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : *(int64_t*)((char*)(x24) + 0xb0)) - (x28 + 1));
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&local_18);
        local_28 = 0;
        x8 = (int64_t)(local_m40);
        x20 = (int64_t)(v272_2);
        x23 = (int64_t)((x28 + 1));
        if true {
            x27 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0xb8)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a1194;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_18 | 1));
                if (x20 != 0) goto loc_12a0b88;
                goto loc_12a0b98;
            }
            auto call_277_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_277_1);
            loc_12a0b88:
            memcpy@plt(x21, (x27 + x23), x20);
            loc_12a0b98:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_30) & 1) == 0) {
                local_30 = 0;
            } else {
                *(uint8_t*)(local_40) = 0;
                local_38 = 0;
            }
            sub_5c4644(&local_30, 0);
            local_40 = (int64_t)(local_28);
            *(__int128*)(&local_30) = *(__int128*)(&local_18);
            goto loc_12a0bd4;
        }
        throw_length_error_0x6aab58(&local_18);
        loc_12a0d6c:
        auto call_318_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x20 = (int64_t)(call_318_1);
        loc_12a0d8c:
        memcpy@plt(x20, (x23 + x22), x19);
        loc_12a0d9c:
        *(uint8_t*)((char*)(x20) + x19) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_ce4dc8();
        auto call_322_2 = sub_cabc68();
        if (((int32_t)(call_322_2)) == 9) {
            std::string sso_70 = "DraperMiniStore";
            sub_ce4bb0(&local_88, &sso_70, 1);
            if (((local_70) & 1) == 0) goto loc_12a1094;
            operator_delete@plt(local_80);
            if (((local_88) & 1) == 0) goto loc_129f9fc;
            goto loc_12a109c;
        }
        auto call_326_1 = sub_ce4dc8();
        local_50 = 0;
        local_60 = 0;
        x19 = (int64_t)(call_326_1);
        if (((local_88) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(&local_88);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12a11cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_12a1060;
                goto loc_12a1070;
            }
            auto call_355_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_355_1);
            loc_12a1060:
            memcpy@plt(x22, x21, x20);
            loc_12a1070:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_cac6a8(x19, 1, &local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        goto loc_12a1094;
        loc_12a0eac:
        auto call_333_1 = operator_new@plt(((x20 + 9) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x24) + 0xb0) = x21;
        *(int64_t*)((char*)(x24) + 0xb8) = call_333_1;
        *(int64_t*)((char*)(x24) + 0xa8) = (((x20 + 9) & 0xfffffffffffffff0) | 1);
        x20 = (int64_t)(call_333_1);
        loc_12a0ecc:
        memcpy@plt(x20, (x23 + 7), x21);
        loc_12a0edc:
        *(uint8_t*)((char*)(x20) + x21) = 0;
        sub_12a1fd0(&local_m40, (arg0 + 24));
        goto loc_129f9fc;
        loc_12a0ef0:
        if (x2 != 0) {
            auto call_337_1 = memcmp@plt();
            if (((int32_t)(call_337_1)) != 0) {
                loc_12a0efc:
                auto call_338_1 = sub_ce4e14();
                sub_7978c0(*(int64_t*)((char*)(call_338_1) + 0x288), (x19 + 32));
                goto loc_129fa0c;
            }
        }
        loc_12a0f10:
        auto call_339_1 = sub_ce4e14();
        sub_7b247c(call_339_1, (x19 + 32), 0);
        goto loc_129fa0c;
        loc_12a0fc8:
        auto call_349_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x19 = (int64_t)(call_349_1);
        loc_12a0fe8:
        memcpy@plt(x19, (x23 + x22), x20);
        loc_12a0ff8:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        sub_14cfebc(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_353_1 = sub_d6e584();
        auto call_353_2 = sub_d78bfc(call_353_1, &local_88);
        if (((call_353_2) & 1) != 0) {
            auto call_354_1 = sub_ce4dc8();
            sub_cacba4(call_354_1, &local_88, 0, 0);
        }
        goto loc_12a1094;
        loc_12a10b4:
        throw_length_error_0x6aab58(arg0);
        loc_12a10bc:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10c4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a10cc:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10d4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a10dc:
        throw_length_error_0x6aab58(arg0);
        loc_12a10e4:
        throw_length_error_0x6aab58(arg0);
        loc_12a10ec:
        throw_length_error_0x6aab58(arg0);
        loc_12a10f4:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a10fc:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a1104:
        throw_length_error_0x6aab58(arg0);
        loc_12a1114:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a111c:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a112c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1134:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a113c:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a1144:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a114c:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a115c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1164:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a116c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a1174:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a117c:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a1184:
        throw_length_error_0x5ac64c(&local_18);
        loc_12a1194:
        throw_length_error_0x5ac64c(&local_18);
        loc_12a119c:
        throw_length_error_0x6aab58(&local_70);
        loc_12a11a4:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a11ac:
        throw_length_error_0x6aab58(&local_m40);
        loc_12a11b4:
        throw_length_error_0x5ac64c(&local_m40);
        loc_12a11bc:
        throw_length_error_0x6aab58(&local_70);
        loc_12a11c4:
        throw_length_error_0x5ac64c(&local_70);
        loc_12a11cc:
        throw_length_error_0x5ac64c(&local_50);
        // 0x129f3d8..0x12a1580: 2154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 513 basic blocks (43 unwind)
    }

    // helper @ 0x12a1580 (944 bytes, 236 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(arg0)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c2eb18) + (x9 << 2))))))) { // jump table @ 0x1c2eb18
                case 0: goto loc_12a15b0;
                case 1: goto loc_12a1604;
                case 2: goto loc_12a1624;
                case 3: goto loc_12a1644;
                case 4: goto loc_12a166c;
                case 5: goto loc_12a169c;
                case 6: goto loc_12a16b4;
                case 7: goto loc_12a16e4;
                case 8: goto loc_12a1724;
                case 9: goto loc_12a1764;
                case 10: goto loc_12a1790;
                case 11: goto loc_12a17b0;
                case 12: goto loc_12a17e0;
                case 13: goto loc_12a1800;
                case 14: goto loc_12a1830;
                case 15: goto loc_12a1870;
                case 16: goto loc_12a18b8;
                case 17: goto loc_12a18f8;
                default: goto loc_12a15d0;
            }
            loc_12a15b0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_2_1 = operator_new@plt(32);
            x0 = (int64_t)(call_2_1);
            x9 = (int64_t)("No EASquared Ads Available");
            goto loc_12a184c;
        }
        loc_12a15d0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x736c6165;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("No Hot Deals");
        x8 = (int64_t)((sret_x8 + 13));
        loc_12a1920:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_12a1604:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25964;
        d0 = (double)(*(__int128*)("Arcade Unavailable"));
        loc_12a181c:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint16_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        x8 = (int64_t)((sret_x8 + 19));
        goto loc_12a1920;
        loc_12a1624:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 101;
        d0 = (double)(*(__int128*)("Joust Unavailable"));
        loc_12a17cc:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_12a1920;
        loc_12a1644:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Rift Unavailable");
        x8 = (int64_t)((sret_x8 + 17));
        goto loc_12a1920;
        loc_12a166c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("No Product To Purchace") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("No Product To Purchace");
        x8 = (int64_t)((sret_x8 + 23));
        goto loc_12a1920;
        loc_12a169c:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = (int64_t)("Product Not Found");
        loc_12a17c4:
        int64_t prev_x9_15 = x9;
        x9 = 100;
        d0 = (double)(*(__int128*)(prev_x9_15));
        goto loc_12a17cc;
        loc_12a16b4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("Product Already Owned") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Product Already Owned");
        x8 = (int64_t)((sret_x8 + 22));
        goto loc_12a1920;
        loc_12a16e4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x1c) = *(__int128*)((char*)("Product Owned Or Deferred Transaction Exists") + 0x1c);
        *(__int128*)(call_10_1) = *(__int128*)("Product Owned Or Deferred Transaction Exists");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("Product Owned Or Deferred Transaction Exists") + 0x10);
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)((call_10_1 + 44));
        goto loc_12a1920;
        loc_12a1724:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(uint8_t*)((char*)(call_11_1) + 0x20) = 116;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_11_1) = *(__int128*)("No SKU Info Available For Product");
        *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("No SKU Info Available For Product") + 0x10);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((call_11_1 + 33));
        goto loc_12a1920;
        loc_12a1764:
        *(int64_t*)((sret_x8 + 0x10)) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("Quests Disabled") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("Quests Disabled");
        x8 = (int64_t)((sret_x8 + 0x10));
        goto loc_12a1920;
        loc_12a1790:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 116;
        d0 = (double)(*(__int128*)("Cannot Show Quest"));
        goto loc_12a17cc;
        loc_12a17b0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = (int64_t)("Not Yet Validated");
        goto loc_12a17c4;
        loc_12a17e0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25705;
        d0 = (double)(*(__int128*)("Ad Pointer Invalid"));
        goto loc_12a181c;
        loc_12a1800:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 36;
        x9 = 25701;
        d0 = (double)(*(__int128*)("LOD Already Played"));
        goto loc_12a181c;
        loc_12a1830:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_20_1 = operator_new@plt(32);
        x0 = (int64_t)(call_20_1);
        x9 = (int64_t)("Discount Action Deprecated");
        loc_12a184c:
        *(int64_t*)((char*)(sret_x8) + 0x10) = x0;
        *(__int128*)(sret_x8) = *(__int128*)((char*)(x8) + 0xa60);
        *(__int128*)((char*)(x0) + 0xa) = *(__int128*)((char*)(x9) + 0xa);
        *(__int128*)(x0) = *(__int128*)(x9);
        x8 = (int64_t)((x0 + 26));
        goto loc_12a1920;
        loc_12a1870:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_22_1 = operator_new@plt(64);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_22_1;
        *(uint16_t*)((char*)(call_22_1) + 0x30) = 11892;
        *(__int128*)(sret_x8) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("No event is currently scheduled. Ignoring request.");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("No event is currently scheduled. Ignoring request.") + 0x10);
        *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)((char*)("No event is currently scheduled. Ignoring request.") + 0x20);
        x0 = (int64_t)(call_22_1);
        x8 = (int64_t)((call_22_1 + 50));
        goto loc_12a1920;
        loc_12a18b8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_23_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_23_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_23_1) + 0x10) = *(int64_t*)((char*)("Events are not available") + 0x10);
        *(__int128*)(call_23_1) = *(__int128*)("Events are not available");
        x0 = (int64_t)(call_23_1);
        x8 = (int64_t)((call_23_1 + 24));
        goto loc_12a1920;
        loc_12a18f8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 100;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x696c6156;
        x8 = (int64_t)((sret_x8 + 6));
        goto loc_12a1920;
        // 0x12a1580..0x12a1930: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x12baa9c (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x218) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((arg0 + 520)) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((arg0 + 504)) = *(__int128*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x250) = ((int32_t)(arg2));
        return;
        // 0x12baa9c..0x12baac4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bb76c (120 bytes, 30 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x268)) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    x0 = (int64_t)(call_2_1);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    x0 = (int64_t)(call_4_1);
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x270) = x20;
        return x0;
        // 0x12bb76c..0x12bb7e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x138774c (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138774c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x8 = (int64_t)((arg0 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_138775c: // loop header
        if (x9 != x8) {
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x91))) == 0) {
                if (*(int64_t*)((char*)(x9) + 0x78) == 0) {
                    return 0;
                }
            }
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (x10 != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)(x10));
                } while (*(int64_t*)(x9) != 0);
                goto loc_138775c;
            }
            x10 = (int64_t)((x9 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) == x9) goto loc_1387758;
            do {
                bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_9);
            goto loc_138775c;
        }
        return 1;
        loc_1387758: // loop header
        x9 = (int64_t)(x11);
        goto loc_138775c;
        // 0x138774c..0x13877cc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x154ef48 (1056 bytes, 264 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ef48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 0) {
            local_18 = (int64_t)((arg0 + 56));
            local_10 = (int64_t)(((int32_t)x2));
            local_14 = (int64_t)(((int32_t)x1));
            local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) + ((int32_t)((((int32_t)x3) + 1))));
            auto v1_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v1_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v1_1)));
            auto v1_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))));
            local_8 = (int64_t)(((int32_t)x3));
            local_c = (int64_t)(((int32_t)x4));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x20 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)));
            x21 = (int64_t)((((int32_t)x4) + 1));
            x22 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(v1_2))));
            x25 = (int64_t)(v1_2);
            x26 = (int64_t)(v1_4);
            x27 = (int64_t)((((int32_t)x3) + 1));
            x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)));
            if (x22 >= 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x28) + ((int32_t)x21))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x28) + ((int32_t)x21)))));
                x24 = (int64_t)((((int32_t)(v2_1)) - ((int32_t)x26)));
                if (x24 >= 0) goto loc_154f010;
            }
            x22 = 0;
            x24 = 0;
            x25 = 0;
            x26 = 0;
            loc_154f010:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            x23 = (int64_t)((arg0 + 104));
            if (((int32_t)x20) == ((int32_t)x25)) {
                if (((int32_t)x28) == ((int32_t)x26)) {
                    if (((int32_t)x27) == ((int32_t)x22)) {
                        if (((int32_t)x21) == ((int32_t)x24)) {
                            auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_24(&local_28, local_18, *(int32_t*)((char*)(arg0) + 0x50));
                            x0 = (int64_t)(vcall_8_1);
                            goto loc_154f334;
                        }
                    }
                }
            }
            auto v9_1 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))));
            auto v9_2 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) + ((int32_t)x27));
            auto v9_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v9_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v9_2)));
            auto v9_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)(v9_4);
            x10 = (int64_t)((((int32_t)(v9_3)) - ((int32_t)(v9_1))));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x12 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))));
            x24 = (int64_t)(local_10);
            x25 = (int64_t)(local_14);
            if ((((int32_t)(v9_3)) - ((int32_t)(x8))) >= 0) {
                auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                x11 = (int64_t)((((int32_t)(v10_1)) - ((int32_t)x9)));
                if (x11 >= 0) goto loc_154f0e0;
            }
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x11 = 0;
            loc_154f0e0:
            local_38 = (int64_t)(((int32_t)x8));
            local_3c = (int64_t)(((int32_t)x9));
            local_40 = (int64_t)(((int32_t)x10));
            local_44 = (int64_t)(((int32_t)x11));
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(vcall_12_1);
            int64_t prev_x23_12 = x23;
            x23 = (int64_t)(local_c);
            x26 = (int64_t)(prev_x23_12);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                auto v13_2 = (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v13_3 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + ((int32_t)x27));
                auto v13_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                auto v13_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v13_3))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v13_3)));
                auto v13_6 = ((((int32_t)(v13_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)(v13_2)));
                x8 = (int64_t)(v13_4);
                x9 = (int64_t)(v13_6);
                x10 = (int64_t)((((int32_t)(v13_5)) - ((int32_t)(v13_4))));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x12 = (int64_t)(v13_2);
                if ((((int32_t)(v13_5)) - ((int32_t)(x8))) >= 0) {
                    auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                    x11 = (int64_t)((((int32_t)(v14_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_154f1a0;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_154f1a0:
                local_38 = (int64_t)(((int32_t)x8));
                local_3c = (int64_t)(((int32_t)x9));
                local_40 = (int64_t)(((int32_t)x10));
                local_44 = (int64_t)(((int32_t)x11));
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                x0 = (int64_t)(vcall_16_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                    auto v17_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                    auto v17_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1));
                    auto v17_4 = ((((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                    x8 = (int64_t)(v17_2);
                    x9 = (int64_t)(v17_4);
                    x10 = (int64_t)((((int32_t)(v17_3)) - ((int32_t)(v17_2))));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x12 = (int64_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if ((((int32_t)(v17_3)) - ((int32_t)(x8))) >= 0) {
                        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                        x11 = (int64_t)((((int32_t)(v18_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_154f258;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_154f258:
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = (int64_t)(((int32_t)x9));
                    local_40 = (int64_t)(((int32_t)x10));
                    local_44 = (int64_t)(((int32_t)x11));
                    auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                    x0 = (int64_t)(vcall_20_1);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
                        auto v21_2 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)x25)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                        auto v21_3 = ((((int32_t)(v21_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)(v21_2)));
                        auto v21_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)(v21_2)) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)(v21_2)) + 1));
                        auto v21_5 = ((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                        x8 = (int64_t)(v21_3);
                        x9 = (int64_t)(v21_5);
                        x10 = (int64_t)((((int32_t)(v21_4)) - ((int32_t)(v21_3))));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                        x12 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                        if ((((int32_t)(v21_4)) - ((int32_t)(x8))) >= 0) {
                            auto v22_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                            x11 = (int64_t)((((int32_t)(v22_1)) - ((int32_t)x9)));
                            if (x11 >= 0) goto loc_154f310;
                        }
                        x8 = 0;
                        x9 = 0;
                        x10 = 0;
                        x11 = 0;
                        loc_154f310:
                        local_38 = (int64_t)(((int32_t)x8));
                        local_3c = (int64_t)(((int32_t)x9));
                        local_40 = (int64_t)(((int32_t)x10));
                        local_44 = (int64_t)(((int32_t)x11));
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                        x0 = (int64_t)(vcall_24_1);
                    }
                }
            }
        }
        loc_154f334:
        return x0;
        // 0x154ef48..0x154f368: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1551d24 (24 bytes, 6 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        double fv0_1 = simd_pack_f32x2((farg2 + *(float*)((char*)(arg0) + 0x10)), (farg3 + *(float*)((char*)(arg0) + 0x14)));
        *(float*)((char*)(arg0) + 0x20) = (farg2 + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x24) = (farg3 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x1551d24..0x1551d3c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x2497b60) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x111ae04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x111ae08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x12bc0e0  inherited, implemented by PVZ2UIButton; introduced by Sexy::WidgetContainer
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
    //   [33] 0x111ac78  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x111ac7c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x5f8980  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x5f898c  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x12bcb48  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [77] 0x12bcd94  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [78] 0x12bcdd8  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
    //   [79] 0x12bd048  inherited, implemented by PVZ2UIButton; introduced by Sexy::Widget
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
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x165da6c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [94] 0x12bab80  inherited, implemented by PVZ2UIButton; introduced by Sexy::ButtonWidget
    //   [95] 0x12bae84  inherited, implemented by PVZ2UIButton; introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [98] 0x12bc134  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [99] 0x111ad14  own implementation (rendered above); introduced by PVZ2UIButton
    //   [100] 0x12ba8a0  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [101] 0x12bcd50  inherited, implemented by PVZ2UIButton; introduced by PVZ2UIButton
    //   [102] 0x111adb8  own implementation (rendered above); introduced by PVZ2UIButton
};
