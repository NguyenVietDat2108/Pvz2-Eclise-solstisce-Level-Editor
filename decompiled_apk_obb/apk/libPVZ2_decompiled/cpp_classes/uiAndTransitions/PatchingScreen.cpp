// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PatchingScreen | VTable: 0x24ba430 (92 virtual slots) | type_info 0x24ba710
// C++ name: PatchingScreen
// Inheritance (RTTI primary bases): PatchingScreen -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PatchingScreen : public Sexy_Widget {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8

    // vtable[2] @ 0x12b8044 (428 bytes, 107 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_PauseMenu","l6\\"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        this->vtable = &vtable_PatchingScreen;
        auto call_0_1 = sub_1419774(this);
        sub_141b1f4(call_0_1, 1);
        this->vfunc_16(1, 1) /* Sexy::WidgetContainer::vfunc_16 */;
        std::string sso_0 = "UI_PauseMenu";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(call_3_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int64_t*)((call_3_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
            *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
        }
        sub_67e890(1);
        if (((this->u8_e8) & 1) != 0) {
            operator_delete@plt(this->ptr_f8);
        }
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_c0 = 0;
        }
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_c8 = 0;
        }
        auto call_10_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x12b8044..0x12b81f0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x12b81f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PatchingScreen_vfunc_2_0x12b8044(this);
        return operator_delete@plt(this);
        // 0x12b81f0..0x12b8214: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12b8214 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12b8218(this);
        // 0x12b8214..0x12b8218: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12b981c (1572 bytes, 393 instructions)
    // strings: ["l6\\","[","%","{","[","%","{","[","%","{"]
    // floats: [100,0,100,0,100,0]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        sub_154e9ac(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        auto call_2_1 = sub_1419774();
        sub_12b8f54(this, arg1, 150, 600, 300);
        x8 = (int64_t)(this->i32_b8);
        x21 = (int64_t)(call_2_1);
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 2)))) >= (uint64_t)(2)) {
            if (((int32_t)x8) == 4) goto loc_12b9ae4;
            if (((int32_t)x8) != 5) goto loc_12b9bdc;
            auto call_5_1 = sub_141be3c(x21);
            sub_14a2f54("[", /* sret_x8= */ &local_a8);
            nzcv = arm64_fcmp_nzcv((call_5_1 * 100.0f), 0.0f); // 0x12b9914
            d0 = (double)((((call_5_1 * 100.0f) > 0.0f) ? ((double)(fminf((call_5_1 * 100.0f), 100.0f))) : 0.0)); // 0x12b9920
            sub_14d5980("%", d0, 0.0, /* sret_x8= */ &local_90);
            sub_14a4c04(&local_a8, "{", &local_90, /* sret_x8= */ &local_c0);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            auto call_9_1 = sub_78dc64(*(int64_t*)(0x2575a20));
            auto call_9_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
            auto call_9_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 220);
            auto call_9_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
            local_10 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_9_1);
            x22 = (int64_t)(((int32_t)(call_9_2)));
            x23 = (int64_t)(((int32_t)(call_9_3)));
            x24 = (int64_t)(((int32_t)(call_9_4)));
            x26 = (int64_t)(this->i32_4c);
            if (((local_c0) & 1) != 0) goto loc_12b9c3c;
            local_20 = (int64_t)(local_d0);
            *(__int128*)(&local_10) = *(__int128*)(&local_c0);
            goto loc_12b9c48;
        }
        auto call_11_1 = sub_141b8a4(x21);
        sub_14a2f54("[", /* sret_x8= */ &local_a8);
        nzcv = arm64_fcmp_nzcv((call_11_1 * 100.0f), 0.0f); // 0x12b9a14
        d0 = (double)((((call_11_1 * 100.0f) > 0.0f) ? ((double)(fminf((call_11_1 * 100.0f), 100.0f))) : 0.0)); // 0x12b9a1c
        d0 = (double)(((((int32_t)(this->i32_b8)) == 2) ? 0.0 : d0)); // 0x12b9a24
        sub_14d5980("%", d0, 0.0, (call_11_1 * 100.0f), /* sret_x8= */ &local_90);
        sub_14a4c04(&local_a8, "{", &local_90, /* sret_x8= */ &local_c0);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        auto call_15_1 = sub_78dc64(*(int64_t*)(0x2575a20));
        auto call_15_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        auto call_15_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 220);
        auto call_15_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        local_70 = 0;
        local_80 = 0;
        x21 = (int64_t)(call_15_1);
        x22 = (int64_t)(((int32_t)(call_15_2)));
        x23 = (int64_t)(((int32_t)(call_15_3)));
        x24 = (int64_t)(((int32_t)(call_15_4)));
        x26 = (int64_t)(this->i32_4c);
        if (((local_c0) & 1) == 0) {
            local_80 = (int64_t)(local_d0);
            *(__int128*)(&local_70) = *(__int128*)(&local_c0);
        } else {
            sub_5b5b84(&local_70, local_d0, local_c8);
        }
        sub_153bc90(&local_60, 1);
        sub_16b3a3c(x21, arg1, &local_70, 1, &local_60, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x24))))))));
        if (((local_70) & 1) != 0) {
            x0 = (int64_t)(local_80);
            loc_12b9ce0:
            operator_delete@plt(x0);
        }
        loc_12b9ce4:
        *(uint8_t*)((char*)(this->ptr_e0) + 0x70) = 1;
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        loc_12b9d00:
        auto call_36_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_36_1);
        return x0;
        loc_12b9ae4:
        auto call_17_1 = sub_141c4cc(x21);
        sub_14a2f54("[", /* sret_x8= */ &local_a8);
        nzcv = arm64_fcmp_nzcv((call_17_1 * 100.0f), 0.0f); // 0x12b9b10
        d0 = (double)((((call_17_1 * 100.0f) > 0.0f) ? ((double)(fminf((call_17_1 * 100.0f), 100.0f))) : 0.0)); // 0x12b9b1c
        sub_14d5980("%", d0, 0.0, /* sret_x8= */ &local_90);
        sub_14a4c04(&local_a8, "{", &local_90, /* sret_x8= */ &local_c0);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        auto call_21_1 = sub_78dc64(*(int64_t*)(0x2575a20));
        auto call_21_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        auto call_21_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 220);
        auto call_21_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        local_40 = 0;
        local_50 = 0;
        x21 = (int64_t)(call_21_1);
        x22 = (int64_t)(((int32_t)(call_21_2)));
        x23 = (int64_t)(((int32_t)(call_21_3)));
        x24 = (int64_t)(((int32_t)(call_21_4)));
        x26 = (int64_t)(this->i32_4c);
        if (((local_c0) & 1) == 0) {
            local_50 = (int64_t)(local_d0);
            *(__int128*)(&local_40) = *(__int128*)(&local_c0);
        } else {
            sub_5b5b84(&local_40, local_d0, local_c8);
        }
        sub_153bc90(&local_30, 1);
        sub_16b3a3c(x21, arg1, &local_40, 1, &local_30, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x24))))))));
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            goto loc_12b9ce0;
        }
        goto loc_12b9ce4;
        loc_12b9bdc:
        *(uint8_t*)((char*)(this->ptr_e0) + 0x70) = 0;
        goto loc_12b9d00;
        loc_12b9c3c:
        sub_5b5b84(&local_10, local_d0, local_c8);
        loc_12b9c48:
        sub_153bc90(sp, 1);
        sub_16b3a3c(x21, arg1, &local_10, 1, sp, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x24))))))));
        if (((local_10) & 1) != 0) {
            x0 = (int64_t)(local_20);
            goto loc_12b9ce0;
        }
        goto loc_12b9ce4;
        // 0x12b981c..0x12b9e40: 393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 74 basic blocks (16 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e890 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x67e890..0x67e894: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7e1010 (396 bytes, 99 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e1010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(uint16_t*)((char*)(arg0) + 0x124) = 0x100;
        *(uint8_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x73617267;
        local_30 = 0;
        local_25 = 115;
        sub_9db8d0(*(int64_t*)((char*)(arg0) + 0xc8), &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x74726964;
        local_25 = 0;
        sub_9db8d0(*(int64_t*)((char*)(arg0) + 0xc8), &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_30 = 0;
        local_10 = 0;
        std::string sso_20 = "animation";
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x7e1010..0x7e119c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x93efc8 (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93efc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_60 = 0, local_70 = 0;
        sub_1419804(arg0, /* sret_x8= */ &local_60);
        local_28 = 0;
        local_18 = 0;
        sub_66f5bc(&local_60, "*.rsb", /* sret_x8= */ sp);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_42(sp, &local_18);
        x0 = (int64_t)(vcall_0_3);
        x21 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (x21 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x28)))->vfunc_45(x21);
            auto call_3_2 = sub_655b84(&local_60, &local_18, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_3_2);
            if (((local_18) & 1) != 0) {
                loc_93f078: // loop header
                auto call_4_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_4_1);
            }
            loc_93f080: // loop header
            if (((local_60) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (((local_18) & 1) != 0) goto loc_93f078;
        goto loc_93f080;
        // 0x93efc8..0x93f138: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x953bb8 (680 bytes, 170 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa15))) != 0) {
            if ((((int32_t)x3) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa14))) == 0) goto loc_953df8;
                x0 = (int64_t)(arg1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                goto loc_953e00;
            }
        }
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_4_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_4_1))))), ((float)((int32_t)(((int32_t)(call_4_2))))));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 28);
        sub_10dd91c(call_4_3, sp);
        x22 = (int64_t)(call_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 26);
        sub_10dd9c0(x22, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 12);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x953e60);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x22, sp, &local_48, 0);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 11);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x953ea4);
        local_18 = (int64_t)((x24 + 16));
        sub_10dd298(x22, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_12_1 = sub_10dda78(x22, 1);
        *(__int128*)((arg0 + 3140)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((arg0 + 3128)) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xc58) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 3188)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((arg0 + 3176)) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xc88) = *(int64_t*)((char*)(arg2) + 0x28);
        x0 = (int64_t)(call_12_1);
        loc_953e04:
        return x0;
        loc_953df8:
        x0 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
        loc_953e00:
        auto vcall_14_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_14_1);
        goto loc_953e04;
        // 0x953bb8..0x953e60: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x955aa0 (552 bytes, 138 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_955aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d8 = 0.0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_b0 = 0;
        auto call_0_1 = sub_a89cd0();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e688));
        d8 = (double)(call_0_1);
        if (x0 == 0) {
            operator_new@plt(192);
            sub_a89d00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e688));
        }
        local_50 = 0;
        local_20 = 0;
        local_80 = 0;
        local_b0 = 0;
        sub_a8de24(x0, &local_60, d8);
        x0 = (int64_t)(local_b0);
        if (((char*)(&local_60) + 48) != x0) {
            if (x0 == 0) goto loc_955b40;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955b3c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955b3c:
        ((auto(*)(...))(x8))(x0);
        loc_955b40:
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_955b6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955b68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955b68:
        ((auto(*)(...))(x8))(x0);
        loc_955b6c:
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_955b98;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955b94;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955b94:
        ((auto(*)(...))(x8))(x0);
        loc_955b98:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_955bc4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_955bc0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_955bc0:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        loc_955bc4:
        return x0;
        // 0x955aa0..0x955cc8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0xcabd54 (272 bytes, 68 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x76e768);
        std::string sso_0 = "menu_carousel";
        sub_104f22c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0), sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = 0x2593760;
        sub_104fc24(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0));
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_2_2 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 9, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcabd54..0xcabe64: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xcacdcc (32 bytes, 8 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cacdcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 13, 0, 0);
        // 0xcacdcc..0xcacdec: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108e6ac (52 bytes, 13 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        return (((int32_t)(vcall_0_1)) == 1);
        // 0x108e6ac..0x108e6e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dd9c0 (164 bytes, 41 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 336));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x160)) = 0;
            *(int64_t*)((char*)(arg0) + 0x158) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x10dd9c0..0x10dda64: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12b767c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b767c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0x12b767c..0x12b76c8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12b7f5c (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b7f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572268));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(32);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2572268) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatLogManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            x0 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "PATCHING_LOG";
        auto call_2_1 = sub_6a9ba8(x0, sp, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x12b7f5c..0x12b8044: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12b8218 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12b8218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_1419774(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->i32_b8);
        x20 = (int64_t)(call_0_1);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30050) + (x8 << 2)) + g_data_0x1c30050)))))) { // jump table @ 0x1c30050
                case 0: goto loc_12b8254;
                case 1: goto loc_12b8384;
                case 2: goto loc_12b8280;
                case 3: goto loc_12b828c;
                case 4: goto loc_12b82e8;
                case 5: goto loc_12b8328;
                default: goto loc_12b8384;
            }
            loc_12b8254:
            sub_7e1010(this->ptr_e0);
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa14))) != 0) goto loc_12b8394;
            auto call_3_1 = sub_108e6ac();
            if (((call_3_1) & 1) == 0) goto loc_12b8394;
            x8 = 1;
            goto loc_12b83b4;
        }
        loc_12b8384:
        return x0;
        loc_12b8280:
        *(int32_t*)((char*)(this->ptr_e0) + 0xbc) = 0;
        goto loc_12b8384;
        loc_12b828c:
        auto call_6_1 = sub_141b8a4(x20);
        *(float*)((char*)(this->ptr_e0) + 0xbc) = call_6_1;
        auto call_6_2 = sub_141b8b4(x20);
        if (((call_6_2) & 1) != 0) {
            x0 = (int64_t)(this->ptr_e0);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc0))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xb8), 1.0f); // 0x12b82bc
                if (*(float*)((char*)(x0) + 0xb8) >= 1.0f) {
                    sub_7e1010();
                    this->i32_b8 = 4;
                    sub_12b83d8(this);
                }
            }
        }
        auto call_10_1 = sub_141b8f4(x20);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            goto loc_12b83b0;
        }
        goto loc_12b8384;
        loc_12b82e8:
        sub_141c498(x20);
        auto call_12_2 = sub_141c4cc(x20);
        *(float*)((char*)(this->ptr_e0) + 0xbc) = call_12_2;
        auto call_12_3 = sub_141c4a0(x20);
        x0 = (int64_t)(call_12_3);
        if (((x0) & 1) != 0) {
            auto call_13_1 = sub_141c4a8(x20);
            if (((call_13_1) & 1) == 0) goto loc_12b839c;
            sub_7e1010(this->ptr_e0);
            x8 = 5;
            goto loc_12b83b4;
        }
        goto loc_12b8384;
        loc_12b8328:
        sub_141be34(x20);
        auto call_15_2 = sub_141be3c(x20);
        *(float*)((char*)(this->ptr_e0) + 0xbc) = call_15_2;
        auto call_15_3 = sub_141be5c(x20);
        if (((call_15_3) & 1) != 0) {
            x8 = (int64_t)(this->ptr_e0);
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc0))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0xb8), 1.0f); // 0x12b8360
                if (*(float*)((char*)(x8) + 0xb8) >= 1.0f) {
                    this->i32_b8 = 6;
                    sub_12b83d8(this);
                }
            }
        }
        auto call_19_1 = sub_141be7c(x20);
        x0 = (int64_t)(call_19_1);
        if (((x0) & 1) != 0) goto loc_12b83b0;
        goto loc_12b8384;
        loc_12b8394:
        x8 = 2;
        loc_12b83b4:
        this->i32_b8 = ((int32_t)x8);
        return sub_12b83d8(this);
        loc_12b839c:
        sub_5ba964((this + 232), "[", 27);
        loc_12b83b0:
        x8 = 7;
        goto loc_12b83b4;
        // 0x12b8218..0x12b83cc: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x12b83d8 (2096 bytes, 524 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b83d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_5 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xb8));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30068) + (x8 << 2)) + g_data_0x1c30068)))))) { // jump table @ 0x1c30068
                case 0: goto loc_12b8424;
                case 1: goto loc_12b84f0;
                case 2: goto loc_12b84a8;
                case 3: goto loc_12b8530;
                case 4: goto loc_12b8470;
                case 5: goto loc_12b859c;
                case 6: goto loc_12b85bc;
                case 7: goto loc_12b856c;
                case 8: goto loc_12b85ec;
                default: goto loc_12b843c;
            }
            loc_12b8424:
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x8 = 8;
            x9 = 0x656e6f4e;
            goto loc_12b8600;
        }
        loc_12b843c:
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_5 = 26988;
        local_1 = 0x61766e49;
        x8 = (int64_t)((sp | 8));
        loc_12b8614:
        *(uint8_t*)(x8) = 0;
        loc_12b8620:
        auto call_16_1 = sub_14d5764("Entering Patching Screen state %s\n", /* sret_x8= */ &local_20);
        sub_12b7f5c(call_16_1, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_20_1 = sub_1419774();
        x0 = (int64_t)(call_20_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - 1));
        x20 = (int64_t)(call_20_1);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3008c) + (x8 << 2)) + g_data_0x1c3008c)))))) { // jump table @ 0x1c3008c
                case 0: goto loc_12b8684;
                case 1: goto loc_12b875c;
                case 2: goto loc_12b8728;
                case 3: goto loc_12b87c4;
                case 4: goto loc_12b8704;
                case 5: goto loc_12b881c;
                case 6: goto loc_12b8838;
                case 7: goto loc_12b87f8;
                default: goto loc_12b8b18;
            }
            loc_12b8684:
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12b8e54);
            *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x12b8e1c);
            local_98 = (int64_t)(&vtable_Sexy_Delegate0);
            local_68 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_22_1 = sub_953bb8(*(int64_t*)(0x2593760), &local_98, &local_68, 1);
            x0 = (int64_t)(call_22_1);
        }
        loc_12b8b18:
        return x0;
        loc_12b8470:
        std::string sso_0 = "Vefifying";
        x8 = (int64_t)((sp | 10));
        goto loc_12b8614;
        loc_12b84a8:
        auto call_5_1 = operator_new@plt(64);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba5f10: i32x4={65, 0, 57, 0} */;
        *(__int128*)((char*)(call_5_1) + 0x29) = *(__int128*)((char*)("Manifesting (Checking the CDN to get the patch info file)") + 0x29);
        *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("Manifesting (Checking the CDN to get the patch info file)") + 0x10);
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)((char*)("Manifesting (Checking the CDN to get the patch info file)") + 0x20);
        *(__int128*)(call_5_1) = *(__int128*)("Manifesting (Checking the CDN to get the patch info file)");
        *(uint8_t*)((call_5_1 + 57)) = 0;
        goto loc_12b8620;
        loc_12b84f0:
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("Waiting For Confirmation") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("Waiting For Confirmation");
        *(uint8_t*)((call_6_1 + 24)) = 0;
        goto loc_12b8620;
        loc_12b8530:
        sso_0 = "Downloading";
        x8 = (int64_t)((sp | 12));
        goto loc_12b8614;
        loc_12b856c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 25701;
        local_1 = 0x6c696146;
        x8 = (int64_t)((sp | 7));
        goto loc_12b8614;
        loc_12b859c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = 16;
        x9 = 0x676e696863746150;
        loc_12b85d8:
        local_0 = (int64_t)(((int32_t)x8));
        local_1 = (int64_t)(x9);
        x10 = 9;
        x11 = (int64_t)(sp);
        loc_12b8610:
        x8 = (int64_t)((x11 | x10));
        goto loc_12b8614;
        loc_12b85bc:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = 16;
        x9 = 0x6574656c706d6f43;
        goto loc_12b85d8;
        loc_12b85ec:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = 8;
        x9 = 0x74697845;
        loc_12b8600:
        local_0 = (int64_t)(((int32_t)x8));
        local_1 = (int64_t)(((int32_t)x9));
        x10 = 5;
        x11 = (int64_t)(sp);
        goto loc_12b8610;
        loc_12b8704:
        sub_93efc8(*(int64_t*)(0x2593760), /* sret_x8= */ &local_20);
        auto call_23_2 = sub_141b9a4(x20, &local_20);
        x0 = (int64_t)(call_23_2);
        loc_12b8b08:
        if (((local_20) & 1) != 0) {
            auto call_58_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_58_1);
        }
        goto loc_12b8b18;
        loc_12b8728:
        auto call_24_1 = sub_141b8ac(x20);
        x0 = (int64_t)(call_24_1);
        if (((x0) & 1) == 0) {
            sub_1419fac(x20);
            auto call_25_2 = sub_141b200(x20);
            x0 = (int64_t)(call_25_2);
            if (((x0) & 1) == 0) {
                loc_12b87e0:
                sub_5ba964();
                *(int32_t*)((char*)(arg0) + 0xb8) = 7;
                auto call_32_2 = sub_12b83d8(arg0);
                x0 = (int64_t)(call_32_2);
            }
        }
        goto loc_12b8b18;
        loc_12b875c:
        auto call_27_1 = operator_new@plt(64);
        local_30 = (int64_t)(call_27_1);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1ba5f10: i32x4={65, 0, 57, 0} */;
        *(__int128*)((char*)(call_27_1) + 0x29) = *(__int128*)((char*)("Checking CDN Update (see CDN download log for more info)\n") + 0x29);
        *(__int128*)((char*)(call_27_1) + 0x10) = *(__int128*)((char*)("Checking CDN Update (see CDN download log for more info)\n") + 0x10);
        *(__int128*)((char*)(call_27_1) + 0x20) = *(__int128*)((char*)("Checking CDN Update (see CDN download log for more info)\n") + 0x20);
        *(__int128*)(call_27_1) = *(__int128*)("Checking CDN Update (see CDN download log for more info)\n");
        *(uint8_t*)((char*)(call_27_1) + 0x39) = 0;
        sub_12b7f5c(call_27_1, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_29_1 = sub_955aa0(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_29_1);
        goto loc_12b8b18;
        loc_12b87c4:
        auto call_30_1 = sub_141bec4(x20);
        x0 = (int64_t)(call_30_1);
        if (((x0) & 1) == 0) {
            goto loc_12b87e0;
        }
        goto loc_12b8b18;
        loc_12b87f8:
        sub_1419fac(x20);
        auto call_33_2 = sub_cabd54(*(int64_t*)(0x2574520), 0, 0);
        x0 = (int64_t)(call_33_2);
        goto loc_12b8b18;
        loc_12b881c:
        sub_141c4d4(x20);
        auto call_34_2 = sub_cacdcc(*(int64_t*)(0x2574520));
        x0 = (int64_t)(call_34_2);
        goto loc_12b8b18;
        loc_12b8838:
        auto call_35_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_35_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_35_3 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_35_1))))), ((float)((int32_t)(((int32_t)(call_35_2))))));
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 27);
        auto call_35_5 = sub_141b8f4(x20);
        x21 = (int64_t)(call_35_3);
        if (((call_35_5) & 1) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 24);
            sub_10dd91c(x21, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_38_1 = sub_141be9c(x20);
            x0 = (int64_t)(call_38_1);
            if (&local_20 == x0) goto loc_12b8a60;
            auto v39_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5ba964(&local_20, (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? (x0 + 4) : *(int64_t*)((char*)(x0) + 0x10)), v39_1);
            goto loc_12b8a60;
        }
        auto call_40_1 = sub_141be7c(x20);
        if (((call_40_1) & 1) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 21);
            sub_10dd91c(x21, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_43_1 = sub_141bea4(x20);
            x0 = (int64_t)(call_43_1);
            if (&local_20 == x0) goto loc_12b8a60;
            auto v44_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5ba964(&local_20, (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? (x0 + 4) : *(int64_t*)((char*)(x0) + 0x10)), v44_1);
            goto loc_12b8a60;
        }
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xe8)));
        x23 = (int64_t)((arg0 + 0xe8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_12b89f8;
            loc_12b89b4: // loop header
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 29);
            sub_10dd91c(x21, sp);
            if (((local_0) & 1) == 0) goto loc_12b8a60;
            operator_delete@plt(local_10);
            goto loc_12b8a60;
        }
        if (*(int64_t*)((char*)(arg0) + 0xf0) == 0) goto loc_12b89b4;
        loc_12b89f8:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        sub_10dd91c(x21, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (&local_20 != x23) {
            auto v53_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) ? (x23 + 4) : *(int64_t*)((char*)(arg0) + 0xf8));
            auto v53_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xe8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xf0));
            sub_5ba964(&local_20, v53_1, v53_2);
        }
        loc_12b8a60:
        sub_10dd9c0(x21, &local_20);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 11);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x12b8e90);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x21, sp, &local_38, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21->vfunc_92();
        sub_141b914(x20);
        auto call_56_3 = sub_1419fac(x20);
        x0 = (int64_t)(call_56_3);
        goto loc_12b8b08;
        // 0x12b83d8..0x12b8c08: 524 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (10 unwind)
    }

    // helper @ 0x12b8f54 (1264 bytes, 316 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12b8f54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        this->vfunc_8(/* sret_x8= */ &local_58) /* Sexy::WidgetContainer::vfunc_8 */;
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(arg2)))));
        local_5c = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(arg4)))));
        local_64 = (int64_t)(((int32_t)(call_0_3)));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(arg3)))));
        local_58 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)(local_60)) - ((int32_t)(call_0_4)))))))) * 0.5f))))));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(arg3)))), (((float)((int32_t)(((int32_t)((((int32_t)(local_60)) - ((int32_t)(call_0_4)))))))) * 0.5f));
        local_60 = (int64_t)(((int32_t)(call_0_5)));
        sub_153bc90(&local_48, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_48);
        this->vfunc_8(/* sret_x8= */ &local_48) /* Sexy::WidgetContainer::vfunc_8 */;
        sub_154ee28(arg1, local_48, local_4c, local_50, local_54);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        local_48 = (int64_t)(((int32_t)((((int32_t)(call_0_9)) + ((int32_t)(local_58))))));
        local_4c = (int64_t)(((int32_t)((((int32_t)(call_0_10)) + ((int32_t)(local_5c))))));
        local_50 = (int64_t)(((int32_t)((((int32_t)(local_60)) - ((int32_t)(call_0_11))))));
        local_54 = (int64_t)(((int32_t)((((int32_t)(local_64)) - ((int32_t)(call_0_12))))));
        auto call_0_13 = sub_5e7aa4(g_data_0x258f7e8);
        auto call_0_14 = sub_5d7904(g_data_0x258f7e8);
        sub_152365c(call_0_14, 0, /* sret_x8= */ &local_38);
        sub_1550598(arg1, call_0_13, &local_48, &local_38);
        auto call_0_17 = sub_5e7aa4(g_data_0x258f7c0);
        sub_155e748(arg1, &local_58, call_0_17);
        sub_5d7904(g_data_0x258f838);
        d0 = (double)(simd_scvtf(0.0f)); // 0x12b912c
        s1 = (float)(simd_scvtf(*(float*)(&local_5c))); // 0x12b9138
        float prev_s1_0_20 = s1;
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x12b9148
        sub_5d7904(g_data_0x258f860, (((float)((d0 * 0.1))) + prev_s1_0_20), (s1 * 0.5f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
        double prev_d0_0_22 = d0;
        d0 = (double)(simd_scvtf(0.0f)); // 0x12b917c
        auto call_0_23 = sub_5d7904(g_data_0x258f860, ((d0 * 0.2) + ((double)((((float)((prev_d0_0_22 * 0.1))) + prev_s1_0_20)))), 0.2);
        auto call_0_24 = sub_5d7904(g_data_0x258f860);
        auto v0_25 = (((int32_t)(((int32_t)(((d0 * 0.2) + ((double)((((float)((prev_d0_0_22 * 0.1))) + prev_s1_0_20)))))))) - ((int32_t)(*(int32_t*)((char*)(call_0_24) + 0x4c))));
        auto call_0_26 = sub_5d7904(g_data_0x258f860);
        auto call_0_27 = sub_5d7904(g_data_0x258f860);
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)((s1 * 0.5f))))) - ((int32_t)(*(int32_t*)((char*)(call_0_23) + 0x48)))))));
        auto call_0_28 = sub_5e7aa4(g_data_0x258f860);
        auto call_0_29 = sub_5d7904(g_data_0x258f860);
        auto call_0_30 = sub_5d7904(g_data_0x258f860);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_29) + 0x48))));
        local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_30) + 0x4c))));
        sub_15504b4(arg1, call_0_28, &local_38, &local_28, 1);
        auto call_0_32 = sub_5d7904(g_data_0x258f860);
        auto v0_33 = (((int32_t)(((int32_t)(((d0 * 0.2) + ((double)((((float)((prev_d0_0_22 * 0.1))) + prev_s1_0_20)))))))) - ((int32_t)(*(int32_t*)((char*)(call_0_32) + 0x4c))));
        auto call_0_34 = sub_5d7904(g_data_0x258f860);
        auto call_0_35 = sub_5d7904(g_data_0x258f860);
        local_28 = (int64_t)(((int32_t)(((int32_t)((s1 * 0.5f))))));
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_34) + 0x48))));
        local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_35) + 0x4c))));
        auto call_0_36 = sub_5e7aa4(g_data_0x258f860);
        auto call_0_37 = sub_5d7904(g_data_0x258f860);
        auto call_0_38 = sub_5d7904(g_data_0x258f860);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_37) + 0x48))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_0_38) + 0x4c))));
        sub_1550598(arg1, call_0_36, &local_28, &local_18);
        auto call_0_40 = sub_5d7904(g_data_0x258f810);
        auto v0_41 = ((((int32_t)(*(int32_t*)((char*)(call_0_40) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_40) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_0_40) + 0x48))) + 1));
        auto call_0_42 = sub_5d7904(g_data_0x258f810);
        auto v0_43 = (((int32_t)(((int32_t)((((float)((d0 * 0.1))) + prev_s1_0_20))))) - ((int32_t)(*(int32_t*)((char*)(call_0_42) + 0x4c))));
        sub_5d7904(g_data_0x258f810);
        sub_5d7904(g_data_0x258f810);
        auto call_0_46 = sub_5e7aa4(g_data_0x258f810);
        x20 = (int64_t)((((int32_t)(((int32_t)((s1 * 0.5f))))) - ((int32_t)(((int32_t)(v0_41))) >> 1)));
        x21 = (int64_t)(v0_43);
        x22 = (int64_t)(call_0_46);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x25 = 0x2593760;
        s8 = (float)(0.5f);
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x26) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sin@plt(((double)(*(float*)((char*)(x23) + 0x18))));
        sub_15508c4(arg1, x22, ((int32_t)x20), ((int32_t)x21), 0, (call_2_1 * 0.3), 0.3);
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x25)) + 0xf4))); // 0x12b9350
        d8 = (double)(simd_scvtf(0.0f)); // 0x12b935c
        sub_5d7904(g_data_0x258f838, 0.0f, (s1 * s8));
        d0 = (double)(simd_scvtf(0.0f)); // 0x12b9378
        auto call_2_4 = sub_5d7904(g_data_0x258f838, ((d0 * 0.6) + d8), 0.6);
        auto v2_5 = ((((int32_t)(*(int32_t*)((char*)(call_2_4) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_2_4) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_2_4) + 0x48))) + 1));
        auto call_2_6 = sub_5d7904(g_data_0x258f838);
        auto call_2_7 = sub_5d7904(g_data_0x258f838);
        auto call_2_8 = sub_5d7904(g_data_0x258f838);
        local_18 = (int64_t)(((int32_t)((((int32_t)(((int32_t)((s1 * s8))))) - ((int32_t)(((int32_t)(v2_5))) >> 1)))));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_2_7) + 0x48))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_2_8) + 0x4c))));
        auto call_2_9 = sub_5e7aa4(g_data_0x258f838);
        auto call_2_10 = sub_5d7904(g_data_0x258f838);
        auto call_2_11 = sub_5d7904(g_data_0x258f838);
        local_8 = 0;
        auto call_2_12 = sub_1550598(arg1, call_2_9, &local_18, &local_8);
        x0 = (int64_t)(call_2_12);
        return x0;
        // 0x12b8f54..0x12b9444: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x139ac4c (168 bytes, 42 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139ac4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_ContentDownloader;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        auto call_0_1 = sub_139acf4(arg0);
        return call_0_1;
        // 0x139ac4c..0x139acf4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x139ae30 (260 bytes, 65 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139ae30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x21) goto loc_139af14;
            x22 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x23 - 0x38)) = x22;
                x20 = (int64_t)((x23 - 0x38));
                x24 = (int64_t)(((x23 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x23 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                        goto loc_139aeb8;
                    }
                    x0 = (int64_t)(x25);
                    loc_139aeb8:
                    *(int64_t*)((char*)(x23) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                GameObject_vfunc_2_0x8ae3f4(x20);
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                }
                x23 = (int64_t)(x24);
            } while (x23 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_139af18;
        }
        return x0;
        loc_139af14:
        x0 = (int64_t)(x21);
        loc_139af18:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x139ae30..0x139af34: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x139b02c (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x44) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x40) = 0x7f7fffff;
        return;
        // 0x139b02c..0x139b040: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139c154 (428 bytes, 107 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_ContentPatcher;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        sub_165355c((arg0 + 16), arg1, arg0, arg0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        memset@plt((arg0 + 224), 0, 96);
        auto call_0_3 = sub_139c300(arg0);
        return call_0_3;
        // 0x139c154..0x139c300: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x139c55c (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s8 = 0.0f;
        sub_16538b4((arg0 + 16));
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd8))); // 0x139c584
        auto call_0_2 = sub_16539d0((arg0 + 16), *(float*)((char*)(arg0) + 0xd8));
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - *(int64_t*)((char*)(arg0) + 0xe0))) >> 3) * 0xaaaaaaaaaaaaaaab);
        *(float*)((char*)(arg0) + 0xd4) = ((call_0_2 + s8) / ((float)((uint64_t)(v0_3))));
        return call_0_2;
        // 0x139c55c..0x139c5c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139c9d8 (48 bytes, 12 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt((arg0 + 120), 0, 72);
        return sub_139ca08(arg0);
        // 0x139c9d8..0x139ca08: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139d168 (640 bytes, 160 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139d168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x74))) == 0) {
            gettimeofday@plt(&local_8, 0);
            x20 = (int64_t)((arg0 + 8));
            x24 = 0xf4240;
            d8 = (double)(1000.0); /* rodata 0x1be87b0: f32x2={0.0f, 4.4765625f} */
            d9 = (double)(25.0);
            loc_139d1cc: // loop header
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_10(&local_38, *(int32_t*)((char*)(arg0) + 0x70));
            if (((vcall_2_1) & 1) != 0) {
                do {
                    auto vcall_3_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_11();
                } while (((int32_t)(vcall_3_1)) == 1);
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_11();
                if (((int32_t)(vcall_4_1)) != 0) goto loc_139d280;
                *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))))));
                *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))))));
                sub_1694bb0(x20, &local_38, *(int32_t*)((char*)(arg0) + 0x70));
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) == 0) goto loc_139d2cc;
                auto call_6_1 = gettimeofday@plt(&local_8, 0);
                nzcv = arm64_fcmp_nzcv((((double)((uint64_t)(((local_10 - x23) + ((local_8 - x22) * x24))))) / d8), d9); // 0x139d268
                x0 = (int64_t)(call_6_1);
                if ((((double)((uint64_t)(((local_10 - x23) + ((local_8 - x22) * x24))))) / d8) < d9) goto loc_139d1cc;
                goto loc_139d298;
            }
            loc_139d288:
            sub_139cfd8(arg0);
            auto call_10_2 = sub_139cc10(arg0);
            x0 = (int64_t)(call_10_2);
        }
        loc_139d298: // loop header
        return x0;
        loc_139d280:
        goto loc_139d288;
        loc_139d2cc:
        local_20 = 0;
        sub_16956b0(&local_20, x20);
        sub_1695b54(&local_20, 16, /* sret_x8= */ &local_8);
        auto v13_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x90) + (*(int32_t*)((char*)(arg0) + 0x6c) * 24))) + 0x8);
        auto v13_4 = ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x90) + (*(int32_t*)((char*)(arg0) + 0x6c) * 24)))) >> 1);
        auto v13_5 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x90) + (*(int32_t*)((char*)(arg0) + 0x6c) * 24))))) & 1) == 0) ? v13_4 : v13_3);
        x2 = (int64_t)(v13_5);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x90) + (*(int32_t*)((char*)(arg0) + 0x6c) * 24)));
        x9 = (int64_t)(v13_4);
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x6c));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x90) + (*(int32_t*)((char*)(arg0) + 0x6c) * 24))));
        x13 = (int64_t)(local_8);
        x20 = (int64_t)(&local_8);
        if (x2 == ((((x13) & 1) == 0) ? ((uint64_t)(x13) >> 1) : local_10)) {
            x1 = (int64_t)((((((int32_t)x13) & 1) == 0) ? (x20 | 1) : local_18));
            if ((((int32_t)x12) & 1) == 0) {
                if (x2 == 0) goto loc_139d3ac;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_139d39c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_139d3ac;
            }
            if (x2 == 0) goto loc_139d3ac;
            auto call_21_1 = memcmp@plt();
            if (((int32_t)(call_21_1)) == 0) goto loc_139d3ac;
        }
        loc_139d39c:
        sub_139cfd8(arg0, 0xfffb6c1d);
        loc_139d3ac:
        auto call_23_1 = sub_139cc10(arg0);
        x0 = (int64_t)(call_23_1);
        if (((local_8) & 1) == 0) goto loc_139d298;
        auto call_24_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_24_1);
        goto loc_139d298;
        // 0x139d168..0x139d3e8: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x139d3e8 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139d3e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x74);
        // 0x139d3e8..0x139d3f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139d3f0 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139d3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 168);
        // 0x139d3f0..0x139d3f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139d3f8 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139d3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x64))) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x68))); // 0x139d408
            return (s0 / ((float)((int32_t)x8)));
        }
        return 0.0f;
        // 0x139d3f8..0x139d41c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1419774 (144 bytes, 36 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594460), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1419790: // loop header
            return g_data_0x25941b0;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2594460);
        if (((int32_t)(call_2_1)) == 0) goto loc_1419790;
        sub_1419b28(g_data_0x25941b0);
        __cxa_atexit@plt(&PVZUpdater_vfunc_0_0x1419eac, g_data_0x25941b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594460);
        goto loc_1419790;
        // 0x1419774..0x1419804: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1419b28 (380 bytes, 95 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_PVZUpdater;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        sub_139ac4c((arg0 + 64));
        sub_139c154((arg0 + 168), *(int64_t*)(0x2593760));
        sub_139c9d8((arg0 + 488));
        *(uint8_t*)((char*)(arg0) + 0x2a8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_std_string_const_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1419ca4);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x139a988, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1419b28..0x1419ca4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x1419da4 (264 bytes, 66 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                goto loc_1419df8;
            }
            x0 = (int64_t)(x20);
            loc_1419df8:
            *(int64_t*)((char*)(arg0) + 0xb0) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
                goto loc_1419e40;
            }
            x0 = (int64_t)(x20);
            loc_1419e40:
            *(int64_t*)((char*)(arg0) + 0x98) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
            if (x8 == x20) goto loc_1419e94;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            goto loc_1419e98;
        }
        return x0;
        loc_1419e94:
        x0 = (int64_t)(x20);
        loc_1419e98:
        *(int64_t*)((char*)(arg0) + 0x80) = x20;
        return operator_delete@plt(x0);
        // 0x1419da4..0x1419eac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1419fac (248 bytes, 62 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        sub_139acf4((arg0 + 64));
        sub_139c300((arg0 + 168));
        auto call_0_3 = sub_139ca08((arg0 + 488));
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x23 != x21) {
            x22 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x23 - 0x38)) = x22;
                x20 = (int64_t)((x23 - 0x38));
                x24 = (int64_t)(((x23 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x23 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                        goto loc_141a048;
                    }
                    x0 = (int64_t)(x25);
                    loc_141a048:
                    *(int64_t*)((char*)(x23) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(x20);
                x0 = (int64_t)(call_11_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                    x0 = (int64_t)(call_12_1);
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                    x0 = (int64_t)(call_14_1);
                }
                x23 = (int64_t)(x24);
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x30) = x21;
        *(uint8_t*)((char*)(arg0) + 0xa) = 0;
        return x0;
        // 0x1419fac..0x141a0a4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x141b1f4 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139b02c((arg0 + 64), (((int32_t)(arg1)) & 1));
        // 0x141b1f4..0x141b200: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b200 (1216 bytes, 304 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_ec = 0;
        auto call_0_1 = sub_a78498(arg0);
        sub_113c374(0, /* sret_x8= */ &local_c0);
        sub_113c17c(/* sret_x8= */ &local_88);
        sub_113be30(/* sret_x8= */ &local_50);
        auto call_0_5 = sub_a78424(call_0_1, &local_88);
        x8 = (int64_t)(((int32_t)(call_0_5)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(x8)) == -1) {
            auto call_1_1 = sub_a78424(x20, &local_50);
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x8)) == -1) goto loc_141b448;
        }
        auto v2_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3) * 0x2e8ba2e8ba2e8ba3);
        x2 = (int64_t)(((int32_t)x8));
        x9 = (int64_t)((((int32_t)(x8)) + 1));
        x10 = (int64_t)(v2_1);
        x13 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if ((uint64_t)(x10) > (uint64_t)(x9)) {
            x2 = (int64_t)(((int32_t)x8));
            x11 = (int64_t)(local_e8);
            x12 = (int64_t)(local_ec);
            x13 = (int64_t)(((x13 + (x9 * 88)) + 44));
            loc_141b2c8: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x13) - 0x4))) <= ((int32_t)x11)) {
                if ((nzcv & 4u) != 0u) {
                    if (((int32_t)(*(int32_t*)(x13))) > ((int32_t)x12)) goto loc_141b2f8;
                }
                x2 = (int64_t)((((int32_t)x2) + 1));
                x9 = (int64_t)((x9 + 1));
                x13 = (int64_t)((x13 + 88));
                if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_141b2c8;
            }
        }
        loc_141b2f8:
        sub_141a2fc(arg0, ((int32_t)x8), x2, x20);
        x19 = 1;
        loc_141b30c: // loop header
        x20 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(&vtable_PropertySheetBase);
        if (x23 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(local_60);
                goto loc_141b35c;
            }
            x0 = (int64_t)(x23);
            loc_141b35c:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_50);
        if (x22 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_98);
                goto loc_141b3b0;
            }
            x0 = (int64_t)(x22);
            loc_141b3b0:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_88);
        local_c0 = (int64_t)((x20 + 16));
        x20 = (int64_t)(local_d0);
        if (x20 != 0) {
            x8 = (int64_t)(local_d8);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_d0);
                goto loc_141b408;
            }
            x0 = (int64_t)(x20);
            loc_141b408:
            local_d8 = (int64_t)(x20);
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_c0);
        return ((int32_t)x19);
        loc_141b448:
        sub_14d5764("%d.%d.%d", local_78, local_7c, local_80, /* sret_x8= */ &local_20);
        sub_14d5764("%d.%d.%d", local_b0, local_b4, local_b8, /* sret_x8= */ &local_8);
        auto call_38_3 = sub_14d5764("ERROR: No version embedded in RSB or the manifest doesn't have an entry for version (loaded is %s and downloaded is %s).\n", ((((local_20) & 1) == 0) ? (&local_20 | 1) : arg0), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_38);
        sub_141b6c0(call_38_3, &local_38);
        if (((local_38) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_141b4f8;
            loc_141b4d0: // loop header
            if (((local_20) & 1) != 0) {
                loc_141b4d8: // loop header
                operator_delete@plt(local_30);
            }
            loc_141b4e0: // loop header
            x19 = 0;
            goto loc_141b30c;
        }
        operator_delete@plt(local_48);
        if (((local_8) & 1) == 0) goto loc_141b4d0;
        loc_141b4f8:
        operator_delete@plt(local_18);
        if (((local_20) & 1) != 0) goto loc_141b4d8;
        goto loc_141b4e0;
        // 0x141b200..0x141b6c0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 92 basic blocks (8 unwind)
    }

    // helper @ 0x141b8a4 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x141b8a4..0x141b8ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b8ac (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139b01c((arg0 + 64));
        // 0x141b8ac..0x141b8b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b8b4 (32 bytes, 8 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x78))) != 0) {
            return (((int32_t)(*(uint8_t*)((char*)(x0) + 0xa))) == 0);
        }
        return 0;
        // 0x141b8b4..0x141b8d4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141b8f4 (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x48));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x48))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
        }
        return (x8 != 0);
        // 0x141b8f4..0x141b914: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x141b914 (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x28)) {
            x20 = 0;
            x21 = 24;
            x22 = 0x2593760;
            x23 = 0x4ec4ec4ec4ec4ec5;
            do {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28)))->vfunc_40((x8 + x21));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 + 104));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x8)) >> 3) * x23)) > (uint64_t)(x20));
        }
        return x0;
        // 0x141b914..0x141b9a4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x141b9a4 (1168 bytes, 292 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x9) = 1;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) != 0) {
            sub_1419994((*(int64_t*)((char*)(arg0) + 0x28) + 48), /* sret_x8= */ &local_50);
            sub_14e4d50(*(int64_t*)(0x2593760), &local_50);
            sub_14e44cc(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(arg0) + 0x28) + 24), &local_50);
            sub_14e4d50(*(int64_t*)(0x2593760), arg1);
            auto vcall_1_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x139a988);
            auto call_1_6 = sub_141c9d4(*(int64_t*)(0x2513070), 0x139a988, vcall_1_5, "complete", 0);
            x0 = (int64_t)(call_1_6);
            if (((local_50) & 1) == 0) goto loc_141bcf8;
            x0 = (int64_t)(local_60);
            goto loc_141bcf4;
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(arg0) + 0x30) != x8) {
            x9 = 0;
            x21 = 0;
            x27 = 0;
            x28 = 1;
            loc_141babc:
            bool cond_6 = (x21 == x9);
            x9 = (int64_t)((x8 + x27));
            if (!cond_6) {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x9 = (int64_t)((x9 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_141bafc;
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x9);
                goto loc_141bb60;
            }
            sub_5ac6ac(&local_50, (x9 + 24));
            loc_141bb6c:
            sub_1419994(((*(int64_t*)((char*)(x20) + 0x28) + x27) + 48), /* sret_x8= */ &local_20);
            x8 = (int64_t)(local_40);
            if ((uint64_t)(x8) < (uint64_t)(local_48)) {
                *(int64_t*)((char*)(x8) + 0x10) = local_30;
                *(__int128*)(x8) = *(__int128*)(&local_20);
                local_20 = 0;
                local_30 = 0;
                local_40 = (int64_t)((local_40 + 24));
            } else {
                sub_5b102c(&local_38, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            auto v22_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3) * 0x4ec4ec4ec4ec4ec5);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            x9 = (int64_t)(v22_1);
            if ((uint64_t)(x9) > (uint64_t)(x28)) goto loc_141bab0;
        }
        sub_ce4e74(2, /* sret_x8= */ &local_8);
        auto call_23_2 = sub_60fb50(&local_8, "patchedRSB.rsb", 14);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_23_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_23_2);
        *(int64_t*)((char*)(call_23_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_23_2) + 0x10) = 0;
        *(int64_t*)(call_23_2) = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_25_1 = sub_139c3c8((x20 + 168), x19, &local_20, &local_50, &local_38);
        x0 = (int64_t)(call_25_1);
        if (((local_20) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_26_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_38);
                goto loc_141bca8;
            }
            x0 = (int64_t)(x19);
            loc_141bca8:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_50);
                goto loc_141bcf0;
            }
            x0 = (int64_t)(x19);
            loc_141bcf0:
            loc_141bcf4:
            auto call_45_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_45_1);
        }
        loc_141bcf8:
        return x0;
        loc_141bab0: // loop header
        x27 = (int64_t)((x27 + 104));
        x28 = (int64_t)((x28 + 1));
        goto loc_141babc;
        loc_141bafc:
        int64_t prev_x8_10 = x8;
        x8 = (int64_t)((x8 + x27));
        x22 = (int64_t)(*(int64_t*)((char*)((prev_x8_10 + x27)) + 0x20));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 1));
                if (x22 != 0) goto loc_141bb4c;
                goto loc_141bb5c;
            }
            auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_14_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_14_1);
            loc_141bb4c:
            memcpy@plt(x24, x23, x22);
            loc_141bb5c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_141bb60:
            local_58 = (int64_t)((local_58 + 24));
            goto loc_141bb6c;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x141b9a4..0x141be34: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 83 basic blocks (5 unwind)
    }

    // helper @ 0x141be34 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141be34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139c55c((arg0 + 168));
        // 0x141be34..0x141be3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141be3c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141be3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x9))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
                return 1.0f;
            }
        }
        return *(float*)((char*)(x0) + 0x17c);
        // 0x141be3c..0x141be5c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x141be5c (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141be5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x178))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0);
        // 0x141be5c..0x141be7c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141be7c (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141be7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x160));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x160))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
        }
        return (x8 != 0);
        // 0x141be7c..0x141be9c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x141be9c (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141be9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 72);
        // 0x141be9c..0x141bea4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141bea4 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141bea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 352);
        // 0x141bea4..0x141beac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141bec4 (1344 bytes, 336 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141bec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        local_40 = 0;
        local_50 = 0;
        sub_141c5f4(arg0, &local_40);
        sub_14e44ac(*(int64_t*)(0x2593760), &local_40, 0);
        x19 = (int64_t)(arg0);
        x20 = 0x2593760;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_2_1 = sub_a78498();
        sub_93ee58(*(int64_t*)(x20), /* sret_x8= */ &local_40);
        local_28 = 0;
        local_30 = 0;
        local_18 = 0;
        local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(arg0) + 0x30) == x8) {
            loc_141bf64: // loop header
            sub_139cad4((arg0 + 488), &local_28, &local_10);
            x19 = 1;
            if (x20 == 0) goto loc_141c280;
            loc_141bf80: // loop header
            x8 = (int64_t)(local_18);
            if (x8 == x20) goto loc_141c274;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_10);
            goto loc_141c278;
        }
        x21 = (int64_t)(".rsbpatch");
        x27 = 104;
        x28 = 0;
        loc_141bfc4: // loop header
        auto call_11_1 = sub_a78424(x20, ((x8 + (x28 * x27)) + 48));
        x22 = (int64_t)(((int32_t)(call_11_1)));
        if (((int32_t)(x22)) != -1) {
            x1 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x28) + (x28 * x27)) + 24));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x23 != x9) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_141c02c;
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x1);
                goto loc_141c08c;
            }
            sub_5ac6ac(&local_28);
            loc_141c098:
            auto call_24_1 = sub_a78320((*(int64_t*)((char*)(x20) + 0x28) + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(88))), &local_40);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)(*(uint8_t*)(((*(int64_t*)((char*)(arg0) + 0x28) + (x28 * x27)) + 0x18)));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x28) + (x28 * x27)) + 0x18));
            x22 = (int64_t)(call_24_1);
            if ((((int32_t)(*(uint8_t*)(((x8 + (x28 * x27)) + 0x18)))) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x9) >> 1));
                x24 = (int64_t)((x10 + 1));
                if (x8 >= 9) goto loc_141c0e8;
                goto loc_141c190;
            }
            int64_t prev_x8_27 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x28 * x27))) + 0x20));
            x24 = (int64_t)(*(int64_t*)((char*)((prev_x8_27 + (x28 * x27))) + 0x28));
            if (x8 >= 9) {
                loc_141c0e8:
                x0 = (int64_t)(x24);
                x25 = (int64_t)((x24 + x8));
                loc_141c0f0: // loop header
                if ((x8 - 8) != 0) {
                    auto call_30_1 = memchr@plt(x0, 46);
                    x23 = (int64_t)(call_30_1);
                    if (x23 != 0) {
                        auto call_31_1 = memcmp@plt(x23, x21, 9);
                        if (((int32_t)(call_31_1)) != 0) {
                            x0 = (int64_t)((x23 + 1));
                            x8 = (int64_t)((x25 - (x23 + 1)));
                            if ((x25 - x0) >= 9) goto loc_141c0f0;
                            goto loc_141c190;
                        }
                        if (x23 != x25) {
                            x8 = (int64_t)((x23 - x24));
                            if (x8 != -1) {
                                x1 = (int64_t)((x22 + 56));
                                if (x23 == x8) goto loc_141c268;
                                *(int64_t*)((char*)(x23) + 0x8) = 0;
                                *(int64_t*)((char*)(x23) + 0x10) = 0;
                                *(int64_t*)(x23) = 0;
                                if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) goto loc_141c1b0;
                                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_141c328;
                                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                                if ((uint64_t)(x24) < (uint64_t)(23)) goto loc_141c1e8;
                                auto call_40_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                                x0 = (int64_t)(call_40_1);
                                x25 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                                goto loc_141c208;
                            }
                        }
                    }
                }
            }
            loc_141c190:
            x1 = (int64_t)((x22 + 32));
            if (x23 != x8) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_141c1d0;
                loc_141c1b0:
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x1);
                goto loc_141c22c;
            }
            sub_5ac6ac(&local_10);
            loc_141c238: // loop header
            auto v54_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3) * 0x4ec4ec4ec4ec4ec5);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(v54_1) > (uint64_t)(x28)) goto loc_141bfc4;
            goto loc_141bf64;
        }
        x19 = 0;
        if (x20 != 0) goto loc_141bf80;
        goto loc_141c280;
        loc_141c02c:
        int64_t prev_x8_16 = x8;
        x8 = (int64_t)((x8 + (x28 * x27)));
        x24 = (int64_t)(*(int64_t*)((char*)((prev_x8_16 + (x28 * x27))) + 0x20));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_141c078;
                goto loc_141c088;
            }
            auto call_20_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_20_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_20_1);
            loc_141c078:
            memcpy@plt(x23, x25, x24);
            loc_141c088:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            loc_141c08c:
            local_30 = (int64_t)((local_30 + 24));
            goto loc_141c098;
        }
        throw_length_error_0x5ac64c(x23);
        loc_141c1d0:
        x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                loc_141c1e8:
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_141c218;
                goto loc_141c228;
            }
            auto call_49_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            x0 = (int64_t)(call_49_1);
            x25 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
            loc_141c208:
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = x0;
            *(int64_t*)(x23) = (x25 | 1);
            x23 = (int64_t)(x0);
            loc_141c218:
            memcpy@plt(x23, x22, x24);
            loc_141c228:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            loc_141c22c:
            local_18 = (int64_t)((local_18 + 24));
            goto loc_141c238;
        }
        throw_length_error_0x5ac64c(x23);
        loc_141c268:
        sub_5ac6ac(&local_10);
        goto loc_141c238;
        loc_141c274:
        x0 = (int64_t)(x20);
        loc_141c278:
        operator_delete@plt(x0);
        loc_141c280: // loop header
        if (x20 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_28);
                goto loc_141c2c0;
            }
            x0 = (int64_t)(x20);
            loc_141c2c0:
            operator_delete@plt(x0);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        return ((int32_t)x19);
        loc_141c328:
        throw_length_error_0x5ac64c(x23);
        // 0x141bec4..0x141c404: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 28 stack-frame save/restore/adjust; 104 basic blocks (4 unwind)
    }

    // helper @ 0x141c498 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139d168((arg0 + 488));
        // 0x141c498..0x141c4a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141c4a0 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139d3e8((arg0 + 488));
        // 0x141c4a0..0x141c4a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141c4a8 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_139d3f0((arg0 + 488));
        return (*(int64_t*)(call_0_1) == *(int64_t*)((char*)(call_0_1) + 0x8));
        // 0x141c4a8..0x141c4cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141c4cc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139d3f8((arg0 + 488));
        // 0x141c4cc..0x141c4d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141c4d4 (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_141c5f4(arg0, sp);
        auto call_0_2 = sub_14e4d50(*(int64_t*)(0x2593760), sp);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x141c4d4..0x141c564: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x15504b4 (228 bytes, 57 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15504b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        x2 = (int64_t)(arg2);
        if (((arg4) & 1) != 0) {
            d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x15504f4
            d0 = (double)(simd_add_2s(*(double*)(x2), d0)); // 0x15504f8
            *(double*)(&local_8) = d0;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), d0, *(double*)(x2));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_21(arg1, &local_8, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_1_2);
        } else {
            auto call_2_1 = sub_1550598(arg0, arg1, x2, arg3);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x15504b4..0x1550598: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x15508c4 (448 bytes, 112 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15508c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0;
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (x21 != 0) {
            auto v1_1 = ((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) : (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + 1));
            auto v1_2 = ((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) : (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + 1));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)x23)), ((float)((int32_t)x22)), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)((*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)x23))));
            d1 = (double)((*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)x22))));
            s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1)))))));
            s11 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_2))) >> 1)))))));
        } else {
            auto call_2_1 = sub_1523624(arg1);
            auto v2_2 = ((int32_t)(((int32_t)(((((int32_t)(call_2_1)) >= 0) ? ((int32_t)(call_2_1)) : (((int32_t)(call_2_1)) + 1))))) >> 1);
            auto call_2_3 = sub_152362c(arg1);
            auto v2_4 = ((int32_t)(((int32_t)(((((int32_t)(call_2_3)) >= 0) ? ((int32_t)(call_2_3)) : (((int32_t)(call_2_3)) + 1))))) >> 1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)x23)), ((float)((int32_t)x22)), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)((*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)x23))));
            d1 = (double)((*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)x22))));
            s9 = (float)(((float)((int32_t)(((int32_t)(v2_2))))));
            s11 = (float)(((float)((int32_t)(((int32_t)(v2_4))))));
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0, s0, s1, farg0, d9);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x15508c4..0x1550a84: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16b3a3c (352 bytes, 88 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b3b9c(arg0, sp, ((int32_t)x22), arg4, farg0, farg1, farg2);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg5 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), 1.0f); // 0x16b3afc
            s0 = (float)(*(float*)(arg5));
            s1 = (float)(*(float*)((char*)(arg5) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b3b04
                if (s1 == s2) goto loc_16b3b24;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b3b24:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3a3c..0x16b3b9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b3b9c (600 bytes, 150 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_378 = 0, local_3c = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_153c064(arg3);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_40, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_40, arg3);
        }
        sub_16df248(&local_378, 0);
        sub_16db750(&local_50, 0);
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_6_1 = sub_16b4688(arg0, &local_20, ((int32_t)(farg2)), &local_3c);
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x21);
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x290));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_11_1 = sub_16b76cc(sp);
        x1 = (int64_t)(call_11_1);
        x3 = (int64_t)((x20 + 8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16e3494(&local_378, x1, x2, x3, &local_50, 127, farg0, farg1, (farg0 + farg2), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x22);
        sub_16b706c();
        auto call_16_2 = sub_16b7c84();
        auto call_16_3 = sub_153be9c(&local_40);
        sub_16b6160(call_16_2, ((int32_t)(call_16_3)));
        sub_16b60f8(call_16_2, &local_50);
        sub_16b6154(call_16_2, 0);
        sub_16b619c(call_16_2, 1.0f);
        sub_16b4550(&local_50);
        sub_16df530(&local_378);
        x19 = (int64_t)(call_16_2);
        return x19;
        // 0x16b3b9c..0x16b3df4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x16b4688 (276 bytes, 69 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b4688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_16df248(&local_18, 0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg0);
        loc_16b46cc: // loop header
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(x24);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_4_1 = sub_16b5150(x22, sp);
        x23 = (int64_t)(((int32_t)(call_4_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x23) > ((int32_t)x20)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2c8));
            if (x24 != 0) goto loc_16b46cc;
        }
        *(int32_t*)(arg3) = ((int32_t)x23);
        sub_16df530(&local_18);
        return x22;
        // 0x16b4688..0x16b479c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x24ba430) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x12b8044  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12b81f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12b8214  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12b981c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
