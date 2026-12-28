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
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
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
    // helper @ 0x5c0a44 (500 bytes, 125 instructions, role=helper_d8, classCallers=17)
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

    // helper @ 0x5e9cc8 (36 bytes, 9 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(32)) {
            return *(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return "unknown";
        // 0x5e9cc8..0x5e9cec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5e9f44 (856 bytes, 214 instructions, role=helper_d5, classCallers=24)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        local_60 = 0;
        local_50 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea200;
            x24 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_50 | 1));
                if (x23 != 0) goto loc_5e9ff4;
                goto loc_5ea004;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_5e9ff4:
            memcpy@plt(x25, x24, x23);
            loc_5ea004:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        local_40 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea208;
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x23 != 0) goto loc_5ea07c;
                goto loc_5ea08c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_15_1);
            loc_5ea07c:
            memcpy@plt(x24, x22, x23);
            loc_5ea08c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(32)) {
            x22 = (int64_t)(*(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        } else {
            x22 = (int64_t)("unknown");
        }
        local_0 = 0;
        local_10 = 0;
        auto call_21_1 = strlen@plt(x22);
        x23 = (int64_t)(call_21_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_5ea130;
                goto loc_5ea140;
            }
            auto call_25_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_25_1);
            loc_5ea130:
            memcpy@plt(x24, x22, x23);
            loc_5ea140:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_27_1 = sub_5ea29c(((int32_t)x21), &local_50, ((int32_t)x20), &local_30, ((int32_t)x19), 0, &local_18);
            x0 = (int64_t)(call_27_1);
            if (((local_0) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_5ea1d0;
                loc_5ea178: // loop header
                if (((local_30) & 1) != 0) goto loc_5ea1e0;
                loc_5ea180: // loop header
                if (((local_50) & 1) != 0) {
                    loc_5ea188: // loop header
                    auto call_31_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_31_1);
                }
                loc_5ea190: // loop header
                return x0;
            }
            auto call_34_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_34_1);
            if (((local_18) & 1) == 0) goto loc_5ea178;
            loc_5ea1d0:
            auto call_35_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_35_1);
            if (((local_30) & 1) == 0) goto loc_5ea180;
            loc_5ea1e0:
            auto call_36_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_36_1);
            if (((local_50) & 1) != 0) goto loc_5ea188;
            goto loc_5ea190;
        }
        throw_length_error_0x5ac64c(sp);
        loc_5ea200:
        throw_length_error_0x5ac64c(&local_50);
        loc_5ea208:
        throw_length_error_0x5ac64c(&local_30);
        // 0x5e9f44..0x5ea29c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x5ea29c (780 bytes, 195 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ea29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        sub_5ea5a8(&local_48, ((int32_t)(((int32_t)(arg0)))), arg1, ((int32_t)(((int32_t)(arg2)))), arg3);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x19 = (int64_t)(arg7);
        x21 = (int64_t)(arg6);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg6) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg6);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5ea4e8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_5ea370;
                goto loc_5ea380;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_5ea370:
            memcpy@plt(x22, x21, x20);
            loc_5ea380:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)((sp + 32));
        if ((((int32_t)(*(uint8_t*)(arg7))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg7) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg7);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5ea4ec;
            x19 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_5ea3fc;
                goto loc_5ea40c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_15_1);
            loc_5ea3fc:
            memcpy@plt(x21, x19, x20);
            loc_5ea40c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        sub_d5ef10(&local_48, sp, /* sret_x8= */ &local_38);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_5ea4c0;
            loc_5ea430: // loop header
            if (((local_68) & 1) != 0) goto loc_5ea4d0;
            loc_5ea438: // loop header
            if (((local_50) & 1) != 0) {
                loc_5ea440: // loop header
                operator_delete@plt(local_60);
            }
            loc_5ea448: // loop header
            auto call_23_1 = sub_d0ccc8(local_38);
            x0 = (int64_t)(call_23_1);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                    x9 = (int64_t)(excl_25_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_27_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_27_2);
                }
            }
            return x0;
        }
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_5ea430;
        loc_5ea4c0:
        operator_delete@plt(local_18);
        if (((local_68) & 1) == 0) goto loc_5ea438;
        loc_5ea4d0:
        operator_delete@plt(local_78);
        if (((local_50) & 1) != 0) goto loc_5ea440;
        goto loc_5ea448;
        loc_5ea4e8:
        throw_length_error_0x5ac64c();
        loc_5ea4ec:
        throw_length_error_0x5ac64c();
        // 0x5ea29c..0x5ea5a8: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (3 unwind)
    }

    // helper @ 0x5ea5a8 (380 bytes, 95 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ea5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea6f8;
            x24 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_5ea644;
                goto loc_5ea654;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_5ea644:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_5ea654:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_5ea700;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_5ea6c8;
                goto loc_5ea6d8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x24;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_5ea6c8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_5ea6d8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)x20);
        return x0;
        loc_5ea6f8:
        throw_length_error_0x5ac64c(arg0);
        loc_5ea700:
        throw_length_error_0x5ac64c(x23);
        // 0x5ea5a8..0x5ea724: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x5eafdc (20 bytes, 5 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eafdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(0x1c5f055) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) + 1))))) << 3));
        // 0x5eafdc..0x5eaff0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62c84c (400 bytes, 100 instructions, role=helper_d4, classCallers=10)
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

    // helper @ 0x62ca80 (188 bytes, 47 instructions, role=helper_d4, classCallers=12)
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

    // helper @ 0x6a7cfc (212 bytes, 53 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a7cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_d6fb2c(0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_cabc68(*(int64_t*)(0x2574520));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 12) {
                std::string sso_0 = "UIMainMenuQuestButton";
                auto call_2_1 = sub_5beb44(sp);
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto vcall_3_1 = x0->vfunc_47();
                    x0 = (int64_t)(vcall_3_1);
                }
            }
        }
        return x0;
        // 0x6a7cfc..0x6a7dd0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x74b38c (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108e6e0(arg0);
        // 0x74b38c..0x74b390: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74b394 (380 bytes, 95 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("JoustDisabledForMaintenance") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("JoustDisabledForMaintenance");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        if (((call_0_3) & 1) != 0) {
            x19 = 1;
            if (((local_0) & 1) != 0) {
                loc_74b40c: // loop header
                operator_delete@plt(local_10);
            }
            loc_74b414: // loop header
            return ((int32_t)x19);
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_7_1 = sub_111b408(x19);
        x19 = (int64_t)(call_7_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(104);
            memset@plt(call_8_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_8_1);
        }
        auto call_9_1 = sub_111b26c(x20);
        if (((call_9_1) & 1) != 0) {
            auto call_10_1 = sub_74b5c8();
            x19 = (int64_t)((x19 < call_10_1));
            if (((local_0) & 1) != 0) goto loc_74b40c;
            goto loc_74b414;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_74b40c;
        goto loc_74b414;
        // 0x74b394..0x74b510: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x74b5c8 (284 bytes, 71 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_106b140();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        auto call_2_2 = sub_106af84(x19, call_2_1);
        x19 = (int64_t)(((int32_t)(call_2_2)));
        if (((int32_t)(x19)) != -1) {
            auto call_3_1 = sub_106b140();
            auto call_3_2 = sub_106afe8(call_3_1, ((int32_t)x19));
            auto call_3_3 = sub_715bf0();
            x20 = (int64_t)(*(int64_t*)(call_3_2));
            x21 = (int64_t)(*(int32_t*)((char*)(call_3_3) + 0x134));
            x22 = (int64_t)(*(int32_t*)((char*)(call_3_3) + 0x138));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_5_1 = sub_9f086c();
            float fv5_2 = ((((float)((uint32_t)(((int32_t)(call_5_1))))) / 100.0f) * ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x21))))))));
            x0 = (int64_t)((x20 + ((int64_t)((fv5_2 + ((float)((int32_t)x21)))))));
            goto loc_74b6b8;
        }
        x0 = 0;
        loc_74b6b8:
        return x0;
        // 0x74b5c8..0x74b6e4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7aad68 (476 bytes, 119 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_142ce54(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) != 0) goto loc_7aae28;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x23c))) != 0) goto loc_7aae28;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 4) goto loc_7aae28;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            auto vcall_6_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_6_1);
            if (x0 != 0) {
                sub_1242904(x0, 0, *(float*)((char*)(arg0) + 0x318));
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_7aae70;
            sub_caee34(*(int64_t*)(0x2574520));
            goto loc_7aaef8;
        }
        return sub_94046c(*(int64_t*)(0x2593760));
        loc_7aae28:
        *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
        x0 = (int64_t)((arg0 + 712));
        if (x0 != arg1) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_12_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
            x0 = (int64_t)(call_12_2);
        }
        *(int32_t*)((char*)(arg0) + 0x2e0) = ((int32_t)x19);
        return x0;
        loc_7aae70:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Map_Select_Level", 0);
        loc_7aaef8:
        return sub_cad7cc(*(int64_t*)(0x2574520), arg1, ((int32_t)x19));
        // 0x7aad68..0x7aaf44: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x7b247c (132 bytes, 33 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b247c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (v0_1 != 0) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95908(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_7b18f8(arg0, x8, (((int32_t)x19) & 1));
                return arg0->vfunc_100();
            }
        }
        return x0;
        // 0x7b247c..0x7b2500: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7b2f38 (360 bytes, 90 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b2f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = sub_dd79bc(arg0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_0_1);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_dd98b8(x20, &local_20, vcall_2_1);
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) != 0) {
            sub_14d5764("[#43966] WorldMap::PlayLevelOfTheDay - Starting level of the day from world map: %s", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), /* sret_x8= */ &local_8);
            sub_1687d10(&local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_5_1 = sub_7aad68(arg0, &local_20, 2, 0);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x7b2f38..0x7b30a0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x7eb17c (68 bytes, 17 instructions, role=helper_d8, classCallers=26)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_5ba788((arg0 + 16));
        *(int64_t*)(arg0) = &vtable_PlantXPAwardFulfiller;
        return call_0_1;
        // 0x7eb17c..0x7eb1c0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7f0d2c (24 bytes, 6 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f0d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(arg0)) == 33) ? 2 : ((int32_t)((((int32_t)(arg0)) == 32))));
        // 0x7f0d2c..0x7f0d44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7fdd54 (348 bytes, 87 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fdd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7fde8c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_7fde18;
                goto loc_7fde28;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_7fde18:
            memcpy@plt(x26, x25, x24);
            loc_7fde28:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_7ffb84(arg0, arg1, x23, sp, ((int32_t)x20), arg4);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_7fde8c:
        throw_length_error_0x5ac64c(sp);
        // 0x7fdd54..0x7fdeb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7ffb84 (372 bytes, 93 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ffb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                local_10 = 0;
                local_20 = 0;
                auto call_2_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7ffcd0;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_7ffc3c;
                    goto loc_7ffc4c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_7ffc3c:
                memcpy@plt(x25, arg5, x24);
                loc_7ffc4c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(arg3, ((int32_t)x21), &local_10);
                x0 = (int64_t)(vcall_8_1);
                if (((local_10) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_9_1);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_7ffcd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7ffb84..0x7ffcf8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x93ec08 (252 bytes, 63 instructions, role=helper_d7, classCallers=17)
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

    // helper @ 0x94341c (212 bytes, 53 instructions, role=helper_d5, classCallers=31)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94341c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "CoinQuickStore";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_942bd8(arg0, 1, sp, arg1, (((int32_t)(arg2)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x94341c..0x9434f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9ef5f0 (524 bytes, 131 instructions, role=helper_d7, classCallers=17)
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

    // helper @ 0xa84cd8 (8 bytes, 2 instructions, role=helper_d8, classCallers=17)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a84cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 32);
        // 0xa84cd8..0xa84ce0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa0df4 (80 bytes, 20 instructions, role=helper_d7, classCallers=17)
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

    // helper @ 0xabeb74 (356 bytes, 89 instructions, role=helper_d6, classCallers=27)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abeb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x22 = (int64_t)(((int32_t)(arg3)));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x27) {
            x28 = (int64_t)((sp | 1));
            do {
                local_0 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(arg4);
                x23 = (int64_t)(call_2_1);
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_abecb0;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)(x28);
                    if (x23 != 0) goto loc_abec24;
                    goto loc_abec34;
                }
                auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_6_1);
                loc_abec24:
                memcpy@plt(x24, arg4, x23);
                loc_abec34:
                *(uint8_t*)((char*)(x24) + x23) = 0;
                auto vcall_8_1 = x21->vfunc_5(((int32_t)x22), sp);
                x0 = (int64_t)(vcall_8_1);
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                x21 = (int64_t)((x21 + 48));
            } while (x27 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_abecb0:
        throw_length_error_0x5ac64c(sp);
        // 0xabeb74..0xabecd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc9a6ac (128 bytes, 32 instructions, role=helper_d6, classCallers=17)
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

    // helper @ 0xcac598 (272 bytes, 68 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 10) {
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
                auto call_2_1 = sub_aab660();
                if (((call_2_1) & 1) == 0) goto loc_cac5f8;
            }
            *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        }
        loc_cac5f8:
        x0 = (int64_t)((arg0 + 4960));
        if (x0 != arg2) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 4984));
        if (x0 != arg3) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v7_1);
        }
        x0 = (int64_t)((arg0 + 5008));
        if (x0 != arg1) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 15, ((int32_t)x20), ((int32_t)x19));
        // 0xcac598..0xcac6a8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xcac6a8 (68 bytes, 17 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac6a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int32_t*)((char*)(arg0) + 0x1460) = ((int32_t)(arg1));
        x0 = (int64_t)((arg0 + 5224));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xcac6a8..0xcac6ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcac6f8 (172 bytes, 43 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c8))) == -1) ? 11 : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c8))));
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(v0_1));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
            loc_cac740: // loop header
            *(int32_t*)((char*)(arg0) + 0x12d0) = 20;
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_3_1 = x0->vfunc_3();
                if (((vcall_3_1) & 1) != 0) goto loc_cac740;
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        }
        return sub_665140();
        // 0xcac6f8..0xcac7a4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xcac7a4 (32 bytes, 8 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 25, 0, 0);
        // 0xcac7a4..0xcac7c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac7c4 (32 bytes, 8 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 21, 0, 0);
        // 0xcac7c4..0xcac7e4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cacab0: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cacb3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cacb68;
                loc_cacb1c: // loop header
                goto loc_cacb84;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cacab0;
            }
        }
        loc_cacb3c:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cacb54: // loop header
        return sub_665140();
        loc_cacb68:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cacb1c;
        }
        loc_cacb84:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 23;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cacb54;
        // 0xcaca6c..0xcacba4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xcacba4 (344 bytes, 86 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cacba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 9) {
            return sub_6a7cfc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00));
        }
        *(int32_t*)((char*)(arg0) + 0x13d0) = 1;
        x0 = (int64_t)((arg0 + 5080));
        if (x0 != x1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x12c4) = 11;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_6_1 = x0->vfunc_3();
        sub_1242904(vcall_6_1, 0, 1.0f);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
            loc_cacc80: // loop header
            *(int32_t*)((char*)(arg0) + 0x12d0) = 11;
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_9_1 = x0->vfunc_3();
                if (((vcall_9_1) & 1) != 0) goto loc_cacc80;
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        }
        return sub_665140();
        // 0xcacba4..0xcaccfc: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xcaccfc (208 bytes, 52 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caccfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_caca6c(arg0, 0, 0);
        sub_14d5764("event:%d", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        x0 = (int64_t)((arg0 + 5184));
        x22 = (int64_t)(sp);
        if (x0 != x22) {
            auto call_1_1 = sub_5afa28(x0, ((((local_0) & 1) == 0) ? (x22 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xcaccfc..0xcacdcc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcad7cc (1008 bytes, 252 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x22 == 0) {
            operator_new@plt(280);
            sub_d7f154();
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_d7f1a8(x22, call_2_1, arg1, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_d7f154(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_4_1 = sub_d7f9d8(x0, &local_8);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(280);
                sub_d7f154(call_6_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            }
            auto call_7_1 = sub_d7fbe0(x0, &local_8, 1);
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) != 0) {
                if (*(int64_t*)((char*)(x23) + 0x820) == 0) {
                    auto call_9_1 = operator_new@plt(280);
                    sub_d7f154(call_9_1);
                }
                auto call_10_1 = sub_d807cc();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                x22 = (int64_t)(call_10_1);
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                }
                sub_9ef5f0(x0, *(int32_t*)((char*)(x22) + 0x80), /* sret_x8= */ sp);
                auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, sp, /* sret_x8= */ &local_20);
                auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_12_2);
                if (((call_12_4) & 1) != 0) goto loc_cad940;
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 == 0) goto loc_cad940;
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_14_1);
                goto loc_cad944;
            }
        }
        x22 = 0;
        loc_cad9e0:
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v23_1);
        if (x9 != 7) {
            if (x9 != 6) goto loc_cada64;
            auto call_25_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_25_1);
            if (((int32_t)(x0)) != 0) goto loc_cada64;
            goto loc_cada48;
        }
        auto call_27_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "pirate1", 7);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(x0)) == 0) {
            loc_cada48:
            auto call_28_1 = sub_8bf6fc();
            auto call_28_2 = sub_1245b9c(call_28_1, 18);
            x0 = (int64_t)(call_28_2);
            if (((x0) & 1) == 0) {
                auto call_29_1 = sub_8bf6fc();
                *(int32_t*)((char*)(call_29_1) + 0x8) = 18;
                x0 = (int64_t)(call_29_1);
            }
        }
        loc_cada64:
        if ((((int32_t)x22) & 1) == 0) {
            x0 = (int64_t)((arg0 + 4936));
            if (x0 != arg1) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 0;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x20);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            auto call_36_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            x0 = (int64_t)(call_36_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_cad940:
        x23 = 0;
        loc_cad944:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_17_2 = sub_8bf6fc();
        if (call_17_2 != x23) {
            x22 = 0;
        } else {
            x0 = (int64_t)((arg0 + 4936));
            x8 = (int64_t)((x22 + 40));
            x23 = (int64_t)(*(int32_t*)((char*)(x22) + 0x40));
            if (x0 != x8) {
                auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(x0, v20_1, v20_2);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 1;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            x22 = 1;
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_1);
        goto loc_cad9e0;
        // 0xcad7cc..0xcadbbc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0xcadd24 (188 bytes, 47 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadd24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)((arg0 + 5128));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242904(vcall_4_1, 1, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x21), ((int32_t)x19), 0);
        // 0xcadd24..0xcadde0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xcae1cc (620 bytes, 155 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x12bc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e8))) != 0) {
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x2f0))) & 1) != 0) goto loc_cae28c;
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 752)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 752));
            goto loc_cae2f0;
        }
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_4_1 = sub_a9f6f0();
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
            if (((call_4_1) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x1458) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x708)));
            }
            x9 = (int64_t)((x8 + 232));
            if ((arg0 + 4824) == x9) goto loc_cae3b4;
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xf0)) + 0xf8) : (x9 + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0xe8)) >> 1) : *(int64_t*)((char*)(x8) + 0xf0));
            goto loc_cae3b0;
        }
        x8 = (int64_t)(*(uint8_t*)((arg0 + 4936)));
        x20 = (int64_t)((arg0 + 4936));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_cae37c;
            goto loc_cae3b4;
        }
        if (*(int64_t*)((char*)(arg0) + 0x1350) != 0) {
            loc_cae37c:
            sub_5afa28((arg0 + 4824), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x1358) : (x20 + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x1350)));
            loc_cae3b0:
            sub_5afa28();
        }
        loc_cae3b4:
        x20 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8) != 0) {
            auto call_30_1 = sub_aab660();
            x0 = (int64_t)(call_30_1);
            if (((x0) & 1) == 0) goto loc_cae3f0;
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_31_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 12, 5, 5);
        x0 = (int64_t)(call_31_1);
        loc_cae400:
        return x0;
        loc_cae28c:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2f8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x300));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_cae2dc;
                goto loc_cae2ec;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_cae2dc:
            memcpy@plt(x22, x21, x20);
            loc_cae2ec:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_cae2f0:
            x20 = (int64_t)((arg0 + 4824));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x12e8)) = 0;
                *(int64_t*)((char*)(arg0) + 0x12e0) = 0;
            }
            sub_5c4644(x20, 0);
            *(__int128*)(x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_cae34c;
                goto loc_cae3b4;
            }
            if (*(int64_t*)((char*)(arg0) + 0x12e0) != 0) {
                loc_cae34c:
                *(int32_t*)((char*)(arg0) + 0x12bc) = 10;
            }
            goto loc_cae3b4;
        }
        throw_length_error_0x5ac64c(sp);
        loc_cae3f0:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x508) = 1;
        goto loc_cae400;
        // 0xcae1cc..0xcae438: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0xcae5ec (128 bytes, 32 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12c0) = 11;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        sub_5afa28((arg0 + 4848), g_data_0x1c7dc30, 0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 5064), arg1);
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 14, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))));
        // 0xcae5ec..0xcae66c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaee04 (40 bytes, 10 instructions, role=helper_d4, classCallers=21)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caee04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 8, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        // 0xcaee04..0xcaee2c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaee34 (16 bytes, 4 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caee34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd0) = 1;
        return;
        // 0xcaee34..0xcaee44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce46c8 (28 bytes, 7 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9548d8(*(int64_t*)(0x2593760), arg0);
        // 0xce46c8..0xce46e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4bb0 (132 bytes, 33 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(*(int64_t*)(0x2593760), 7, arg0, arg1, (((int32_t)(arg2)) & 1), &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xce4bb0..0xce4c34: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0cc04 (76 bytes, 19 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cc04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            *(int64_t*)(x8) = *(int64_t*)(x1);
            *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x1) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            }
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 16);
            return x0;
        }
        return sub_d0cd1c((x0 + 16));
        // 0xd0cc04..0xd0cc50: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd0cc50 (120 bytes, 30 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cc50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_d0cca8;
        }
        return x0;
        loc_d0cca8:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0xd0cc50..0xd0ccc8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xd0ccc8 (84 bytes, 21 instructions, role=helper_d7, classCallers=711)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_2();
            x0 = (int64_t)(vcall_1_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x19) {
            do {
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_2();
                x0 = (int64_t)(vcall_3_1);
                x20 = (int64_t)((x20 + 0x10));
            } while (x19 != x20);
        }
        return x0;
        // 0xd0ccc8..0xd0cd1c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd0cd1c (468 bytes, 117 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d0cecc;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d0cdc4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d0cdc4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_d0cdcc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((x0 + (x23 << 4)));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 + 1);
                } while (0 != 0);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)((x9 + 16));
            if (x22 != x19) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x22 - 16) - x19)) >> 4)));
                x11 = (int64_t)((x0 + ((x23 - 1) << 4)));
                do {
                    *(__int128*)(x11) = *(__int128*)((x22 - 0x10));
                    *(int64_t*)((x22 - 0x10)) = 0;
                    *(int64_t*)((char*)((x22 - 0x10)) + 0x8) = 0;
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x19 != x22);
                x9 = (int64_t)((x0 + (x9 << 4)));
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x19) {
                loc_d0ce4c: // loop header
                bool cond_16 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_16) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                        x9 = (int64_t)(excl_18_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d0ce7c;
                }
                if (x22 != x19) goto loc_d0ce4c;
            }
            loc_d0ce9c:
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d0ce7c:
        x20->vfunc_2();
        auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_22_2);
        if (x22 != x19) goto loc_d0ce4c;
        goto loc_d0ce9c;
        loc_d0cecc:
        x0 = 0;
        goto loc_d0cdcc;
        // 0xd0cd1c..0xd0cef0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0xd24354 (360 bytes, 90 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d24354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d243e0;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d2448c;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_d2448c:
        return x0;
        loc_d243e0:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d2448c;
        // 0xd24354..0xd244bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd5ef10 (3932 bytes, 983 instructions, role=helper_d7, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5ef10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = operator_new@plt(64);
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)((call_2_2 + 0x18)) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x30) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x20) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x28) = 0;
        *(int64_t*)(call_2_2) = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        local_b0 = (int64_t)((call_2_2 + 0x18));
        local_b8 = (int64_t)(call_2_2);
        sub_d631c0(&local_b0, (call_2_2 + 0x18), (call_2_2 + 0x18));
        x8 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(vcall_2_1);
        if (((int32_t)(x8)) != 24) {
            if (((int32_t)x8) != 23) {
                if (((int32_t)x8) != 6) goto loc_d5f618;
                auto call_5_1 = operator_new@plt(32);
                *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
                *(int64_t*)(call_5_1) = &vtable_std_shared_ptr_emplace_MapGadgetAwardFulfiller_std_allocator_MapGadgetAwardFulfiller;
                *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
                *(int64_t*)((call_5_1 + 0x18)) = &vtable_MapGadgetAwardFulfiller;
                local_d0 = (int64_t)((call_5_1 + 0x18));
                local_d8 = (int64_t)(call_5_1);
                sub_d634a8(&local_d0, (call_5_1 + 0x18), (call_5_1 + 0x18));
                local_d0 = 0;
                local_d8 = 0;
                *(__int128*)(&local_a0) = *(__int128*)(&local_d0);
                sub_d0cc50(x22, &local_a0);
                if (x22 != 0) {
                    x8 = (int64_t)((x22 + 8));
                    do {
                        uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                        x9 = (int64_t)(excl_7_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x22->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x22);
                    }
                }
                x22 = (int64_t)(local_d8);
                if (x22 != 0) {
                    x8 = (int64_t)((x22 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x22->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x22);
                    }
                }
                auto call_15_1 = operator_new@plt(80);
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = 0;
                *(int64_t*)(call_15_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
                sub_1324770((call_15_1 + 24), 0x133d460, *(int32_t*)(arg1), (arg0 + 8), *(int32_t*)((char*)(arg0) + 0x38));
                local_d0 = (int64_t)((call_15_1 + 24));
                local_d8 = (int64_t)(call_15_1);
                sub_d64be8(&local_d0, (call_15_1 + 24), (call_15_1 + 24));
                *(__int128*)(&local_90) = *(__int128*)(&local_d0);
                auto call_15_4 = sub_d0cc04(x22, &local_90);
                x0 = (int64_t)(call_15_4);
                if (x22 == 0) goto loc_d5f6ac;
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                goto loc_d5f690;
            }
            auto call_19_1 = operator_new@plt(56);
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = 0;
            *(int64_t*)(call_19_1) = &vtable_std_shared_ptr_emplace_MetaAwardFulfiller_std_allocator_MetaAwardFulfiller;
            *(int64_t*)((call_19_1 + 0x18)) = &vtable_MetaAwardFulfiller;
            *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            local_50 = (int64_t)((call_19_1 + 0x18));
            local_58 = (int64_t)(call_19_1);
            sub_d63610(&local_50, (call_19_1 + 0x18), (call_19_1 + 0x18));
            sub_dce460(&local_20, (arg1 + 32), /* sret_x8= */ &local_d0);
            auto call_19_4 = GeneralAwardSet_vfunc_8_0x7f0a44(&local_d0);
            x22 = (int64_t)(*(int64_t*)(call_19_4));
            x24 = (int64_t)(*(int64_t*)((char*)(call_19_4) + 0x8));
            if (x22 != x24) {
                do {
                    sub_d5ef10(x22, arg1, /* sret_x8= */ &local_20);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x8 != *(int64_t*)((char*)(x23) + 0x18)) {
                        *(int64_t*)(x8) = local_20;
                        *(int64_t*)((char*)(x8) + 0x8) = local_28;
                        x9 = (int64_t)(local_28);
                        if (x9 != 0) {
                            x8 = (int64_t)((x9 + 8));
                            do {
                                uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_23_1 + 1);
                            } while (0 != 0);
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        *(int64_t*)((char*)(x23) + 0x10) = (x8 + 16);
                        if (x23 != 0) goto loc_d5f208;
                        goto loc_d5f238;
                    }
                    sub_d62fec((x23 + 8), &local_20);
                    if (x23 != 0) {
                        loc_d5f208:
                        x8 = (int64_t)((x23 + 8));
                        do {
                            uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                            x9 = (int64_t)(excl_29_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x23->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x23);
                        }
                    }
                    loc_d5f238:
                    x22 = (int64_t)((x22 + 64));
                } while (x22 != x24);
            }
            local_20 = 12;
            local_28 = 0;
            local_30 = 0;
            auto call_33_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = 0;
            *(int64_t*)(call_33_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
            sub_1324770((call_33_1 + 24), 0x133d460, *(int32_t*)(arg1), &local_20, *(int32_t*)((char*)(arg0) + 0x38));
            sub_d64be8(&local_c0, (call_33_1 + 24), (call_33_1 + 24));
            *(__int128*)(&local_40) = *(__int128*)(&local_c0);
            sub_d0cc04(x22, &local_40);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_10 = (int64_t)(local_50);
            x0 = (int64_t)(local_b0);
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_42_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_42_1 + 1);
                } while (0 != 0);
            }
            auto call_43_1 = sub_d0cc50(x0, &local_10);
            x0 = (int64_t)(call_43_1);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                loc_d5f354: // loop header
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
                if (0 != 0) goto loc_d5f354;
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_47_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_47_2);
                }
            }
            local_d0 = (int64_t)(&vtable_GeneralAwardSet);
            x22 = (int64_t)(local_d8);
            if (x22 == 0) goto loc_d5f674;
            x23 = (int64_t)(local_e0);
            if (x23 == x22) goto loc_d5f668;
            loc_d5f3a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
            }
            x24 = (int64_t)((x23 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
            }
            x23 = (int64_t)(x24);
            if (x22 != x23) goto loc_d5f3a4;
            x0 = (int64_t)(local_d8);
            goto loc_d5f66c;
        }
        auto call_56_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_56_1) + 0x10) = 0;
        *(int64_t*)(call_56_1) = &vtable_std_shared_ptr_emplace_PlantXPAwardFulfiller_std_allocator_PlantXPAwardFulfiller;
        sub_7eb17c((call_56_1 + 24), arg0);
        local_d0 = (int64_t)((call_56_1 + 24));
        local_d8 = (int64_t)(call_56_1);
        sub_d6350c(&local_d0, (call_56_1 + 24), (call_56_1 + 24));
        local_d0 = 0;
        local_d8 = 0;
        *(__int128*)(&local_80) = *(__int128*)(&local_d0);
        sub_d0cc50(x22, &local_80);
        x23 = (int64_t)(call_56_1);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f448: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_d5f448;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_d8);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f480: // loop header
            uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
            x9 = (int64_t)(excl_63_1);
            if (0 != 0) goto loc_d5f480;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_d0 = 0;
        local_d8 = 0;
        local_d0 = 14;
        local_e0 = 0;
        auto call_66_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_66_1) + 0x10) = 0;
        *(int64_t*)(call_66_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_66_1 + 24), 0x133d460, *(int32_t*)(arg1), &local_d0, *(int32_t*)((arg0 + 56)));
        sub_d64be8(&local_20, (call_66_1 + 24), (call_66_1 + 24));
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        sub_d0cc04(x23, &local_70);
        x22 = (int64_t)((arg0 + 56));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d5f54c: // loop header
            uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
            x9 = (int64_t)(excl_68_1);
            if (0 != 0) goto loc_d5f54c;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_20 = 0xa25d24;
        auto call_73_1 = sub_5e9cc8(*(int32_t*)(arg1));
        local_c0 = (int64_t)(call_73_1);
        if (((int32_t)(*(int32_t*)(arg1))) == 12) {
            auto v74_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? (arg1 + 9) : *(int64_t*)((char*)(arg1) + 0x18));
            local_c0 = (int64_t)(v74_1);
        }
        sub_d64ccc(&local_20, &local_c0, (arg0 + 8), x22, (arg1 + 32), /* sret_x8= */ &local_d0);
        *(__int128*)(&local_60) = *(__int128*)(&local_d0);
        auto call_75_2 = sub_d0cc04(x23, &local_60);
        x0 = (int64_t)(call_75_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f604: // loop header
            uint64_t excl_77_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_77_1 - 1);
            x9 = (int64_t)(excl_77_1);
            if (0 != 0) goto loc_d5f604;
            loc_d5f690:
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_90_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_90_2);
            }
        }
        loc_d5f6ac:
        if (((int32_t)(*(int32_t*)(arg1))) == 10) {
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x8 = (int64_t)((arg1 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_d0) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d5f9c8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_d0 | 1));
                    if (x22 != 0) goto loc_d5f730;
                    goto loc_d5f740;
                }
                auto call_98_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_d8 = (int64_t)(x22);
                local_e0 = (int64_t)(call_98_1);
                local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_98_1);
                loc_d5f730:
                memcpy@plt(x23, x21, x22);
                loc_d5f740:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_101_1 = sub_5eafdc(*(int32_t*)(arg0));
            *(int64_t*)(((char*)(&local_d0) + 24)) = 0;
            *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x10) = 0;
            auto call_101_2 = strlen@plt(call_101_1, /* sret_x8= */ &local_d0);
            x21 = (int64_t)(call_101_1);
            x22 = (int64_t)(call_101_2);
            x23 = (int64_t)(((char*)(&local_d0) + 24));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d5f9c0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x23 + 1));
                if (x22 != 0) goto loc_d5f7b0;
                goto loc_d5f7c0;
            }
            auto call_105_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f8 = (int64_t)(call_105_1);
            local_e8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_105_1);
            loc_d5f7b0:
            memcpy@plt(x23, x21, x22);
            loc_d5f7c0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 0;
            x0 = (int64_t)(((char*)(&local_d0) + 48));
            x8 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d5f9d0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_100 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_d5f840;
                    goto loc_d5f850;
                }
                auto call_113_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_108 = (int64_t)(x21);
                local_110 = (int64_t)(call_113_1);
                local_100 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_113_1);
                loc_d5f840:
                memcpy@plt(x23, x22, x21);
                loc_d5f850:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_116_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_116_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_116_1) + 0x10) = 0;
            *(int64_t*)(call_116_1) = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
            sub_1324c70((call_116_1 + 24), 0x133d464, &local_d0);
            sub_d63970(&local_20, (call_116_1 + 24), (call_116_1 + 24));
            local_20 = 0;
            local_28 = 0;
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
            auto call_116_4 = sub_d0cc04(arg0, sp);
            x0 = (int64_t)(call_116_4);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                loc_d5f8d0: // loop header
                uint64_t excl_118_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_118_1 - 1);
                x9 = (int64_t)(excl_118_1);
                if (0 != 0) goto loc_d5f8d0;
                if (x9 == 0) {
                    arg0->vfunc_2();
                    auto call_120_2 = std_shared_weak_count_release_weak@plt(arg0);
                    x0 = (int64_t)(call_120_2);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                loc_d5f908: // loop header
                uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
                x9 = (int64_t)(excl_123_1);
                if (0 != 0) goto loc_d5f908;
                if (x9 == 0) goto loc_d5f978;
            }
            if (((local_100) & 1) != 0) goto loc_d5f998;
            loc_d5f924: // loop header
            if (((local_e8) & 1) != 0) goto loc_d5f9a8;
            loc_d5f92c: // loop header
            if (((local_d0) & 1) != 0) {
                loc_d5f934: // loop header
                auto call_128_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_128_1);
            }
        }
        loc_d5f93c: // loop header
        local_b0 = 0;
        local_b8 = 0;
        *(__int128*)(sret_x8) = *(__int128*)(&local_b0);
        loc_d5f948:
        return x0;
        loc_d5f618:
        auto call_79_1 = sub_d5fff0(x22, arg0, arg1, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_79_1);
        if (sret_x8 != 0) {
            x8 = (int64_t)((sret_x8 + 8));
            loc_d5f638: // loop header
            uint64_t excl_81_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_81_1 - 1);
            x9 = (int64_t)(excl_81_1);
            if (0 != 0) goto loc_d5f638;
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_83_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_83_2);
            }
        }
        goto loc_d5f948;
        loc_d5f668:
        x0 = (int64_t)(x22);
        loc_d5f66c:
        local_e0 = (int64_t)(x22);
        auto call_85_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_85_1);
        loc_d5f674:
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f680: // loop header
            uint64_t excl_88_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_88_1 - 1);
            x9 = (int64_t)(excl_88_1);
            if (0 != 0) goto loc_d5f680;
            goto loc_d5f690;
        }
        goto loc_d5f6ac;
        loc_d5f978:
        arg0->vfunc_2();
        auto call_132_2 = std_shared_weak_count_release_weak@plt(arg0);
        x0 = (int64_t)(call_132_2);
        if (((local_100) & 1) == 0) goto loc_d5f924;
        loc_d5f998:
        auto call_133_1 = operator_delete@plt(local_110);
        x0 = (int64_t)(call_133_1);
        if (((local_e8) & 1) == 0) goto loc_d5f92c;
        loc_d5f9a8:
        auto call_134_1 = operator_delete@plt(local_f8);
        x0 = (int64_t)(call_134_1);
        if (((local_d0) & 1) != 0) goto loc_d5f934;
        goto loc_d5f93c;
        loc_d5f9c0:
        throw_length_error_0x5ac64c(x23);
        loc_d5f9c8:
        throw_length_error_0x5ac64c(&local_d0);
        loc_d5f9d0:
        throw_length_error_0x5ac64c();
        // 0xd5ef10..0xd5fe6c: 983 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 54 stack-frame save/restore/adjust; 255 basic blocks (25 unwind)
    }

    // helper @ 0xd5fff0 (12172 bytes, 3043 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5fff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_180 = 0, local_190 = 0, local_1a0 = 0, local_1b0 = 0, local_1c0 = 0, local_1d0 = 0, local_1e0 = 0, local_1f0 = 0, local_20 = 0, local_200 = 0, local_210 = 0, local_220 = 0, local_230 = 0, local_240 = 0, local_250 = 0, local_260 = 0, local_270 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        local_m78 = (int64_t)(arg0);
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x18)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        *(int64_t*)(sret_x8) = (call_0_1 + 0x18);
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_1;
        sub_d631c0(sret_x8, (call_0_1 + 0x18), (call_0_1 + 0x18));
        x0 = (int64_t)(*(int32_t*)(arg1));
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) - 3));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 3)))) <= (uint64_t)(31)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf0d08) + (x8 << 2)) + g_data_0x1bf0d08)))))) { // jump table @ 0x1bf0d08
                case 0: goto loc_d6112c;
                case 1: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: goto loc_d61e7c;
                case 2: goto loc_d609ac;
                case 8: goto loc_d612a0;
                case 9: goto loc_d60edc;
                case 10: goto loc_d605dc;
                case 11: goto loc_d60b0c;
                case 12: goto loc_d614f0;
                case 14: goto loc_d61650;
                case 17: goto loc_d619b0;
                case 24: goto loc_d61760;
                case 25: goto loc_d6038c;
                case 26: goto loc_d60c8c;
                case 27: goto loc_d6075c;
                case 28: case 29: case 30: goto loc_d60090;
                case 31: goto loc_d61c14;
                default: goto loc_d61e7c;
            }
            loc_d6112c:
            sub_104053c((arg1 + 8), /* sret_x8= */ &local_30);
            sub_d63cc4(&local_m78, arg1, &local_30, /* sret_x8= */ &local_m60);
            local_m60 = 0;
            local_m58 = 0;
            *(__int128*)(&local_260) = *(__int128*)(&local_m60);
            sub_d0cc50(*(int64_t*)(sret_x8), &local_260);
            x22 = (int64_t)((arg1 + 8));
            x23 = (int64_t)(*(int64_t*)(sret_x8));
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_169_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_169_1 - 1);
                    x9 = (int64_t)(excl_169_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            x23 = (int64_t)(local_m58);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_174_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_174_1 - 1);
                    x9 = (int64_t)(excl_174_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            auto call_177_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_177_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_177_1) + 0x10) = 0;
            *(int64_t*)(call_177_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
            sub_1324770((call_177_1 + 24), 0x133d460, *(int32_t*)(arg2), x22, *(int32_t*)((char*)(arg1) + 0x38));
            local_m60 = (int64_t)((call_177_1 + 24));
            local_m58 = (int64_t)(call_177_1);
            sub_d64be8(&local_m60, (call_177_1 + 24), (call_177_1 + 24));
            *(__int128*)(&local_250) = *(__int128*)(&local_m60);
            auto call_177_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_250);
            x0 = (int64_t)(call_177_4);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_179_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_179_1 - 1);
                    x9 = (int64_t)(excl_179_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_181_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_181_2);
                }
            }
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_184_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_184_1 - 1);
                    x9 = (int64_t)(excl_184_1);
                } while (0 != 0);
                loc_d61e60:
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_304_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_304_2);
                }
            }
        }
        loc_d61e7c: // loop header
        if (((int32_t)(*(int32_t*)(arg2))) == 10) {
            local_m58 = 0;
            local_m50 = 0;
            local_m60 = 0;
            x8 = (int64_t)((arg2 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_m50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_m60) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622f0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m60 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_m60 | 1));
                    if (x22 != 0) goto loc_d61f00;
                    goto loc_d61f10;
                }
                auto call_312_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m58 = (int64_t)(x22);
                local_m50 = (int64_t)(call_312_1);
                local_m60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_312_1);
                loc_d61f00:
                memcpy@plt(x23, x21, x22);
                loc_d61f10:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_315_1 = sub_5eafdc(*(int32_t*)(arg1));
            *(int64_t*)(((char*)(&local_m60) + 24)) = 0;
            *(int64_t*)((char*)(((char*)(&local_m60) + 24)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_m60) + 24)) + 0x10) = 0;
            auto call_315_2 = strlen@plt(call_315_1, /* sret_x8= */ &local_m60);
            x21 = (int64_t)(call_315_1);
            x22 = (int64_t)(call_315_2);
            x23 = (int64_t)(((char*)(&local_m60) + 24));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622e8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_m48 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x23 + 1));
                if (x22 != 0) goto loc_d61f80;
                goto loc_d61f90;
            }
            auto call_319_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_m40 = (int64_t)(x22);
            local_m38 = (int64_t)(call_319_1);
            local_m48 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_319_1);
            loc_d61f80:
            memcpy@plt(x23, x21, x22);
            loc_d61f90:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            local_m28 = 0;
            local_m20 = 0;
            local_m30 = 0;
            x0 = (int64_t)(((char*)(&local_m60) + 48));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d622f8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_m30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_d62010;
                    goto loc_d62020;
                }
                auto call_327_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_m28 = (int64_t)(x21);
                local_m20 = (int64_t)(call_327_1);
                local_m30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_327_1);
                loc_d62010:
                memcpy@plt(x23, x22, x21);
                loc_d62020:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_330_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x10) = 0;
            *(int64_t*)(call_330_1) = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
            sub_1324c70((call_330_1 + 24), 0x133d464, &local_m60);
            sub_d63970(&local_30, (call_330_1 + 24), (call_330_1 + 24));
            local_30 = 0;
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
            auto call_330_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_10);
            x0 = (int64_t)(call_330_4);
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_332_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_332_1 - 1);
                    x9 = (int64_t)(excl_332_1);
                } while (0 != 0);
                if (x9 == 0) {
                    sret_x8->vfunc_2();
                    auto call_334_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                    x0 = (int64_t)(call_334_2);
                }
            }
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_337_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_337_1 - 1);
                    x9 = (int64_t)(excl_337_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_d6213c;
            }
            if (((local_m30) & 1) != 0) goto loc_d6215c;
            loc_d620f4: // loop header
            if (((local_m48) & 1) != 0) goto loc_d6216c;
            loc_d620fc: // loop header
            if (((local_m60) & 1) != 0) {
                loc_d62104: // loop header
                auto call_342_1 = operator_delete@plt(local_m50);
                x0 = (int64_t)(call_342_1);
            }
        }
        loc_d6210c: // loop header
        return x0;
        loc_d60090:
        auto call_2_1 = sub_7f0d2c();
        auto call_2_2 = operator_new@plt(104);
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)(call_2_2) = &vtable_std_shared_ptr_emplace_EventEnergyAwardFulfiller_std_allocator_EventEnergyAwardFulfiller;
        *(int64_t*)((call_2_2 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)((call_2_2 + 0x18)) + 0x8) = local_m78;
        sub_5ba788(((call_2_2 + 0x18) + 16), arg1);
        local_m60 = (int64_t)((call_2_2 + 0x18));
        local_m58 = (int64_t)(call_2_2);
        *(int64_t*)((char*)(call_2_2) + 0x18) = &vtable_EventEnergyAwardFulfiller;
        sub_d64ae4(&local_m60, (call_2_2 + 0x18), (call_2_2 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_60);
        x22 = (int64_t)(((int32_t)(call_2_1)));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        x23 = (int64_t)(local_m58);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        sub_14d5764("event energy %d track %d", *(int32_t*)((char*)(arg1) + 0x38), (((int32_t)x22) + 1), /* sret_x8= */ &local_m60);
        auto call_12_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_12_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x10) = 0;
        *(int64_t*)(call_12_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_12_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((char*)(arg1) + 0x38));
        sub_d64be8(&local_30, (call_12_2 + 24), (call_12_2 + 24));
        *(__int128*)(&local_50) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_50);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60220: // loop header
            uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
            x9 = (int64_t)(excl_14_1);
            if (0 != 0) goto loc_d60220;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        sub_5ba788(&local_m60, arg1);
        sub_14d5764("%d", ((int32_t)x22), /* sret_x8= */ &local_30);
        x22 = (int64_t)(((char*)(&local_m60) + 8));
        if (((local_m58) & 1) == 0) {
            local_m58 = 0;
        } else {
            *(uint8_t*)(local_m48) = 0;
            local_m50 = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_40;
        *(__int128*)(x22) = *(__int128*)(&local_30);
        local_m68 = 0xa25d10;
        auto call_22_2 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m70 = (int64_t)(call_22_2);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v23_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m70 = (int64_t)(v23_1);
        }
        sub_d64ccc(&local_m68, &local_m70, x22, ((char*)(&local_m60) + 56), (arg2 + 32), /* sret_x8= */ &local_30);
        *(__int128*)(&local_20) = *(__int128*)(&local_30);
        auto call_24_2 = sub_d0cc04(x23, &local_20);
        x0 = (int64_t)(call_24_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6033c: // loop header
            uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
            x9 = (int64_t)(excl_26_1);
            if (0 != 0) goto loc_d6033c;
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_28_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_28_2);
            }
        }
        if (((local_m40) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_m30);
            x0 = (int64_t)(call_30_1);
        }
        if (((local_m58) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_m48);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_d61e7c;
        loc_d6038c:
        auto call_33_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x10) = 0;
        *(int64_t*)(call_33_1) = &vtable_std_shared_ptr_emplace_MintsAwardFulfiller_std_allocator_MintsAwardFulfiller;
        *(int64_t*)((call_33_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_33_1) + 0x20) = x22;
        sub_5ba788((call_33_1 + 40), arg1);
        local_m60 = (int64_t)((call_33_1 + 0x18));
        local_m58 = (int64_t)(call_33_1);
        *(int64_t*)((char*)(call_33_1) + 0x18) = &vtable_MintsAwardFulfiller;
        sub_d646d4(&local_m60, (call_33_1 + 0x18), (call_33_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_120) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_120);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6041c: // loop header
            uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
            x9 = (int64_t)(excl_35_1);
            if (0 != 0) goto loc_d6041c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60454: // loop header
            uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_40_1 - 1);
            x9 = (int64_t)(excl_40_1);
            if (0 != 0) goto loc_d60454;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("mints %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_43_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_43_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_43_2) + 0x10) = 0;
        *(int64_t*)(call_43_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_43_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_43_2 + 24), (call_43_2 + 24));
        *(__int128*)(&local_110) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_110);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60510: // loop header
            uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
            x9 = (int64_t)(excl_45_1);
            if (0 != 0) goto loc_d60510;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d04;
        auto call_50_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_50_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v51_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v51_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_100) = *(__int128*)(&local_m60);
        auto call_52_2 = sub_d0cc04(x23, &local_100);
        x0 = (int64_t)(call_52_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d605c8: // loop header
            uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
            x9 = (int64_t)(excl_54_1);
            if (0 != 0) goto loc_d605c8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d605dc:
        auto call_56_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_56_1) + 0x10) = 0;
        *(int64_t*)(call_56_1) = &vtable_std_shared_ptr_emplace_PowerUpAwardFulfiller_std_allocator_PowerUpAwardFulfiller;
        *(int64_t*)((call_56_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_56_1) + 0x20) = x22;
        sub_5ba788((call_56_1 + 40), arg1);
        local_m60 = (int64_t)((call_56_1 + 0x18));
        local_m58 = (int64_t)(call_56_1);
        *(int64_t*)((char*)(call_56_1) + 0x18) = &vtable_PowerUpAwardFulfiller;
        sub_d641c0(&local_m60, (call_56_1 + 0x18), (call_56_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1e0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1e0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6066c: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_d6066c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d606a4: // loop header
            uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
            x9 = (int64_t)(excl_63_1);
            if (0 != 0) goto loc_d606a4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_66_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_66_1) + 0x10) = 0;
        *(int64_t*)(call_66_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_66_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_66_1 + 24));
        local_m58 = (int64_t)(call_66_1);
        sub_d64be8(&local_m60, (call_66_1 + 24), (call_66_1 + 24));
        *(__int128*)(&local_1d0) = *(__int128*)(&local_m60);
        auto call_66_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_1d0);
        x0 = (int64_t)(call_66_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60748: // loop header
            uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
            x9 = (int64_t)(excl_68_1);
            if (0 != 0) goto loc_d60748;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d6075c:
        auto call_70_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_70_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
        *(int64_t*)(call_70_1) = &vtable_std_shared_ptr_emplace_PennyFuelAwardFulfiller_std_allocator_PennyFuelAwardFulfiller;
        *(int64_t*)((call_70_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_70_1) + 0x20) = x22;
        sub_5ba788((call_70_1 + 40), arg1);
        local_m60 = (int64_t)((call_70_1 + 0x18));
        local_m58 = (int64_t)(call_70_1);
        *(int64_t*)((char*)(call_70_1) + 0x18) = &vtable_PennyFuelAwardFulfiller;
        sub_d648dc(&local_m60, (call_70_1 + 0x18), (call_70_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_c0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_c0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d607ec: // loop header
            uint64_t excl_72_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_72_1 - 1);
            x9 = (int64_t)(excl_72_1);
            if (0 != 0) goto loc_d607ec;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60824: // loop header
            uint64_t excl_77_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_77_1 - 1);
            x9 = (int64_t)(excl_77_1);
            if (0 != 0) goto loc_d60824;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("penny fuel %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_80_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_80_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_80_2) + 0x10) = 0;
        *(int64_t*)(call_80_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_80_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_80_2 + 24), (call_80_2 + 24));
        *(__int128*)(&local_b0) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_b0);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d608e0: // loop header
            uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
            x9 = (int64_t)(excl_82_1);
            if (0 != 0) goto loc_d608e0;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d0c;
        auto call_87_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_87_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v88_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v88_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_a0) = *(__int128*)(&local_m60);
        auto call_89_2 = sub_d0cc04(x23, &local_a0);
        x0 = (int64_t)(call_89_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60998: // loop header
            uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
            x9 = (int64_t)(excl_91_1);
            if (0 != 0) goto loc_d60998;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d609ac:
        auto call_93_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_93_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_93_1) + 0x10) = 0;
        *(int64_t*)(call_93_1) = &vtable_std_shared_ptr_emplace_UpgradeAwardFulfiller_std_allocator_UpgradeAwardFulfiller;
        sub_113a814((call_93_1 + 24), x22, arg1);
        local_m60 = (int64_t)((call_93_1 + 24));
        local_m58 = (int64_t)(call_93_1);
        sub_d63abc(&local_m60, (call_93_1 + 24), (call_93_1 + 24));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_m90) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_m90);
        x22 = (int64_t)(local_m88);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60a1c: // loop header
            uint64_t excl_95_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_95_1 - 1);
            x9 = (int64_t)(excl_95_1);
            if (0 != 0) goto loc_d60a1c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60a54: // loop header
            uint64_t excl_100_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_100_1 - 1);
            x9 = (int64_t)(excl_100_1);
            if (0 != 0) goto loc_d60a54;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_103_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_103_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_103_1) + 0x10) = 0;
        *(int64_t*)(call_103_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_103_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_103_1 + 24));
        local_m58 = (int64_t)(call_103_1);
        sub_d64be8(&local_m60, (call_103_1 + 24), (call_103_1 + 24));
        *(__int128*)(&local_ma0) = *(__int128*)(&local_m60);
        auto call_103_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_ma0);
        x0 = (int64_t)(call_103_4);
        x22 = (int64_t)(local_m98);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60af8: // loop header
            uint64_t excl_105_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_105_1 - 1);
            x9 = (int64_t)(excl_105_1);
            if (0 != 0) goto loc_d60af8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60b0c:
        auto call_107_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_107_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_107_1) + 0x10) = 0;
        *(int64_t*)(call_107_1) = &vtable_std_shared_ptr_emplace_KeyAwardFulfiller_std_allocator_KeyAwardFulfiller;
        *(int64_t*)((call_107_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_107_1) + 0x20) = x22;
        sub_5ba788((call_107_1 + 40), arg1);
        local_m60 = (int64_t)((call_107_1 + 0x18));
        local_m58 = (int64_t)(call_107_1);
        *(int64_t*)((char*)(call_107_1) + 0x18) = &vtable_KeyAwardFulfiller;
        sub_d642c4(&local_m60, (call_107_1 + 0x18), (call_107_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1c0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1c0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60b9c: // loop header
            uint64_t excl_109_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_109_1 - 1);
            x9 = (int64_t)(excl_109_1);
            if (0 != 0) goto loc_d60b9c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60bd4: // loop header
            uint64_t excl_114_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_114_1 - 1);
            x9 = (int64_t)(excl_114_1);
            if (0 != 0) goto loc_d60bd4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_117_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_117_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_117_1) + 0x10) = 0;
        *(int64_t*)(call_117_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_117_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_117_1 + 24));
        local_m58 = (int64_t)(call_117_1);
        sub_d64be8(&local_m60, (call_117_1 + 24), (call_117_1 + 24));
        *(__int128*)(&local_1b0) = *(__int128*)(&local_m60);
        auto call_117_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_1b0);
        x0 = (int64_t)(call_117_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60c78: // loop header
            uint64_t excl_119_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_119_1 - 1);
            x9 = (int64_t)(excl_119_1);
            if (0 != 0) goto loc_d60c78;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60c8c:
        auto call_121_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_121_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_121_1) + 0x10) = 0;
        *(int64_t*)(call_121_1) = &vtable_std_shared_ptr_emplace_SeasonCrownsAwardFulfiller_std_allocator_SeasonCrownsAwardFulfiller;
        *(int64_t*)((call_121_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_121_1) + 0x20) = x22;
        sub_5ba788((call_121_1 + 40), arg1);
        local_m60 = (int64_t)((call_121_1 + 0x18));
        local_m58 = (int64_t)(call_121_1);
        *(int64_t*)((char*)(call_121_1) + 0x18) = &vtable_SeasonCrownsAwardFulfiller;
        sub_d647d8(&local_m60, (call_121_1 + 0x18), (call_121_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_f0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_f0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60d1c: // loop header
            uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
            x9 = (int64_t)(excl_123_1);
            if (0 != 0) goto loc_d60d1c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60d54: // loop header
            uint64_t excl_128_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_128_1 - 1);
            x9 = (int64_t)(excl_128_1);
            if (0 != 0) goto loc_d60d54;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("season progress %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_131_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_131_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_131_2) + 0x10) = 0;
        *(int64_t*)(call_131_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_131_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_131_2 + 24), (call_131_2 + 24));
        *(__int128*)(&local_e0) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_e0);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60e10: // loop header
            uint64_t excl_133_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_133_1 - 1);
            x9 = (int64_t)(excl_133_1);
            if (0 != 0) goto loc_d60e10;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d08;
        auto call_138_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_138_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v139_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v139_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_d0) = *(__int128*)(&local_m60);
        auto call_140_2 = sub_d0cc04(x23, &local_d0);
        x0 = (int64_t)(call_140_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60ec8: // loop header
            uint64_t excl_142_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_142_1 - 1);
            x9 = (int64_t)(excl_142_1);
            if (0 != 0) goto loc_d60ec8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60edc:
        auto call_144_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_144_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_144_1) + 0x10) = 0;
        *(int64_t*)(call_144_1) = &vtable_std_shared_ptr_emplace_GemsAwardFulfiller_std_allocator_GemsAwardFulfiller;
        *(int64_t*)((call_144_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_144_1) + 0x20) = x22;
        sub_5ba788((call_144_1 + 40), arg1);
        local_m60 = (int64_t)((call_144_1 + 0x18));
        local_m58 = (int64_t)(call_144_1);
        *(int64_t*)((char*)(call_144_1) + 0x18) = &vtable_GemsAwardFulfiller;
        sub_d640bc(&local_m60, (call_144_1 + 0x18), (call_144_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_210) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_210);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60f6c: // loop header
            uint64_t excl_146_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_146_1 - 1);
            x9 = (int64_t)(excl_146_1);
            if (0 != 0) goto loc_d60f6c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60fa4: // loop header
            uint64_t excl_151_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_151_1 - 1);
            x9 = (int64_t)(excl_151_1);
            if (0 != 0) goto loc_d60fa4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("gems %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_154_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_154_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_154_2) + 0x10) = 0;
        *(int64_t*)(call_154_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_154_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_154_2 + 24), (call_154_2 + 24));
        *(__int128*)(&local_200) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_200);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61060: // loop header
            uint64_t excl_156_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_156_1 - 1);
            x9 = (int64_t)(excl_156_1);
            if (0 != 0) goto loc_d61060;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d00;
        auto call_161_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_161_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v162_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v162_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_1f0) = *(__int128*)(&local_m60);
        auto call_163_2 = sub_d0cc04(x23, &local_1f0);
        x0 = (int64_t)(call_163_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61118: // loop header
            uint64_t excl_165_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_165_1 - 1);
            x9 = (int64_t)(excl_165_1);
            if (0 != 0) goto loc_d61118;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d612a0:
        auto call_186_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_186_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_186_1) + 0x10) = 0;
        *(int64_t*)(call_186_1) = &vtable_std_shared_ptr_emplace_CoinsAwardFulfiller_std_allocator_CoinsAwardFulfiller;
        *(int64_t*)((call_186_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_186_1) + 0x20) = x22;
        sub_5ba788((call_186_1 + 40), arg1);
        local_m60 = (int64_t)((call_186_1 + 0x18));
        local_m58 = (int64_t)(call_186_1);
        *(int64_t*)((char*)(call_186_1) + 0x18) = &vtable_CoinsAwardFulfiller;
        sub_d63fb8(&local_m60, (call_186_1 + 0x18), (call_186_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_240) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_240);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61330: // loop header
            uint64_t excl_188_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_188_1 - 1);
            x9 = (int64_t)(excl_188_1);
            if (0 != 0) goto loc_d61330;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61368: // loop header
            uint64_t excl_193_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_193_1 - 1);
            x9 = (int64_t)(excl_193_1);
            if (0 != 0) goto loc_d61368;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("coins %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_196_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_196_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_196_2) + 0x10) = 0;
        *(int64_t*)(call_196_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_196_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_196_2 + 24), (call_196_2 + 24));
        *(__int128*)(&local_230) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_230);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61424: // loop header
            uint64_t excl_198_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_198_1 - 1);
            x9 = (int64_t)(excl_198_1);
            if (0 != 0) goto loc_d61424;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25cfc;
        auto call_203_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_203_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v204_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v204_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_220) = *(__int128*)(&local_m60);
        auto call_205_2 = sub_d0cc04(x23, &local_220);
        x0 = (int64_t)(call_205_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d614dc: // loop header
            uint64_t excl_207_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_207_1 - 1);
            x9 = (int64_t)(excl_207_1);
            if (0 != 0) goto loc_d614dc;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d614f0:
        auto call_209_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_209_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_209_1) + 0x10) = 0;
        *(int64_t*)(call_209_1) = &vtable_std_shared_ptr_emplace_GameFeatureAwardFulfiller_std_allocator_GameFeatureAwardFulfiller;
        sub_113a5ec((call_209_1 + 24), x22, arg1);
        local_m60 = (int64_t)((call_209_1 + 24));
        local_m58 = (int64_t)(call_209_1);
        sub_d63bc0(&local_m60, (call_209_1 + 24), (call_209_1 + 24));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_mb0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_mb0);
        x22 = (int64_t)(local_ma8);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61560: // loop header
            uint64_t excl_211_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_211_1 - 1);
            x9 = (int64_t)(excl_211_1);
            if (0 != 0) goto loc_d61560;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61598: // loop header
            uint64_t excl_216_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_216_1 - 1);
            x9 = (int64_t)(excl_216_1);
            if (0 != 0) goto loc_d61598;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_219_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_219_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_219_1) + 0x10) = 0;
        *(int64_t*)(call_219_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_219_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_219_1 + 24));
        local_m58 = (int64_t)(call_219_1);
        sub_d64be8(&local_m60, (call_219_1 + 24), (call_219_1 + 24));
        *(__int128*)(&local_270) = *(__int128*)(&local_m60);
        auto call_219_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_270);
        x0 = (int64_t)(call_219_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6163c: // loop header
            uint64_t excl_221_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_221_1 - 1);
            x9 = (int64_t)(excl_221_1);
            if (0 != 0) goto loc_d6163c;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d61650:
        auto call_223_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_223_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_223_1) + 0x10) = 0;
        *(int64_t*)(call_223_1) = &vtable_std_shared_ptr_emplace_CostumeAwardFulfiller_std_allocator_CostumeAwardFulfiller;
        *(int64_t*)((call_223_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_223_1) + 0x20) = x22;
        sub_5ba788((call_223_1 + 40), arg1);
        local_m60 = (int64_t)((call_223_1 + 0x18));
        local_m58 = (int64_t)(call_223_1);
        *(int64_t*)((char*)(call_223_1) + 0x18) = &vtable_CostumeAwardFulfiller;
        sub_d643c8(&local_m60, (call_223_1 + 0x18), (call_223_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1a0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1a0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d616e0: // loop header
            uint64_t excl_225_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_225_1 - 1);
            x9 = (int64_t)(excl_225_1);
            if (0 != 0) goto loc_d616e0;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61718: // loop header
            uint64_t excl_230_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_230_1 - 1);
            x9 = (int64_t)(excl_230_1);
            if (0 != 0) goto loc_d61718;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m60 = -1;
        x22 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            x0 = (int64_t)((x22 + 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        }
        sub_14d0ec8(x0, &local_m60);
        auto call_350_2 = sub_14a0984(local_m60);
        if (call_350_2 != 0) {
            sub_14a00d4(/* sret_x8= */ &local_m60);
        } else {
            local_m58 = 0;
            local_m50 = 0;
            local_m60 = 0;
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                local_m50 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_m60) = *(__int128*)(x22);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622fc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m60 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_m60 | 1));
                    if (x22 != 0) goto loc_d62218;
                    goto loc_d62228;
                }
                auto call_358_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m58 = (int64_t)(x22);
                local_m50 = (int64_t)(call_358_1);
                local_m60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_358_1);
                loc_d62218:
                memcpy@plt(x24, x23, x22);
                loc_d62228:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
        }
        auto call_361_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_361_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_361_1) + 0x10) = 0;
        *(int64_t*)(call_361_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_361_1 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((char*)(arg1) + 0x38));
        sub_d64be8(&local_30, (call_361_1 + 24), (call_361_1 + 24));
        *(__int128*)(&local_190) = *(__int128*)(&local_30);
        auto call_361_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_190);
        x0 = (int64_t)(call_361_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d622a4: // loop header
            uint64_t excl_363_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_363_1 - 1);
            x9 = (int64_t)(excl_363_1);
            if (0 != 0) goto loc_d622a4;
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_365_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_365_2);
            }
        }
        if (((local_m60) & 1) == 0) goto loc_d61e7c;
        auto call_367_1 = operator_delete@plt(local_m50);
        x0 = (int64_t)(call_367_1);
        goto loc_d61e7c;
        loc_d61760:
        auto call_235_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_235_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_235_1) + 0x10) = 0;
        *(int64_t*)(call_235_1) = &vtable_std_shared_ptr_emplace_TicketsAwardFulfiller_std_allocator_TicketsAwardFulfiller;
        *(int64_t*)((call_235_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_235_1) + 0x20) = x22;
        sub_5ba788((call_235_1 + 40), arg1);
        local_m60 = (int64_t)((call_235_1 + 0x18));
        local_m58 = (int64_t)(call_235_1);
        *(int64_t*)((char*)(call_235_1) + 0x18) = &vtable_TicketsAwardFulfiller;
        sub_d645d0(&local_m60, (call_235_1 + 0x18), (call_235_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_150) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_150);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d617f0: // loop header
            uint64_t excl_237_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_237_1 - 1);
            x9 = (int64_t)(excl_237_1);
            if (0 != 0) goto loc_d617f0;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61828: // loop header
            uint64_t excl_242_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_242_1 - 1);
            x9 = (int64_t)(excl_242_1);
            if (0 != 0) goto loc_d61828;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("tickets %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_245_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_245_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_245_2) + 0x10) = 0;
        *(int64_t*)(call_245_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_245_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_245_2 + 24), (call_245_2 + 24));
        *(__int128*)(&local_140) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_140);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d618e4: // loop header
            uint64_t excl_247_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_247_1 - 1);
            x9 = (int64_t)(excl_247_1);
            if (0 != 0) goto loc_d618e4;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d1c;
        auto call_252_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_252_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v253_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v253_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_130) = *(__int128*)(&local_m60);
        auto call_254_2 = sub_d0cc04(x23, &local_130);
        x0 = (int64_t)(call_254_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6199c: // loop header
            uint64_t excl_256_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_256_1 - 1);
            x9 = (int64_t)(excl_256_1);
            if (0 != 0) goto loc_d6199c;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d619b0:
        auto call_258_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_258_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_258_1) + 0x10) = 0;
        *(int64_t*)(call_258_1) = &vtable_std_shared_ptr_emplace_SproutsAwardFulfiller_std_allocator_SproutsAwardFulfiller;
        *(int64_t*)((call_258_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_258_1) + 0x20) = x22;
        sub_5ba788((call_258_1 + 40), arg1);
        local_m60 = (int64_t)((call_258_1 + 0x18));
        local_m58 = (int64_t)(call_258_1);
        *(int64_t*)((char*)(call_258_1) + 0x18) = &vtable_SproutsAwardFulfiller;
        sub_d644cc(&local_m60, (call_258_1 + 0x18), (call_258_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_180) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_180);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61a40: // loop header
            uint64_t excl_260_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_260_1 - 1);
            x9 = (int64_t)(excl_260_1);
            if (0 != 0) goto loc_d61a40;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        x24 = (int64_t)(&local_m60);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61a7c: // loop header
            uint64_t excl_265_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_265_1 - 1);
            x9 = (int64_t)(excl_265_1);
            if (0 != 0) goto loc_d61a7c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m60 = 12;
        local_m58 = 0;
        local_m50 = 0;
        *(uint16_t*)((char*)(x24) + 0x5) = 29813;
        *(int32_t*)((char*)(x24) + 0x1) = 0x6f727073;
        auto call_268_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_268_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_268_1) + 0x10) = 0;
        *(int64_t*)(call_268_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_268_1 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 56)));
        sub_d64be8(&local_30, (call_268_1 + 24), (call_268_1 + 24));
        *(__int128*)(&local_170) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_170);
        x22 = (int64_t)((arg1 + 56));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61b48: // loop header
            uint64_t excl_270_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_270_1 - 1);
            x9 = (int64_t)(excl_270_1);
            if (0 != 0) goto loc_d61b48;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d20;
        auto call_275_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_275_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v276_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v276_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_160) = *(__int128*)(&local_m60);
        auto call_277_2 = sub_d0cc04(x23, &local_160);
        x0 = (int64_t)(call_277_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61c00: // loop header
            uint64_t excl_279_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_279_1 - 1);
            x9 = (int64_t)(excl_279_1);
            if (0 != 0) goto loc_d61c00;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d61c14:
        auto call_281_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_281_1) + 0x10) = 0;
        *(int64_t*)(call_281_1) = &vtable_std_shared_ptr_emplace_ZPSAwardFulfiller_std_allocator_ZPSAwardFulfiller;
        *(int64_t*)((call_281_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_281_1) + 0x20) = x22;
        sub_5ba788((call_281_1 + 40), arg1);
        local_m60 = (int64_t)((call_281_1 + 0x18));
        local_m58 = (int64_t)(call_281_1);
        *(int64_t*)((char*)(call_281_1) + 0x18) = &vtable_ZPSAwardFulfiller;
        sub_d649e0(&local_m60, (call_281_1 + 0x18), (call_281_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_90) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_90);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61ca4: // loop header
            uint64_t excl_283_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_283_1 - 1);
            x9 = (int64_t)(excl_283_1);
            if (0 != 0) goto loc_d61ca4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61cdc: // loop header
            uint64_t excl_288_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_288_1 - 1);
            x9 = (int64_t)(excl_288_1);
            if (0 != 0) goto loc_d61cdc;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("zps %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_291_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_291_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_291_2) + 0x10) = 0;
        *(int64_t*)(call_291_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_291_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_291_2 + 24), (call_291_2 + 24));
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_80);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61d98: // loop header
            uint64_t excl_293_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_293_1 - 1);
            x9 = (int64_t)(excl_293_1);
            if (0 != 0) goto loc_d61d98;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d0c;
        auto call_298_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_298_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v299_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v299_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_70) = *(__int128*)(&local_m60);
        auto call_300_2 = sub_d0cc04(x23, &local_70);
        x0 = (int64_t)(call_300_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61e50: // loop header
            uint64_t excl_302_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_302_1 - 1);
            x9 = (int64_t)(excl_302_1);
            if (0 != 0) goto loc_d61e50;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d6213c:
        sret_x8->vfunc_2();
        auto call_345_2 = std_shared_weak_count_release_weak@plt(sret_x8);
        x0 = (int64_t)(call_345_2);
        if (((local_m30) & 1) == 0) goto loc_d620f4;
        loc_d6215c:
        auto call_346_1 = operator_delete@plt(local_m20);
        x0 = (int64_t)(call_346_1);
        if (((local_m48) & 1) == 0) goto loc_d620fc;
        loc_d6216c:
        auto call_347_1 = operator_delete@plt(local_m38);
        x0 = (int64_t)(call_347_1);
        if (((local_m60) & 1) != 0) goto loc_d62104;
        goto loc_d6210c;
        loc_d622e8:
        throw_length_error_0x5ac64c(x23);
        loc_d622f0:
        throw_length_error_0x5ac64c(&local_m60);
        loc_d622f8:
        throw_length_error_0x5ac64c();
        loc_d622fc:
        throw_length_error_0x5ac64c(&local_m60);
        // 0xd5fff0..0xd62f7c: 3043 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 107 stack-frame save/restore/adjust; 728 basic blocks (111 unwind)
    }

    // helper @ 0xd62fec (468 bytes, 117 instructions, role=helper_d8, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d62fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d6319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d63094;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d63094:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_d6309c: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((x0 + (x23 << 4)));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 + 1);
                } while (0 != 0);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)((x9 + 16));
            if (x22 != x19) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x22 - 16) - x19)) >> 4)));
                x11 = (int64_t)((x0 + ((x23 - 1) << 4)));
                do {
                    *(__int128*)(x11) = *(__int128*)((x22 - 0x10));
                    *(int64_t*)((x22 - 0x10)) = 0;
                    *(int64_t*)((char*)((x22 - 0x10)) + 0x8) = 0;
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x19 != x22);
                x9 = (int64_t)((x0 + (x9 << 4)));
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x19) {
                loc_d6311c: // loop header
                bool cond_16 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_16) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                        x9 = (int64_t)(excl_18_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d6314c;
                }
                if (x22 != x19) goto loc_d6311c;
            }
            loc_d6316c:
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d6314c:
        x20->vfunc_2();
        auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_22_2);
        if (x22 != x19) goto loc_d6311c;
        goto loc_d6316c;
        loc_d6319c:
        x0 = 0;
        goto loc_d6309c;
        // 0xd62fec..0xd631c0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0xd631c0 (44 bytes, 11 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d631c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd631c0..0xd631ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd634a8 (44 bytes, 11 instructions, role=helper_d8, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d634a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd634a8..0xd634d4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6350c (44 bytes, 11 instructions, role=helper_d8, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6350c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd6350c..0xd63538: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63610 (44 bytes, 11 instructions, role=helper_d8, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63610..0xd6363c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63970 (44 bytes, 11 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63970..0xd6399c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63abc (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63abc..0xd63ae8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63bc0 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63bc0..0xd63bec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63cc4 (352 bytes, 88 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_PlantAwardFulfiller_std_allocator_PlantAwardFulfiller;
        local_8 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 24));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        sub_139a798(x21, x1, arg1, &local_8);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        auto call_8_1 = sub_d63e24(sret_x8, x21, x21);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd63cc4..0xd63e24: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd63e24 (44 bytes, 11 instructions, role=helper_d10, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63e24..0xd63e50: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63fb8 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63fb8..0xd63fe4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd640bc (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d640bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd640bc..0xd640e8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd641c0 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d641c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd641c0..0xd641ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd642c4 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d642c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd642c4..0xd642f0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd643c8 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d643c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd643c8..0xd643f4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd644cc (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d644cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd644cc..0xd644f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd645d0 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d645d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd645d0..0xd645fc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd646d4 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d646d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd646d4..0xd64700: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd647d8 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d647d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd647d8..0xd64804: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd648dc (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d648dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd648dc..0xd64908: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd649e0 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d649e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd649e0..0xd64a0c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64ae4 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd64ae4..0xd64b10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64be8 (44 bytes, 11 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd64be8..0xd64c14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64ccc (440 bytes, 110 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_StringContextAwardBroadcaster_std_allocator_StringContextAwardBroadcaster;
        local_10 = 0;
        local_20 = 0;
        auto call_0_2 = strlen@plt(*(int64_t*)(arg1));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(arg4);
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((&local_10 | 1));
                if (x25 != 0) goto loc_d64dbc;
                goto loc_d64dcc;
            }
            auto call_4_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(x24);
            x22 = (int64_t)(arg2);
            x23 = (int64_t)(arg3);
            x27 = (int64_t)(call_4_1);
            x28 = (int64_t)(arg4);
            loc_d64dbc:
            memcpy@plt(x27, x26, x25);
            loc_d64dcc:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            sub_1324910((x19 + 24), x24, &local_10, x22, *(int32_t*)(x23), x28);
            x23 = (int64_t)((x19 + 24));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            *(int64_t*)(sret_x8) = x23;
            *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
            auto call_8_1 = sub_d64e84(sret_x8, x23, x23);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_10);
        // 0xd64ccc..0xd64e84: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd64e84 (44 bytes, 11 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd64e84..0xd64eb0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d4, classCallers=13)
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

    // helper @ 0xd7f1a8 (668 bytes, 167 instructions, role=helper_d5, classCallers=17)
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

    // helper @ 0xd7f444 (1056 bytes, 264 instructions, role=helper_d6, classCallers=17)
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

    // helper @ 0xd7f9d8 (232 bytes, 58 instructions, role=helper_d5, classCallers=16)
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

    // helper @ 0xd7fbe0 (408 bytes, 102 instructions, role=helper_d5, classCallers=16)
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

    // helper @ 0xd7fe08 (1228 bytes, 307 instructions, role=helper_d6, classCallers=16)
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

    // helper @ 0xd80318 (844 bytes, 211 instructions, role=helper_d6, classCallers=16)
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

    // helper @ 0xd80664 (352 bytes, 88 instructions, role=helper_d6, classCallers=17)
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

    // helper @ 0xd807cc (8 bytes, 2 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d807cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0xd807cc..0xd807d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd8bcc4 (380 bytes, 95 instructions, role=helper_d5, classCallers=15)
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

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x20)) >> 1) : *(int64_t*)((char*)(x1) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x30) : ((x1 + 32) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1));
                x9 = (int64_t)((x21 + 0x20));
                x10 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x19 == 0) {
                            loc_d945f8:
                            return (x21 != 0);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_d945e8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d945f8;
                    }
                    if (x19 == 0) goto loc_d945f8;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d945f8;
                }
                loc_d945e8:
                x21 = (int64_t)((x21 + 384));
            } while (x21 != x22);
        }
        x21 = 0;
        goto loc_d945f8;
        // 0xd94540..0xd94610: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd94fc (40 bytes, 10 instructions, role=helper_d7, classCallers=16)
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

    // helper @ 0xdd9800 (20 bytes, 5 instructions, role=helper_d7, classCallers=16)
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

    // helper @ 0xdd98b8 (364 bytes, 91 instructions, role=helper_d5, classCallers=11)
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

    // helper @ 0xdd9a24 (544 bytes, 136 instructions, role=helper_d6, classCallers=11)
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

    // helper @ 0xdda740 (4 bytes, 1 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dda740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_dda744(arg0);
        // 0xdda740..0xdda744: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdda744 (820 bytes, 205 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dda744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((char*)(x22) + 0xd38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x19) + 0x8) = x20;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
        }
        auto call_4_1 = sub_8bf6fc();
        sub_dd98b8(x19, &local_20, call_4_1);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(280);
            sub_d7f154(call_5_1);
            x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_6_1 = sub_8bf6fc();
        sub_d7f1a8(x19, call_6_1, &local_20, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x0 == 0) {
            auto call_7_1 = operator_new@plt(280);
            sub_d7f154(call_7_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_8_1 = sub_d7f9d8(x0, &local_8);
        if (((call_8_1) & 1) != 0) {
            sub_ddad50();
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
            if (x19 == 0) {
                auto call_11_1 = operator_new@plt(24);
                *(int64_t*)((char*)(x22) + 0xd38) = call_11_1;
                *(int64_t*)(call_11_1) = &vtable_LevelOfTheDaySystem;
                x19 = (int64_t)(call_11_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
            }
            auto call_14_1 = sub_ddb178(x19);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x19 = (int64_t)(((int32_t)(call_14_1)));
            if (x0 == 0) {
                auto call_15_1 = operator_new@plt(232);
                sub_9ea554(call_15_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_16_1 = x0->vfunc_3();
            auto call_16_2 = sub_123e72c(vcall_16_1);
            x20 = (int64_t)(vcall_16_1);
            if (((int32_t)x19) > ((int32_t)(call_16_2))) {
                x19 = 0;
                if (((local_8) & 1) != 0) goto loc_dda988;
                goto loc_dda990;
            }
            sub_123e78c(x20, ((int32_t)x19));
            auto vcall_19_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xdd78d0);
            sub_abeb74(*(int64_t*)(0x2513070), g_data_0xdd78d0, vcall_19_2, ((int32_t)x19), "Map");
            sub_ddad50();
        }
        x19 = 1;
        if (((local_8) & 1) != 0) {
            loc_dda988:
            operator_delete@plt(local_18);
        }
        loc_dda990:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return ((int32_t)x19);
        // 0xdda744..0xddaa78: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (6 unwind)
    }

    // helper @ 0xddaa78 (488 bytes, 122 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddaa78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((char*)(x23) + 0xd38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_6_1 = x0->vfunc_3();
        auto call_6_2 = sub_ddac60(x20, vcall_6_1);
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = sub_dda744(arg0);
            x0 = 1;
            if ((((int32_t)(((int32_t)(call_7_1)))) & 1) != 0) goto loc_ddabfc;
            local_0 = 0;
            local_0 = 36;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xdda740);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            std::string sso_0 = "GameReplayForCoins";
            sub_94341c(*(int64_t*)(0x2593760), sp, 1, &local_18);
            x0 = 0;
            goto loc_ddabfc;
        }
        sub_ddad50();
        x0 = 1;
        loc_ddabfc:
        return x0;
        // 0xddaa78..0xddac60: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xddac60 (240 bytes, 60 instructions, role=helper_d4, classCallers=11)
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

    // helper @ 0xddad50 (508 bytes, 127 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddad50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8) != 0) {
            auto call_1_1 = sub_7b2f38();
            x0 = (int64_t)(call_1_1);
        } else {
            local_20 = 0;
            local_30 = 0;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
            if (x19 == 0) {
                auto call_3_1 = operator_new@plt(24);
                *(int64_t*)((char*)(x22) + 0xd38) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_LevelOfTheDaySystem;
                x19 = (int64_t)(call_3_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_7_1 = operator_new@plt(232);
                sub_9ea554(call_7_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_8_1 = x0->vfunc_3();
            auto call_8_2 = sub_dd98b8(x19, &local_20, vcall_8_1);
            x0 = (int64_t)(call_8_2);
            if (((x0) & 1) != 0) {
                sub_14d5764("[#43966] MainMenu::PlayLevelOfTheDay - Starting level of the day from main menu: %s", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), /* sret_x8= */ &local_8);
                sub_1687d10(&local_8);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto call_11_1 = sub_cad7cc(*(int64_t*)(0x2574520), &local_20, 2);
                x0 = (int64_t)(call_11_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0xddad50..0xddaf4c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xddaf4c (556 bytes, 139 instructions, role=helper_d4, classCallers=11)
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

    // helper @ 0xddb178 (312 bytes, 78 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            x19 = (int64_t)(call_3_1);
            if (x19 != 0) {
                auto call_4_1 = sub_1245190(x19);
                auto call_4_2 = sub_ddbdf4(call_4_1, ((int32_t)(call_4_1)));
                local_4 = 0;
                x20 = (int64_t)(call_4_2);
                if (x20 == 0) goto loc_ddb24c;
                if (*(int64_t*)((char*)(x20) + 0x48) == *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddb24c;
                auto call_6_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
                auto call_6_2 = sub_ddc200(call_6_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_6_1)), &local_4);
                x20 = (int64_t)(call_6_2);
                if (x20 == 0) goto loc_ddb24c;
                auto call_7_1 = sub_1245070(x19);
                x22 = (int64_t)((x20 + 0xe8));
                x23 = (int64_t)(*(int32_t*)((x20 + 0xe8)));
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) <= ((int32_t)(call_7_1))) goto loc_ddb280;
                x8 = 0;
                if ((((int32_t)x23) & (1ULL << 31)) == 0) goto loc_ddb290;
                goto loc_ddb24c;
            }
            local_4 = 0;
        }
        loc_ddb24c: // loop header
        auto call_11_1 = sub_dd7a64();
        x22 = (int64_t)((call_11_1 + 92));
        do {
            x0 = (int64_t)(*(int32_t*)(x22));
            return x0;
            loc_ddb280:
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xec))) > 0));
            if ((((int32_t)x23) & (1ULL << 31)) != 0) goto loc_ddb24c;
            loc_ddb290:
        } while (((int32_t)x8) == 0);
        goto loc_ddb24c;
        // 0xddb178..0xddb2b0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xde0cc0 (28 bytes, 7 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de0cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xde0cc0..0xde0cdc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x104053c (500 bytes, 125 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_104053c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x10 = (int64_t)(v0_1);
        if (x10 != 7) {
            if (x10 != 10) {
                if (x10 != 9) goto loc_1040654;
                auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "sunflower", 9);
                if (((int32_t)(call_3_1)) != 0) goto loc_1040654;
                auto call_4_1 = operator_new@plt(40);
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
                sub_139a778((call_4_1 + 24), 10);
                x21 = (int64_t)((call_4_1 + 24));
                goto loc_10406c8;
            }
            auto call_5_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "potatomine", 10);
            if (((int32_t)(call_5_1)) != 0) goto loc_1040654;
            auto call_6_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
            *(int64_t*)(call_6_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
            sub_139a778((call_6_1 + 24), 21);
            x21 = (int64_t)((call_6_1 + 24));
            goto loc_10406c8;
        }
        auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "wallnut", 7);
        if (((int32_t)(call_7_1)) != 0) {
            loc_1040654:
            auto call_8_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
            *(int64_t*)(call_8_1) = &vtable_std_shared_ptr_emplace_NullTutorialFunnelTrigger_std_allocator_NullTutorialFunnelTrigger;
            *(int64_t*)((call_8_1 + 0x18)) = &vtable_NullTutorialFunnelTrigger;
            local_0 = (int64_t)((call_8_1 + 0x18));
            auto call_8_2 = sub_1040794(sp, (call_8_1 + 0x18), (call_8_1 + 0x18));
            x0 = (int64_t)(call_8_2);
        } else {
            auto call_9_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            *(int64_t*)(call_9_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
            sub_139a778((call_9_1 + 24), 15);
            x21 = (int64_t)((call_9_1 + 24));
            loc_10406c8:
            auto call_10_1 = sub_1040730(sp, x21, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        return x0;
        // 0x104053c..0x1040730: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1040730 (44 bytes, 11 instructions, role=helper_d10, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1040730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x1040730..0x104075c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1040794 (44 bytes, 11 instructions, role=helper_d10, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1040794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x1040794..0x10407c0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104ff40 (68 bytes, 17 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x104ffc8 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ffc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_104ffdc((arg0 + 72), 0);
        // 0x104ffc8..0x104ffd4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104ffdc (516 bytes, 129 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x10501e0 (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x106af84 (100 bytes, 25 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106af84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            x11 = (int64_t)(x9);
            x12 = (int64_t)(x9);
            do {
                x11 = (int64_t)((x11 - 0x88));
                if ((uint64_t)(*(int64_t*)(x11)) < (uint64_t)(x1)) {
                    auto v6_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((x9 - x12)) >> 3))) * 0xf0f0f0f1)))))) + (((int32_t)(((uint64_t)(x8) >> 3))) * 0xf0f0f0f1));
                    return (((int32_t)(v6_1)) - 1);
                }
                x12 = (int64_t)(x11);
            } while (x10 != x12);
            return -1;
        }
        return -1;
        // 0x106af84..0x106afe8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x106afe8 (68 bytes, 17 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106afe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28))) >> 3) * 0xf0f0f0f0f0f0f0f1);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(v1_1) <= (uint64_t)(x9)) {
                return 0;
            }
            return (x8 + (x9 * 136));
        }
        return 0;
        // 0x106afe8..0x106b02c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x111ab90 (232 bytes, 58 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111ab90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        auto call_0_1 = sub_104ff40(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x23 = 0x2593760;
        if (((int32_t)(((int32_t)(x0)))) == 7) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2d0))) != 7) {
                arg0->vfunc_50(0);
                auto call_2_2 = sub_104ffc8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0), *(int32_t*)((char*)(arg0) + 0x2d4));
                sub_12bb76c(arg0);
                sub_63773c(sp, call_2_2, 1);
                sub_12baa9c(arg0, sp, 0);
                auto call_2_6 = sub_10501e0(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0), *(int32_t*)((char*)(arg0) + 0x2d4));
                x0 = (int64_t)(call_2_6);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x2d0) = ((int32_t)x20);
        return x0;
        // 0x111ab90..0x111ac78: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x111ae2c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto DraperFeatureButton_0x180_vfunc_0_0x111ae2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIButton_vfunc_2_0x12ba2a4((this - 384));
        // 0x111ae2c..0x111ae34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111ae34 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto DraperFeatureButton_0x180_vfunc_1_0x111ae34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIButton_vfunc_2_0x12ba2a4((this - 384));
        return operator_delete@plt((this - 384));
        // 0x111ae34..0x111ae5c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111ae5c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto DraperFeatureButton_0x2c8_vfunc_0_0x111ae5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PVZ2UIButton_vfunc_2_0x12ba2a4((this - 712));
        // 0x111ae5c..0x111ae64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111ae64 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto DraperFeatureButton_0x2c8_vfunc_1_0x111ae64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIButton_vfunc_2_0x12ba2a4((this - 712));
        return operator_delete@plt((this - 712));
        // 0x111ae64..0x111ae8c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111b510 (8 bytes, 2 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111b510..0x111b518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113a5ec (72 bytes, 18 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113a5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        auto call_0_1 = sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_GameFeatureAwardFulfiller;
        return call_0_1;
        // 0x113a5ec..0x113a634: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113a814 (512 bytes, 128 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113a814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_UpgradeAwardFulfiller;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5eb91c((x21 + 8), (arg2 + 8));
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x0 = (int64_t)((arg0 + 24));
        x8 = (int64_t)((x20 + 352));
        if (x0 != x8) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x160))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x170) : (x8 + 1));
            auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x160))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x160)) >> 1) : *(int64_t*)((char*)(x20) + 0x168));
            sub_5afa28(x0, v10_1, v10_2);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x113a814..0x113aa14: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x118735c (24 bytes, 6 instructions, role=helper_d4, classCallers=10)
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

    // helper @ 0x123e4e8 (8 bytes, 2 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xc8);
        // 0x123e4e8..0x123e4f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1243b14 (588 bytes, 147 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GameFeatureType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5f6140((x21 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
            if (x8 != x9) {
                x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x68));
                loc_1243c38: // loop header
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x10)) {
                    x9 = (int64_t)((x9 + 4));
                    if (x8 != x9) goto loc_1243c38;
                }
                if (x8 == x9) goto loc_1243cf0;
                loc_1243c58: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
                if ((*(int64_t*)((char*)(arg0) + 0x2a8) - x8) != 0) {
                    auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x20 = 0;
                    x21 = (int64_t)(((int64_t)(x9) >> 5));
                    x22 = (int64_t)(v16_1);
                    x24 = (int64_t)((x8 + 16));
                    do {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x24) - 0x10));
                        if (((x8) & 1) == 0) {
                            x0 = (int64_t)((x24 - 15));
                            x25 = (int64_t)(((uint64_t)(x8) >> 1));
                        } else {
                            x0 = (int64_t)(*(int64_t*)(x24));
                            x25 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        }
                        if ((((uint64_t)(x22) < (uint64_t)(x25)) ? x22 : x25) != 0) {
                            auto call_21_1 = memcmp@plt(x0, x19);
                            if (((int32_t)(call_21_1)) != 0) goto loc_1243cc4;
                        }
                        if (x25 == x22) goto loc_1243cd8;
                        loc_1243cc4:
                        x20 = (int64_t)((x20 + 1));
                        x24 = (int64_t)((x24 + 32));
                    } while ((uint64_t)(x21) > (uint64_t)(x20));
                }
                x20 = -1;
                loc_1243cd8:
                x0 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 31))) ^ 1));
                goto loc_1243cf4;
            }
            if (x8 != x8) goto loc_1243c58;
        }
        loc_1243cf0:
        x0 = 0;
        loc_1243cf4:
        return x0;
        // 0x1243b14..0x1243d60: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x129e2b0 (188 bytes, 47 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_66f5bc(arg0, "\n", /* sret_x8= */ sp);
        sub_60fb50(g_data_0x258edf8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_1687d10(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x129e2b0..0x129e36c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x129e36c (188 bytes, 47 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129e36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_66f5bc(arg0, "\n", /* sret_x8= */ sp);
        sub_60fb50(g_data_0x258edf8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_1687d10(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x129e36c..0x129e428: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x129e428 (688 bytes, 172 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x129e6d8 (3328 bytes, 832 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x129f3d8 (8616 bytes, 2154 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x12a1580 (944 bytes, 236 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x12a1954 (420 bytes, 105 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3f = 0, local_8 = 0;
        sub_1458c38(1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_1669900(/* sret_x8= */ &local_8);
        auto call_0_3 = sub_757acc(&local_8, 0, "market://details?id=", 20);
        local_3f = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x8));
        local_38 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x1));
        *(int64_t*)(call_0_3) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        x21 = (int64_t)(*(uint8_t*)(call_0_3));
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        local_20 = (int64_t)(((int32_t)x21));
        local_28 = (int64_t)(local_3f);
        local_3f = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_17(&local_20, 0);
        sub_695840("Opening Rating URL : ", &local_20, /* sret_x8= */ &local_8);
        auto call_5_3 = sub_129e2b0(&local_8);
        x0 = (int64_t)(call_5_3);
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x12a1954..0x12a1af8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x12a1af8 (628 bytes, 157 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024(arg0);
        std::string sso_40 = "AwardType";
        auto call_0_2 = sub_5c97c0((call_0_1 + 136), &sso_40);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if ((call_0_1 + 144) != x0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x22 == 0) goto loc_12a1b8c;
            sub_1622dd8(x22);
            goto loc_12a1b8c;
        }
        x22 = 0;
        loc_12a1b8c:
        auto call_4_1 = sub_5c97c0((x22 + 152), arg0);
        x0 = (int64_t)(call_4_1);
        if ((x22 + 160) != x0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            loc_12a1bb8: // loop header
            if (x22 == 0) {
                sub_14d5764("Malformed Draper Award Type (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_40);
                sub_129e36c(&local_40);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
            }
            local_30 = 0;
            local_20 = 0;
            x21 = (int64_t)(*(int32_t*)((char*)(x22) + 0x60));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(arg2);
                goto loc_12a1c90;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12a1d20;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_12a1c5c;
            local_20 = (int64_t)(((int32_t)((x22 << 1))));
            x23 = (int64_t)((&local_20 | 1));
            if (x22 != 0) goto loc_12a1c7c;
            goto loc_12a1c8c;
        }
        x22 = 0;
        if (((local_40) & 1) != 0) goto loc_12a1bb0;
        goto loc_12a1bb8;
        loc_12a1c5c:
        auto call_18_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_18_1);
        loc_12a1c7c:
        memcpy@plt(x23, x20, x22);
        loc_12a1c8c:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        loc_12a1c90:
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        auto call_21_1 = sub_5e9f44(((int32_t)x21), &local_20, ((int32_t)x19), &local_8, 20, 0);
        x0 = (int64_t)(call_21_1);
        if (((local_8) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_22_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_12a1d20:
        throw_length_error_0x5ac64c(&local_20);
        // 0x12a1af8..0x12a1d6c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x12a1d6c (612 bytes, 153 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x21 = (int64_t)(vcall_2_1);
        if (((int32_t)x19) > 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x22 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x478) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x22 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_6bafe4((x22 + 8), arg0);
            x23 = (int64_t)(call_5_1);
            if ((x22 + 16) == x23) goto loc_12a1e70;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 56));
            goto loc_12a1e74;
        }
        sub_14d5764("Malformed Draper Gift Count (%d)", ((int32_t)x19), /* sret_x8= */ &local_10);
        auto call_7_2 = sub_129e36c(&local_10);
        x0 = (int64_t)(call_7_2);
        loc_12a1f24:
        if (((local_10) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_18_1);
        }
        loc_12a1f34:
        return x0;
        loc_12a1e70:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_12a1e74:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 != 0) {
            auto call_14_1 = sub_1243b14(x21, arg0);
            x0 = (int64_t)(call_14_1);
            if (((x0) & 1) == 0) goto loc_12a1f34;
            auto call_15_1 = sub_1243e68(x21, arg0, ((int32_t)x19));
            x0 = (int64_t)(call_15_1);
            goto loc_12a1f34;
        }
        sub_14d5764("Malformed Draper Gift Powerup Type (%s)", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_10);
        auto call_16_2 = sub_129e36c(&local_10);
        x0 = (int64_t)(call_16_2);
        goto loc_12a1f24;
        // 0x12a1d6c..0x12a1fd0: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x12a1fd0 (228 bytes, 57 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a1fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4214(arg0);
        if (((call_0_1) & 1) == 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_8c4a20();
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_ce4dc8();
                auto call_2_2 = sub_caee04(call_2_1, 0, 0);
                x0 = (int64_t)(call_2_2);
                goto loc_12a2070;
            }
        }
        auto call_3_1 = sub_ce4dc8();
        local_10 = 0;
        local_0 = 12;
        auto call_3_2 = sub_cac598(call_3_1, arg0, sp, arg1, 5, 5);
        x0 = (int64_t)(call_3_2);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        loc_12a2070:
        return x0;
        // 0x12a1fd0..0x12a20b4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12ba8f8 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto ProfilesListEntry_0x180_vfunc_2_0x12ba8f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)((x0 - 352)) != 0) {
            auto call_1_1 = sub_1482b60(((x0 - 384) + 384));
            x8 = (int64_t)(*(int64_t*)((char*)((x0 - 384)) + 0x20));
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)((x0 - 384)) + 0x20)));
            x19 = (int64_t)((x0 - 384));
            if (((call_1_1) & 1) == 0) goto loc_12ba93c;
            x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
            goto loc_12ba940;
        }
        return x0;
        loc_12ba93c:
        x2 = (int64_t)(*(int64_t*)((char*)(x9) + 0x78));
        loc_12ba940:
        return ((auto(*)(...))(x2))(x8, x19);
        // 0x12ba8f8..0x12ba954: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12baa9c (40 bytes, 10 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x218) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((arg0 + 520)) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((arg0 + 504)) = *(__int128*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x250) = ((int32_t)(arg2));
        return;
        // 0x12baa9c..0x12baac4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1324770 (212 bytes, 53 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg2));
        *(int64_t*)(arg0) = &vtable_EnumContextAwardBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x3) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x3);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x3) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_132483c;
            x23 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_1324810;
                goto loc_1324820;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_1324810:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1324820:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x20);
        return x0;
        loc_132483c:
        throw_length_error_0x5ac64c(arg0);
        // 0x1324770..0x1324844: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1324910 (600 bytes, 150 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = &vtable_StringContextAwardBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1324b00;
            x25 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x26 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_13249c0;
                goto loc_13249d0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_13249c0:
            auto call_7_1 = memcpy@plt(x26, x25, x23);
            x0 = (int64_t)(call_7_1);
            loc_13249d0:
            *(uint8_t*)((char*)(x26) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg3);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1324b08;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x25 != 0) goto loc_1324a48;
                goto loc_1324a58;
            }
            auto call_15_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x25;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_1324a48:
            auto call_16_1 = memcpy@plt(x26, x24, x25);
            x0 = (int64_t)(call_16_1);
            loc_1324a58:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int32_t*)((char*)((arg0 + 0x48)) - 0x8) = ((int32_t)x22);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x24 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x24) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1324b10;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x22 != 0) goto loc_1324ad0;
                goto loc_1324ae0;
            }
            auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x22;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_1324ad0:
            auto call_25_1 = memcpy@plt(x24, x21, x22);
            x0 = (int64_t)(call_25_1);
            loc_1324ae0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        return x0;
        loc_1324b00:
        throw_length_error_0x5ac64c(arg0);
        loc_1324b08:
        throw_length_error_0x5ac64c(x23);
        loc_1324b10:
        throw_length_error_0x5ac64c(x24);
        // 0x1324910..0x1324b68: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1324c70 (32 bytes, 8 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EpicQuestRewardedBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        return sub_1324c90((arg0 + 16), arg2);
        // 0x1324c70..0x1324c90: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1324c90 (572 bytes, 143 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1324e68;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_1324d20;
                goto loc_1324d30;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_1324d20:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_1324d30:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1324e70;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1324dac;
                goto loc_1324dbc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_1324dac:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_1324dbc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1324e78;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1324e34;
                goto loc_1324e44;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_1324e34:
            auto call_25_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_1324e44:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        return x0;
        loc_1324e68:
        throw_length_error_0x5ac64c(arg0);
        loc_1324e70:
        throw_length_error_0x5ac64c(x21);
        loc_1324e78:
        throw_length_error_0x5ac64c(x22);
        // 0x1324c90..0x1324ecc: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1387010 (956 bytes, 239 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = sub_1387c20((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)((arg0 + 8));
        x24 = (int64_t)(arg3);
        if ((arg0 + 16) != x0) {
            if (arg3 != 0) {
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8c)));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
            goto loc_1387348;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v4_1 != 0) {
            local_60 = (int64_t)(&vtable_OnlineImageInfo);
            local_80 = 0;
            auto call_5_1 = sub_1387d30(x23, &local_10, arg1);
            x8 = (int64_t)(*(int64_t*)(call_5_1));
            x24 = (int64_t)(call_5_1);
            if (x8 == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_8, sp, /* sret_x8= */ &local_18);
                *(int64_t*)(local_18) = 0;
                *(int64_t*)((char*)(local_18) + 0x8) = 0;
                *(int64_t*)((char*)(local_18) + 0x10) = local_10;
                *(int64_t*)(x24) = local_18;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
                x8 = (int64_t)(local_18);
            }
            sub_13873cc((x8 + 64), &local_60);
            OnlineImageInfo_vfunc_0_0xcb4dc8(&local_60);
            auto call_9_3 = sub_1387d30(x23, &local_18, arg1);
            x24 = (int64_t)(call_9_3);
            x26 = (int64_t)(*(int64_t*)(call_9_3));
            if (*(int64_t*)(x24) == 0) {
                sub_1387e48(x23, g_data_0x1c3a6b1, &local_10, &local_8, /* sret_x8= */ &local_60);
                *(int64_t*)(local_60) = 0;
                *(int64_t*)((char*)(local_60) + 0x8) = 0;
                *(int64_t*)((char*)(local_60) + 0x10) = local_18;
                *(int64_t*)(x24) = local_60;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                if (x8 != 0) {
                    *(int64_t*)(x23) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            }
            x0 = (int64_t)((x26 + 72));
            if (x0 != arg1) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v14_1);
            }
            *(int32_t*)(&g_data_0x2592298) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x2592298))) + 1)));
            *(int32_t*)((char*)(x26) + 0x88) = ((int32_t)(*(int32_t*)(&g_data_0x2592298)));
            x0 = (int64_t)((x26 + 96));
            if (x0 != arg2) {
                auto v16_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v16_1);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
            if (x0 != 0) {
                if (arg4 == x0) goto loc_1387270;
                auto vcall_19_1 = x0->vfunc_2();
                local_50 = (int64_t)(vcall_19_1);
                x0 = (int64_t)(vcall_19_1);
                x21 = (int64_t)((x26 + 160));
                if (x0 != 0) goto loc_1387294;
                goto loc_1387264;
            }
            local_50 = 0;
            x21 = (int64_t)((x26 + 160));
            loc_1387264: // loop header
            local_80 = 0;
            x23 = (int64_t)(&local_60);
            loc_13872d0:
            sub_d24354(&local_60, x21);
            x0 = (int64_t)(local_80);
            x22 = (int64_t)((x26 + 64));
            if (x23 != x0) {
                if (x0 == 0) goto loc_1387308;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387304;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387304:
            ((auto(*)(...))(x8))(x0);
            loc_1387308:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_1387334;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1387330;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1387330:
            ((auto(*)(...))(x8))(x0);
            loc_1387334:
            sub_1387504(arg0, arg1, x22);
        }
        x0 = 0;
        loc_1387348:
        return x0;
        loc_1387270:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(local_50);
        x21 = (int64_t)((x26 + 160));
        if (x0 == 0) goto loc_1387264;
        loc_1387294:
        if (&local_30 != x0) {
            auto vcall_25_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_25_1);
            x23 = (int64_t)(&local_60);
        } else {
            x0->vfunc_3(&local_60);
            x23 = (int64_t)(&local_60);
        }
        goto loc_13872d0;
        // 0x1387010..0x13873cc: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0x13873cc (312 bytes, 78 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13873cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (arg1 + 33) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5afa28((arg0 + 32), v1_4, v1_5);
        }
        *(__int128*)((char*)(arg0) + 0x42) = *(__int128*)((char*)(arg1) + 0x42);
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        x21 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if ((arg1 + 96) == x0) goto loc_1387488;
            auto vcall_4_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_4_1);
            goto loc_13874a0;
        }
        local_20 = 0;
        loc_13874a0:
        sub_d24354(sp, x21);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_13874d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13874d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13874d4:
        ((auto(*)(...))(x8))(x0);
        loc_13874d8:
        return arg0;
        loc_1387488:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_13874a0;
        // 0x13873cc..0x1387504: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1387504 (584 bytes, 146 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_50 = 0, local_78 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x50))) != 0) {
            *(uint8_t*)((char*)(arg2) + 0x50) = 0;
            sub_1631fd8(&local_20);
            sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
            sub_1633500(&local_20, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) != 0) {
                sub_1633598(&local_20, "timeout", *(int32_t*)((char*)(arg0) + 0x24));
            }
            sub_16322c8(&local_20);
            auto call_3_2 = sub_1535d3c();
            sub_15371cc(call_3_2, &local_20, arg0, *(int32_t*)((char*)(arg2) + 0x48));
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((arg2 + 0x20));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13876d4;
                x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_138763c;
                    goto loc_138764c;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_138763c:
                memcpy@plt(x22, x19, x21);
                loc_138764c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_7fdd54(x20, 0x1045670, sp, 0, "ImageRequested");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_18_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13876d4:
        throw_length_error_0x5ac64c(sp);
        // 0x1387504..0x138774c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x138774c (128 bytes, 32 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x1387c20 (272 bytes, 68 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_1387ca8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1387ca8:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387d14;
                        goto loc_1387d18;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1387d18:
                    return x20;
                }
            }
        }
        loc_1387d14:
        x20 = (int64_t)(arg0);
        goto loc_1387d18;
        // 0x1387c20..0x1387d30: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1387d30 (280 bytes, 70 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_1387d7c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387df0;
                    loc_1387dbc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_1387e00;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1387e00;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1387e08;
                    goto loc_1387e14;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_1387dbc;
            loc_1387df0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_1387e24;
            x20 = (int64_t)(x22);
            goto loc_1387d78;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1387e2c:
        return x20;
        loc_1387d78: // loop header
        x22 = (int64_t)(x8);
        goto loc_1387d7c;
        loc_1387e00:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_1387e08:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1387d78;
        }
        loc_1387e14:
        *(int64_t*)(arg1) = x22;
        goto loc_1387e2c;
        loc_1387e24:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_1387e2c;
        // 0x1387d30..0x1387e48: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1387e48 (288 bytes, 72 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1387e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(208);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1387f4c;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_1387ef0;
                goto loc_1387f00;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_1387ef0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_1387f00:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x78) = 0;
        *(int64_t*)((char*)(x20) + 0x80) = 0;
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(int64_t*)((char*)(x20) + 0x70) = 0;
        *(int64_t*)((char*)(x20) + 0x58) = 0;
        *(int64_t*)((char*)(x20) + 0x60) = 0;
        *(int64_t*)((char*)(x20) + 0x48) = 0;
        *(int64_t*)((char*)(x20) + 0x50) = 0;
        *(int32_t*)((char*)(x20) + 0x8c) = 0;
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(uint16_t*)((char*)(x20) + 0x90) = 1;
        *(int64_t*)((char*)(x20) + 0x40) = &vtable_OnlineImageInfo;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_1387f4c:
        throw_length_error_0x5ac64c();
        // 0x1387e48..0x1387f68: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x139a778 (24 bytes, 6 instructions, role=helper_d10, classCallers=710)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_TutorialFunnelTriggerImpl;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg1));
        return;
        // 0x139a778..0x139a790: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a798 (116 bytes, 29 instructions, role=helper_d10, classCallers=710)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        auto call_0_1 = sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_PlantAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)(arg3);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg3) + 0x8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x139a798..0x139a80c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x13d7f48 (224 bytes, 56 instructions, role=helper_d4, classCallers=9)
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

    // helper @ 0x142ce54 (124 bytes, 31 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ce54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto call_0_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x168)) + 0x40));
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x168) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
            x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)));
            if (v1_1 == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x48) : (x8 + 1)), "egypt", 5);
                if (((int32_t)(call_2_1)) == 0) {
                    return 1;
                }
            }
        }
        return sub_ce4214();
        // 0x142ce54..0x142ced0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1458c38 (40 bytes, 10 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(uint8_t*)((char*)(call_0_1) + 0x151) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return sub_14574ac();
        // 0x1458c38..0x1458c60: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a00d4 (72 bytes, 18 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a00d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)((arg0 + 0x28)) - 0x8));
        x9 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            x2 = (int64_t)((x9 + 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        }
        x9 = (int64_t)((x0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            return sub_14d5764("%04d_%s_%s", x1, x2, (x9 + 1));
        }
        return sub_14d5764("%04d_%s_%s", x1, x2, *(int64_t*)((char*)(x0) + 0x50));
        // 0x14a00d4..0x14a011c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14d1e60 (860 bytes, 215 instructions, role=helper_d4, classCallers=9)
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

    // helper @ 0x14d44f4 (44 bytes, 11 instructions, role=helper_d6, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d44f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_34(arg0, arg1);
        // 0x14d44f4..0x14d4520: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e867c (16 bytes, 4 instructions, role=helper_d8, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_47();
        // 0x14e867c..0x14e868c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e8810 (16 bytes, 4 instructions, role=helper_d8, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e8810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 2156));
        return;
        // 0x14e8810..0x14e8820: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1622dd8 (28 bytes, 7 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + 0xa8)))->vfunc_4(arg0);
        // 0x1622dd8..0x1622df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1669900 (308 bytes, 77 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) == 1) {
                x1 = 0;
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_4_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1d0));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (x0 != 0) {
                auto vcall_5_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_5_1);
                if (x22 != 0) {
                    auto call_6_1 = strlen@plt(x22);
                    sub_5afa28(sret_x8, x22, call_6_1);
                    x23 = 1;
                } else {
                    x23 = 0;
                }
                x20->vfunc_170(x21, x22);
                if ((((int32_t)x23) & 1) == 0) {
                    sub_5afa28(sret_x8, g_data_0x1c7dc30, 0);
                }
                auto vcall_10_1 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x1669900..0x1669a34: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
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
