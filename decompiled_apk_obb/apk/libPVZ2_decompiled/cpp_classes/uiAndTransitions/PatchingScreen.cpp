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

    // helper @ 0x6a9ba8 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a9ba8..0x6a9bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7e1010 (396 bytes, 99 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x8c7f38 (48 bytes, 12 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459ed4();
        sub_12a3de4();
        auto call_0_3 = sub_12a3fb0();
        return (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) & ((int32_t)(call_0_3))))) & 1);
        // 0x8c7f38..0x8c7f68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x93ee58 (40 bytes, 10 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ee58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x64696f72646e61;
        return;
        // 0x93ee58..0x93ee80: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x93ef58 (112 bytes, 28 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ef58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_93efc8(/* sret_x8= */ sp);
        x20 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((x20 != 0));
        return x0;
        // 0x93ef58..0x93efc8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x93efc8 (368 bytes, 92 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x93f194 (8 bytes, 2 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93f194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x93f194..0x93f19c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x953bb8 (680 bytes, 170 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x953e60 (68 bytes, 17 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_953ee8(*(int64_t*)(0x2593760), 1);
        sub_940818(*(int64_t*)(0x2593760));
        return ((RtObject*)((arg0 + 3120)))->vfunc_395(*(int64_t*)((char*)(arg0) + 0xc58));
        // 0x953e60..0x953ea4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x953ea4 (68 bytes, 17 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_953ee8(*(int64_t*)(0x2593760), 0);
        sub_940818(*(int64_t*)(0x2593760));
        return ((RtObject*)((arg0 + 3168)))->vfunc_401(*(int64_t*)((char*)(arg0) + 0xc88));
        // 0x953ea4..0x953ee8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x953ee8 (384 bytes, 96 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_953ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(arg1)) & 1));
        x22 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xa14));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xa14))) == ((int32_t)(x9))) {
            x8 = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa15))) == 0) goto loc_953f48;
            loc_953f2c: // loop header
            if (((int32_t)x8) != 0) goto loc_953f50;
            goto loc_95401c;
        }
        *(uint8_t*)((char*)(arg0) + 0xa14) = ((int32_t)x9);
        x8 = 1;
        x22 = (int64_t)(((int32_t)x9));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa15))) != 0) goto loc_953f2c;
        loc_953f48:
        *(uint8_t*)((char*)(arg0) + 0xa15) = 1;
        loc_953f50:
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("DownloadContentPermissionOnWWAN") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("DownloadContentPermissionOnWWAN");
        sub_14e37ec(*(int64_t*)(0x2599998), sp, (((int32_t)x22) != 0));
        x23 = 0x2599998;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("HasAskedPermissionOnWWAN") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("HasAskedPermissionOnWWAN");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        sub_14e37ec(*(int64_t*)(x23), sp, *(uint8_t*)((char*)(arg0) + 0xa15));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_10_1 = arg0->vfunc_20();
        x0 = (int64_t)(vcall_10_1);
        loc_95401c:
        return x0;
        // 0x953ee8..0x954068: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x955aa0 (552 bytes, 138 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0xa59618 (352 bytes, 88 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a59618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGenericProgressDialog + 840)), 1, (&vtable_AdaptorGenericProgressDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorGenericProgressDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 272));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a59688;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x130) = vcall_2_1;
            goto loc_a596a0;
        }
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        loc_a596a0:
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 320));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        x0 = (int64_t)((arg0 + 344));
        x8 = (int64_t)((arg1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_10_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_a59688:
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x20);
        goto loc_a596a0;
        // 0xa59618..0xa59778: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xa78320 (260 bytes, 65 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a78320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x8 == 0) {
            loc_a78344: // loop header
            x19 = 0;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x23 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 4) * 0xcccccccccccccccd));
            x25 = 80;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + (x23 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1) : *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x22 + (x23 * x25))));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1));
                x19 = (int64_t)((x22 + (x23 * x25)));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_a78408:
                            return x19;
                        }
                        x8 = (int64_t)((x19 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_a783f8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_a78408;
                    }
                    if (x20 == 0) goto loc_a78408;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_a78408;
                }
                loc_a783f8:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x23));
            goto loc_a78344;
        }
        goto loc_a78408;
        // 0xa78320..0xa78424: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa78424 (116 bytes, 29 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a78424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x9 != 0) {
            x0 = 0;
            x8 = (int64_t)(*(int32_t*)((char*)(x1) + 0x28));
            x9 = (int64_t)((((int64_t)(x9) >> 3) * 0x2e8ba2e8ba2e8ba3));
            x10 = (int64_t)((x10 + 48));
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) - 0x8))) == ((int32_t)x8)) {
                    if (((int32_t)(*(int32_t*)((char*)(x10) - 0x4))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x2c)))) {
                        if (((int32_t)(*(int32_t*)(x10))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x30)))) {
                            loc_a78494:
                            return x0;
                        }
                    }
                }
                x0 = (int64_t)((x0 + 1));
                x10 = (int64_t)((x10 + 88));
            } while ((uint64_t)(x9) > (uint64_t)(x0));
        }
        x0 = -1;
        goto loc_a78494;
        // 0xa78424..0xa78498: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa78498 (440 bytes, 110 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a78498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 3, /* sret_x8= */ &local_18);
        RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14ea1fc(&local_18);
        return x19;
        // 0xa78498..0xa78650: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0xa8976c (4 bytes, 1 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8976c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa8976c..0xa89770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89770 (4 bytes, 1 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa89770..0xa89774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89cd0 (24 bytes, 6 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_87d38c();
        return call_0_1;
        // 0xa89cd0..0xa89ce8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa89d00 (368 bytes, 92 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256e688) = arg0;
        *(int64_t*)(arg0) = &vtable_PvzCdnManager;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(uint16_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa89e70);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xa89770, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xa89d00..0xa89e70: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa89e70 (312 bytes, 78 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa8976c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int64_t*)(vcall_1_1));
            x21 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_2_1 = x20->vfunc_5(0, 0);
                    x0 = (int64_t)(vcall_2_1);
                    x20 = (int64_t)((x20 + 48));
                } while (x21 != x20);
                loc_a89ee4: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            loc_a89ee8: // loop header
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) != 0) {
                loc_a89f38:
                return x0;
            }
            return sub_96c98c(x19);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) <= (uint64_t)(1)) {
            *(uint8_t*)((char*)(x0) + 0x91) = 1;
        } else {
            if (((int32_t)x8) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8))) == 0) goto loc_a89f48;
                *(int32_t*)((char*)(x0) + 0x8) = 3;
            }
        }
        goto loc_a89f38;
        loc_a89f48:
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa8976c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_12_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_12_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_12_1) + 0x8));
        if (*(int64_t*)(x0) == *(int64_t*)((char*)(x0) + 0x8)) goto loc_a89ee8;
        do {
            auto vcall_13_1 = x20->vfunc_5(0, 0);
            x0 = (int64_t)(vcall_13_1);
            x20 = (int64_t)((x20 + 48));
        } while (x21 != x20);
        goto loc_a89ee4;
        // 0xa89e70..0xa89fa8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa8d32c (900 bytes, 225 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8d32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_md0 = 0;
        auto v0_1 = &vtable_std_function_func_PvzCdnManager_showDownloadCdnDialog_2_std_allocator_PvzCdnManager_showDownloadCdnDialog_2_void;
        auto v0_2 = &vtable_std_function_func_PvzCdnManager_showDownloadCdnDialog_1_std_allocator_PvzCdnManager_showDownloadCdnDialog_1_void;
        local_md0 = (int64_t)((v0_2 + 16));
        local_48 = 0;
        local_48 = 40;
        std::string sso_48 = "[CDN_DOWNLOAD_TITLE]";
        sub_14cfe88(&sso_48, /* sret_x8= */ ((char*)(&local_md0) + 96));
        local_30 = 0;
        local_40 = 0;
        auto call_0_4 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_4);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("[CDN_DOWNLOAD_DESCRIPTION]") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("[CDN_DOWNLOAD_DESCRIPTION]");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        sub_14cfe88(&local_30, /* sret_x8= */ ((char*)(&local_md0) + 120));
        std::string sso_18 = "[BUTTON_CANCEL]";
        sub_14cfe88(&sso_18, /* sret_x8= */ ((char*)(&local_md0) + 144));
        std::string sso_0 = "[BUTTON_OK]";
        sub_14cfe88(sp, /* sret_x8= */ ((char*)(&local_md0) + 168));
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_a8d508;
            loc_a8d480: // loop header
            if (((local_30) & 1) != 0) goto loc_a8d518;
            loc_a8d488: // loop header
            loc_a8d498: // loop header
            auto call_5_1 = operator_new@plt(0x1f0);
            sub_a8fa58(&local_60, &local_md0);
            sub_a8fcc8(call_5_1, &local_60);
            sub_a90088(&local_60);
            sub_81c4fc(call_5_1);
            auto call_5_6 = sub_a90088(&local_md0);
            x0 = (int64_t)(call_5_6);
            return x0;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_a8d480;
        loc_a8d508:
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_a8d488;
        loc_a8d518:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_a8d490;
        goto loc_a8d498;
        // 0xa8d32c..0xa8d6b0: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0xa8d6b0 (452 bytes, 113 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8d6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_a905d0(&local_8, "cdn_config.json");
        auto call_0_2 = sub_d199ac(*(int64_t*)((char*)(arg0) + 0x10), &local_20, &local_8, 0);
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            auto call_1_1 = sub_a8f2a0(arg0);
            x0 = (int64_t)(call_1_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a8d760;
            }
            x0 = (int64_t)(arg0);
            loc_a8d760:
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_a8d7a8;
            }
            x0 = (int64_t)(arg0);
            loc_a8d7a8:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xa8d6b0..0xa8d874: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0xa8de24 (1396 bytes, 349 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8de24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_9c = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) goto loc_a8dea4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x60))) != 0) {
            auto call_3_1 = sub_a8e398(arg0);
            x0 = (int64_t)(call_3_1);
        }
        loc_a8de74: // loop header
        return x0;
        loc_a8dea4:
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40) = s0;
        sub_a8e948((arg0 + 48));
        sub_1457cb4(/* sret_x8= */ &local_58);
        sub_1457dc8(/* sret_x8= */ &local_40);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        sub_1687918(&local_70, &local_58);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        std::string sso_70 = "CDN Version";
        sub_1687918(&sso_70, &local_40);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_12_1 = sub_111b214(x20);
        local_38 = (int64_t)(call_12_1);
        sub_5afa28((arg0 + 160), g_data_0x1c7dc30, 0);
        sub_5afa28((*(int64_t*)((char*)(arg0) + 0x10) + 72), g_data_0x1c7dc30, 0);
        auto call_12_4 = sub_75c2b8();
        sso_70 = "CDNVersionGuard";
        auto call_12_5 = sub_75c7c0(call_12_4, &sso_70);
        x20 = (int64_t)(((int32_t)(call_12_5)));
        if ((((int32_t)x20) & 1) != 0) {
            sub_113c374(0, /* sret_x8= */ &local_70);
            auto call_15_2 = ctime@plt(&local_38);
            sub_14d5764("%d.%d.%d", local_98, local_9c, local_a0, /* sret_x8= */ &local_8);
            sub_14d5764("Requesting PushKey @%s\nCurrent key = [%s]\nKey version = %s\nGame version = %s\n", call_15_2, ((((local_58) & 1) == 0) ? (&local_58 | 1) : x25), ((((local_40) & 1) == 0) ? (&local_40 | 1) : x26), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            sub_60fb50((*(int64_t*)((char*)(arg0) + 0x10) + 72), ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x20 = (int64_t)(call_15_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_a8eb5c(arg0);
            local_70 = (int64_t)(&vtable_PropertySheetBase);
            if (x20 == 0) goto loc_a8e1bc;
            x8 = (int64_t)(local_88);
            if (x8 == x20) goto loc_a8e1b0;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x23);
            } while (x20 != x8);
            x0 = (int64_t)(local_80);
            goto loc_a8e1b4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            sub_a8d32c(arg0);
        } else {
            auto call_28_1 = ctime@plt(&local_38);
            sub_14d5764("Requesting Full CDN @%s\n", call_28_1, /* sret_x8= */ &local_70);
            sub_60fb50((*(int64_t*)((char*)(arg0) + 0x10) + 72), ((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            sub_a8d6b0(arg0);
        }
        loc_a8e1c4:
        auto call_34_1 = sub_87d38c();
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x23 = (int64_t)(*(int32_t*)((char*)(call_34_1) + 0x28));
        if (x20 == 0) {
            auto call_35_1 = operator_new@plt(104);
            memset@plt(call_35_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_35_1;
            *(int64_t*)(call_35_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_35_1);
        }
        auto call_36_1 = sub_111b214(x20);
        x0 = (int64_t)(call_36_1);
        x8 = (int64_t)((call_36_1 + (x23 * 60)));
        if ((x0 + (x23 * 60)) <= *(int64_t*)((char*)(arg0) + 0x20)) {
            if (((local_40) & 1) != 0) goto loc_a8e240;
            loc_a8e228: // loop header
            if (((local_58) & 1) == 0) goto loc_a8de74;
            goto loc_a8e250;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        if (((local_40) & 1) == 0) goto loc_a8e228;
        loc_a8e240:
        auto call_41_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_41_1);
        if (((local_58) & 1) == 0) goto loc_a8de74;
        loc_a8e250:
        auto call_42_1 = operator_delete@plt(local_68);
        x0 = (int64_t)(call_42_1);
        goto loc_a8de74;
        loc_a8e1b0:
        x0 = (int64_t)(x20);
        loc_a8e1b4:
        operator_delete@plt(x0);
        loc_a8e1bc:
        GameObject_vfunc_2_0x8ae3f4(&local_70);
        goto loc_a8e1c4;
        // 0xa8de24..0xa8e398: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 79 basic blocks (10 unwind)
    }

    // helper @ 0xa8e398 (1456 bytes, 364 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8e398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(&local_f0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xb9))) != 0) {
            std::string sso_30 = "[CDN_ERROR_DISABLED]";
            sub_14cfe88(&sso_30, /* sret_x8= */ &local_f0);
            if (((local_50) & 1) != 0) goto loc_a8e484;
            local_54 = 0;
            local_50 = 0;
            goto loc_a8e490;
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_4_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_4_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("[CDN_ERROR_IN_PROGRESS]") + 0xf);
            *(__int128*)(call_4_1) = *(__int128*)("[CDN_ERROR_IN_PROGRESS]");
            *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
            sub_14cfe88(&local_30, /* sret_x8= */ &local_f0);
            if (((local_50) & 1) != 0) goto loc_a8e4ec;
            local_54 = 0;
            local_50 = 0;
            goto loc_a8e4f8;
        }
        sso_30 = "[CDN_ERROR_GENERIC]";
        sub_14cfe88(&sso_30, /* sret_x8= */ &local_f0);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        loc_a8e520:
        local_f0 = 0;
        local_f8 = 0;
        local_60 = (int64_t)(local_100);
        *(__int128*)(&local_50) = *(__int128*)(x21);
        local_100 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        auto v16_1 = &vtable_std_function_func_PvzCdnManager_showErrorDialog_0_std_allocator_PvzCdnManager_showErrorDialog_0_void;
        local_40 = 0;
        local_f0 = (int64_t)((v16_1 + 16));
        local_f8 = (int64_t)(arg0);
        local_110 = (int64_t)(&local_f0);
        sso_30 = "[CDN_ERROR_TITLE]";
        sub_14cfe88(&sso_30, /* sret_x8= */ ((char*)(&local_f0) + 48));
        local_138 = 0;
        local_148 = 0;
        x0 = (int64_t)(((char*)(&local_f0) + 72));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_60;
            *(__int128*)(x0) = *(__int128*)(&local_50);
        } else {
            sub_5b5b84(x0, local_60, local_58);
        }
        std::string sso_18 = "[BUTTON_OK]";
        sub_14cfe88(&sso_18, /* sret_x8= */ ((char*)(&local_f0) + 96));
        auto call_23_1 = operator_new@plt(432);
        sub_a8f5c8(&local_70, &local_f0);
        sub_a8f748(call_23_1, &local_70);
        x19 = (int64_t)(call_23_1);
        if (((local_d0) & 1) == 0) {
            if (((local_b8) & 1) != 0) goto loc_a8e698;
            loc_a8e658: // loop header
            if (((local_a0) & 1) != 0) {
                loc_a8e660: // loop header
                operator_delete@plt(local_b0);
            }
            loc_a8e668: // loop header
            x0 = (int64_t)(local_90);
            if (&local_70 == x0) goto loc_a8e6ac;
            if (x0 == 0) goto loc_a8e6b8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8e6b4;
        }
        operator_delete@plt(local_e0);
        if (((local_b8) & 1) == 0) goto loc_a8e658;
        loc_a8e698:
        operator_delete@plt(local_c8);
        if (((local_a0) & 1) != 0) goto loc_a8e660;
        goto loc_a8e668;
        loc_a8e484:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_a8e490:
        sub_5b5f6c(&local_50, 0);
        goto loc_a8e520;
        loc_a8e4ec:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_a8e4f8:
        sub_5b5f6c(&local_50, 0);
        goto loc_a8e520;
        loc_a8e6ac:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8e6b4:
        ((auto(*)(...))(x8))(x0);
        loc_a8e6b8:
        sub_81c4fc(x19);
        if (((local_150) & 1) == 0) {
            if (((local_138) & 1) != 0) goto loc_a8e710;
            loc_a8e6d0: // loop header
            if (((local_120) & 1) != 0) {
                loc_a8e6d8: // loop header
                operator_delete@plt(local_130);
            }
            loc_a8e6e0: // loop header
            x0 = (int64_t)(local_110);
            if (&local_f0 == x0) goto loc_a8e724;
            if (x0 == 0) goto loc_a8e730;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8e72c;
        }
        operator_delete@plt(local_160);
        if (((local_138) & 1) == 0) goto loc_a8e6d0;
        loc_a8e710:
        operator_delete@plt(local_148);
        if (((local_120) & 1) != 0) goto loc_a8e6d8;
        goto loc_a8e6e0;
        loc_a8e724:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8e72c:
        auto vcall_46_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_46_1);
        loc_a8e730:
        if (((local_50) & 1) != 0) {
            auto call_48_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        // 0xa8e398..0xa8e948: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 102 basic blocks (10 unwind)
    }

    // helper @ 0xa8e948 (364 bytes, 91 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8e948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a8e9a4;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a8e9c0;
        }
        local_20 = 0;
        loc_a8e9c0:
        sub_6dc0c8(sp, arg0);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a8e9f8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8e9f4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8e9f4:
        ((auto(*)(...))(x8))(x0);
        loc_a8e9f8:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x21 = (int64_t)((arg0 + 48));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_a8ea2c;
            auto vcall_12_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_12_1);
            goto loc_a8ea44;
        }
        local_20 = 0;
        loc_a8ea44:
        sub_6dc0c8(sp, x21);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a8ea7c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a8ea78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a8ea78:
        ((auto(*)(...))(x8))(x0);
        loc_a8ea7c:
        *(uint16_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x60)));
        return arg0;
        loc_a8e9a4:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_a8e9c0;
        loc_a8ea2c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a8ea44;
        // 0xa8e948..0xa8eab4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xa8eb5c (452 bytes, 113 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_a905d0(&local_20, "cdn_config.json");
        local_8 = 0;
        local_10 = 0;
        auto call_0_2 = sub_d199ac(*(int64_t*)((char*)(arg0) + 0x10), &local_20, &local_8, 0);
        x0 = (int64_t)(call_0_2);
        if (x21 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_a8ebf4;
            }
            x0 = (int64_t)(x21);
            loc_a8ebf4:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = 1;
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_a8ec44;
            }
            x0 = (int64_t)(arg0);
            loc_a8ec44:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xa8eb5c..0xa8ed20: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0xa8f2a0 (808 bytes, 202 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8f2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) == 0) {
            auto v1_1 = &vtable_std_function_func_PvzCdnManager_showDownloadProgressDialog_5_std_allocator_PvzCdnManager_showDownloadProgressDialog_5_double;
            local_20 = 0;
            local_a0 = (int64_t)((v1_1 + 16));
            local_c0 = (int64_t)(&local_a0);
            local_30 = 0;
            auto call_1_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_1_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xd) = *(__int128*)((char*)("[CDN_DOWNLOAD_PROGRESS_TITLE]") + 0xd);
            *(__int128*)(call_1_2) = *(__int128*)("[CDN_DOWNLOAD_PROGRESS_TITLE]");
            *(uint8_t*)((char*)(call_1_2) + 0x1d) = 0;
            sub_14cfe88(&local_20, /* sret_x8= */ ((char*)(&local_a0) + 48));
            local_0 = 0;
            local_10 = 0;
            auto call_1_4 = operator_new@plt(48);
            *(uint8_t*)((char*)(call_1_4) + 0x22) = 93;
            *(uint16_t*)((char*)(call_1_4) + 0x20) = 20047;
            local_10 = (int64_t)(call_1_4);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_1_4) = *(__int128*)("[CDN_DOWNLOAD_PROGRESS_DESCRIPTION]");
            *(__int128*)((char*)(call_1_4) + 0x10) = *(__int128*)((char*)("[CDN_DOWNLOAD_PROGRESS_DESCRIPTION]") + 0x10);
            *(uint8_t*)((char*)(call_1_4) + 0x23) = 0;
            sub_14cfe88(sp, /* sret_x8= */ ((char*)(&local_a0) + 72));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_5_1 = operator_new@plt(0x180);
            sub_a9015c(&local_40, &local_a0);
            sub_a59618(call_5_1, &local_40);
            *(int64_t*)((char*)(arg0) + 0x18) = call_5_1;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_a8f414;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_a8f410;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_a8f410:
            ((auto(*)(...))(x8))(x0);
            loc_a8f414:
            sub_81c4fc(*(int64_t*)((char*)(arg0) + 0x18));
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x0 = (int64_t)(local_c0);
            if (&local_a0 != x0) {
                if (x0 == 0) goto loc_a8f468;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_a8f464;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_a8f464:
            auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_22_1);
        }
        loc_a8f468:
        return x0;
        // 0xa8f2a0..0xa8f5c8: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0xa8f5c8 (384 bytes, 96 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8f5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a8f610;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_a8f628;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_a8f628:
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x22 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0x60));
        x8 = (int64_t)((arg1 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_13_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_a8f610:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_a8f628;
        // 0xa8f5c8..0xa8f748: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xa8f748 (784 bytes, 196 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8f748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGeneric1ButtonDialog + 840)), 1, (&vtable_AdaptorGeneric1ButtonDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorGeneric1ButtonDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        local_10 = 0;
        local_20 = 0;
        auto call_0_3 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_0_3) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_3) + 0xf) = *(int64_t*)((char*)("DialogButtonAcknowledge") + 0xf);
        *(__int128*)(call_0_3) = *(__int128*)("DialogButtonAcknowledge");
        *(int64_t*)((arg0 + 272)) = 0;
        *(int64_t*)((char*)((arg0 + 272)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 272)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(24);
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x118) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x120) = (call_0_4 + 24);
        *(int64_t*)(call_0_4) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        auto call_0_5 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_4) + 0x10) = call_0_5;
        *(int64_t*)((char*)(call_0_5) + 0xf) = *(int64_t*)((char*)(call_0_3) + 0xf);
        *(__int128*)(call_0_5) = *(__int128*)(call_0_3);
        *(__int128*)(call_0_4) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_0_5) + 0x17) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 24);
        operator_delete@plt(local_20);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)((arg0 + 304));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a8f878;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x150) = vcall_2_1;
            goto loc_a8f890;
        }
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        loc_a8f890:
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 352));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 376));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
        }
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        x0 = (int64_t)((arg0 + 400));
        x8 = (int64_t)((arg1 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_13_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_a8f878:
        *(int64_t*)((char*)(arg0) + 0x150) = x21;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x21);
        goto loc_a8f890;
        // 0xa8f748..0xa8fa58: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0xa8fa58 (624 bytes, 156 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8fa58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a8faa4;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_a8fabc;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_a8fabc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x20 = (int64_t)((arg0 + 48));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_a8faf0;
            auto vcall_7_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x50) = vcall_7_1;
            goto loc_a8fb08;
        }
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        loc_a8fb08:
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x23 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x88), *(int64_t*)((char*)(arg1) + 0x80));
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x24 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x24, *(int64_t*)((char*)(arg1) + 0xa0), *(int64_t*)((char*)(arg1) + 0x98));
        }
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa8)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0xa8));
        x8 = (int64_t)((arg1 + 0xa8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_21_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xb0));
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_a8faa4:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_a8fabc;
        loc_a8faf0:
        *(int64_t*)((char*)(arg0) + 0x50) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x50)))->vfunc_3(x20);
        goto loc_a8fb08;
        // 0xa8fa58..0xa8fcc8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 47 basic blocks (5 unwind)
    }

    // helper @ 0xa8fcc8 (960 bytes, 240 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a8fcc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_30 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGeneric2ButtonDialog + 840)), 1, (&vtable_AdaptorGeneric2ButtonDialog + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorGeneric2ButtonDialog;
        local_8 = 0;
        local_8 = 36;
        local_18 = 0;
        std::string sso_8 = "DialogButtonCancel";
        std::string sso_20 = "DialogButtonContinue";
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_3 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x120) = (call_0_3 + 48);
        *(int64_t*)((char*)(call_0_3) + 0x10) = local_18;
        *(__int128*)(call_0_3) = *(__int128*)(&sso_8);
        *(__int128*)((char*)(call_0_3) + 0x18) = *(__int128*)(&sso_20);
        *(int64_t*)((char*)(call_0_3) + 0x28) = local_30;
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_3;
        *(int64_t*)((char*)(arg0) + 0x118) = (call_0_3 + 48);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)((arg0 + 304));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_a8fde4;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x150) = vcall_2_1;
            goto loc_a8fdfc;
        }
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        loc_a8fdfc:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x22 = (int64_t)((arg0 + 352));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_a8fe30;
            auto vcall_7_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x180) = vcall_7_1;
            goto loc_a8fe48;
        }
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        loc_a8fe48:
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x23 = (int64_t)((arg0 + 400));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x68));
        }
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x24 = (int64_t)((arg0 + 424));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x24, *(int64_t*)((char*)(arg1) + 0x88), *(int64_t*)((char*)(arg1) + 0x80));
        }
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x25 = (int64_t)((arg0 + 448));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x25, *(int64_t*)((char*)(arg1) + 0xa0), *(int64_t*)((char*)(arg1) + 0x98));
        }
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        x0 = (int64_t)((arg0 + 472));
        x8 = (int64_t)((arg1 + 0xa8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_21_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xb0));
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_a8fde4:
        *(int64_t*)((char*)(arg0) + 0x150) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(x20);
        goto loc_a8fdfc;
        loc_a8fe30:
        *(int64_t*)((char*)(arg0) + 0x180) = x22;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x50)))->vfunc_3(x22);
        goto loc_a8fe48;
        // 0xa8fcc8..0xa90088: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 59 basic blocks (8 unwind)
    }

    // helper @ 0xa90088 (212 bytes, 53 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a90088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_a900f0;
            loc_a900a8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_a90100;
            loc_a900b0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) {
                loc_a900b8: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
            }
            loc_a900c0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if ((arg0 + 48) == x0) goto loc_a90114;
            if (x0 == 0) goto loc_a90120;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a9011c;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb8));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_a900a8;
        loc_a900f0:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_a900b0;
        loc_a90100:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_a900b8;
        goto loc_a900c0;
        loc_a90114:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a9011c:
        ((auto(*)(...))(x8))(x0);
        loc_a90120:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg0 != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a90144;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a90144:
        return ((auto(*)(...))(x1))(x0);
        // 0xa90088..0xa9015c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xa9015c (296 bytes, 74 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9015c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_a901a4;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_a901bc;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_a901bc:
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x38));
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0x48));
        x8 = (int64_t)((arg1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_10_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x50));
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_a901a4:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_a901bc;
        // 0xa9015c..0xa90284: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xa905b4 (28 bytes, 7 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a905b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa905b4..0xa905d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa905d0 (508 bytes, 127 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a905d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x26 = 0xaaaaaaaaaaaaaaa;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_a9079c;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_a90664: // loop header
            *(int64_t*)((x22 + (x27 * 24))) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x10) = 0;
            auto call_4_1 = strlen@plt(arg1);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)((x22 + (x27 * 24)));
            x23 = (int64_t)(call_4_1);
            x28 = 24;
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_a907ac;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x23 != 0) goto loc_a906cc;
                goto loc_a906dc;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x8) = x23;
            *(int64_t*)((char*)((x22 + (x27 * 24))) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_8_1);
            loc_a906cc:
            auto call_9_1 = memcpy@plt(x24, arg1, x23);
            x0 = (int64_t)(call_9_1);
            loc_a906dc:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x22 + (x26 * x28)));
            x10 = (int64_t)((x20 + 24));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x11 != x8) {
                do {
                    *(int64_t*)((char*)(x20) - 0x8) = *(int64_t*)((char*)(x11) - 0x8);
                    *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x11) - 0x18);
                    *(int64_t*)((char*)(x11) - 0x18) = 0;
                    *(int64_t*)((char*)(x11) - 0x10) = 0;
                    *(int64_t*)((char*)(x11) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x8 != x11);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_a9072c;
            }
            x21 = (int64_t)(x8);
            loc_a9072c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x21) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_17_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9079c:
        x22 = 0;
        goto loc_a90664;
        loc_a907ac:
        throw_length_error_0x5ac64c(x20);
        // 0xa905d0..0xa907cc: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xc60adc (312 bytes, 78 instructions, role=helper_d12, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_8 = 1;
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x8 != *(int64_t*)((char*)(x0) + 0x38)) {
                    *(int64_t*)((char*)(x0) + 0x30) = (x8 + 1);
                    *(uint8_t*)(x8) = ((int32_t)x20);
                    goto loc_c60b98;
                }
                auto vcall_6_1 = x0->vfunc_13((((int32_t)x20) & 255));
                if (((int32_t)(vcall_6_1)) != -1) goto loc_c60b98;
            }
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
        }
        loc_c60b98:
        sub_637354(&local_8);
        loc_c60ba0: // loop header
        return arg0;
        // 0xc60adc..0xc60c14: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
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

    // helper @ 0xcacdcc (32 bytes, 8 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cacdcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 13, 0, 0);
        // 0xcacdcc..0xcacdec: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce6f3c (1248 bytes, 312 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x40)))->vfunc_6(3);
        x20 = 0x2599998;
        x21 = (int64_t)(((uint64_t)(vcall_0_1)));
        if (x21 == 0) {
            auto call_1_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_1_1) + 0x128))); // 0xce6fa8
            x21 = (int64_t)(((uint64_t)((d0) * 1048576.0)));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(2);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(1);
        x22 = (int64_t)(((uint64_t)(vcall_2_2)));
        x25 = (int64_t)(&local_90);
        d8 = (double)(vcall_2_1);
        if (x22 == 0) {
            auto call_3_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_3_1) + 0x128))); // 0xce6ffc
            x22 = (int64_t)((((uint64_t)((d0) * 1048576.0)) - ((uint64_t)(d8))));
        }
        auto call_4_1 = sub_87d38c();
        auto call_4_2 = sub_87d38c();
        auto call_4_3 = sub_87d38c();
        auto call_4_4 = sub_87d38c();
        auto call_4_5 = sub_75c2b8();
        auto call_4_6 = operator_new@plt(32);
        local_a0 = (int64_t)(call_4_6);
        *(__int128*)(x25) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_6) + 0x10) = *(int64_t*)((char*)("DraperMemoryLimitAndroid") + 0x10);
        *(__int128*)(call_4_6) = *(__int128*)("DraperMemoryLimitAndroid");
        *(uint8_t*)((char*)(call_4_6) + 0x18) = 0;
        auto call_4_7 = sub_75c7c0(call_4_5, &local_90);
        x20 = (int64_t)(((int32_t)(call_4_7)));
        d9 = (double)(*(double*)((char*)(call_4_4) + 0x110));
        d10 = (double)(*(double*)((char*)(call_4_1) + 0x120));
        d11 = (double)(*(double*)((char*)(call_4_2) + 0x128));
        d12 = (double)(*(double*)((char*)(call_4_3) + 0x118));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if ((((int32_t)x20) & 1) != 0) {
            d2 = (double)(simd_ucvtf(d10)); // 0xce7088
            d3 = (double)(simd_ucvtf(d11)); // 0xce708c
            d4 = (double)(simd_ucvtf(d12)); // 0xce7090
            nzcv = arm64_fcmp_nzcv((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))), d9); // 0xce70b4
            d0 = (double)(((double)((uint64_t)(x21))));
            d1 = (double)(((double)((uint64_t)(x22))));
            d2 = (double)(((double)((uint64_t)(((uint64_t)((d2) * 1048576.0))))));
            d3 = (double)(((double)((uint64_t)(((uint64_t)((d3) * 1048576.0))))));
            double prev_d4_7 = d4;
            d4 = (double)((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))));
            d5 = (double)(((double)((uint64_t)(((uint64_t)((prev_d4_7) * 1048576.0))))));
            if ((d1 / d0) < d9) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce70c0
            if (d8 > d2) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce70c8
            if (d0 < d3) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce70d0
            if (d1 < d5) goto loc_ce70e0;
        }
        x0 = 1;
        loc_ce72a0:
        return x0;
        loc_ce70e0:
        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        if (v12_1 != 0) {
            nzcv = arm64_fcmp_nzcv(d4, d9); // 0xce70f8
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce7100
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce7108
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce7114
            sub_1688c38("enabledDraperMemoryLimit", 1);
            sub_1688c38("appMemoryUseTooHigh", ((int32_t)((d8 > d2))));
            sub_1688c38("appTooLowMaxMemory", ((int32_t)((d0 < d3))));
            sub_1688c38("appTooLowAvailableMemory", ((int32_t)((d1 < d5))));
            sub_1688c38("appTooLowAvailablePercent", ((int32_t)((d4 < d9))));
            auto call_13_6 = operator_new@plt(96);
            *(__int128*)(&local_50) = *(__int128*)(&"a") /* rodata 0x1beb6b0: i32x4={97, 0, 85, 0} */;
            memcpy@plt(call_13_6, "bool LawnAppUtils::PlayerMeetsMemoryRequirementsForInterstitials(const std::string &)", 85);
            *(uint8_t*)((char*)(call_13_6) + 0x55) = 0;
            local_38 = 0;
            local_48 = 0;
            local_38 = 14;
            auto call_13_8 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_13_8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_13_8);
            *(int64_t*)(call_13_8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x10) = 0;
            std_to_string@plt(949, /* sret_x8= */ &local_20);
            auto call_13_10 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_13_10) + 0x10));
            *(__int128*)(x25) = *(__int128*)(call_13_10);
            *(int64_t*)(call_13_10) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x10) = 0;
            sub_14d5764("Player does not meet memory requirements for interstitial ad: %s placement", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_8);
            sub_1687f68(10, &local_90, &local_8);
            if (((local_8) & 1) != 0) goto loc_ce72d8;
            if (((local_90) & 1) != 0) goto loc_ce72e8;
            loc_ce7274: // loop header
            if (((local_20) & 1) != 0) goto loc_ce72f8;
            loc_ce727c: // loop header
            if (((local_70) & 1) != 0) goto loc_ce7308;
            loc_ce7284: // loop header
            if (((local_38) & 1) != 0) goto loc_ce7318;
            loc_ce728c: // loop header
            if (((local_50) & 1) != 0) {
                loc_ce7294: // loop header
                operator_delete@plt(local_60);
            }
        }
        loc_ce729c: // loop header
        x0 = 0;
        goto loc_ce72a0;
        loc_ce72d8:
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_ce7274;
        loc_ce72e8:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_ce727c;
        loc_ce72f8:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_ce7284;
        loc_ce7308:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_ce728c;
        loc_ce7318:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_ce7294;
        goto loc_ce729c;
        // 0xce6f3c..0xce741c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (7 unwind)
    }

    // helper @ 0xd15060 (416 bytes, 104 instructions, role=helper_d9, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d15060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_8 = 0;
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764(".%d.%d", local_48, local_4c, /* sret_x8= */ &local_8);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_30);
                goto loc_d15144;
            }
            x0 = (int64_t)(sret_x8);
            loc_d15144:
            operator_delete@plt(x0);
        }
        auto call_11_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xd15060..0xd15200: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xd15200 (476 bytes, 119 instructions, role=helper_d9, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d15200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0;
        sub_113c374(0, /* sret_x8= */ sp);
        x19 = (int64_t)(arg0);
        if (((int32_t)(local_28)) != -1) {
            if (((int32_t)(local_2c)) != -1) {
                if (((int32_t)(local_30)) != -1) {
                    x19 = 1;
                    goto loc_d152e0;
                }
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) != -1) {
                    auto call_7_1 = sub_113bdd4(sp, (arg0 + 64));
                    x20 = (int64_t)(((int32_t)(call_7_1)));
                    goto loc_d15298;
                }
            }
        }
        x20 = 0;
        loc_d15298:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != -1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != -1) {
                    auto call_12_1 = sub_113bdd4((arg0 + 120), sp);
                    x0 = (int64_t)(call_12_1);
                    if ((((int32_t)x20) & 1) == 0) goto loc_d152dc;
                    loc_d152cc: // loop header
                    x19 = 0;
                    goto loc_d152e0;
                }
            }
        }
        x0 = 0;
        if ((((int32_t)x20) & 1) != 0) goto loc_d152cc;
        loc_d152dc:
        x19 = (int64_t)((((int32_t)x0) ^ 1));
        loc_d152e0:
        if (x20 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_10);
                goto loc_d15330;
            }
            x0 = (int64_t)(x20);
            loc_d15330:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(sp);
        return (((int32_t)x19) & 1);
        // 0xd15200..0xd153dc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xd153dc (2476 bytes, 619 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d153dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_58 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg0);
        x24 = (int64_t)(((int32_t)(arg2)));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_11beda0(x21, 93);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, "C");
        local_f0 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        sub_14ee610(call_2_1, &local_f0, /* sret_x8= */ &local_d8);
        auto call_2_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, &local_d8);
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        auto call_2_11 = sub_14d8788();
        sub_14d89ec(call_2_11, local_f0);
        sub_113c374(0, /* sret_x8= */ &local_f0);
        x21 = (int64_t)(call_2_9);
        x23 = (int64_t)((call_2_9 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) {
        } else {
        }
        sub_14d5764("CDN Download v%d.%d from %s", /* sret_x8= */ &local_d8);
        sub_60fb50(arg3, ((((local_d8) & 1) == 0) ? (&local_d8 | 1) : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)(arg0));
        if (x26 != x20) {
            local_48 = (int64_t)((local_58 + 8));
            local_34 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
            local_60 = (int64_t)((&local_c0 | 1));
            local_40 = (int64_t)((&local_a0 | 1));
            local_28 = (int64_t)((&local_80 | 1));
            local_20 = (int64_t)(&vtable_PVZCachedNetworkTables_TableRequest);
            local_18 = (int64_t)(&vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const);
            local_10 = (int64_t)(&vtable_PVZCachedNetworkTables_TarRequest);
            x21 = (int64_t)("\nDisallowed by Version %s");
            x22 = 0;
            x24 = (int64_t)((&local_d8 | 1));
            do {
                sub_d15060(*(int64_t*)(x26), /* sret_x8= */ &local_d8);
                auto call_9_2 = sub_d15200(*(int64_t*)(x26));
                x27 = (int64_t)(*(int64_t*)(x26));
                if (((call_9_2) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x18));
                    x22 = (int64_t)((((int32_t)x22) + 1));
                    if (((int32_t)(x8)) == 0) goto loc_d15738;
                    if (((int32_t)x8) != 1) goto loc_d15ae8;
                    auto call_12_1 = operator_new@plt(120);
                    memset@plt(call_12_1, 0, 120);
                    *(int64_t*)((char*)(call_12_1) + 0x10) = 0x41f00000ffffffff;
                    *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x18)) = 0;
                    *(int64_t*)(call_12_1) = local_10;
                    *(int64_t*)((call_12_1 + 0x50)) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x58) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x60) = 0;
                    *(int32_t*)((char*)(call_12_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x48) = &vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const;
                    x21 = (int64_t)((call_12_1 + 0x50));
                    x25 = (int64_t)((call_12_1 + 0x18));
                    x28 = (int64_t)(call_12_1);
                    if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x39))) == 0) goto loc_d157e4;
                    sub_1674f94(/* sret_x8= */ &local_a0);
                    auto call_13_2 = sub_60fb50(&local_a0, "/", 1);
                    local_d0 = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x10));
                    *(__int128*)(&local_c0) = *(__int128*)(call_13_2);
                    *(int64_t*)((char*)(call_13_2) + 0x8) = 0;
                    *(int64_t*)((char*)(call_13_2) + 0x10) = 0;
                    *(int64_t*)(call_13_2) = 0;
                    if (((local_a0) & 1) == 0) goto loc_d157ec;
                    operator_delete@plt(local_b0);
                    goto loc_d157ec;
                }
                sub_14d5764(x21, ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_c0);
                sub_60fb50(arg3, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
                loc_d15ad8:
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                loc_d15ae8:
                if (((local_d8) & 1) != 0) {
                    operator_delete@plt(local_e8);
                }
                x26 = (int64_t)((x26 + 8));
            } while (x20 != x26);
            goto loc_d15b0c;
        }
        x22 = 0;
        loc_d15b0c:
        sub_60fb50(arg3, "\n---", 4);
        local_f0 = (int64_t)(&vtable_PropertySheetBase);
        x19 = (int64_t)(local_100);
        if (x19 != 0) {
            x8 = (int64_t)(local_108);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_100);
                goto loc_d15b74;
            }
            x0 = (int64_t)(x19);
            loc_d15b74:
            local_108 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(&local_f0);
        return ((int32_t)x22);
        loc_d15738:
        auto call_16_1 = operator_new@plt(120);
        memset@plt(call_16_1, 0, 120);
        *(int64_t*)((char*)(call_16_1) + 0x10) = 0x41f00000ffffffff;
        *(int64_t*)((char*)(call_16_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
        *(int64_t*)((call_16_1 + 0x18)) = 0;
        *(int64_t*)(call_16_1) = local_20;
        *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
        *(int64_t*)((call_16_1 + 0x50)) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x60) = 0;
        *(int32_t*)((char*)(call_16_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_16_1) + 0x48) = local_18;
        x21 = (int64_t)((call_16_1 + 0x50));
        x25 = (int64_t)((call_16_1 + 0x18));
        x28 = (int64_t)(call_16_1);
        if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x39))) != 0) {
            sub_1674f94(/* sret_x8= */ &local_a0);
            auto call_17_2 = sub_60fb50(&local_a0, "/", 1);
            local_d0 = (int64_t)(*(int64_t*)((char*)(call_17_2) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(call_17_2);
            *(int64_t*)((char*)(call_17_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_17_2) + 0x10) = 0;
            *(int64_t*)(call_17_2) = 0;
            if (((local_a0) & 1) == 0) goto loc_d15954;
            operator_delete@plt(local_b0);
            goto loc_d15954;
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        loc_d15954:
        sub_66f5bc(x23, "/", /* sret_x8= */ &local_68);
        auto call_28_2 = sub_60fb50(&local_68, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_28_2) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_28_2);
        *(int64_t*)((char*)(call_28_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_28_2) + 0x10) = 0;
        *(int64_t*)(call_28_2) = 0;
        auto call_28_3 = sub_60fb50(&local_80, ((((local_d8) & 1) == 0) ? x24 : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        local_b0 = (int64_t)(*(int64_t*)((char*)(call_28_3) + 0x10));
        *(__int128*)(&local_a0) = *(__int128*)(call_28_3);
        *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_28_3) + 0x10) = 0;
        *(int64_t*)(call_28_3) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        *(__int128*)((char*)(x21) + 0xc) = *(__int128*)((char*)(local_48) + 0xc);
        *(__int128*)(x21) = *(__int128*)(local_48);
        *(int64_t*)((char*)(x28) + 0x8) = x27;
        *(int64_t*)((char*)(x28) + 0x70) = *(int64_t*)((char*)(local_58) + 0x28);
        sub_5afa28(x25, ((((local_a0) & 1) == 0) ? local_40 : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(local_34));
        x21 = (int64_t)(*(int32_t*)((char*)(local_50) + 0x20));
        if (((int32_t)(x21)) >= 1) {
            *(float*)((char*)(x28) + 0x14) = ((float)((int32_t)x21));
        }
        sub_d1ad14(x28);
        sub_14d5764("\nFetch %s", ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_80);
        sub_60fb50(arg3, ((((local_80) & 1) == 0) ? local_28 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        loc_d15ab0:
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x21 = (int64_t)("\nDisallowed by Version %s");
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        goto loc_d15ad8;
        loc_d157e4:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        loc_d157ec:
        sub_66f5bc(x23, "/", /* sret_x8= */ &local_68);
        auto call_20_2 = sub_60fb50(&local_68, ((((local_c0) & 1) == 0) ? local_60 : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_20_2);
        *(int64_t*)((char*)(call_20_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_2) + 0x10) = 0;
        *(int64_t*)(call_20_2) = 0;
        auto call_20_3 = sub_60fb50(&local_80, ((((local_d8) & 1) == 0) ? x24 : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
        local_b0 = (int64_t)(*(int64_t*)((char*)(call_20_3) + 0x10));
        *(__int128*)(&local_a0) = *(__int128*)(call_20_3);
        *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_3) + 0x10) = 0;
        *(int64_t*)(call_20_3) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        *(__int128*)((char*)(x21) + 0xc) = *(__int128*)((char*)(local_48) + 0xc);
        *(__int128*)(x21) = *(__int128*)(local_48);
        *(int64_t*)((char*)(x28) + 0x8) = x27;
        *(int64_t*)((char*)(x28) + 0x70) = *(int64_t*)((char*)(local_58) + 0x28);
        sub_5afa28(x25, ((((local_a0) & 1) == 0) ? local_40 : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        *(int32_t*)((char*)(x28) + 0x10) = ((int32_t)(local_34));
        x21 = (int64_t)(*(int32_t*)((char*)(local_50) + 0x20));
        if (((int32_t)(x21)) >= 1) {
            *(float*)((char*)(x28) + 0x14) = ((float)((int32_t)x21));
        }
        sub_d1ad14(x28);
        sub_14d5764("\nFetch %s", ((((local_d8) & 1) == 0) ? x24 : local_e8), /* sret_x8= */ &local_80);
        sub_60fb50(arg3, ((((local_80) & 1) == 0) ? local_28 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        goto loc_d15ab0;
        // 0xd153dc..0xd15d88: 619 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 116 basic blocks (19 unwind)
    }

    // helper @ 0xd19440 (248 bytes, 62 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d19440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg2));
        if (x23 != x22) {
            x8 = 1;
            x20 = (int64_t)(", ");
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(sp, x20, 2);
                }
                auto v4_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                sub_60fb50(sp, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v4_1);
                x8 = 0;
                x23 = (int64_t)(((x23 + 1) + 23));
            } while (x23 != x22);
        }
        auto call_5_1 = sub_1687918(arg1, sp);
        x0 = (int64_t)(call_5_1);
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd19440..0xd19538: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd199ac (1568 bytes, 392 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d199ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = (int64_t)(arg2);
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        local_10 = (int64_t)(arg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if (x23 == x25) {
                goto loc_d19b1c;
            }
            loc_d19a0c:
            x28 = (int64_t)(*(int64_t*)(x23));
            if (x26 != x27) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x19 = (int64_t)((x28 + 1));
                x21 = (int64_t)((-((uint64_t)(*(uint8_t*)(x28)) >> 1)));
                x22 = (int64_t)(v5_1);
                x24 = (int64_t)(*(uint8_t*)(x28));
                do {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x26));
                    if (x22 == v6_1) {
                        x0 = (int64_t)((((((int32_t)x24) & 1) == 0) ? x19 : *(int64_t*)((char*)(x28) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                        if ((((int32_t)x24) & 1) == 0) {
                            if (x22 == 0) goto loc_d19ac0;
                            x8 = (int64_t)(x21);
                            x9 = (int64_t)(x19);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d19ab0;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_d19ac0;
                        }
                        if (x22 == 0) goto loc_d19ac0;
                        auto call_14_1 = memcmp@plt(x0, x1, x22);
                        if (((int32_t)(call_14_1)) == 0) goto loc_d19ac0;
                    }
                    loc_d19ab0:
                    x26 = (int64_t)((x26 + 24));
                } while (x26 != x27);
            }
            loc_d19aec:
            x23 = (int64_t)((x23 + 8));
            if (x23 != x25) goto loc_d19a08;
            goto loc_d19b1c;
        }
        if (&local_60 != (x0 + 32)) {
            sub_d1b4c8(&local_60, *(int64_t*)((char*)(local_10) + 0x20), *(int64_t*)((char*)(local_10) + 0x28));
        }
        loc_d19b1c:
        if (*(int64_t*)(local_8) != *(int64_t*)((char*)(local_8) + 0x8)) {
            sub_603560(&local_48);
            if (x23 != x20) {
                loc_d19b44: // loop header
                x27 = (int64_t)(x25);
                if (x26 != x27) {
                    auto v28_1 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(*(int64_t*)(x20))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8));
                    auto v28_2 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x20)))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10) : (*(int64_t*)(x20) + 1));
                    x21 = (int64_t)(v28_1);
                    x22 = (int64_t)(v28_2);
                    x27 = (int64_t)(x25);
                    do {
                        auto v29_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x27));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                        if (v29_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_d19bf0;
                                x8 = (int64_t)((x27 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d19be4;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_d19bf0;
                            }
                            if (x21 == 0) goto loc_d19bf0;
                            auto call_37_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_37_1)) == 0) goto loc_d19bf0;
                        }
                        loc_d19be4:
                        x27 = (int64_t)((x27 + 24));
                    } while (x27 != x26);
                }
                loc_d19bf0:
                if (x26 == x27) {
                    x20 = (int64_t)((x20 + 8));
                    if (x20 != x23) goto loc_d19b44;
                }
                if (x23 != x20) {
                    x25 = (int64_t)((x20 + 8));
                    if (x25 != x23) {
                        do {
                            x26 = (int64_t)(*(int64_t*)(x25));
                            if (x28 != x27) {
                                auto v44_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                                x21 = (int64_t)(v44_1);
                                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                                do {
                                    auto v45_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                                    x8 = (int64_t)(*(uint8_t*)(x27));
                                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                                    if (v45_1 == x21) {
                                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                                        if ((((int32_t)x8) & 1) == 0) {
                                            if (x21 == 0) goto loc_d19cc0;
                                            x8 = (int64_t)((x27 + 1));
                                            x9 = (int64_t)((-x9));
                                            x10 = (int64_t)(x22);
                                            do {
                                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d19cb4;
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                x10 = (int64_t)((x10 + 1));
                                            } while (x9 != 0);
                                            goto loc_d19cc0;
                                        }
                                        if (x21 == 0) goto loc_d19cc0;
                                        auto call_53_1 = memcmp@plt(x0, x22, x21);
                                        if (((int32_t)(call_53_1)) == 0) goto loc_d19cc0;
                                    }
                                    loc_d19cb4:
                                    x27 = (int64_t)((x27 + 24));
                                } while (x27 != x28);
                            }
                            loc_d19cc0:
                            if (x28 == x27) {
                                *(int64_t*)(x20) = x26;
                                x20 = (int64_t)((x20 + 0x8));
                            }
                            x25 = (int64_t)((x25 + 8));
                        } while (x25 != x23);
                    }
                }
            }
            x8 = (int64_t)(local_68);
            if (x20 != x8) {
                x19 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                if ((x8 - (x20 + (x8 - x20))) != 0) {
                    memmove@plt(x20);
                }
                local_68 = (int64_t)((x20 + (x19 << 3)));
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_50);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_48);
                    goto loc_d19d48;
                }
                x0 = (int64_t)(x19);
                loc_d19d48:
                operator_delete@plt(x0);
            }
        }
        local_30 = 0;
        local_38 = 0;
        auto call_71_1 = sub_d19fcc(&local_30, ((int64_t)((local_68 - local_60)) >> 3));
        x0 = (int64_t)(call_71_1);
        if (x25 != x26) {
            loc_d19d78: // loop header
            x1 = (int64_t)(*(int64_t*)(x25));
            if (x20 != x8) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_d19db8;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x1);
                goto loc_d19e14;
            }
            auto call_75_1 = sub_5ac6ac(&local_30);
            x0 = (int64_t)(call_75_1);
            loc_d19e20:
            x25 = (int64_t)((x25 + 8));
            if (x26 != x25) goto loc_d19d78;
        }
        std::string sso_18 = "Watched files";
        sub_d19440(x0, &sso_18, &local_30);
        sub_d1a124(local_10, &local_60, 0);
        if (x19 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                loc_d19e9c: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (x19 != x8) goto loc_d19e9c;
                x0 = (int64_t)(local_30);
                goto loc_d19ec4;
            }
            x0 = (int64_t)(x19);
            loc_d19ec4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            auto call_97_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_97_1);
        }
        return x0;
        loc_d19a08: // loop header
        x26 = (int64_t)(*(int64_t*)(x20));
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        goto loc_d19a0c;
        loc_d19ac0:
        x8 = (int64_t)(local_68);
        if (x8 != local_70) {
            *(int64_t*)(x8) = x28;
            local_68 = (int64_t)((local_68 + 8));
        } else {
            sub_d1b384(&local_60, &local_30);
        }
        goto loc_d19aec;
        loc_d19db8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d19e00;
                goto loc_d19e10;
            }
            auto call_80_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_80_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_80_1);
            loc_d19e00:
            auto call_81_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_81_1);
            loc_d19e10:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d19e14:
            local_38 = (int64_t)((local_38 + 24));
            x8 = (int64_t)((local_38 + 24));
            goto loc_d19e20;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd199ac..0xd19fcc: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 124 basic blocks (5 unwind)
    }

    // helper @ 0xd19fcc (344 bytes, 86 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d19fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            if ((uint64_t)(x1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_d1a0d0;
            auto call_2_1 = operator_new@plt(((x1 + (x1 << 1)) << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((call_2_1 + ((x1 + (x1 << 1)) << 3)));
            x9 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((x22 - x19) != 0) {
                x10 = (int64_t)(x9);
                do {
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x22) - 0x8);
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x22) - 0x18);
                    *(int64_t*)((char*)(x22) - 0x18) = 0;
                    *(int64_t*)((char*)(x22) - 0x10) = 0;
                    *(int64_t*)((char*)(x22) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                    x22 = (int64_t)((x22 - 24));
                } while (x19 != x22);
                *(int64_t*)(arg0) = x10;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    x20 = (int64_t)(x11);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x11) - 0x8));
                            x0 = (int64_t)(call_8_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_d1a0c0:
                    return x0;
                }
                loc_d1a0a0: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_d1a0a0;
        }
        goto loc_d1a0c0;
        loc_d1a0d0:
        auto call_14_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xd19fcc..0xd1a124: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd1a124 (288 bytes, 72 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1a124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x23) {
            do {
                x24 = (int64_t)((x8 - 32));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x8 != x24) {
            do {
                x23 = (int64_t)((x8 - 32));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x24;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_PVZCachedNetworkTables_BaseRequest_std_string_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd1a244);
        auto call_8_1 = sub_d153dc(arg1, &local_8, ((int32_t)x20), (arg0 + 72));
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(call_8_1));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd1a124..0xd1a244: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd1a244 (304 bytes, 76 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1a244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg2);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
            *(int64_t*)(x25) = x9;
            *(int64_t*)((x25 + 0x8)) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = 0;
            x20 = (int64_t)((x25 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_d1a2c8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_d1a324;
        }
        auto call_3_1 = sub_d1b63c(arg0, x8, sp);
        x0 = (int64_t)(call_3_1);
        loc_d1a330:
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) + 1)));
        return x0;
        loc_d1a2c8:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d1a310;
                goto loc_d1a320;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x10) = x21;
            *(int64_t*)((char*)(x25) + 0x18) = call_8_1;
            *(int64_t*)((char*)(x25) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_d1a310:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d1a320:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d1a324:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            goto loc_d1a330;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd1a244..0xd1a374: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xd1ad14 (356 bytes, 89 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1ad14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_58 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1631fd8(sp);
            sub_16335e8(sp, *(int64_t*)(0x25a0428));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
            sub_1633500(sp, "url", v1_3);
            sub_16335c0(sp, "slackCerts", 1);
            sub_1633598(sp, "timeout", ((int64_t)(*(float*)((char*)(arg0) + 0x14))), *(float*)((char*)(arg0) + 0x14));
            sub_16322c8(sp);
            auto call_1_8 = sub_1535d3c();
            sub_15371cc(call_1_8, sp, arg0, arg0);
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - 1)));
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_5_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
            x0 = (int64_t)(call_5_1);
            goto loc_d1ae1c;
        }
        arg0->vfunc_11();
        auto vcall_6_2 = arg0->vfunc_1();
        x0 = (int64_t)(vcall_6_2);
        loc_d1ae1c:
        return x0;
        // 0xd1ad14..0xd1ae78: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd1b384 (324 bytes, 81 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d1b4a4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d1b430;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d1b430:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d1b43c: // loop header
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
        loc_d1b4a4:
        x23 = 0;
        goto loc_d1b43c;
        // 0xd1b384..0xd1b4c8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd1b4c8 (344 bytes, 86 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b4c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_d1b5c8;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_d1b5cc;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d1b5cc;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_d1b608:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_d1b604;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_d1b604:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_d1b608;
        loc_d1b5c8:
        x25 = 0x1fffffffffffffff;
        loc_d1b5cc:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_d1b604;
        }
        goto loc_d1b608;
        // 0xd1b4c8..0xd1b620: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd1b620 (28 bytes, 7 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xd1b620..0xd1b63c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd1b63c (612 bytes, 153 instructions, role=helper_d9, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1b63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x26 == 0) goto loc_d1b85c;
                if (((uint64_t)(x26) >> 59) == 0) goto loc_d1b6f0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x7ffffffffffffff;
            loc_d1b6f0:
            auto call_6_1 = operator_new@plt((x26 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_d1b6fc: // loop header
            *(int64_t*)((x21 + (x25 << 5))) = *(int64_t*)(arg2);
            *(int64_t*)(((x21 + (x25 << 5)) + 0x8)) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x18) = 0;
            x23 = (int64_t)(((x21 + (x25 << 5)) + 0x8));
            x27 = (int64_t)((x21 + (x25 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d1b86c;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_d1b77c;
                    goto loc_d1b78c;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = x20;
                *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x18) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_13_1);
                loc_d1b77c:
                auto call_14_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_14_1);
                loc_d1b78c:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 << 5)));
            x9 = (int64_t)((x27 + 32));
            if (x24 != x20) {
                x10 = (int64_t)(((x25 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x21 + ((x25 - 1) << 5)));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x24 - 0x20));
                    *(int64_t*)((char*)(x11) + 0x18) = *(int64_t*)((char*)((x24 - 0x20)) + 0x18);
                    *(__int128*)((char*)(x11) + 0x8) = *(__int128*)((char*)((x24 - 0x20)) + 0x8);
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x10) = 0;
                    *(int64_t*)((char*)((x24 - 0x20)) + 0x18) = 0;
                    x11 = (int64_t)((x11 - 32));
                    x24 = (int64_t)((x24 - 0x20));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x27 = (int64_t)((x21 + (x10 << 5)));
            }
            *(int64_t*)(arg0) = x27;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_22_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d1b85c:
        x21 = 0;
        goto loc_d1b6fc;
        loc_d1b86c:
        throw_length_error_0x5ac64c(x23);
        // 0xd1b63c..0xd1b8a0: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0xd23684 (16 bytes, 4 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(&g_data_0x2583a78) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return;
        // 0xd23684..0xd23694: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104dfd0 (192 bytes, 48 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_104e090(arg0);
        sub_10483d4(arg0, (arg0 + 144));
        x0 = (int64_t)((arg0 + 376));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x108) = 1;
        *(int32_t*)((char*)(arg0) + 0x110) = 18;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto call_4_1 = sub_111b214(x20);
        *(int64_t*)((char*)(arg0) + 0x168) = call_4_1;
        return call_4_1;
        // 0x104dfd0..0x104e090: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x104e090 (3836 bytes, 959 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104e090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14d5a1c("Creating Marketing Component");
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x25 = (int64_t)(&local_a0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a8))) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)((arg0 + 424)) + 0x10));
                *(__int128*)((char*)(x25) + 0x30) = *(__int128*)((arg0 + 424));
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_104eb84;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_d0 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_d0 | 1));
                    if (x19 != 0) goto loc_104e14c;
                    goto loc_104e15c;
                }
                auto call_7_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_d8 = (int64_t)(x19);
                local_e0 = (int64_t)(call_7_1);
                local_d0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_104e14c:
                memcpy@plt(x22, x21, x19);
                loc_104e15c:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_14d5a1c("Creating Marketing Component - PvZ2 Native Driver");
            auto call_10_2 = operator_new@plt(72);
            memset@plt(call_10_2, 0, 72);
            *(int64_t*)((char*)(call_10_2) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x30) = 0;
            *(int32_t*)((char*)(call_10_2) + 0x38) = 0;
            *(int64_t*)(call_10_2) = &vtable_DraperAdDriver;
            *(int64_t*)((char*)(call_10_2) + 0x18) = &vtable_Sexy_Delegate1_DraperAdImmediate_const;
            *(int64_t*)((char*)(call_10_2) + 0x20) = 0;
            auto call_10_4 = operator_new@plt(32);
            auto v10_5 = &vtable_std_shared_ptr_pointer_DraperAdDriver_std_default_delete_DraperAdDriver_std_allocator_DraperAdDriver;
            *(int64_t*)((char*)(call_10_4) + 0x10) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x18) = call_10_2;
            *(int64_t*)((call_10_4 + 0x8)) = 0;
            *(int64_t*)(call_10_4) = (v10_5 + 16);
            x19 = (int64_t)(call_10_4);
            x21 = (int64_t)(call_10_2);
            x23 = (int64_t)((call_10_4 + 0x8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_11_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)((x19 + 16));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
            } while (0 != 0);
            *(int64_t*)((char*)(x21) + 0x8) = x21;
            *(int64_t*)((char*)(x21) + 0x10) = x19;
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_15_1 - 1);
                x8 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            *(int64_t*)((char*)(x21) + 0x30) = arg0;
            local_a0 = (int64_t)(x21);
            local_a8 = (int64_t)(x19);
            *(int32_t*)((char*)(x21) + 0x38) = 1;
            *(int64_t*)((char*)(x21) + 0x40) = g_data_0x10526f0;
            *(__int128*)((char*)(x21) + 0x20) = simd_insert_u64(0.0, 0, g_data_0x10504ec);
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_19_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)(local_c0);
            if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                *(int64_t*)(x8) = x21;
                *(int64_t*)((char*)(x8) + 0x8) = x19;
                local_a0 = 0;
                local_a8 = 0;
                local_c0 = (int64_t)((x8 + 0x10));
            } else {
                sub_105270c(&local_b8, &local_a0);
                x21 = (int64_t)(local_a8);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                        x9 = (int64_t)(excl_24_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
            }
            auto call_27_1 = sub_75c2b8();
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 32;
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("DraperIronSource");
            auto call_27_2 = sub_75c7c0(call_27_1, &local_a0);
            x21 = (int64_t)(((int32_t)(call_27_2)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_14d5a1c("Creating Marketing Component - Third Party Drivers");
            if ((((int32_t)x21) & 1) != 0) {
                auto call_30_1 = sub_75c2b8();
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                auto call_30_2 = operator_new@plt(48);
                local_b0 = (int64_t)(call_30_2);
                *(__int128*)(x25) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_30_2) + 0x1a) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x1a);
                *(__int128*)(call_30_2) = *(__int128*)("DraperPreloadIronSourceInterstitialAndroid");
                *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x10);
                *(uint8_t*)((char*)(call_30_2) + 0x2a) = 0;
                auto call_30_3 = sub_75c7c0(call_30_1, &local_a0);
                x21 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                sub_d23684((((int32_t)x21) & 1));
                auto call_32_2 = operator_new@plt(24);
                *(int64_t*)((char*)(call_32_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_2) + 0x10) = 0;
                *(int64_t*)(call_32_2) = &vtable_DraperAdDriverDoubleClick;
                auto call_32_3 = operator_new@plt(32);
                auto v32_4 = &vtable_std_shared_ptr_pointer_DraperAdDriverDoubleClick_std_default_delete_DraperAdDriverDoubleClick_std_allocator_DraperAdDriverDoubleClick;
                *(int64_t*)((char*)(call_32_3) + 0x10) = 0;
                *(int64_t*)((char*)(call_32_3) + 0x18) = call_32_2;
                *(int64_t*)((call_32_3 + 0x8)) = 0;
                *(int64_t*)(call_32_3) = (v32_4 + 16);
                x8 = (int64_t)((call_32_3 + 0x8));
                x21 = (int64_t)(call_32_2);
                x22 = (int64_t)(call_32_3);
                do {
                    uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_33_1 + 1);
                } while (0 != 0);
                x9 = (int64_t)((x22 + 16));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_35_1 + 1);
                } while (0 != 0);
                *(int64_t*)((char*)(x21) + 0x8) = x21;
                *(int64_t*)((char*)(x21) + 0x10) = x22;
                do {
                    uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                    x9 = (int64_t)(excl_37_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
                local_a0 = (int64_t)(x21);
                local_a8 = (int64_t)(x22);
                x8 = (int64_t)(local_c0);
                if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                    *(int64_t*)(x8) = x21;
                    *(int64_t*)((char*)(x8) + 0x8) = x22;
                    local_a0 = 0;
                    local_a8 = 0;
                    local_c0 = (int64_t)((x8 + 0x10));
                } else {
                    sub_105270c(&local_b8, &local_a0);
                    x21 = (int64_t)(local_a8);
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e468: // loop header
                        uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                        x9 = (int64_t)(excl_44_1);
                        if (0 != 0) goto loc_104e468;
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                }
            }
            sub_14d5a1c("Creating Marketing Component - Completion");
            auto call_47_2 = operator_new@plt(40);
            *(int64_t*)((char*)(call_47_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_47_2) + 0x20) = 0;
            *(int64_t*)(call_47_2) = &vtable_std_shared_ptr_emplace_DraperNetworkerImpl_std_allocator_DraperNetworkerImpl;
            *(int64_t*)((char*)(call_47_2) + 0x8) = 0;
            *(int64_t*)((call_47_2 + 0x18)) = &vtable_DraperNetworkerImpl;
            *(uint8_t*)((char*)(call_47_2) + 0x20) = 0;
            local_90 = (int64_t)((call_47_2 + 0x18));
            local_98 = (int64_t)(call_47_2);
            sub_10528cc(&local_90, (call_47_2 + 0x18), (call_47_2 + 0x18));
            auto call_47_4 = sub_87d38c();
            *(uint8_t*)((char*)(x21) + 0x8) = 1;
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)(*(int32_t*)((char*)(call_47_4) + 0xd4)));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_48_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_48_1;
                *(int32_t*)((char*)(call_48_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_48_1) + 0x88) = 0;
                *(int64_t*)(call_48_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_48_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_48_1 + 0x80)) = 0;
                memset@plt((call_48_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_48_1) + 0x78) = (call_48_1 + 0x80);
                *(int64_t*)((call_48_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_48_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_48_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_48_1) + 0x90) = (call_48_1 + 0x98);
                *(int32_t*)((char*)(call_48_1) + 0xa8) = 141;
                x21 = (int64_t)(call_48_1);
                x22 = (int64_t)((call_48_1 + 0x80));
            }
            auto call_49_1 = sub_11beda0(x21, 93);
            auto call_49_2 = sub_14d8788();
            auto call_49_3 = sub_14d8934(call_49_2, "D");
            local_a0 = (int64_t)(((int32_t)(call_49_3)));
            auto call_49_4 = sub_14d8788();
            sub_14d89c4(call_49_4, local_a0);
            auto call_49_6 = sub_14d8788();
            auto call_49_7 = sub_14d896c(call_49_6, local_a0);
            local_a8 = (int64_t)(call_49_7);
            sub_14ee610(call_49_1, &local_a0, /* sret_x8= */ &local_78);
            auto call_49_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_49_1, &local_78);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            auto call_49_11 = sub_14d8788();
            sub_14d89ec(call_49_11, local_a0);
            sub_66f5bc((call_49_9 + 8), "/", /* sret_x8= */ &local_a0);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x208));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_104e624;
                goto loc_104e670;
            }
            if (*(int64_t*)((char*)(arg0) + 0x210) != 0) {
                loc_104e624:
                sub_66f5bc((arg0 + 520), "/", /* sret_x8= */ &local_78);
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_b0 = (int64_t)(local_88);
                *(__int128*)(x25) = *(__int128*)(&local_78);
            }
            loc_104e670:
            sub_14cf3cc((*(int64_t*)(0x2599998) + 120), /* sret_x8= */ &local_78);
            local_60 = 0;
            local_70 = 0;
            local_60 = 14;
            auto call_57_2 = sub_75c2b8();
            std::string sso_48 = "DraperForceIOSEndpoint";
            auto call_57_3 = sub_75c7c0(call_57_2, &sso_48);
            x21 = (int64_t)(((int32_t)(call_57_3)));
            if ((((int32_t)x21) & 1) != 0) {
                sub_5afa28(&local_60, "ios", 3);
            }
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_62_1 = operator_new@plt(64);
                *(int64_t*)((call_62_1 + 0x10)) = 0;
                *(int64_t*)(call_62_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_62_1) + 0x8) = (call_62_1 + 0x10);
                *(int64_t*)((call_62_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_62_1;
                *(int64_t*)((char*)(call_62_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_62_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_62_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_62_1) + 0x20) = (call_62_1 + 0x28);
                *(uint8_t*)((char*)(call_62_1) + 0x3c) = 0;
            }
            sub_105093c(&local_28, &local_b8);
            local_18 = (int64_t)(local_90);
            x8 = (int64_t)(local_98);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                loc_104e770: // loop header
                uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_65_1 + 1);
                if (0 != 0) goto loc_104e770;
            }
            sub_14ae5a4(&local_28, &local_18, &local_a0, &local_78, &local_60, &local_d0, /* sret_x8= */ &local_40);
            auto call_66_2 = operator_new@plt(32);
            auto v66_3 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_Draper_std_default_delete_PopCap_ServicePlatform_Draper_std_allocator_PopCap_ServicePlatform_Draper;
            *(int64_t*)((char*)(call_66_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_66_2) + 0x18) = x21;
            *(int64_t*)(call_66_2) = (v66_3 + 16);
            *(int64_t*)((char*)(call_66_2) + 0x8) = 0;
            local_50 = (int64_t)(call_66_2);
            sub_1052930(&local_48, x21, x21);
            local_40 = 0;
            local_48 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            *(int64_t*)((char*)(arg0) + 0x238) = local_48;
            *(int64_t*)((char*)(arg0) + 0x240) = local_50;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e800: // loop header
                uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
                x9 = (int64_t)(excl_68_1);
                if (0 != 0) goto loc_104e800;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            local_40 = 0;
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                x0->vfunc_18();
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e850: // loop header
                uint64_t excl_75_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_75_1 - 1);
                x9 = (int64_t)(excl_75_1);
                if (0 != 0) goto loc_104e850;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x22 != 0) {
                if (x25 != x22) {
                    loc_104e890: // loop header
                    bool cond_80 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                    x25 = (int64_t)((x25 - 16));
                    if (!cond_80) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e8a0: // loop header
                        uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
                        x9 = (int64_t)(excl_82_1);
                        if (0 != 0) goto loc_104e8a0;
                        if (x9 == 0) goto loc_104e8c0;
                    }
                    if (x25 != x22) goto loc_104e890;
                    loc_104e8e0:
                    x0 = (int64_t)(local_28);
                    goto loc_104e8ec;
                }
                x0 = (int64_t)(x22);
                loc_104e8ec:
                operator_delete@plt(x0);
            }
            auto call_90_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_90_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_90_1) + 0x10) = 0;
            *(int64_t*)(call_90_1) = &vtable_std_shared_ptr_emplace_PersistentMessagingThrottle_std_allocator_PersistentMessagingThrottle;
            *(int64_t*)((call_90_1 + 0x18)) = &vtable_PersistentMessagingThrottle;
            local_48 = (int64_t)((call_90_1 + 0x18));
            local_50 = (int64_t)(call_90_1);
            sub_10529b8(&local_48, (call_90_1 + 0x18), (call_90_1 + 0x18));
            local_8 = (int64_t)(local_48);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x238))) + 0x50));
            x9 = (int64_t)(local_50);
            if (x9 != 0) {
                x9 = (int64_t)((x9 + 8));
                loc_104e950: // loop header
                uint64_t excl_92_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_92_1 + 1);
                if (0 != 0) goto loc_104e950;
            }
            ((auto(*)(...))(x8))(x0, &local_8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e974: // loop header
                uint64_t excl_95_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_95_1 - 1);
                x9 = (int64_t)(excl_95_1);
                if (0 != 0) goto loc_104e974;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e9ac: // loop header
                uint64_t excl_100_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_100_1 - 1);
                x9 = (int64_t)(excl_100_1);
                if (0 != 0) goto loc_104e9ac;
                if (x9 == 0) goto loc_104e9e4;
            }
            if (((local_60) & 1) == 0) {
                loc_104e9c8: // loop header
                if (((local_78) & 1) != 0) goto loc_104ea14;
                loc_104e9d0: // loop header
                if (((local_a0) & 1) != 0) goto loc_104ea24;
                loc_104e9d8: // loop header
                if (x21 != 0) goto loc_104ea34;
                goto loc_104ea64;
            }
            loc_104ea04:
            operator_delete@plt(local_70);
            if (((local_78) & 1) == 0) goto loc_104e9d0;
            loc_104ea14:
            operator_delete@plt(local_88);
            if (((local_a0) & 1) == 0) goto loc_104e9d8;
            loc_104ea24:
            operator_delete@plt(local_b0);
            if (x21 != 0) {
                loc_104ea34:
                x8 = (int64_t)((x21 + 8));
                loc_104ea38: // loop header
                uint64_t excl_112_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_112_1 - 1);
                x9 = (int64_t)(excl_112_1);
                if (0 != 0) goto loc_104ea38;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            loc_104ea64: // loop header
            uint64_t excl_115_1 = *(volatile uint64_t*)(x23);
            *(volatile uint64_t*)(x23) = (excl_115_1 - 1);
            x8 = (int64_t)(excl_115_1);
            if (0 != 0) goto loc_104ea64;
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            x21 = (int64_t)(local_b8);
            if (x21 != 0) {
                x22 = (int64_t)(local_c0);
                if (x22 != x21) {
                    loc_104eaa4: // loop header
                    bool cond_120 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                    x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                    x22 = (int64_t)((x22 - 16));
                    if (!cond_120) {
                        x8 = (int64_t)((x19 + 8));
                        loc_104eab4: // loop header
                        uint64_t excl_122_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_122_1 - 1);
                        x9 = (int64_t)(excl_122_1);
                        if (0 != 0) goto loc_104eab4;
                        if (x9 == 0) goto loc_104ead4;
                    }
                    if (x22 != x21) goto loc_104eaa4;
                    loc_104eaf4:
                    x0 = (int64_t)(local_b8);
                    goto loc_104eb00;
                }
                x0 = (int64_t)(x21);
                loc_104eb00:
                local_c0 = (int64_t)(x21);
                operator_delete@plt(x0);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        auto call_133_1 = sub_8c7f38();
        x19->vfunc_8((((int32_t)(call_133_1)) & 1));
        sub_12a3de4();
        auto call_133_4 = sub_12a3fb0();
        auto vcall_133_5 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_9((((int32_t)(call_133_4)) & 1));
        x0 = (int64_t)(vcall_133_5);
        return x0;
        loc_104e8c0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x25 != x22) goto loc_104e890;
        goto loc_104e8e0;
        loc_104e9e4:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_60) & 1) == 0) goto loc_104e9c8;
        goto loc_104ea04;
        loc_104ead4:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x22 != x21) goto loc_104eaa4;
        goto loc_104eaf4;
        loc_104eb84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x104e090..0x104ef8c: 959 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 238 basic blocks (25 unwind)
    }

    // helper @ 0x104ef8c (672 bytes, 168 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        auto call_0_1 = sub_1632674((arg0 + 144));
        x20 = (int64_t)((arg0 + 144));
        x21 = (int64_t)((call_0_1 + 32));
        x28 = (int64_t)((sp | 1));
        loc_104eff0: // loop header
        auto call_2_1 = sub_1632674(x20);
        x0 = (int64_t)(call_2_1);
        if (x21 != (x0 + (*(int32_t*)((char*)(x0) + 0x14) << 5))) {
            sub_1636414(x21, /* sret_x8= */ &local_18);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_3_2 = strlen@plt(*(int64_t*)((char*)(x21) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x23 = (int64_t)(call_3_2);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104f1b8;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)(x28);
                if (x23 != 0) goto loc_104f070;
                goto loc_104f080;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_104f070:
            memcpy@plt(x24, x22, x23);
            loc_104f080:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_9_1 = sub_5dc6b8(sret_x8, &local_30, sp);
            x22 = (int64_t)(*(int64_t*)(call_9_1));
            x23 = (int64_t)(call_9_1);
            if (x22 == 0) {
                auto call_10_1 = operator_new@plt(80);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x48) = 0;
                *(int64_t*)(call_10_1) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
                *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(call_10_1) + 0x30) = local_10;
                *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = local_30;
                *(int64_t*)(x23) = call_10_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
                x22 = (int64_t)(call_10_1);
                if (x8 != 0) {
                    *(int64_t*)(sret_x8) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8));
                *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
            }
            x23 = (int64_t)((x22 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                *(uint16_t*)(x23) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x48)) = 0;
                *(int64_t*)((char*)(x22) + 0x40) = 0;
            }
            sub_5c4644(x23, 0);
            *(int64_t*)((char*)(x23) + 0x10) = local_28;
            *(__int128*)(x23) = *(__int128*)(&local_18);
            local_18 = 0;
            local_28 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) > (uint64_t)(1)) goto loc_104efe8;
            x21 = (int64_t)((x21 + (*(int32_t*)((char*)(x21) + 0x14) << 5)));
            goto loc_104eff0;
        }
        return x0;
        loc_104efe8: // loop header
        x21 = (int64_t)((x21 + (1 << 5)));
        goto loc_104eff0;
        loc_104f1b8:
        throw_length_error_0x5ac64c(sp);
        // 0x104ef8c..0x104f22c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x104f22c (568 bytes, 142 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_104f2c8: // loop header
        if (x23 != x22) {
            bool cond_5 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
            x23 = (int64_t)((x23 - 16));
            if (cond_5) goto loc_104f2c8;
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_104f2c8;
            goto loc_104f2b0;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        auto call_10_1 = sub_ce6f3c(x20);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104f420;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_104f380;
                    goto loc_104f390;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_17_1);
                loc_104f380:
                memcpy@plt(x22, x20, x21);
                loc_104f390:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            std::string sso_8 = "Persistent";
            auto call_20_1 = sub_104f464(arg0, arg0, &local_20, &sso_8);
            x0 = (int64_t)(call_20_1);
            if (((local_20) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_104f2b0: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104f2c8;
        loc_104f420:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104f22c..0x104f464: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x104f464 (1860 bytes, 465 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_120 = 0, local_140 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            sub_104dfd0(arg1, arg2);
            sub_104ef8c(arg1, /* sret_x8= */ &local_b0);
            sub_66f5bc(arg3, "Request", /* sret_x8= */ &local_98);
            sub_8f5008(*(int64_t*)(0x2513070), g_data_0x1045670, g_data_0x1c7dc30, 0, &local_98);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            *(int32_t*)((char*)(arg0) + 0x1c) = 2;
            *(uint8_t*)((char*)(arg0) + 0x18) = 1;
            x22 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 != x22) {
                loc_104f530: // loop header
                bool cond_4 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                x25 = (int64_t)((x25 - 16));
                if (!cond_4) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                        x9 = (int64_t)(excl_6_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_104f560;
                }
                if (x25 != x22) goto loc_104f530;
            }
            loc_104f580:
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x240));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x238));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
            }
            local_90 = 0;
            local_80 = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(arg2);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_104fa18;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x25 << 1))));
                    x26 = (int64_t)((&local_80 | 1));
                    if (x25 != 0) goto loc_104f624;
                    goto loc_104f634;
                }
                auto call_20_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_20_1);
                x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                loc_104f624:
                memcpy@plt(x26, x24, x25);
                loc_104f634:
                *(uint8_t*)((char*)(x26) + x25) = 0;
            }
            sub_1048054(arg1, /* sret_x8= */ &local_68);
            local_58 = 0;
            local_60 = 0;
            x23 = (int64_t)(((char*)(&local_50) + 8));
            x26 = (int64_t)(((char*)(&local_b0) + 8));
            if (x27 != x26) {
                loc_104f668: // loop header
                auto call_24_1 = sub_655e70(&local_50, x23, &local_d0, &local_c8, (x27 + 32));
                x24 = (int64_t)(call_24_1);
                x25 = (int64_t)((x27 + 32));
                if (*(int64_t*)(x24) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) goto loc_104f6ec;
                    goto loc_104f6fc;
                }
                sub_656138(&local_50, x25, /* sret_x8= */ &local_d8);
                *(int64_t*)(local_d8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x10) = local_d0;
                *(int64_t*)(x24) = local_d8;
                x8 = (int64_t)(*(int64_t*)(local_50));
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    loc_104f6ec: // loop header
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_30);
                    if (x27 != 0) goto loc_104f6ec;
                    goto loc_104f728;
                }
                loc_104f6fc:
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_33 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_33 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_33) + 0x10)));
                    } while (cond_33);
                    loc_104f728:
                    if (x27 != x26) goto loc_104f668;
                    goto loc_104f740;
                }
                x27 = (int64_t)(x9);
                if (x27 != x26) goto loc_104f668;
            }
            loc_104f740:
            local_48 = 0;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg3);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_104fa20;
                x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_38 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((x23 + 1));
                    if (x24 != 0) goto loc_104f7b8;
                    goto loc_104f7c8;
                }
                auto call_43_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_38 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_43_1);
                loc_104f7b8:
                memcpy@plt(x26, x25, x24);
                loc_104f7c8:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            local_140 = 0;
            auto call_46_1 = operator_new@plt(40);
            auto v46_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_void_std_vector_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_PersistentAd;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            local_140 = (int64_t)(call_46_1);
            local_28 = 0;
            *(int64_t*)(call_46_1) = (v46_2 + 16);
            *(int64_t*)((char*)(call_46_1) + 0x8) = local_30;
            *(int64_t*)((char*)(call_46_1) + 0x20) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)(x23);
            x21 = (int64_t)(((char*)(&local_10) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg3);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104fa28;
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x23 != 0) goto loc_104f880;
                    goto loc_104f890;
                }
                auto call_52_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_52_1);
                loc_104f880:
                memcpy@plt(x24, x20, x23);
                loc_104f890:
                *(uint8_t*)((char*)(x24) + x23) = 0;
            }
            local_110 = 0;
            auto call_55_1 = operator_new@plt(40);
            auto v55_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)(call_55_1) = (v55_2 + 16);
            *(int64_t*)((char*)(call_55_1) + 0x8) = local_10;
            *(int64_t*)((char*)(call_55_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(call_55_1) + 0x10) = *(__int128*)(x21);
            local_110 = (int64_t)(call_55_1);
            ((auto(*)(...))(local_8))(x22, &local_80, &local_68, &local_50, &local_120, &local_f0);
            x0 = (int64_t)(local_110);
            if (&local_f0 != x0) {
                if (x0 == 0) goto loc_104f91c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f918;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f918:
            ((auto(*)(...))(x8))(x0);
            loc_104f91c:
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x0 = (int64_t)(local_140);
            if (&local_120 != x0) {
                if (x0 == 0) goto loc_104f958;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f954;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f954:
            ((auto(*)(...))(x8))(x0);
            loc_104f958:
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_5afb78(&local_50, local_58);
            if (((local_68) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_104f99c;
                loc_104f984: // loop header
                if (x19 != 0) goto loc_104f9a8;
                goto loc_104f9d8;
            }
            operator_delete@plt(local_78);
            if (((local_80) & 1) == 0) goto loc_104f984;
            loc_104f99c:
            operator_delete@plt(local_90);
            if (x19 != 0) {
                loc_104f9a8:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_76_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_76_1 - 1);
                    x9 = (int64_t)(excl_76_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            loc_104f9d8:
            auto call_79_1 = sub_5afb78(&local_b0, local_b8);
            x0 = (int64_t)(call_79_1);
        }
        return x0;
        loc_104f560:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x25 != x22) goto loc_104f530;
        goto loc_104f580;
        loc_104fa18:
        throw_length_error_0x5ac64c(&local_80);
        loc_104fa20:
        throw_length_error_0x5ac64c(x23);
        loc_104fa28:
        throw_length_error_0x5ac64c(x21);
        // 0x104f464..0x104fba8: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // helper @ 0x104fc24 (772 bytes, 193 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104fc24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x48));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)((x0 + 0x48)) + 0x8) - *(int64_t*)((x0 + 0x48)))) >> 4))) <= 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            auto call_3_1 = sub_75c2b8();
            std::string sso_40 = "DraperFeaturePlacement";
            auto call_3_2 = sub_75c7c0(call_3_1, &sso_40);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(((int32_t)(call_3_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                loc_104fd24: // loop header
                if (x23 != x22) {
                    bool cond_9 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                    x23 = (int64_t)((x23 - 16));
                    if (cond_9) goto loc_104fd24;
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                        x9 = (int64_t)(excl_11_1);
                    } while (0 != 0);
                    if (x9 != 0) goto loc_104fd24;
                    goto loc_104fd0c;
                }
                *(int64_t*)((char*)(arg0) + 0x50) = x22;
                *(int32_t*)((char*)(arg0) + 0x64) = 0;
                sso_40 = "PopCap_Franchise";
                auto call_14_1 = sub_ce6f3c(&sso_40);
                x0 = (int64_t)(call_14_1);
                if (((x0) & 1) != 0) {
                    local_20 = 0;
                    local_30 = 0;
                    if (((local_40) & 1) == 0) {
                        local_30 = (int64_t)(local_50);
                        *(__int128*)(&local_20) = *(__int128*)(&sso_40);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104feac;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((&local_20 | 1));
                            if (x21 != 0) goto loc_104fe00;
                            goto loc_104fe10;
                        }
                        auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_21_1);
                        loc_104fe00:
                        memcpy@plt(x23, x22, x21);
                        loc_104fe10:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = 14;
                    auto call_24_1 = sub_104f464(x20, arg0, &local_20, &local_8);
                    x0 = (int64_t)(call_24_1);
                    if (((local_8) & 1) != 0) {
                        auto call_25_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_25_1);
                    }
                    if (((local_20) & 1) != 0) {
                        auto call_27_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_27_1);
                    }
                }
            }
        }
        return x0;
        loc_104fd0c: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104fd24;
        loc_104feac:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104fc24..0x104ff28: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0x10504ec (604 bytes, 151 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10504ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 12;
        arg1->vfunc_6(/* sret_x8= */ sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 544));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x220))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x230)) = 0;
            *(int64_t*)((char*)(arg0) + 0x228) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10505ec;
                goto loc_10505fc;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_10505ec:
            memcpy@plt(x23, x22, x21);
            loc_10505fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)((arg0 + 280));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x128)) = 0;
            *(int64_t*)((char*)(arg0) + 0x120) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10506b4;
                goto loc_10506c4;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_10506b4:
            memcpy@plt(x22, x20, x21);
            loc_10506c4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        x20 = (int64_t)((arg0 + 304));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x140)) = 0;
            *(int64_t*)((char*)(arg0) + 0x138) = 0;
        }
        auto call_27_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_1050730:
        throw_length_error_0x5ac64c(sp);
        // 0x10504ec..0x1050748: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x105093c (316 bytes, 79 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105093c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_10509ec;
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
        loc_10509ec:
        throw_length_error_0x5ac8b8(arg0);
        // 0x105093c..0x1050a78: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x10526f0 (28 bytes, 7 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10526f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10526f0..0x105270c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105270c (448 bytes, 112 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105270c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x23 == 0) goto loc_10528a8;
                if (((uint64_t)(x23) >> 60) == 0) goto loc_10527b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0xfffffffffffffff;
            loc_10527b4:
            auto call_6_1 = operator_new@plt((x23 << 4));
            x0 = (int64_t)(call_6_1);
            loc_10527bc: // loop header
            *(__int128*)((x0 + (x22 << 4))) = *(__int128*)(arg1);
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)(((x0 + (x22 << 4)) + 0x10));
            x9 = (int64_t)((x0 + (x23 << 4)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((x0 + (x22 << 4)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = (int64_t)(((x22 - 1) - ((uint64_t)(((x10 - 16) - x21)) >> 4)));
                x12 = (int64_t)((x0 + ((x22 - 1) << 4)));
                do {
                    *(__int128*)(x12) = *(__int128*)((x10 - 0x10));
                    *(int64_t*)((x10 - 0x10)) = 0;
                    *(int64_t*)((char*)((x10 - 0x10)) + 0x8) = 0;
                    x10 = (int64_t)((x10 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                } while (x21 != x10);
                x11 = (int64_t)((x0 + (x11 << 4)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1052818;
            }
            x20 = (int64_t)(x21);
            loc_1052818:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                loc_1052828: // loop header
                bool cond_13 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_13) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                        x9 = (int64_t)(excl_15_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_1052858;
                }
                if (x21 != x20) goto loc_1052828;
            }
            loc_1052878:
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1052858:
        x19->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_19_2);
        if (x21 != x20) goto loc_1052828;
        goto loc_1052878;
        loc_10528a8:
        x0 = 0;
        goto loc_10527bc;
        // 0x105270c..0x10528cc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x10528cc (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10528cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10528cc..0x10528f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1052930 (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1052930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1052930..0x105295c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10529b8 (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10529b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10529b8..0x10529e4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108e6ac (52 bytes, 13 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        return (((int32_t)(vcall_0_1)) == 1);
        // 0x108e6ac..0x108e6e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113bdd4 (92 bytes, 23 instructions, role=helper_d10, classCallers=8)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113bdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) < ((int32_t)(*(int32_t*)((char*)(x1) + 0x28)))) {
            return 1;
        }
        if ((nzcv & 4u) != 0u) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x2c))) >= ((int32_t)(*(int32_t*)((char*)(x1) + 0x2c)))) goto loc_113be10;
            return 1;
        }
        return 0;
        loc_113be10:
        if ((nzcv & 4u) != 0u) {
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) < ((int32_t)(*(int32_t*)((char*)(x1) + 0x30))));
        }
        return 0;
        // 0x113bdd4..0x113be30: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x113c17c (504 bytes, 126 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113c17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_60 = 0, local_70 = 0;
        sub_8ae3a8(sret_x8);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(double*)((char*)(sret_x8) + 0x28) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)(sret_x8) = &vtable_PVZVersion;
        *(int32_t*)((char*)(sret_x8) + 0x30) = -1;
        sub_1419804(/* sret_x8= */ &local_60);
        local_28 = 0;
        local_18 = 0;
        sub_66f5bc(&local_60, "*.rsb", /* sret_x8= */ sp);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x28)))->vfunc_42(sp, &local_18);
        x0 = (int64_t)(vcall_0_4);
        x20 = (int64_t)(vcall_0_4);
        x22 = 0x2593760;
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (x20 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28)))->vfunc_45(x20);
            auto call_3_2 = sub_113bbb0(sret_x8, &local_18);
            x0 = (int64_t)(call_3_2);
        }
        if (((local_18) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x113c17c..0x113c374: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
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

    // helper @ 0x12b83d8 (2096 bytes, 524 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x12b8e1c (56 bytes, 14 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b8e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1419774(arg0);
        auto call_0_2 = sub_141b8b4();
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((((call_0_2) & 1) == 0) ? 3 : (3 + 1))));
        return sub_12b83d8(arg0);
        // 0x12b8e1c..0x12b8e54: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b8e54 (60 bytes, 15 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b8e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5ba964((arg0 + 232), "[", 22);
        *(int32_t*)((char*)(arg0) + 0xb8) = 7;
        return sub_12b83d8(arg0);
        // 0x12b8e54..0x12b8e90: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b8e90 (92 bytes, 23 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b8e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        sub_940818(*(int64_t*)(0x2593760));
        auto call_0_2 = sub_93ee80(*(int64_t*)(0x2593760));
        x20 = 0x2593760;
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = sub_93f194(*(int64_t*)(x20));
            if (((call_1_1) & 1) == 0) goto loc_12b8ed8;
        }
        *(int32_t*)((char*)(arg0) + 0xb8) = 8;
        loc_12b8edc:
        return sub_12b83d8(arg0);
        loc_12b8ed8:
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        goto loc_12b8edc;
        // 0x12b8e90..0x12b8eec: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x12b9e40 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b9e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12b9e40..0x12b9e5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x139a988 (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x139a988..0x139a98c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a98c (316 bytes, 79 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_139aaa4;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_139aa38;
                goto loc_139aa48;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_139aa38:
            memcpy@plt(x23, x22, x21);
            loc_139aa48:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_139aac8(x20, g_data_0x139a988, sp, ((int32_t)x19));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_139aaa4:
        throw_length_error_0x5ac64c(sp);
        // 0x139a98c..0x139aac8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x139aac8 (388 bytes, 97 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139aac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_139ac24;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_139ab80;
                goto loc_139ab90;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_139ab80:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_139ab90:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(sp, ((int32_t)x20));
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_139ac24:
        throw_length_error_0x5ac64c(sp);
        // 0x139aac8..0x139ac4c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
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

    // helper @ 0x139acf4 (316 bytes, 79 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139acf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(uint16_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = 0;
        *(double*)((char*)(arg0) + 0x3c) = 1.4044470919183048e+306;
        *(uint8_t*)((char*)(arg0) + 0x44) = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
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
                        goto loc_139ad90;
                    }
                    x0 = (int64_t)(x25);
                    loc_139ad90:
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
        }
        *(int64_t*)((char*)(arg0) + 0x58) = x21;
        sub_5ba964((arg0 + 8), g_data_0x1c48058, 0);
        auto call_16_2 = sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        x0 = (int64_t)(call_16_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) != -1) {
            auto call_17_1 = sub_1535d3c();
            auto call_17_2 = sub_15393d0(call_17_1, *(int32_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(call_17_2);
        }
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        return x0;
        // 0x139acf4..0x139ae30: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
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

    // helper @ 0x139af34 (232 bytes, 58 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139af34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x139af34..0x139b01c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x139b01c (16 bytes, 4 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) != -1);
        // 0x139b01c..0x139b02c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139b02c (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x44) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x40) = 0x7f7fffff;
        return;
        // 0x139b02c..0x139b040: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139b040 (268 bytes, 67 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x39) = 0;
        x8 = (int64_t)(arg1);
        if (*(int64_t*)(x8) != *(int64_t*)((char*)(x8) + 0x8)) {
            if ((arg0 + 80) != x8) {
                sub_139d754();
            }
            *(int32_t*)((char*)(arg0) + 0x4c) = 0;
            *(int32_t*)((char*)(arg0) + 0x3c) = 0;
            sub_139b14c(arg0, *(int64_t*)((char*)(arg0) + 0x50));
            std::string sso_0 = "downloading";
            auto call_3_2 = sub_139a98c(sp, 0);
            x0 = (int64_t)(call_3_2);
            goto loc_139b120;
        }
        sub_5ba964((arg0 + 8), "[", 35);
        auto call_4_2 = sub_139a98c(sp, 0xfffe795b);
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_4_2);
        loc_139b120:
        return x0;
        // 0x139b040..0x139b14c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x139b14c (776 bytes, 194 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x0 = (int64_t)((arg0 + 32));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        sub_5ba964((arg0 + 8), g_data_0x1c48058, 0);
        *(int32_t*)((char*)(arg0) + 0x40) = 0x7f7fffff;
        auto call_4_2 = sub_14e4d3c(*(int64_t*)(0x2593760), (arg1 + 24));
        x21 = (int64_t)((arg1 + 24));
        if (((call_4_2) & 1) != 0) {
            auto call_5_1 = sub_139b454(arg0);
            x0 = (int64_t)(call_5_1);
        } else {
            auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x21 + 1));
            sub_14d5764("%d.%d.%d", *(int32_t*)((char*)(arg1) + 0x58), *(int32_t*)((char*)(arg1) + 0x5c), *(int32_t*)((char*)(arg1) + 0x60), /* sret_x8= */ &local_8);
            auto call_6_3 = sub_14d5764("Downloading from URL %s  Path %s  Version %s\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            sub_139af34(call_6_3, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_1631fd8(&local_20);
            sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
            sub_1633500(&local_20, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
            sub_16335c0(&local_20, "resumable", 1);
            auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (x21 + 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_1633500(&local_20, "targetFilePath", v10_5);
            sub_16335c0(&local_20, "disableIfRangeHeader", 1);
            sub_16335c0(&local_20, "slackCerts", 1);
            sub_16322c8(&local_20);
            auto call_10_10 = sub_1535d3c();
            auto call_10_11 = sub_15371cc(call_10_10, &local_20, arg0, arg0);
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(call_10_11));
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_14_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x139b14c..0x139b454: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x139b454 (216 bytes, 54 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139b454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = -1;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x4c) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x4c) + 1));
        if ((uint64_t)(v0_1) > (uint64_t)((*(int32_t*)((char*)(x0) + 0x4c) + 1))) {
            auto call_1_1 = sub_139b14c(x0, (x8 + (x9 * 104)));
            x0 = (int64_t)(call_1_1);
        } else {
            *(uint8_t*)((char*)(x0) + 0x38) = 1;
            *(int32_t*)((char*)(x0) + 0x3c) = 0x3f800000;
            std::string sso_0 = "downloaded";
            auto call_2_1 = sub_139a98c(sp, 0);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x139b454..0x139b52c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0x139c300 (200 bytes, 50 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        *(uint8_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd4) = 0xffffffff00000000;
        sub_5ba964((arg0 + 184), g_data_0x1c48058, 0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x100) = x21;
        sub_5afa28((arg0 + 272), g_data_0x1c7dc30, 0);
        return sub_5afa28((arg0 + 296), g_data_0x1c7dc30, 0);
        // 0x139c300..0x139c3c8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x139c3c8 (328 bytes, 82 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139c3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x22 = 0;
        int64_t local_0 = 0;
        *(uint8_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd4) = 0;
        x0 = (int64_t)((arg0 + 224));
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg4);
        if (x0 != x3) {
            sub_644574(x0, *(int64_t*)(x3), *(int64_t*)((char*)(x3) + 0x8));
        }
        x0 = (int64_t)((arg0 + 248));
        if (x0 != arg4) {
            sub_644574(x0, *(int64_t*)(arg4), *(int64_t*)((char*)(arg4) + 0x8));
        }
        x0 = (int64_t)((arg0 + 272));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 296));
        if (x0 != arg2) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v7_1);
        }
        sub_14e4d50(*(int64_t*)((char*)(arg0) + 0x8), arg2);
        sub_1653784((arg0 + 16), arg1, (*(int64_t*)((char*)(arg0) + 0xe0) + (*(int32_t*)((char*)(arg0) + 0xd8) * 24)), arg2);
        local_0 = 0;
        local_0 = 16;
        auto call_8_3 = sub_139a98c(sp, 0);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0x139c3c8..0x139c510: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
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

    // helper @ 0x139ca08 (204 bytes, 51 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139ca08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        *(int32_t*)((char*)(arg0) + 0x6c) = -1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x78)) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x80) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_8_1);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x98) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_13_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xb0) = x20;
        *(uint8_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        return x0;
        // 0x139ca08..0x139cad4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x139cad4 (316 bytes, 79 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139cad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)((arg0 + 120));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (x0 != x1) {
            sub_644574(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        x0 = (int64_t)((arg0 + 144));
        if (x0 != arg2) {
            sub_644574(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        *(uint8_t*)((char*)(arg0) + 0x74) = 0;
        *(__int128*)((char*)(arg0) + 0x64) = *(__int128*)(&g_data_0x1c3b640) /* rodata 0x1c3b640: i32x4={0, 0, -1, 2048} */;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (*(int64_t*)((char*)(arg0) + 0x80) != x8) {
            x20 = 0;
            x22 = 0;
            x23 = 0x2593760;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x28)))->vfunc_26((x8 + x20));
                *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)((((int32_t)(vcall_6_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))))));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - x8)) >> 3) * x24)) > (uint64_t)(x22));
        }
        sub_139cc10(arg0);
        std::string sso_0 = "verifying";
        auto call_7_2 = sub_139a98c(sp, 0);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0x139cad4..0x139cc10: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x139cc10 (596 bytes, 149 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139cc10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        auto v2_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3) * 0xaaaaaaaaaaaaaaab);
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x6c) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x6c) + 1)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x6c) + 1));
        if ((uint64_t)(v2_1) > (uint64_t)(x9)) {
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x90)) + (x9 * 24)));
            if ((((int32_t)(*(uint8_t*)((char*)(x10) + (x9 * 24)))) & 1) != 0) goto loc_139cce8;
            if ((uint64_t)(((uint64_t)(x11) >> 1)) > (uint64_t)(15)) goto loc_139ccfc;
            goto loc_139ce34;
        }
        *(uint8_t*)((char*)(arg0) + 0x74) = 1;
        if (*(int64_t*)((char*)(arg0) + 0xa8) == *(int64_t*)((char*)(arg0) + 0xb0)) {
            local_0 = 0;
            local_0 = 16;
            auto call_7_1 = sub_139a98c(sp, 0);
            x0 = (int64_t)(call_7_1);
        }
        loc_139ce3c:
        return x0;
        loc_139cce8:
        if ((uint64_t)(*(int64_t*)((char*)((x10 + (x9 * 24))) + 0x8)) > (uint64_t)(15)) {
            loc_139ccfc:
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x28)))->vfunc_21((x8 + (x9 * 24)));
            *(int64_t*)(arg0) = vcall_9_1;
            *(int32_t*)((char*)(arg0) + 0x70) = 0x800;
            if (vcall_9_1 != 0) {
                sub_1694b9c((arg0 + 8));
                auto vcall_10_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_7();
                auto v10_3 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(vcall_10_2))) * (int64_t)(int32_t)(0x66666667))) >> 63))) + ((int32_t)(((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(vcall_10_2))) * (int64_t)(int32_t)(0x66666667))) >> 32)))) >> 12));
                auto v10_4 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(vcall_10_2))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63))) + ((int32_t)(((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(vcall_10_2))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 32)))) >> 10));
                auto v10_5 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(vcall_10_2))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63))) + ((int32_t)(((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(vcall_10_2))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 32)))) >> 11));
                auto v10_6 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(vcall_10_2))) * (int64_t)(int32_t)(0x92492493))) >> 32))) + ((int32_t)(vcall_10_2)));
                auto v10_7 = (((int32_t)(vcall_10_2)) - (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v10_6))) >> 13))) + ((uint32_t)(((int32_t)(v10_6))) >> 31)))) * 0x3800));
                *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(vcall_10_2));
                x0 = (int64_t)(vcall_10_2);
                x8 = 0x1800;
                x9 = 10240;
                x10 = 0x3000;
                x11 = 0x3800;
                x12 = (int64_t)((((int32_t)(vcall_10_2)) - (((int32_t)(v10_5)) * 0x3000)));
                x13 = (int64_t)(v10_7);
                x14 = (int64_t)((((int32_t)(vcall_10_2)) - (((int32_t)(v10_3)) * 10240)));
                x15 = (int64_t)((((int32_t)(vcall_10_2)) - (((int32_t)(v10_4)) * 0x1800)));
                if ((((int32_t)(x0)) & 0x7ff) != 0) {
                    if (((int32_t)x15) != 0) {
                        if (((int32_t)x14) != 0) {
                            if (((int32_t)x12) != 0) {
                                if (((int32_t)x13) != 0) goto loc_139ce14;
                            }
                        }
                    }
                }
                auto v15_1 = (((((int32_t)x0) & 0x1fff) == 0) ? 0x2000 : ((int32_t)(((((int32_t)x15) == 0) ? ((int32_t)x8) : ((int32_t)((((((int32_t)x0) & 0xfff) == 0) ? 0x1000 : 0x800)))))));
                auto v15_2 = ((((int32_t)x12) == 0) ? ((int32_t)x10) : ((int32_t)(((((int32_t)x14) == 0) ? ((int32_t)x9) : ((int32_t)(v15_1))))));
                *(int32_t*)((char*)(arg0) + 0x70) = ((int32_t)(((((int32_t)x13) == 0) ? ((int32_t)x11) : ((int32_t)(v15_2)))));
                loc_139ce14:
                if ((((int32_t)x0) & 0x3fff) != 0) goto loc_139ce3c;
                *(int32_t*)((char*)(arg0) + 0x70) = 0x4000;
                goto loc_139ce3c;
            }
            sub_139cfd8(arg0, -30002);
        }
        loc_139ce34:
        auto call_19_1 = sub_139cc10(arg0);
        x0 = (int64_t)(call_19_1);
        goto loc_139ce3c;
        // 0x139cc10..0x139ce64: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x139cfd8 (344 bytes, 86 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139cfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x6c) * 24)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x6c));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (x21 != *(int64_t*)((char*)(arg0) + 0xb8)) {
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_139d054;
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x1);
            goto loc_139d0b8;
        }
        sub_5ac6ac((arg0 + 168));
        loc_139d0c4:
        auto call_12_1 = sub_139a98c(sp, ((int32_t)x19));
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_139d054:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x9 + (x8 * 24)));
        x22 = (int64_t)(*(int64_t*)((char*)((x9 + (prev_x8_4 * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_139d0a4;
                goto loc_139d0b4;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            loc_139d0a4:
            memcpy@plt(x21, x23, x22);
            loc_139d0b4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_139d0b8:
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 24);
            goto loc_139d0c4;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x139cfd8..0x139d130: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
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

    // helper @ 0x139d754 (744 bytes, 186 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139d754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x4ec4ec4ec4ec4ec5));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8))) {
            sub_139da3c(arg0);
            x22 = 0x276276276276276;
            if ((uint64_t)(x25) > (uint64_t)(x22)) goto loc_139da34;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x8) <= (uint64_t)(0x13b13b13b13b13a)) {
                x22 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt((x22 * 104));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + (x22 * 104));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_139da14:
                return x0;
            }
            do {
                sub_139db34(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                x21 = (int64_t)((x21 + 104));
            } while (arg2 != x21);
            goto loc_139da14;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x8));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x26 = (int64_t)(v7_1);
        if (x26 != arg1) {
            local_8 = (int64_t)(x8);
            x28 = 0;
            do {
                x23 = (int64_t)((x24 + x28));
                x27 = (int64_t)((arg1 + x28));
                if (arg1 != x24) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                    sub_5afa28(x23, (((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)), v10_1);
                    auto v10_3 = (((((int32_t)(*(uint8_t*)((char*)(x27) + 0x18))) & 1) == 0) ? (x27 + 25) : *(int64_t*)((char*)(x27) + 0x28));
                    auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)(x27) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x27) + 0x18)) >> 1) : *(int64_t*)((char*)(x27) + 0x20));
                    sub_5afa28((x23 + 24), v10_3, v10_4);
                    RtWeakPtr_CopyAssign_0x14d920c((x23 + 56), (x27 + 56));
                    auto call_10_7 = sub_763274((x23 + 64), *(int64_t*)((char*)(x27) + 0x40), *(int64_t*)((char*)(x27) + 0x48));
                    x0 = (int64_t)(call_10_7);
                } else {
                    auto call_11_1 = RtWeakPtr_CopyAssign_0x14d920c((x23 + 56), (x23 + 56));
                    x0 = (int64_t)(call_11_1);
                }
                *(int32_t*)((char*)(x23) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x27) + 0x60)));
                *(int64_t*)((char*)(x23) + 0x58) = *(int64_t*)((char*)(x27) + 0x58);
                x28 = (int64_t)((x28 + 104));
            } while ((x27 + 104) != x26);
            x8 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + x28));
        }
        if ((uint64_t)(x25) > (uint64_t)(x8)) {
            if (x26 == arg2) goto loc_139da14;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_139db34(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
                x22 = (int64_t)((x22 + 104));
            } while (arg2 != x22);
            goto loc_139da14;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x22 != x24) {
            x21 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((x22 - 0x38)) = x21;
                x20 = (int64_t)((x22 - 0x38));
                x23 = (int64_t)(((x22 - 0x38) - 48));
                x25 = (int64_t)(*(int64_t*)((char*)((x22 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                        goto loc_139d9d4;
                    }
                    x0 = (int64_t)(x25);
                    loc_139d9d4:
                    *(int64_t*)((char*)(x22) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                auto call_30_1 = GameObject_vfunc_2_0x8ae3f4(x20);
                x0 = (int64_t)(call_30_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x50))) & 1) != 0) {
                    auto call_31_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x40));
                    x0 = (int64_t)(call_31_1);
                }
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    auto call_33_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x58));
                    x0 = (int64_t)(call_33_1);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x24);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_139da14;
        loc_139da34:
        throw_length_error_0x5ac8b8(arg0);
        // 0x139d754..0x139da3c: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x139da3c (248 bytes, 62 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139da3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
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
                            goto loc_139dac4;
                        }
                        x0 = (int64_t)(x25);
                        loc_139dac4:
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
                goto loc_139db0c;
            }
            x0 = (int64_t)(x21);
            loc_139db0c:
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            auto call_19_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x139da3c..0x139db34: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x139db34 (564 bytes, 141 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139db34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_139dce4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_139dbc4;
                goto loc_139dbd4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_139dbc4:
            memcpy@plt(x23, x22, x21);
            loc_139dbd4:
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
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_139dcec;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_139dc50;
                goto loc_139dc60;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_139dc50:
            memcpy@plt(x24, x23, x22);
            loc_139dc60:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x30) + 8));
        RtWeakPtr_CopyAssign_0x14d920c(((arg0 + 0x30) + 8), (arg1 + 56));
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_PropertySheetBase;
        auto call_18_3 = sub_8abaa0((arg0 + 64), (arg1 + 64));
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_PVZVersion;
        *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x60)));
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        return call_18_3;
        loc_139dce4:
        throw_length_error_0x5ac64c(arg0);
        loc_139dcec:
        throw_length_error_0x5ac64c(x21);
        // 0x139db34..0x139dd68: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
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

    // helper @ 0x1419804 (400 bytes, 100 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_18);
        sub_93ee58(*(int64_t*)(0x2593760), /* sret_x8= */ sp);
        auto call_0_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        local_40 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_0_3);
        *(int64_t*)(call_0_3) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        auto call_0_4 = sub_60fb50(&local_30, "/", 1);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_1419908;
            loc_14198c4: // loop header
            if (((local_18) & 1) != 0) {
                loc_14198cc: // loop header
                auto call_3_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_3_1);
            }
            loc_14198d4: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) == 0) goto loc_14198c4;
        loc_1419908:
        auto call_7_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_7_1);
        if (((local_18) & 1) != 0) goto loc_14198cc;
        goto loc_14198d4;
        // 0x1419804..0x1419994: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x1419994 (404 bytes, 101 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_1419804(arg0, /* sret_x8= */ &local_18);
        sub_14d5764("%d.%d.%d", *(int32_t*)((char*)(arg0) + 0x28), *(int32_t*)((char*)(arg0) + 0x2c), *(int32_t*)((char*)(arg0) + 0x30), /* sret_x8= */ sp);
        auto call_0_3 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        local_40 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_0_3);
        *(int64_t*)(call_0_3) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        auto call_0_4 = sub_60fb50(&local_30, ".rsb", 4);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_1419a9c;
            loc_1419a58: // loop header
            if (((local_18) & 1) != 0) {
                loc_1419a60: // loop header
                auto call_3_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_3_1);
            }
            loc_1419a68: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) == 0) goto loc_1419a58;
        loc_1419a9c:
        auto call_7_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_7_1);
        if (((local_18) & 1) != 0) goto loc_1419a60;
        goto loc_1419a68;
        // 0x1419994..0x1419b28: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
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

    // helper @ 0x1419ca4 (256 bytes, 64 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        std::string sso_20 = "Last PatchEvent";
        sub_14d5764("eventType: %s, errorCode: %d", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        auto call_0_2 = sub_1687918(&sso_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1419ca4..0x1419da4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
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

    // helper @ 0x1419fac (248 bytes, 62 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x141a2fc (3768 bytes, 942 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141a2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_108e6ac(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((int32_t)(arg2)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa14))) == 0) goto loc_141abbc;
        }
        if (((int32_t)x23) >= ((int32_t)x24)) {
            auto call_3_1 = sub_93ee80(*(int64_t*)(0x2593760));
            if (((call_3_1) & 1) != 0) goto loc_141ae70;
        }
        sub_93ee58(*(int64_t*)(0x2593760), /* sret_x8= */ &local_c8);
        auto call_4_2 = sub_93ef58(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)(((int32_t)(x24)));
        x25 = 0x2593760;
        x28 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
        if (((x0) & 1) != 0) {
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            sub_141c5f4(x0, &local_e0);
            auto call_5_2 = sub_14e4d3c(*(int64_t*)(x25), &local_e0);
            x22 = (int64_t)(((int32_t)(call_5_2)));
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            *(uint8_t*)((arg0 + 0x8)) = ((int32_t)((((int32_t)x22) & 1)));
            x19 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)x22) & 1) != 0) goto loc_141a44c;
            if (((int32_t)x23) >= ((int32_t)x24)) goto loc_141aeb0;
            x22 = 0;
            x26 = (int64_t)((((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(88)) + 168));
            x28 = (int64_t)(((int32_t)(x23)));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + x26))) != 0) goto loc_141aeb8;
                auto call_11_1 = sub_a78320(((x8 + x26) - 80), &local_c8);
                x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_11_1) + 0x18))) + ((int32_t)x22)));
                x26 = (int64_t)((x26 + 88));
                x28 = (int64_t)((x28 + 1));
            } while (x28 < x21);
            goto loc_141aec0;
        }
        *(uint8_t*)((arg0 + 0x8)) = 1;
        x19 = (int64_t)((arg0 + 0x8));
        loc_141a44c: // loop header
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_15_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x26) + 0xd8) = call_15_1;
            *(int32_t*)((char*)(call_15_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_15_1) + 0x88) = 0;
            *(int64_t*)(call_15_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_15_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_15_1 + 0x80)) = 0;
            memset@plt((call_15_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_15_1) + 0x78) = (call_15_1 + 0x80);
            *(int64_t*)((call_15_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_15_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_15_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x90) = (call_15_1 + 0x98);
            *(int32_t*)((char*)(call_15_1) + 0xa8) = 141;
            x22 = (int64_t)(call_15_1);
        }
        auto call_16_1 = sub_11beda0(x22, 93);
        auto call_16_2 = sub_14d8788();
        auto call_16_3 = sub_14d8934(call_16_2, "C");
        local_e0 = (int64_t)(((int32_t)(call_16_3)));
        auto call_16_4 = sub_14d8788();
        sub_14d89c4(call_16_4, local_e0);
        auto call_16_6 = sub_14d8788();
        auto call_16_7 = sub_14d896c(call_16_6, local_e0);
        local_e8 = (int64_t)(call_16_7);
        sub_14ee610(call_16_1, &local_e0, /* sret_x8= */ &local_b0);
        auto call_16_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_16_1, &local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        auto call_16_11 = sub_14d8788();
        sub_14d89ec(call_16_11, local_e0);
        sub_ce4e74(3, /* sret_x8= */ &local_e0);
        auto call_16_14 = sub_60fb50(&local_e0, "patching", 8);
        local_c0 = (int64_t)(*(int64_t*)((char*)(call_16_14) + 0x10));
        *(__int128*)(&local_b0) = *(__int128*)(call_16_14);
        *(int64_t*)((char*)(call_16_14) + 0x8) = 0;
        *(int64_t*)((char*)(call_16_14) + 0x10) = 0;
        *(int64_t*)(call_16_14) = 0;
        x22 = (int64_t)(call_16_9);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((int32_t)(*(uint8_t*)(x19))) != 0) {
            sub_66f5bc(&local_b0, "/", /* sret_x8= */ &local_e0);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x28)))->vfunc_38(&local_e0);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
        }
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_36(&local_b0);
        x25 = (int64_t)(&local_e0);
        x26 = (int64_t)((x22 + 8));
        if (((int32_t)(*(uint8_t*)(x19))) != 0) {
            sub_66f5bc(&local_c8, "_", /* sret_x8= */ &local_78);
            sub_14d5764("%d.%d.%d", *(int32_t*)(((x28 + (x21 * 88)) + 0x28)), *(int32_t*)((char*)(((x28 + (x21 * 88)) + 0x28)) + 0x4), *(int32_t*)((char*)(((x28 + (x21 * 88)) + 0x28)) + 0x8), /* sret_x8= */ &local_150);
            auto call_22_3 = sub_60fb50(&local_78, ((((local_150) & 1) == 0) ? (&local_150 | 1) : local_160), ((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : local_158));
            local_f0 = (int64_t)(*(int64_t*)((char*)(call_22_3) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(call_22_3);
            *(int64_t*)(call_22_3) = 0;
            *(int64_t*)((char*)(call_22_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_3) + 0x10) = 0;
            auto call_22_4 = sub_60fb50(&local_e0, "_main.rsb", 9);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_22_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_22_4);
            *(int64_t*)((char*)(call_22_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_4) + 0x10) = 0;
            *(int64_t*)(call_22_4) = 0;
            x19 = (int64_t)(((x28 + (x21 * 88)) + 0x28));
            if (((local_e0) & 1) != 0) goto loc_141abc8;
            if (((local_150) & 1) != 0) goto loc_141abd8;
            loc_141a6b0: // loop header
            if (((local_78) & 1) != 0) {
                loc_141a6b8: // loop header
                operator_delete@plt(local_88);
            }
            loc_141a6c0: // loop header
            *(__int128*)((char*)(x25) + 0x20) = 0.0;
            *(__int128*)(&local_e0) = 0.0;
            *(__int128*)(&local_f0) = 0.0;
            sub_8ae3a8(((char*)(&local_e0) + 48));
            local_120 = 0;
            local_128 = 0;
            *(double*)(&local_138) = simd_splat_imm(0xffffffffffffffff);
            local_110 = (int64_t)(&vtable_PVZVersion);
            local_140 = -1;
            sub_66f5bc(x26, "/", /* sret_x8= */ &local_78);
            auto call_26_3 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_26_3) + 0x8);
            local_150 = (int64_t)(*(int64_t*)((char*)(call_26_3) + 0x1));
            *(int64_t*)(call_26_3) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x10) = 0;
            x20 = (int64_t)(((char*)(&local_e0) + 48));
            x22 = (int64_t)((&local_90 | 1));
            x23 = (int64_t)(&local_e0);
            x24 = (int64_t)(*(int64_t*)((char*)(call_26_3) + 0x10));
            x26 = (int64_t)(*(uint8_t*)(call_26_3));
            if (((local_e0) & 1) != 0) goto loc_141abec;
            local_e0 = 0;
            goto loc_141abf8;
        }
        x22 = (int64_t)(x28);
        if (((int32_t)x23) < ((int32_t)x24)) {
            local_10 = (int64_t)((arg0 + 40));
            local_50 = (int64_t)((&local_150 | 1));
            local_68 = (int64_t)(((char*)(&local_e0) + 48));
            local_20 = (int64_t)(((char*)(&local_e0) + 88));
            local_58 = (int64_t)((&local_90 | 1));
            local_40 = (int64_t)((&local_e0 | 1));
            local_38 = (int64_t)(((char*)(&local_e0) + 24));
            local_30 = (int64_t)(((char*)(&local_e0) + 25));
            local_28 = (int64_t)(((char*)(&local_e0) + 56));
            local_48 = (int64_t)(&vtable_PVZVersion);
            local_18 = (int64_t)(&vtable_PropertySheetBase);
            x19 = (int64_t)("_");
            x24 = (int64_t)(((int32_t)(x23)));
            x28 = (int64_t)(((char*)(&local_e0) + 64));
            loc_141a800: // loop header
            sub_66f5bc(&local_c8, x19, /* sret_x8= */ &local_78);
            sub_14d5764("%d.%d.%d", *(int32_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x28) + ((x24 + 1) * 88))) + 0x28), *(int32_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x28) + ((x24 + 1) * 88))) + 0x2c), *(int32_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x28) + ((x24 + 1) * 88))) + 0x30), /* sret_x8= */ &local_150);
            auto call_30_3 = sub_60fb50(&local_78, ((((local_150) & 1) == 0) ? local_50 : local_160), ((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : local_158));
            local_f0 = (int64_t)(*(int64_t*)((char*)(call_30_3) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(call_30_3);
            *(int64_t*)(call_30_3) = 0;
            *(int64_t*)((char*)(call_30_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_3) + 0x10) = 0;
            auto call_30_4 = sub_60fb50(&local_e0, "_diff.rsbpatch", 14);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_30_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_30_4);
            *(int64_t*)((char*)(call_30_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_4) + 0x10) = 0;
            *(int64_t*)(call_30_4) = 0;
            x24 = (int64_t)((x24 + 1));
            if (((local_e0) & 1) == 0) {
                if (((local_150) & 1) != 0) goto loc_141a968;
                loc_141a8b0: // loop header
                if (((local_78) & 1) != 0) {
                    loc_141a8b8: // loop header
                    operator_delete@plt(local_88);
                }
                loc_141a8c0: // loop header
                *(__int128*)((char*)(x25) + 0x20) = 0.0;
                *(__int128*)(&local_e0) = 0.0;
                *(__int128*)(&local_f0) = 0.0;
                sub_8ae3a8(local_68);
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                *(int64_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = 0;
                local_110 = (int64_t)(local_48);
                local_140 = -1;
                sub_66f5bc(x26, "/", /* sret_x8= */ &local_78);
                auto call_34_3 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? local_58 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_34_3) + 0x8);
                local_150 = (int64_t)(*(int64_t*)((char*)(call_34_3) + 0x1));
                *(int64_t*)(call_34_3) = 0;
                *(int64_t*)((char*)(call_34_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_34_3) + 0x10) = 0;
                x23 = (int64_t)(x26);
                x26 = (int64_t)(*(uint8_t*)(call_34_3));
                if (((local_e0) & 1) != 0) goto loc_141a97c;
                local_e0 = 0;
                goto loc_141a988;
            }
            operator_delete@plt(local_f0);
            if (((local_150) & 1) == 0) goto loc_141a8b0;
            loc_141a968:
            operator_delete@plt(local_160);
            if (((local_78) & 1) != 0) goto loc_141a8b8;
            goto loc_141a8c0;
        }
        loc_141adf0:
        sub_14d5764("%d.%d.%d", *(int32_t*)((char*)((x22 + (x21 * 88))) + 0x28), *(int32_t*)((char*)((x22 + (x21 * 88))) + 0x2c), *(int32_t*)((char*)((x22 + (x21 * 88))) + 0x30), /* sret_x8= */ &local_e0);
        x20 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_f0;
        *(__int128*)(x20) = *(__int128*)(&local_e0);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        loc_141ae70:
        auto call_109_1 = sub_139b040((arg0 + 64), (arg0 + 40));
        x0 = (int64_t)(call_109_1);
        loc_141ae7c:
        return x0;
        loc_141a97c:
        *(uint8_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_141a988:
        sub_5c4644(&local_e0, 0);
        local_e0 = (int64_t)(((int32_t)x26));
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        local_150 = 0;
        *(int64_t*)((char*)(local_40) + 0x7) = *(int64_t*)((char*)(x25) + 0x77);
        *(int64_t*)(local_40) = local_150;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        sub_66f5bc(&local_b0, "/", /* sret_x8= */ &local_78);
        auto call_42_2 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? local_58 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_42_2) + 0x8);
        local_150 = (int64_t)(*(int64_t*)((char*)(call_42_2) + 0x1));
        *(int64_t*)(call_42_2) = 0;
        *(int64_t*)((char*)(call_42_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_42_2) + 0x10) = 0;
        x26 = (int64_t)(*(uint8_t*)(call_42_2));
        if (((local_f8) & 1) == 0) {
            local_f8 = 0;
        } else {
            *(uint8_t*)(local_108) = 0;
            local_100 = 0;
        }
        sub_5c4644(local_38, 0);
        local_f8 = (int64_t)(((int32_t)x26));
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        local_150 = 0;
        *(int64_t*)((char*)(local_30) + 0x7) = *(int64_t*)((char*)(x25) + 0x77);
        *(int64_t*)(local_30) = local_150;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_CopyAssign_0x14d920c(local_28, ((*(int64_t*)((char*)(arg3) + 0x28) + (x24 * 88)) + 8));
        x19 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
        x26 = (int64_t)(x23);
        if (local_68 != (x19 + (x24 * 88))) {
            sub_763274(x28, *(int64_t*)((char*)((x19 + (x24 * 88))) + 0x10), *(int64_t*)((char*)((x19 + (x24 * 88))) + 0x18));
        }
        *(int32_t*)((char*)(local_20) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x19 + (x24 * 88))) + 0x30)));
        *(int64_t*)(local_20) = *(int64_t*)((char*)((x19 + (x24 * 88))) + 0x28);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x38)) {
            sub_139db34(x0, &local_e0);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 104);
        } else {
            sub_141c72c(local_10, &local_e0);
        }
        local_110 = (int64_t)(local_18);
        if (x19 != 0) {
            x8 = (int64_t)(local_128);
            if (x8 != x19) {
                x26 = (int64_t)(x8);
                do {
                    x26 = (int64_t)((x26 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x26);
                } while (x19 != x8);
                x0 = (int64_t)(local_120);
                x26 = (int64_t)(x23);
                goto loc_141ab54;
            }
            x0 = (int64_t)(x19);
            loc_141ab54:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(local_68);
        if (((local_f8) & 1) != 0) {
            operator_delete@plt(local_108);
        }
        x19 = (int64_t)("_");
        if (((local_e0) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_141aba8;
            loc_141ab8c: // loop header
            if (x24 < x21) goto loc_141a800;
            goto loc_141adf0;
        }
        operator_delete@plt(local_f0);
        if (((local_90) & 1) == 0) goto loc_141ab8c;
        loc_141aba8:
        operator_delete@plt(local_a0);
        if (x24 < x21) goto loc_141a800;
        goto loc_141adf0;
        loc_141abbc:
        *(uint8_t*)((char*)(arg0) + 0xb) = 1;
        goto loc_141ae7c;
        loc_141abc8:
        operator_delete@plt(local_f0);
        if (((local_150) & 1) == 0) goto loc_141a6b0;
        loc_141abd8:
        operator_delete@plt(local_160);
        if (((local_78) & 1) != 0) goto loc_141a6b8;
        goto loc_141a6c0;
        loc_141abec:
        *(uint8_t*)(local_f0) = 0;
        local_e8 = 0;
        loc_141abf8:
        sub_5c4644(&local_e0, 0);
        local_e0 = (int64_t)(((int32_t)x26));
        local_150 = 0;
        local_e8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x77));
        local_f0 = (int64_t)(x24);
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        sub_66f5bc(&local_b0, "/", /* sret_x8= */ &local_78);
        auto call_77_2 = sub_60fb50(&local_78, ((((local_90) & 1) == 0) ? x22 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        *(int64_t*)((char*)(x25) + 0x77) = *(int64_t*)((char*)(call_77_2) + 0x8);
        local_150 = (int64_t)(*(int64_t*)((char*)(call_77_2) + 0x1));
        *(int64_t*)(call_77_2) = 0;
        *(int64_t*)((char*)(call_77_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_77_2) + 0x10) = 0;
        x0 = (int64_t)(((char*)(&local_e0) + 24));
        x22 = (int64_t)(*(int64_t*)((char*)(call_77_2) + 0x10));
        x24 = (int64_t)(*(uint8_t*)(call_77_2));
        if (((local_f8) & 1) == 0) {
            local_f8 = 0;
        } else {
            *(uint8_t*)(local_108) = 0;
            local_100 = 0;
        }
        sub_5c4644(x0, 0);
        local_f8 = (int64_t)(((int32_t)x24));
        local_150 = 0;
        *(int64_t*)((char*)(x25) + 0x19) = local_150;
        local_100 = (int64_t)(*(int64_t*)((char*)(x25) + 0x77));
        local_108 = (int64_t)(x22);
        *(int64_t*)((char*)(x25) + 0x77) = 0;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_e0) + 56), ((x28 + (x21 * 88)) + 8));
        if (x20 != local_68) {
            sub_763274((x23 + 64), *(int64_t*)((char*)((x28 + (x21 * 88))) + 0x10), *(int64_t*)((char*)((x28 + (x21 * 88))) + 0x18));
        }
        *(int32_t*)((char*)((x23 + 88)) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x8)));
        *(int64_t*)((x23 + 88)) = *(int64_t*)(x19);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x38)) {
            sub_139db34(x0, &local_e0);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 104);
        } else {
            sub_141c72c((arg0 + 40), &local_e0);
        }
        local_110 = (int64_t)(&vtable_PropertySheetBase);
        x20 = (int64_t)(((char*)(&local_e0) + 48));
        if (x19 != 0) {
            x8 = (int64_t)(local_128);
            if (x8 != x19) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x19 != x8);
                x0 = (int64_t)(local_120);
                goto loc_141adac;
            }
            x0 = (int64_t)(x19);
            loc_141adac:
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((local_f8) & 1) != 0) {
            operator_delete@plt(local_108);
        }
        x22 = (int64_t)(x28);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        goto loc_141adf0;
        loc_141aeb0:
        x22 = 0;
        loc_141aec0:
        auto call_114_1 = sub_a78320(local_68, &local_c8);
        if (((int32_t)x22) <= ((int32_t)(*(int32_t*)((char*)(call_114_1) + 0x1c)))) goto loc_141a44c;
        *(uint8_t*)(x19) = 1;
        goto loc_141a44c;
        loc_141aeb8:
        *(uint8_t*)(x19) = 1;
        goto loc_141aec0;
        // 0x141a2fc..0x141b1b4: 942 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 204 basic blocks (28 unwind)
    }

    // helper @ 0x141b1f4 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_139b02c((arg0 + 64), (((int32_t)(arg1)) & 1));
        // 0x141b1f4..0x141b200: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b200 (1216 bytes, 304 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x141b6c0 (232 bytes, 58 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b6c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x141b6c0..0x141b7a8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x141b8a4 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141b8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x141b8a4..0x141b8ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141b8ac (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x141b8f4 (32 bytes, 8 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x141b914 (144 bytes, 36 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x141b9a4 (1168 bytes, 292 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x141be7c (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x141be9c (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141be9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 72);
        // 0x141be9c..0x141bea4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141bea4 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141bea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 352);
        // 0x141bea4..0x141beac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141bec4 (1344 bytes, 336 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x141c4d4 (144 bytes, 36 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x141c5f4 (284 bytes, 71 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4e74(3, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_60fb50(&local_8, "patching/", 9);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_66f5bc(&local_20, "patching_sentinel", /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_5_1 = sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_18;
        *(__int128*)(arg1) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_5_1);
        if (((local_20) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x141c5f4..0x141c710: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x141c710 (28 bytes, 7 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x141c710..0x141c72c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141c72c (432 bytes, 108 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x24 = 0x276276276276276;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x13b13b13b13b13b));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_141c7f0;
                x0 = 0;
                goto loc_141c7fc;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_141c7f0:
            auto call_5_1 = operator_new@plt((x24 * 104));
            x0 = (int64_t)(call_5_1);
            loc_141c7fc:
            local_10 = (int64_t)((x0 + (x23 * 104)));
            local_18 = (int64_t)((x0 + (x24 * 104)));
            local_8 = (int64_t)((x0 + (x23 * 104)));
            sub_139db34((x0 + (x23 * 104)), arg1);
            local_10 = (int64_t)((local_10 + 104));
            x9 = (int64_t)((local_10 + 104));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != x23) {
                x8 = (int64_t)(local_8);
                do {
                    sub_139db34((x8 - 104), (x20 - 104));
                    local_8 = (int64_t)((local_8 - 104));
                    x8 = (int64_t)((local_8 - 104));
                    x20 = (int64_t)((x20 - 104));
                } while (x23 != x20);
                x9 = (int64_t)(local_10);
                goto loc_141c86c;
            }
            x8 = (int64_t)(local_8);
            loc_141c86c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            auto call_11_1 = sub_141c8dc(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x141c72c..0x141c8dc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x141c8dc (248 bytes, 62 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x21) {
            x23 = (int64_t)(&vtable_PropertySheetBase);
            do {
                *(int64_t*)((char*)(arg0) + 0x10) = (x22 - 104);
                *(int64_t*)((x22 - 0x38)) = x23;
                x20 = (int64_t)((x22 - 0x38));
                x24 = (int64_t)((x22 - 104));
                x25 = (int64_t)(*(int64_t*)((char*)((x22 - 0x38)) + 0x10));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x28));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                        goto loc_141c960;
                    }
                    x0 = (int64_t)(x25);
                    loc_141c960:
                    *(int64_t*)((char*)(x22) - 0x20) = x25;
                    operator_delete@plt(x0);
                }
                GameObject_vfunc_2_0x8ae3f4(x20);
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x58));
                }
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } while (x22 != x21);
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x141c8dc..0x141c9d4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x141c9d4 (356 bytes, 89 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141c9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x27) {
            x28 = (int64_t)((sp | 1));
            do {
                local_0 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x23 = (int64_t)(call_2_1);
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_141cb10;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)(x28);
                    if (x23 != 0) goto loc_141ca84;
                    goto loc_141ca94;
                }
                auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_6_1);
                loc_141ca84:
                memcpy@plt(x24, arg3, x23);
                loc_141ca94:
                *(uint8_t*)((char*)(x24) + x23) = 0;
                auto vcall_8_1 = x21->vfunc_5(sp, ((int32_t)x20));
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
        loc_141cb10:
        throw_length_error_0x5ac64c(sp);
        // 0x141c9d4..0x141cb38: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x1457cb4 (200 bytes, 50 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0xc8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1457d08;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_1457d64;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1457d64:
        return x0;
        loc_1457d08:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd0));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1457d50;
                goto loc_1457d60;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_1457d50:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_1457d60:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_1457d64;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1457cb4..0x1457d7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1457dc8 (200 bytes, 50 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0xe0));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1457e1c;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_1457e78;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1457e78:
        return x0;
        loc_1457e1c:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xe8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1457e64;
                goto loc_1457e74;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_1457e64:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_1457e74:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_1457e78;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1457dc8..0x1457e90: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1459ed4 (28 bytes, 7 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return *(uint8_t*)((char*)(call_0_1) + 0x14c);
        // 0x1459ed4..0x1459ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a6524 (132 bytes, 33 instructions, role=helper_d11, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto call_0_1 = sub_14a65a8((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg2));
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
            if (x9 == 0) goto loc_14a6588;
        }
        return x0;
        loc_14a6588:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14a6524..0x14a65a8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14a65a8 (360 bytes, 90 instructions, role=helper_d11, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a65a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_14a7844(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a66f8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_14a666c;
                    goto loc_14a667c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_14a666c:
                memcpy@plt(x24, x23, x22);
                loc_14a667c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_14a66f8:
        throw_length_error_0x5ac64c();
        // 0x14a65a8..0x14a6710: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14a6710 (56 bytes, 14 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((x0 + 0x18)) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) - 0x8) = (x0 + 0x18);
        return (x0 + 0x18);
        // 0x14a6710..0x14a6748: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14a7844 (280 bytes, 70 instructions, role=helper_d12, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a7844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_14a7890:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a7904;
                    loc_14a78d0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14a7914;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14a7914;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a791c;
                    goto loc_14a7928;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14a78d0;
            loc_14a7904:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14a7938;
            x20 = (int64_t)(x22);
            goto loc_14a788c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14a7940:
        return x20;
        loc_14a788c: // loop header
        x22 = (int64_t)(x8);
        goto loc_14a7890;
        loc_14a7914:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14a791c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14a788c;
        }
        loc_14a7928:
        *(int64_t*)(arg1) = x22;
        goto loc_14a7940;
        loc_14a7938:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14a7940;
        // 0x14a7844..0x14a795c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14ae5a4 (604 bytes, 151 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = operator_new@plt(0x100);
        sub_105093c(&local_10, arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        auto call_3_1 = sub_14ae800(x19, &local_10, sp, arg2, arg3, arg4, arg5);
        *(int64_t*)(sret_x8) = x19;
        x0 = (int64_t)(call_3_1);
        if (arg5 != 0) {
            x8 = (int64_t)((arg5 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg5->vfunc_2();
                auto call_7_2 = std_shared_weak_count_release_weak@plt(arg5);
                x0 = (int64_t)(call_7_2);
            }
        }
        if (sret_x8 != 0) {
            if (arg5 != sret_x8) {
                loc_14ae69c: // loop header
                bool cond_10 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_10) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_14ae6cc;
                }
                if (x21 != sret_x8) goto loc_14ae69c;
                loc_14ae6ec:
                x0 = (int64_t)(local_10);
                goto loc_14ae6f8;
            }
            x0 = (int64_t)(sret_x8);
            loc_14ae6f8:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_14ae6cc:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x21 != sret_x8) goto loc_14ae69c;
        goto loc_14ae6ec;
        // 0x14ae5a4..0x14ae800: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x14ae800 (2024 bytes, 506 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)(arg0) = &vtable_PopCap_ServicePlatform_MarketingComponent;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x9) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_1 = operator_new@plt(16);
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = &vtable_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)(call_0_1) = call_0_2;
        auto call_0_3 = operator_new@plt(32);
        auto v0_4 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_NoAdImpl_std_default_delete_PopCap_ServicePlatform_NoAdImpl_std_allocator_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x18) = call_0_2;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = call_0_3;
        sub_14b12fc(call_0_1, call_0_2, call_0_2);
        *(int64_t*)((arg0 + 40)) = call_0_1;
        auto call_0_6 = operator_new@plt(32);
        auto v0_7 = &vtable_std_shared_ptr_pointer_std_shared_ptr_PopCap_ServicePlatform_IAd_std_default_delete_std_shared_ptr_PopCap_ServicePlatform_IAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_IAd;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x18) = call_0_1;
        *(int64_t*)(call_0_6) = (v0_7 + 16);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_6;
        sub_14b1384((arg0 + 40), call_0_1, call_0_1);
        auto call_0_9 = operator_new@plt(32);
        auto v0_10 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_DefaultMarketingThrottle_std_allocator_PopCap_ServicePlatform_DefaultMarketingThrottle;
        *(int64_t*)((char*)(call_0_9) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_9) + 0x10) = 0;
        *(int64_t*)(call_0_9) = (v0_10 + 16);
        *(int64_t*)((call_0_9 + 0x18)) = &vtable_PopCap_ServicePlatform_DefaultMarketingThrottle;
        local_20 = (int64_t)((call_0_9 + 0x18));
        local_28 = (int64_t)(call_0_9);
        sub_14b145c(&local_20, (call_0_9 + 0x18), (call_0_9 + 0x18));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg2) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg6);
        x25 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x20 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg3);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecd8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x20 + 0x1));
                if (x26 != 0) goto loc_14ae9e4;
                goto loc_14ae9f4;
            }
            auto call_9_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x26;
            *(int64_t*)((char*)(arg0) + 0x68) = call_9_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_9_1);
            loc_14ae9e4:
            memcpy@plt(x27, x21, x26);
            loc_14ae9f4:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x21 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg4);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x21 + 0x1));
                if (x26 != 0) goto loc_14aea6c;
                goto loc_14aea7c;
            }
            auto call_18_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x26;
            *(int64_t*)((char*)(arg0) + 0x80) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_18_1);
            loc_14aea6c:
            memcpy@plt(x27, x23, x26);
            loc_14aea7c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg5);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece8;
            x25 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x23 + 0x1));
                if (x26 != 0) goto loc_14aeaf4;
                goto loc_14aeb04;
            }
            auto call_27_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x26;
            *(int64_t*)((char*)(arg0) + 0x98) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_27_1);
            loc_14aeaf4:
            memcpy@plt(x27, x25, x26);
            loc_14aeb04:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(arg6))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(arg6) + 0x10);
            *(__int128*)(x25) = *(__int128*)(arg6);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecf0;
            x24 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_14aeb7c;
                goto loc_14aeb8c;
            }
            auto call_36_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_36_1);
            loc_14aeb7c:
            memcpy@plt(x27, x24, x26);
            loc_14aeb8c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)((arg0 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_41_1 + 1);
            } while (0 != 0);
        }
        auto call_42_1 = sub_14a6710(x0, &local_10);
        x0 = (int64_t)(call_42_1);
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                x9 = (int64_t)(excl_44_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                auto call_46_2 = std_shared_weak_count_release_weak@plt(x24);
                x0 = (int64_t)(call_46_2);
            }
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint16_t*)((char*)(arg0) + 0xf8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xfa) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = (arg0 + 0xe8);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            do {
                local_20 = (int64_t)(*(int64_t*)(x26));
                local_28 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_51_1 + 1);
                    } while (0 != 0);
                }
                auto call_52_1 = sub_14b151c(&local_30, &local_20);
                x0 = (int64_t)(call_52_1);
                if (arg1 != 0) {
                    x8 = (int64_t)((arg1 + 8));
                    do {
                        uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                        x9 = (int64_t)(excl_54_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        arg1->vfunc_2();
                        auto call_56_2 = std_shared_weak_count_release_weak@plt(arg1);
                        x0 = (int64_t)(call_56_2);
                    }
                }
                x26 = (int64_t)((x26 + 16));
            } while (x26 != x27);
        }
        return x0;
        loc_14aecd8:
        throw_length_error_0x5ac64c(x20);
        loc_14aece0:
        throw_length_error_0x5ac64c(x21);
        loc_14aece8:
        throw_length_error_0x5ac64c(x23);
        loc_14aecf0:
        throw_length_error_0x5ac64c(x25);
        // 0x14ae800..0x14aefe8: 506 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 129 basic blocks (11 unwind)
    }

    // helper @ 0x14b12fc (44 bytes, 11 instructions, role=helper_d10, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b12fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b12fc..0x14b1328: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b1384 (44 bytes, 11 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b1384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b1384..0x14b13b0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b145c (44 bytes, 11 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b145c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b145c..0x14b1488: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b151c (444 bytes, 111 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0;
        ((RtObject*)(*(int64_t*)(arg1)))->vfunc_3(/* sret_x8= */ &local_10);
        auto call_0_2 = sub_14a65a8((*(int64_t*)(arg0) + 224), &local_10);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)((x22 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        auto call_11_1 = sub_14a6524(x0, &local_10, sp);
        x0 = (int64_t)(call_11_1);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b164c;
        }
        if (((local_10) & 1) != 0) {
            loc_14b1620: // loop header
            auto call_16_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_16_1);
        }
        loc_14b1628: // loop header
        return x0;
        loc_14b164c:
        arg1->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(arg1);
        x0 = (int64_t)(call_19_2);
        if (((local_10) & 1) != 0) goto loc_14b1620;
        goto loc_14b1628;
        // 0x14b151c..0x14b16d8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14b16d8 (160 bytes, 40 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b16d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14b16d8(arg0, *(int64_t*)(arg1));
            sub_14b16d8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_14b1754;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_14b1730: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_14b1738: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_14b1754:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_14b1730;
        goto loc_14b1738;
        // 0x14b16d8..0x14b1778: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e37ec (20 bytes, 5 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e37ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_67(arg1, (((int32_t)(arg2)) & 1));
        // 0x14e37ec..0x14e3800: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e44ac (16 bytes, 4 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e44ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_77();
        // 0x14e44ac..0x14e44bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1535e3c (228 bytes, 57 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1535e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_10(*(int64_t*)((char*)(arg0) + 0x10));
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            x0->vfunc_8();
            *(int64_t*)(arg0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        pthread_mutex_unlock@plt(g_data_0x2599e48);
        pthread_mutex_lock@plt(g_data_0x2599e48);
        *(int32_t*)((char*)(arg0) + 0x60) = 3;
        auto call_8_4 = pthread_mutex_unlock@plt(g_data_0x2599e48);
        return call_8_4;
        // 0x1535e3c..0x1535f20: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1538678 (544 bytes, 136 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_153b144(arg1, *(int64_t*)((arg1 + 0x8)));
        *(int64_t*)(arg1) = (arg1 + 0x8);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((arg1 + 0x8)) = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(0x1c52148);
        x20 = (int64_t)(arg0);
        x21 = 0x1c52148;
        x22 = (int64_t)(call_0_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1538728;
                goto loc_1538738;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1538728:
            memcpy@plt(x23, x21, x22);
            loc_1538738:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_6_1 = sub_153b818(arg1, &local_20, &local_8);
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(*(int64_t*)(call_6_1));
            x22 = (int64_t)(call_6_1);
            if (*(int64_t*)(x0) == 0) {
                auto call_7_1 = operator_new@plt(64);
                local_10 = 0;
                local_18 = 0;
                local_8 = 0;
                *(int64_t*)(call_7_1) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
                *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_7_1) + 0x30) = local_18;
                *(int64_t*)((char*)(call_7_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x10) = local_20;
                *(int64_t*)(x22) = call_7_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_7_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                x0 = (int64_t)(call_10_1);
            }
            *(int64_t*)((char*)(x21) + 0x38) = (arg0 + 168);
            if (((local_8) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            x20 = (int64_t)((arg0 + 224));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            loc_15387e0: // loop header
            if (x21 != x20) {
                auto call_16_1 = sub_1538898(arg1, (x21 + 32));
                *(int64_t*)(call_16_1) = (x21 + 56);
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_17 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_17);
                    } while (x21 != 0);
                    goto loc_15387e0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_15387dc;
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_20) + 0x10)));
                } while (cond_20);
                goto loc_15387e0;
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_15387dc: // loop header
        x21 = (int64_t)(x9);
        goto loc_15387e0;
        // 0x1538678..0x1538898: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x1538898 (360 bytes, 90 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1538898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_153b818(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_15389e8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_153895c;
                    goto loc_153896c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_153895c:
                memcpy@plt(x24, x23, x22);
                loc_153896c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_15389e8:
        throw_length_error_0x5ac64c();
        // 0x1538898..0x1538a00: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x15393d0 (276 bytes, 69 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15393d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != -1) {
            local_8 = 0;
            sub_1538678(arg0, sp, /* sret_x8= */ sp);
            x22 = (int64_t)((sp + 8));
            loc_153942c: // loop header
            if (x23 != x22) {
                auto call_4_1 = sub_15394e4(arg0, *(int64_t*)((char*)(x23) + 0x38), ((int32_t)x19));
                if (((call_4_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_6 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_6);
                        } while (x23 != 0);
                        goto loc_153942c;
                    }
                    x8 = (int64_t)((x23 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_1539428;
                    do {
                        bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_9 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                    } while (cond_9);
                    goto loc_153942c;
                }
            }
            auto call_11_1 = sub_153b144(sp, local_8);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_1539428: // loop header
        x23 = (int64_t)(x9);
        goto loc_153942c;
        // 0x15393d0..0x15394e4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x15394e4 (324 bytes, 81 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15394e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != *(int64_t*)((char*)(x19) + 0x8)) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x5c))) == ((int32_t)x21)) goto loc_1539588;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (arg1 != x22);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x23 != *(int64_t*)((char*)(arg1) + 0x20)) {
            x22 = (int64_t)(g_data_0x2599e48);
            do {
                pthread_mutex_lock@plt(x22);
                pthread_mutex_unlock@plt(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x68))) - 1)))) >= (uint64_t)(2)) {
                    if (*(int64_t*)((char*)(x23) + 0x8) == 0) goto loc_1539570;
                }
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x54))) == ((int32_t)x21)) goto loc_15395f0;
                loc_1539570:
                x23 = (int64_t)((x23 + 240));
            } while (x23 != *(int64_t*)((char*)(arg1) + 0x20));
        }
        x19 = 0;
        loc_15395d8: // loop header
        return ((int32_t)x19);
        loc_1539588:
        sub_153604c((x22 + 16), 1);
        sub_1535e3c((x22 + 16));
        *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
        *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
        }
        operator_delete@plt(x22);
        loc_15395d4: // loop header
        x19 = 1;
        goto loc_15395d8;
        loc_15395f0:
        sub_153604c((x23 + 8), 1);
        x19 = 1;
        x21 = (int64_t)((x23 + 8));
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x58))) != 0) goto loc_15395d8;
        sub_1535e3c(x21);
        sub_1538fa8(arg0, *(int64_t*)(x23));
        goto loc_15395d4;
        // 0x15394e4..0x1539628: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x153b144 (92 bytes, 23 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153b144(arg0, *(int64_t*)(arg1));
            sub_153b144(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153b144..0x153b1a0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153b818 (280 bytes, 70 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_153b864:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_153b8d8;
                    loc_153b8a4: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_153b8e8;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_153b8e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_153b8f0;
                    goto loc_153b8fc;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_153b8a4;
            loc_153b8d8:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_153b90c;
            x20 = (int64_t)(x22);
            goto loc_153b860;
        }
        *(int64_t*)(arg1) = arg0;
        loc_153b914:
        return x20;
        loc_153b860: // loop header
        x22 = (int64_t)(x8);
        goto loc_153b864;
        loc_153b8e8:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_153b8f0:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_153b860;
        }
        loc_153b8fc:
        *(int64_t*)(arg1) = x22;
        goto loc_153b914;
        loc_153b90c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_153b914;
        // 0x153b818..0x153b930: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x15504b4 (228 bytes, 57 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1652048 (464 bytes, 116 instructions, role=helper_d10, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)(arg1) = 0;
        *(uint8_t*)(arg2) = 1;
        auto vcall_0_1 = arg0->vfunc_10(&local_8, 0x800);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg2);
        if (((vcall_0_1) & 1) != 0) {
            do {
                auto vcall_1_1 = arg0->vfunc_11();
            } while (((int32_t)(vcall_1_1)) == 1);
            auto vcall_2_1 = arg0->vfunc_11();
            if (((int32_t)(vcall_2_1)) != 2) {
                *(uint8_t*)(arg2) = ((int32_t)((((int32_t)(local_8)) == 0x72736231)));
                x0 = (int64_t)(local_c);
                if (((int32_t)(local_8)) == 0x72736231) {
                    auto v4_1 = (((((int32_t)((((int32_t)(((uint64_t)(((int32_t)x0)) < (uint64_t)(4)))) | ((int32_t)x21)))) & 1) != 0) ? 12 : 108);
                    x21 = (int64_t)(*(int32_t*)((char*)(&local_8) + v4_1));
                } else {
                    auto call_5_1 = sub_173d484();
                    auto v5_2 = (((((int32_t)((((int32_t)(((uint64_t)(((int32_t)(call_5_1))) < (uint64_t)(4)))) | ((int32_t)x21)))) & 1) != 0) ? 12 : 108);
                    x21 = (int64_t)(*(int32_t*)((char*)(&local_8) + v5_2));
                    if (((int32_t)(*(uint8_t*)(arg2))) == 0) {
                        auto call_6_1 = sub_173d484(((int32_t)x21));
                        x21 = (int64_t)(((int32_t)(call_6_1)));
                    }
                }
                *(int32_t*)(arg1) = ((int32_t)x21);
                auto call_7_1 = operator_new_array@plt(((int32_t)x21));
                bool cond_7 = ((uint64_t)(((int32_t)x21)) < (uint64_t)(2049));
                x1 = (int64_t)(&local_8);
                int64_t prev_x21_7 = x21;
                x21 = (int64_t)(call_7_1);
                x22 = (int64_t)(((int32_t)prev_x21_7));
                if (cond_7) goto loc_1652204;
                memcpy@plt(x21, x1, 0x800);
                auto vcall_8_2 = arg0->vfunc_10((x21 + 2048), (((int32_t)x22) - 2048));
                if (((vcall_8_2) & 1) != 0) {
                    do {
                        auto vcall_9_1 = arg0->vfunc_11();
                    } while (((int32_t)(vcall_9_1)) == 1);
                    auto vcall_10_1 = arg0->vfunc_11();
                    if (((int32_t)(vcall_10_1)) != 2) goto loc_16521d8;
                }
                *(int32_t*)(arg1) = 0;
                operator_delete_array@plt(x21);
            }
        }
        x21 = 0;
        loc_16521d8: // loop header
        return x21;
        loc_1652204:
        memcpy@plt(x21, x1, x22);
        goto loc_16521d8;
        // 0x1652048..0x1652218: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1652228 (204 bytes, 51 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            x0->vfunc_8();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != 0) {
                auto vcall_4_1 = x0->vfunc_1();
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 == x20) goto loc_16522c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_16522cc;
        }
        return x0;
        loc_16522c8:
        x0 = (int64_t)(x20);
        loc_16522cc:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        return operator_delete@plt(x0);
        // 0x1652228..0x16522f4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1652350 (120 bytes, 30 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_16523b0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_16523b4;
        }
        return x0;
        loc_16523b0:
        x0 = (int64_t)(x20);
        loc_16523b4:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1652350..0x16523c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16523c8 (944 bytes, 236 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16523c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_8 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)))->vfunc_21();
        *(int64_t*)((char*)(arg0) + 0x8) = vcall_0_1;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(__tp_idr_el0());
        if (x0 != 0) {
            local_64 = 1;
            auto call_1_1 = sub_1652048(x0, (arg0 + 32), &local_64, 1);
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = call_1_1;
            *(uint8_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)(local_64)) ^ 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(call_1_1);
            x9 = (int64_t)((((int32_t)(local_64)) ^ 1));
            if (x0 != 0) {
                x22 = (int64_t)(*(int32_t*)((char*)(x8) + 0x28));
                if ((((int32_t)x9) & 255) != 0) {
                    auto call_3_1 = sub_173d484(((int32_t)x22));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x22 = (int64_t)(((int32_t)(call_3_1)));
                    x27 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x30));
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) == 0) goto loc_16524a8;
                    auto call_4_1 = sub_173d484(((int32_t)x27));
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x2c));
                    x27 = (int64_t)(((int32_t)(call_4_1)));
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x24))) != 0) {
                        auto call_5_1 = sub_173d484(((int32_t)x8));
                        x8 = (int64_t)(((int32_t)(call_5_1)));
                    }
                    if (((int32_t)x22) != 0) goto loc_16524b0;
                    goto loc_16526ec;
                }
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x2c));
                x27 = (int64_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(prev_x8_8) + 0x2c)) + 0x30));
                if (((int32_t)x22) == 0) {
                } else {
                    loc_16524b0:
                    local_20 = (int64_t)((&local_28 | 1));
                    local_8 = (int64_t)((arg0 + 40));
                    local_18 = (int64_t)(((int32_t)x22));
                    x20 = (int64_t)(((int32_t)x8));
                    x21 = 0;
                    x28 = 0;
                    do {
                        x22 = (int64_t)(*(int32_t*)((char*)(((*(int64_t*)((char*)(x19) + 0x18) + x20) + ((uint32_t)(((int32_t)x21))))) + 0x80));
                        x24 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x18) + x20) + ((uint32_t)(((int32_t)x21)))));
                        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) != 0) {
                            auto call_22_1 = sub_173d484(((int32_t)x22));
                            x22 = (int64_t)(((int32_t)(call_22_1)));
                            x23 = (int64_t)(*(int32_t*)((char*)(x24) + 0x84));
                            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) == 0) goto loc_16525a4;
                            auto call_23_1 = sub_173d484(((int32_t)x23));
                            x23 = (int64_t)(((int32_t)(call_23_1)));
                            goto loc_16525a4;
                        }
                        x23 = (int64_t)(*(int32_t*)((char*)(x24) + 0x84));
                        loc_16525a4:
                        local_28 = 0;
                        local_30 = 0;
                        local_38 = 0;
                        auto call_25_1 = strlen@plt(x24);
                        x25 = (int64_t)(call_25_1);
                        if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1652720;
                        if ((uint64_t)(x25) < (uint64_t)(23)) {
                            local_28 = (int64_t)(((int32_t)((x25 << 1))));
                            if (x25 != 0) goto loc_1652634;
                            goto loc_1652644;
                        }
                        local_14 = (int64_t)(((int32_t)x22));
                        auto call_29_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                        local_28 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                        x21 = (int64_t)(((int32_t)x21));
                        x22 = (int64_t)(local_14);
                        x23 = (int64_t)(((int32_t)x23));
                        x26 = (int64_t)(call_29_1);
                        x27 = (int64_t)(((int32_t)x27));
                        loc_1652634:
                        memcpy@plt(x26, x24, x25);
                        loc_1652644:
                        *(uint8_t*)((char*)(x26) + x25) = 0;
                        local_40 = 0;
                        local_50 = 0;
                        sub_5afa28(&local_40, ((((local_28) & 1) == 0) ? local_20 : local_38), ((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
                        local_58 = (int64_t)(((int32_t)x22));
                        if (((local_28) & 1) != 0) {
                            operator_delete@plt(local_38);
                        }
                        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                        if (x22 != *(int64_t*)((char*)(x19) + 0x38)) {
                            *(int64_t*)((char*)(x22) + 0x8) = 0;
                            *(int64_t*)((char*)(x22) + 0x10) = 0;
                            *(int64_t*)(x22) = 0;
                            if (((local_40) & 1) != 0) goto loc_16524e0;
                            *(int64_t*)((char*)(x22) + 0x10) = local_50;
                            *(__int128*)(x22) = *(__int128*)(&local_40);
                            goto loc_1652540;
                        }
                        sub_165aa30(local_8, &local_40);
                        if (((local_40) & 1) != 0) {
                            loc_16526cc:
                            operator_delete@plt(local_50);
                        }
                        loc_16526d4:
                        x21 = (int64_t)((((int32_t)x21) + ((int32_t)x27)));
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(x28) < (uint64_t)(local_18));
                }
                loc_16526ec:
                x0 = 1;
            }
        }
        return x0;
        loc_16524a8:
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x2c));
        if (((int32_t)x22) == 0) goto loc_16526ec;
        goto loc_16524b0;
        loc_16524e0: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_165252c;
                goto loc_165253c;
            }
            auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_16_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_16_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_165252c:
            memcpy@plt(x25, x24, x23);
            loc_165253c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_1652540: // loop header
            *(int64_t*)((char*)(x22) + 0x18) = local_58;
            *(int64_t*)((char*)(x19) + 0x30) = (*(int64_t*)((char*)(x19) + 0x30) + 32);
            if (((local_40) & 1) == 0) {
                goto loc_16526d4;
            }
            goto loc_16526cc;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1652720:
        throw_length_error_0x5ac64c(&local_28);
        // 0x16523c8..0x1652778: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x1652904 (384 bytes, 96 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1652904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        *(int32_t*)(arg2) = 0;
        x1 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x23 != x24) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x25 = (int64_t)(*(uint8_t*)(x1));
            x26 = (int64_t)((x1 + 1));
            x27 = (int64_t)((-((uint64_t)(*(uint8_t*)(x1)) >> 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                if (x21 == v2_1) {
                    x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x21 == 0) goto loc_16529dc;
                        x8 = (int64_t)(x27);
                        x9 = (int64_t)(x26);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_16529c8;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_16529dc;
                    }
                    if (x21 == 0) goto loc_16529dc;
                    auto call_10_1 = memcmp@plt(x22, x1, x21);
                    if (((int32_t)(call_10_1)) == 0) goto loc_16529dc;
                }
                loc_16529c8:
                x23 = (int64_t)((x23 + 32));
            } while (x23 != x24);
        }
        x21 = 0;
        loc_1652a64:
        return x21;
        loc_16529dc:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_9(*(int32_t*)((char*)(x23) + 0x18));
        auto call_13_2 = operator_new_array@plt(*(int32_t*)((char*)(x23) + 0x1c));
        auto vcall_13_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_10(call_13_2, *(int32_t*)((char*)(x23) + 0x1c));
        x21 = (int64_t)(call_13_2);
        if (((vcall_13_3) & 1) != 0) {
            do {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_11();
            } while (((int32_t)(vcall_14_1)) == 1);
            auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_11();
            if (((int32_t)(vcall_15_1)) != 2) goto loc_1652a5c;
        }
        operator_delete_array@plt(x21);
        x21 = 0;
        goto loc_1652a64;
        loc_1652a5c:
        *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x1c)));
        goto loc_1652a64;
        // 0x1652904..0x1652a84: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x165355c (268 bytes, 67 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_165355c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt((arg0 + 24), 0, 72);
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 100), sp);
        auto call_0_5 = pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x10) = arg3;
        *(int32_t*)((char*)(arg0) + 0x8c) = 0;
        *(uint16_t*)((char*)(arg0) + 0x60) = 0;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&g_data_0x1c561a0) /* rodata 0x1c561a0: i32x4={100000, 0, 0, 0} */;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x165355c..0x1653668: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1653784 (232 bytes, 58 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x0 = (int64_t)((arg0 + 24));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        x0 = (int64_t)((arg0 + 72));
        if (x0 != arg3) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v5_1);
        }
        pthread_mutex_lock@plt((arg0 + 100));
        *(int32_t*)((char*)(arg0) + 0x8c) = 1;
        pthread_mutex_unlock@plt((arg0 + 100));
        *(uint16_t*)((char*)(arg0) + 0x60) = 0x100;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&g_data_0x1c561a0) /* rodata 0x1c561a0: i32x4={100000, 0, 0, 0} */;
        return sub_1618498(g_data_0x16538b0, arg0, 2);
        // 0x1653784..0x165386c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x16538b0 (4 bytes, 1 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16538b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1653aa8(arg0);
        // 0x16538b0..0x16538b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16538b4 (224 bytes, 56 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16538b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x61))) != 0) {
            pthread_mutex_lock@plt((arg0 + 100));
            auto call_1_2 = pthread_mutex_unlock@plt((arg0 + 100));
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8c));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) == 0) goto loc_165392c;
            if (((int32_t)x21) == 5) goto loc_165396c;
            loc_16538f8: // loop header
            if (((int32_t)x21) == 3) goto loc_165393c;
            if (((int32_t)x21) == 2) {
                *(uint8_t*)((char*)(arg0) + 0x61) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x18));
                goto loc_165397c;
            }
        }
        return x0;
        loc_165392c:
        *(uint8_t*)((char*)(arg0) + 0x60) = 1;
        if (((int32_t)x21) == 3) {
            loc_165393c:
            *(uint8_t*)((char*)(arg0) + 0x61) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x20));
        } else {
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_2(arg0, *(int64_t*)((char*)(arg0) + 0x10));
            x0 = (int64_t)(vcall_9_1);
            if (((int32_t)x21) != 5) goto loc_16538f8;
            loc_165396c:
            *(uint8_t*)((char*)(arg0) + 0x61) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x28));
        }
        loc_165397c:
        return ((auto(*)(...))(x3))(x0, arg0);
        // 0x16538b4..0x1653994: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x16539d0 (80 bytes, 20 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16539d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 100));
        auto call_0_2 = pthread_mutex_unlock@plt((arg0 + 100));
        double fv0_3 = (((double)((uint64_t)(*(int64_t*)((char*)(arg0) + 0xa0)))) / ((double)((uint64_t)(*(int64_t*)((char*)(arg0) + 0x98)))));
        return call_0_2;
        // 0x16539d0..0x1653a20: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1653aa8 (236 bytes, 59 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1653cdc(arg0, (arg0 + 24), (arg0 + 48), (arg0 + 72));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)((arg0 + 72));
        if (((x20) & 1) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)))->vfunc_34(x21, 0);
            if (((vcall_1_1) & 1) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)))->vfunc_40(x21);
            }
        }
        pthread_mutex_lock@plt((arg0 + 100));
        pthread_mutex_unlock@plt((arg0 + 100));
        pthread_mutex_lock@plt((arg0 + 100));
        x21 = (int64_t)((arg0 + 100));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) {
            *(int32_t*)((char*)(arg0) + 0x8c) = 5;
            auto call_4_1 = pthread_mutex_unlock@plt(x21);
            x0 = (int64_t)(call_4_1);
        } else {
            if ((((int32_t)x20) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x8c) = 2;
                auto call_6_1 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_6_1);
            } else {
                *(int32_t*)((char*)(arg0) + 0x8c) = 3;
                auto call_7_1 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x1653aa8..0x1653b94: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1653cdc (4240 bytes, 1060 instructions, role=helper_d8, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1653cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_e8 = 0, local_f8 = 0, local_fc = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m64 = 0, local_m68 = 0, local_m7c = 0, local_m88 = 0, local_m8c = 0, local_m90 = 0;
        pthread_mutex_lock@plt((arg0 + 100));
        *(int32_t*)((char*)(arg0) + 0x90) = 0;
        pthread_mutex_unlock@plt((arg0 + 100));
        local_a8 = (int64_t)(*(int64_t*)(arg0));
        auto call_0_3 = sub_16523c8(&local_a8, arg1);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 100));
        x23 = (int64_t)(arg3);
        if (((call_0_3) & 1) != 0) {
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1653dac;
            local_a0 = 0;
            local_90 = 0;
            x27 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1653dec;
            local_a0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(arg2);
            goto loc_1653e50;
        }
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 5;
        pthread_mutex_unlock@plt(x21);
        loc_1653dac:
        x21 = 0;
        loc_1653db0: // loop header
        sub_1652228(&local_a8);
        return ((int32_t)x21);
        loc_1653dec:
        x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x20 << 1))));
                x24 = (int64_t)((&local_90 | 1));
                if (x20 != 0) goto loc_1653e3c;
                goto loc_1653e4c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_12_1);
            loc_1653e3c:
            memcpy@plt(x24, x19, x20);
            loc_1653e4c:
            *(uint8_t*)((char*)(x24) + x20) = 0;
            loc_1653e50:
            auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(x27) + 0x28)))->vfunc_21(&local_90);
            auto vcall_15_2 = ((RtObject*)(*(int64_t*)((char*)(x27) + 0x28)))->vfunc_26(&local_90);
            auto call_15_3 = operator_new_array@plt(65544);
            x19 = (int64_t)(vcall_15_1);
            x20 = (int64_t)(vcall_15_2);
            x28 = (int64_t)(call_15_3);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if ((x20 & 0x7ff) == 0) {
                if (x19 != 0) {
                    local_60 = 0;
                    x1 = (int64_t)(((x28 + 7) & 0xfffffffffffffff8));
                    x20 = 0;
                    x24 = 0x10000;
                    x25 = 48;
                    x27 = (int64_t)(&local_m90);
                    loc_1653ed0: // loop header
                    x28 = (int64_t)((x25 - x20));
                    if ((uint64_t)(x28) <= (uint64_t)(0)) goto loc_1653fa4;
                    if (x20 != 0) {
                        memcpy@plt(x27, x1, x20);
                        x1 = (int64_t)(local_50);
                        x25 = (int64_t)(x28);
                        x27 = (int64_t)((x27 + x20));
                    }
                    auto vcall_23_1 = x19->vfunc_10(x1, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                    x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                    if (((vcall_23_1) & 1) != 0) {
                        do {
                            auto vcall_24_1 = x19->vfunc_11();
                        } while (((int32_t)(vcall_24_1)) == 1);
                        auto vcall_25_1 = x19->vfunc_11();
                        if (((int32_t)(vcall_25_1)) != 2) {
                            local_60 = (int64_t)((x20 + local_60));
                            x1 = (int64_t)(local_50);
                            if (x25 != 0) goto loc_1653ed0;
                            goto loc_1653fd0;
                        }
                    }
                }
            }
            pthread_mutex_lock@plt(x21);
            *(int32_t*)((char*)(arg0) + 0x90) = 1;
            pthread_mutex_unlock@plt(x21);
            loc_1653f80: // loop header
            x21 = 0;
            if (x19 != 0) {
                loc_1653f88: // loop header
                x19->vfunc_1();
            }
            loc_1653f98: // loop header
            operator_delete_array@plt(x28);
            goto loc_1653db0;
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_1653fa4:
        memcpy@plt(x27, x1, x25);
        x20 = (int64_t)((x20 - x25));
        x24 = (int64_t)(x1);
        if (x20 != 0) {
            memcpy@plt(x24, (x24 + x25), x20);
        }
        loc_1653fd0:
        pthread_mutex_lock@plt(x21);
        pthread_mutex_unlock@plt(x21);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1653f80;
        x24 = (int64_t)(local_cc);
        x28 = (int64_t)(local_m90);
        if (((int32_t)(x24)) != 0) {
            auto call_37_1 = sub_173d484(((int32_t)x28));
            local_m90 = (int64_t)(((int32_t)(((int32_t)(call_37_1)))));
            auto call_37_2 = sub_173d484(local_m8c);
            local_40 = (int64_t)(((int32_t)(call_37_2)));
            local_m8c = (int64_t)(((int32_t)(((int32_t)(call_37_2)))));
            auto call_37_3 = sub_173d484(local_m88);
            local_m88 = (int64_t)(((int32_t)(((int32_t)(call_37_3)))));
            auto call_37_4 = sub_173d47c(*(int64_t*)((char*)(&local_m90) + 0xc), /* sret_x8= */ &local_m90);
            local_38 = (int64_t)(call_37_4);
            *(int64_t*)((char*)(&local_m90) + 0xc) = call_37_4;
            auto call_37_5 = sub_173d484(local_m7c, /* sret_x8= */ &local_m90);
            local_m7c = (int64_t)(((int32_t)(((int32_t)(call_37_5)))));
            auto call_37_6 = sub_173d484(local_m68);
            local_m68 = (int64_t)(((int32_t)(call_37_6)));
            auto call_37_7 = sub_173d4a0(local_m64);
            x0 = (int64_t)(call_37_7);
            x25 = (int64_t)(((int32_t)(call_37_5)));
            x27 = (int64_t)(((int32_t)(call_37_3)));
            x28 = (int64_t)(((int32_t)(call_37_1)));
        } else {
            local_40 = (int64_t)(((int32_t)(local_m8c)));
            local_38 = (int64_t)(*(int64_t*)((char*)(&local_m90) + 0xc));
            x0 = (int64_t)(local_m64);
            x25 = (int64_t)(local_m7c);
            x27 = (int64_t)(local_m88);
        }
        local_m64 = (int64_t)(((int32_t)x0));
        if (((int32_t)x28) == 0x52534250) {
            if (((int32_t)(local_40)) != 1) goto loc_1654728;
            if (((int32_t)x27) != 2) goto loc_1654728;
            pthread_mutex_lock@plt(x21);
            local_40 = (int64_t)(((int32_t)x25));
            *(int64_t*)((char*)(arg0) + 0x98) = local_38;
            pthread_mutex_unlock@plt(x21);
            auto call_42_3 = fopen@plt((((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), "w");
            x25 = (int64_t)(call_42_3);
            x27 = (int64_t)(((int32_t)x0));
            if (x25 == 0) goto loc_1654748;
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_165477c;
            x8 = (int64_t)(local_c0);
            if (x8 == 0) goto loc_1654764;
            local_30 = (int64_t)(x8);
            local_2c = (int64_t)(((int32_t)x24));
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            x23 = (int64_t)(local_c8);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_165477c;
            if (((int32_t)x27) == 1) goto loc_1654790;
            if (((int32_t)x27) == 0) {
                auto call_48_1 = fwrite@plt(local_30, 1, x23, local_38);
                if (call_48_1 != x23) goto loc_1654848;
                pthread_mutex_lock@plt(x21);
                auto v49_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + local_20)) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + local_20));
                *(int64_t*)((char*)(arg0) + 0xa0) = v49_2;
                pthread_mutex_unlock@plt(x21);
            }
            loc_16541a0: // loop header
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654a48;
            if (((int32_t)(local_m68)) == 0) goto loc_1654864;
            local_30 = (int64_t)((&local_m60 | 1));
            local_40 = (int64_t)(((char*)(&local_f8) + 8));
            local_18 = (int64_t)(((char*)(&local_f8) + 136));
            local_20 = (int64_t)((&local_70 | 1));
            x25 = 0;
            loc_16541f4: // loop header
            x23 = (int64_t)(&local_f8);
            x28 = 152;
            loc_16541fc: // loop header
            x24 = (int64_t)((x28 - x20));
            if ((uint64_t)(x24) > (uint64_t)(0)) {
                if (x20 != 0) {
                    memcpy@plt(x23, local_50, x20);
                    x23 = (int64_t)((x23 + x20));
                    x28 = (int64_t)(x24);
                }
                auto vcall_57_1 = x19->vfunc_10(local_50, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                if (((vcall_57_1) & 1) != 0) {
                    do {
                        auto vcall_58_1 = x19->vfunc_11();
                    } while (((int32_t)(vcall_58_1)) == 1);
                    auto vcall_59_1 = x19->vfunc_11();
                    if (((int32_t)(vcall_59_1)) != 2) {
                        local_60 = (int64_t)((x20 + local_60));
                        if (x28 != 0) goto loc_16541fc;
                        goto loc_16542c4;
                    }
                }
                x20 = 0;
                goto loc_16542c4;
            }
            memcpy@plt(x23, local_50, x28);
            x20 = (int64_t)((x20 - x28));
            if (x20 != 0) {
                memcpy@plt(local_50, (local_50 + x28), x20);
            }
            loc_16542c4:
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654a48;
            local_8c = 0;
            local_m60 = 0;
            local_m58 = 0;
            local_m50 = 0;
            auto call_66_1 = strlen@plt(local_40);
            x23 = (int64_t)(call_66_1);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1654b3c;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_m60 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_165433c;
                goto loc_165434c;
            }
            auto call_70_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_m58 = (int64_t)(x23);
            local_m50 = (int64_t)(call_70_1);
            local_m60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            x28 = (int64_t)(call_70_1);
            loc_165433c:
            memcpy@plt(x28, local_40, x23);
            loc_165434c:
            *(uint8_t*)((char*)(x28) + x23) = 0;
            auto call_72_1 = sub_1652904(&local_a8, &local_m60, &local_8c);
            local_10 = (int64_t)(call_72_1);
            if (((local_m60) & 1) != 0) {
                operator_delete@plt(local_m50);
            }
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) {
                loc_1654390: // loop header
                x23 = 1;
                if (local_10 != 0) {
                    loc_165439c: // loop header
                    operator_delete_array@plt(local_10);
                }
                loc_16543a4: // loop header
                if (((int32_t)x23) != 0) goto loc_1654a48;
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(local_m68)))) goto loc_16541f4;
                goto loc_1654864;
            }
            x28 = (int64_t)(local_fc);
            if (((int32_t)(local_2c)) != 0) {
                auto call_81_1 = sub_173d484(((int32_t)x28));
                local_fc = (int64_t)(((int32_t)(((int32_t)(call_81_1)))));
                auto call_81_2 = sub_173d484(local_f8);
                x0 = (int64_t)(call_81_2);
                x28 = (int64_t)(((int32_t)(call_81_1)));
            } else {
                x0 = (int64_t)(local_f8);
            }
            local_f8 = (int64_t)(((int32_t)x0));
            if (((int32_t)x0) != 1) {
                if (((int32_t)x0) != 0) goto loc_16544e8;
                auto call_85_1 = fwrite@plt(local_10, 1, local_8c, local_38);
                x28 = (int64_t)(local_8c);
                if (call_85_1 != x28) goto loc_1654520;
                pthread_mutex_lock@plt(x21);
                pthread_mutex_unlock@plt(x21);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654390;
                goto loc_16544ec;
            }
            auto call_88_1 = operator_new_array@plt(((int32_t)x28));
            local_8 = (int64_t)(call_88_1);
            x23 = (int64_t)(((int32_t)x28));
            if (x23 != 0) {
                loc_1654450: // loop header
                x24 = (int64_t)((x23 - x20));
                if ((uint64_t)(x24) > (uint64_t)(0)) {
                    if (x20 != 0) {
                        memcpy@plt(x27, local_50, x20);
                        x23 = (int64_t)(x24);
                        x27 = (int64_t)((x27 + x20));
                    }
                    auto vcall_93_1 = x19->vfunc_10(local_50, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                    x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : 0x10000));
                    if (((vcall_93_1) & 1) != 0) {
                        do {
                            auto vcall_94_1 = x19->vfunc_11();
                        } while (((int32_t)(vcall_94_1)) == 1);
                        auto vcall_95_1 = x19->vfunc_11();
                        if (((int32_t)(vcall_95_1)) != 2) {
                            local_60 = (int64_t)((x20 + local_60));
                            if (x23 != 0) goto loc_1654450;
                            goto loc_165456c;
                        }
                    }
                    x20 = 0;
                    goto loc_1654570;
                }
                memcpy@plt(x27, local_50, x23);
                x20 = (int64_t)((x20 - x23));
                if (x20 != 0) {
                    memcpy@plt(local_50, (local_50 + x23), x20);
                }
                loc_165456c:
                if (((int32_t)x28) != 0) {
                    loc_1654570:
                    pthread_mutex_lock@plt(x21);
                    auto call_106_2 = pthread_mutex_unlock@plt(x21);
                    x0 = (int64_t)(call_106_2);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_1654670;
                    local_70 = 0;
                    local_78 = 0;
                    local_80 = 0;
                    auto call_107_1 = sub_1654d6c(x0, local_10, local_8c, local_8, local_fc, &local_70);
                    x23 = (int64_t)(local_8c);
                    if (((call_107_1) & 1) == 0) goto loc_165467c;
                    auto call_108_1 = fwrite@plt(((((local_70) & 1) == 0) ? local_20 : local_80), 1, (((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) & 0xffffffff), local_38);
                    x27 = (int64_t)((((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) & 0xffffffff));
                    x28 = (int64_t)(((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                    if (call_108_1 != x27) goto loc_165469c;
                    pthread_mutex_lock@plt(x21);
                    pthread_mutex_unlock@plt(x21);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4) goto loc_16546b4;
                    sub_1694b9c(&local_m60);
                    sub_1694bb0(&local_m60, local_10, x23);
                    sub_16956b0(&local_e8, &local_m60);
                    auto call_110_4 = memcmp@plt(&local_e8, local_18, 16);
                    if (((int32_t)(call_110_4)) == 0) goto loc_16546d8;
                    pthread_mutex_lock@plt(x21);
                    *(int32_t*)((char*)(arg0) + 0x90) = 4;
                    pthread_mutex_unlock@plt(x21);
                    goto loc_16546b4;
                }
            }
            pthread_mutex_lock@plt(x21);
            *(int32_t*)((char*)(arg0) + 0x90) = 1;
            pthread_mutex_unlock@plt(x21);
            loc_1654670:
            operator_delete_array@plt(local_8);
            goto loc_1654390;
        }
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 2;
        pthread_mutex_unlock@plt(x21);
        x21 = 0;
        if (x19 != 0) goto loc_1653f88;
        goto loc_1653f98;
        loc_16544e8:
        x28 = 0;
        loc_16544ec: // loop header
        pthread_mutex_lock@plt(x21);
        auto v99_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x28))))) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x28)))));
        *(int64_t*)((char*)(arg0) + 0xa0) = v99_2;
        pthread_mutex_unlock@plt(x21);
        x23 = 0;
        if (local_10 != 0) goto loc_165439c;
        goto loc_16543a4;
        loc_1654520:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654390;
        loc_165467c:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 7;
        pthread_mutex_unlock@plt(x21);
        x28 = 0;
        loc_16546b4:
        x23 = 1;
        if (((local_70) & 1) != 0) {
            loc_16546c0: // loop header
            operator_delete@plt(local_80);
        }
        do {
            operator_delete_array@plt(local_8);
            if (((int32_t)x23) != 0) goto loc_1654390;
            goto loc_16544ec;
            loc_165469c:
            pthread_mutex_lock@plt(x21);
            *(int32_t*)((char*)(arg0) + 0x90) = 6;
            pthread_mutex_unlock@plt(x21);
            goto loc_16546b4;
            loc_16546d8:
            pthread_mutex_lock@plt(x21);
            pthread_mutex_unlock@plt(x21);
            x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) == 4));
        } while (((local_70) & 1) == 0);
        goto loc_16546c0;
        loc_1654728:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 3;
        pthread_mutex_unlock@plt(x21);
        goto loc_1653f80;
        loc_1654748:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1653f80;
        loc_1654764:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 5;
        pthread_mutex_unlock@plt(x21);
        loc_165477c:
        x21 = 0;
        loc_1654780: // loop header
        fclose@plt(x25);
        if (x19 != 0) goto loc_1653f88;
        goto loc_1653f98;
        loc_1654790:
        auto call_130_1 = operator_new_array@plt(((int32_t)(local_40)));
        local_18 = (int64_t)(call_130_1);
        x27 = (int64_t)(((int32_t)(local_40)));
        if (x27 != 0) {
            x24 = 0x10000;
            loc_16547b4: // loop header
            x25 = (int64_t)((x27 - x20));
            if ((uint64_t)(x25) > (uint64_t)(0)) {
                if (x20 != 0) {
                    memcpy@plt(x28, local_50, x20);
                    x27 = (int64_t)(x25);
                    x28 = (int64_t)((x28 + x20));
                }
                auto vcall_135_1 = x19->vfunc_10(local_50, (((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                x20 = (int64_t)((((uint64_t)((local_58 - local_60)) < (uint64_t)(65536)) ? (local_58 - local_60) : x24));
                if (((vcall_135_1) & 1) == 0) goto loc_1654a28;
                do {
                    auto vcall_136_1 = x19->vfunc_11();
                } while (((int32_t)(vcall_136_1)) == 1);
                auto vcall_137_1 = x19->vfunc_11();
                if (((int32_t)(vcall_137_1)) == 2) goto loc_1654a28;
                local_60 = (int64_t)((x20 + local_60));
                if (x27 != 0) goto loc_16547b4;
                goto loc_1654974;
            }
            memcpy@plt(x28, local_50, x27);
            x20 = (int64_t)((x20 - x27));
            if (x20 != 0) {
                memcpy@plt(local_50, (local_50 + x27), x20);
            }
            loc_1654974:
            if (((int32_t)(local_40)) == -1) goto loc_1654a28;
        }
        pthread_mutex_lock@plt(x21);
        pthread_mutex_unlock@plt(x21);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 4) {
            sub_1694b9c(&local_f8);
            sub_1694bb0(&local_f8, local_30, local_20);
            sub_16956b0(&local_m60, &local_f8);
            auto call_152_4 = memcmp@plt(&local_m60, ((char*)(&local_m90) + 24), 16, /* sret_x8= */ &local_m90);
            if (((int32_t)(call_152_4)) != 0) {
                pthread_mutex_lock@plt(x21);
                *(int32_t*)((char*)(arg0) + 0x90) = 4;
                pthread_mutex_unlock@plt(x21);
            } else {
                pthread_mutex_lock@plt(x21);
                auto call_154_2 = pthread_mutex_unlock@plt(x21);
                x0 = (int64_t)(call_154_2);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 4) goto loc_1654a58;
            }
            x23 = 1;
            loc_1654a14: // loop header
            operator_delete_array@plt(local_18);
            if (((int32_t)x23) == 14) goto loc_16541a0;
            goto loc_1654a48;
        }
        loc_1654a40:
        operator_delete_array@plt(local_18);
        loc_1654a48:
        x21 = 0;
        loc_1654a4c:
        goto loc_1654780;
        loc_1654848:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654a48;
        loc_1654864:
        auto call_141_1 = ftell@plt(local_38);
        x20 = (int64_t)((((int32_t)((((int32_t)((((int32_t)(call_141_1)) + 2047))) & 0xfffff800))) - ((int32_t)(call_141_1))));
        if (x20 != 0) {
            auto call_142_1 = operator_new_array@plt(((int32_t)x20));
            memset@plt(call_142_1, 0, ((int32_t)x20));
            auto call_142_3 = fwrite@plt(call_142_1, 1, ((int32_t)x20), local_38);
            operator_delete_array@plt(call_142_1);
            x25 = (int64_t)(call_142_3);
            if (x25 != ((int32_t)x20)) goto loc_1654930;
        }
        pthread_mutex_lock@plt(x21);
        auto v143_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x20))))) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x20)))));
        *(int64_t*)((char*)(arg0) + 0xa0) = v143_2;
        pthread_mutex_unlock@plt(x21);
        pthread_mutex_lock@plt(x21);
        pthread_mutex_unlock@plt(x21);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8c))) != 4) {
            pthread_mutex_lock@plt(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            if (*(int64_t*)((char*)(arg0) + 0xa0) != x8) {
                *(int64_t*)((char*)(arg0) + 0xa0) = x8;
            }
            pthread_mutex_unlock@plt(x21);
            x21 = 1;
            goto loc_1654a4c;
        }
        goto loc_1654a48;
        loc_1654930:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654a48;
        loc_1654a28:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 1;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654a40;
        loc_1654a58:
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        auto call_162_1 = sub_1654d6c(x0, local_30, local_20, local_18, local_m7c, &local_f8);
        if (((call_162_1) & 1) != 0) {
            auto call_163_1 = fwrite@plt(((((local_f8) & 1) == 0) ? (&local_f8 | 1) : local_108), 1, ((((local_f8) & 1) == 0) ? ((uint64_t)(local_f8) >> 1) : local_100), local_38);
            x23 = (int64_t)(((((local_f8) & 1) == 0) ? ((uint64_t)(local_f8) >> 1) : local_100));
            if (call_163_1 != x23) goto loc_1654b00;
            pthread_mutex_lock@plt(x21);
            auto v164_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x23))))) > (uint64_t)(*(int64_t*)((char*)(arg0) + 0x98))) ? *(int64_t*)((char*)(arg0) + 0x98) : (*(int64_t*)((char*)(arg0) + 0xa0) + ((uint32_t)(((int32_t)x23)))));
            *(int64_t*)((char*)(arg0) + 0xa0) = v164_2;
            pthread_mutex_unlock@plt(x21);
            x23 = 14;
            if (((local_f8) & 1) != 0) goto loc_1654b24;
            goto loc_1654a14;
        }
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 7;
        pthread_mutex_unlock@plt(x21);
        loc_1654b18:
        x23 = 1;
        if (((local_f8) & 1) == 0) goto loc_1654a14;
        loc_1654b24:
        operator_delete@plt(local_108);
        goto loc_1654a14;
        loc_1654b00:
        pthread_mutex_lock@plt(x21);
        *(int32_t*)((char*)(arg0) + 0x90) = 6;
        pthread_mutex_unlock@plt(x21);
        goto loc_1654b18;
        loc_1654b3c:
        throw_length_error_0x5ac64c(&local_m60);
        // 0x1653cdc..0x1654d6c: 1060 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 228 basic blocks (35 unwind)
    }

    // helper @ 0x1654d6c (500 bytes, 125 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1654d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(arg4) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((arg4 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (arg4 != 0) goto loc_1654df8;
                goto loc_1654e08;
            }
            auto call_4_1 = operator_new@plt(((arg4 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((arg4 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_1654df8:
            memcpy@plt(x24, arg3, arg4);
            loc_1654e08:
            *(uint8_t*)((char*)(x24) + arg4) = 0;
            sub_16a8b58(&local_18);
            local_8 = (int64_t)(&vtable_open_vcdiff_OutputString_std_string);
            if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
                *(uint16_t*)(arg5) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x10)) = 0;
                *(int64_t*)((char*)(arg5) + 0x8) = 0;
            }
            if ((uint64_t)(arg2) >= (uint64_t)(0x4000001)) {
                sub_16a8bfc(&local_18, ((uint64_t)((((double)((uint64_t)((arg4 + arg2)))) * 1.001))), (((double)((uint64_t)((arg4 + arg2)))) * 1.001), ((double)((uint64_t)((arg4 + arg2)))));
                sub_16a8bec(&local_18, ((uint64_t)((((double)((uint64_t)((arg4 + arg2)))) * 1.001))));
            }
            sub_16a8bd4(&local_18, arg1, arg2);
            auto call_11_2 = sub_16a8bdc(&local_18, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28), &local_8);
            if (((call_11_2) & 1) != 0) {
                auto call_12_1 = sub_16a8be4(&local_18);
                x19 = (int64_t)(((int32_t)(call_12_1)));
            } else {
                x19 = 0;
            }
            sub_16a8b9c(&local_18);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            return (((int32_t)x19) & 1);
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x1654d6c..0x1654f60: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x165aa30 (612 bytes, 153 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165aa30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_165ac50;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_165aae0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_165aae0:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_165aaec: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_165ac60;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_165ab64;
                    goto loc_165ab74;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_165ab64:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_165ab74:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x24) - 0x8);
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_165ac50:
        x21 = 0;
        goto loc_165aaec;
        loc_165ac60:
        throw_length_error_0x5ac64c(x23);
        // 0x165aa30..0x165ac94: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1674f94 (40 bytes, 10 instructions, role=helper_d9, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x64696f72646e61;
        return;
        // 0x1674f94..0x1674fbc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1688c38 (304 bytes, 76 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1688cc8;
                goto loc_1688cd8;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            x23 = (int64_t)((sp | 1));
            loc_1688cc8:
            memcpy@plt(x22, arg0, x21);
            loc_1688cd8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_168793c(((((local_0) & 1) == 0) ? x23 : local_10), (((((int32_t)x19) & 1) != 0) ? "true" : "false"));
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1688c38..0x1688d68: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1695b54 (288 bytes, 72 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1695b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) >= 1) {
            x21 = (int64_t)("%02x");
            x23 = 0;
            x24 = (int64_t)(((int32_t)(x1)));
            x25 = (int64_t)((sp | 1));
            do {
                sub_14d5764(x21, *(uint8_t*)((char*)(arg0) + x23), /* sret_x8= */ sp);
                auto call_2_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? x25 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x0 = (int64_t)(call_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
                x23 = (int64_t)((x23 + 1));
            } while (x23 < x24);
        }
        return x0;
        // 0x1695b54..0x1695c74: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x16a5ee8 (280 bytes, 70 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a5ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x58) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x60) = 1;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x68) = 0;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x70) = 1;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x78) = 0;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x80) = 1;
        sub_16a9768(((arg0 + 0x10) + 176));
        sub_16a61a0(((arg0 + 0x10) + 0x38));
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((arg0 + 296)) = simd_splat_gpr(0x4000000);
        *(uint8_t*)((char*)(arg0) + 0x149) = 1;
        *(int64_t*)((char*)(arg0) + 0x48) = arg0;
        return sub_16a6000(arg0);
        // 0x16a5ee8..0x16a6000: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x16a6000 (156 bytes, 39 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x148) = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0xfffffffffffffffd;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x18) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x20 != 0) {
            sub_16a609c(x20);
            operator_delete@plt(x20);
        }
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_10_1 = sub_16a61a0((arg0 + 72));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        return call_10_1;
        // 0x16a6000..0x16a609c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16a609c (260 bytes, 65 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a609c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_16a6000(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x20 != 0) {
            sub_16a609c(x20);
            operator_delete@plt(x20);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        }
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x18) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x0 != 0) {
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (x0 != 0) {
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x0 != 0) {
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x0 != 0) {
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x38));
            x0 = (int64_t)(call_24_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        // 0x16a609c..0x16a61a0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16a61a0 (152 bytes, 38 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a61a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x28));
            if (((x9) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != 0) {
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x0 != 0) {
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x0 != 0) {
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(uint8_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        return x0;
        // 0x16a61a0..0x16a6238: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16a6238 (356 bytes, 89 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x148))) != 0) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "StartDecoding() called twice without FinishDecoding()", 53);
            std_ios_base_getloc@plt((call_1_2 + *(int64_t*)((char*)(*(int64_t*)(call_1_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_5 = call_1_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_2, ((int32_t)(((int32_t)(vcall_1_5)))));
            auto call_1_8 = sub_6373f4(call_1_2);
            x0 = (int64_t)(call_1_8);
            x19 = (int64_t)(call_1_2);
            x20 = (int64_t)(((int32_t)(vcall_1_5)));
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) goto loc_16a6360;
            sub_6373f4(std_cerr);
            exit@plt(1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) & 1) == 0) {
            *(uint16_t*)((char*)(x19) + 0x10) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x28))) & 1) == 0) goto loc_16a6348;
            loc_16a6324: // loop header
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x38)) = 0;
            *(int64_t*)((char*)(x19) + 0x30) = 0;
            goto loc_16a634c;
        }
        *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x20)) = 0;
        *(int64_t*)((char*)(x19) + 0x18) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x28))) & 1) != 0) goto loc_16a6324;
        loc_16a6348:
        *(uint16_t*)((char*)(x19) + 0x28) = 0;
        loc_16a634c:
        auto call_8_1 = sub_16a6000(x19);
        *(int64_t*)(x19) = arg1;
        *(int64_t*)((char*)(x19) + 0x8) = x20;
        *(uint8_t*)((char*)(x19) + 0x148) = 1;
        x0 = (int64_t)(call_8_1);
        loc_16a6360:
        return x0;
        // 0x16a6238..0x16a639c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16a639c (800 bytes, 200 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a639c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x20) + 0xf0) != 0) {
            loc_16a63d0: // loop header
            x0 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)((char*)(arg1) + 0x10)));
            if ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) <= (uint64_t)(3)) {
                x0 = 0xfffffffe;
                x10 = 0;
                x11 = 0;
                switch (((uint32_t)(((int32_t)x9)))) { // jump table @ 0x1c5d968
                    case 0: goto loc_16a64f4;
                    case 1: goto loc_16a6408;
                    case 2: goto loc_16a6430;
                    case 3: goto loc_16a6424;
                    default: goto loc_16a6410;
                }
                loc_16a64f4: // loop header
                return x0;
            }
            loc_16a6410:
            *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(uint8_t*)((char*)(x8) + 0x3)));
            x10 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x3));
            if (((int32_t)(x10)) != 0) {
                if (((int32_t)x10) != 83) goto loc_16a65e4;
            }
            loc_16a6424:
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 196));
            loc_16a6430:
            if ((((int32_t)((((int32_t)x10) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 195)))))) & 1) == 0) {
                loc_16a6444:
                if (((int32_t)(*(uint8_t*)(x8))) == 214) {
                    if ((uint64_t)(x9) >= (uint64_t)(5)) goto loc_16a651c;
                    x0 = 0xfffffffe;
                    goto loc_16a64f4;
                }
            }
            loc_16a6460:
            auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_13_2 = sub_66fbc0(call_13_1, "Did not find VCDIFF header bytes; input is not a VCDIFF delta file", 66);
            std_ios_base_getloc@plt((call_13_2 + *(int64_t*)((char*)(*(int64_t*)(call_13_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_13_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_13_5 = call_13_4->vfunc_7(10);
            x19 = (int64_t)(call_13_2);
            x20 = (int64_t)(((int32_t)(vcall_13_5)));
            loc_16a64c4: // loop header
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x19, ((int32_t)x20));
            sub_6373f4(x19);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a6678;
            x0 = -1;
        }
        goto loc_16a64f4;
        loc_16a6408:
        if ((((int32_t)x11) & 1) != 0) {
            goto loc_16a6460;
        }
        goto loc_16a6444;
        loc_16a651c:
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x4));
        if (((x9) & 1) == 0) {
            if ((((int32_t)x9) & (1ULL << 1)) != 0) goto loc_16a664c;
            auto call_20_1 = operator_new@plt(64);
            sub_16abf80();
            x21 = (int64_t)(call_20_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            if (x22 != x21) {
                if (x22 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) + 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) + 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    operator_delete@plt(x22);
                }
            }
            *(int64_t*)((char*)(arg0) + 0xf0) = x21;
            goto loc_16a6668;
        }
        auto call_28_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_28_2 = sub_66fbc0(call_28_1, "Secondary compression is not supported", 38);
        std_ios_base_getloc@plt((call_28_2 + *(int64_t*)((char*)(*(int64_t*)(call_28_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_28_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_28_5 = call_28_4->vfunc_7(10);
        x19 = (int64_t)(call_28_2);
        x20 = (int64_t)(((int32_t)(vcall_28_5)));
        goto loc_16a64c4;
        loc_16a65e4:
        auto call_29_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_29_2 = sub_66fbc0(call_29_1, "Unrecognized VCDIFF format version", 34);
        std_ios_base_getloc@plt((call_29_2 + *(int64_t*)((char*)(*(int64_t*)(call_29_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_29_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_29_5 = call_29_4->vfunc_7(10);
        x19 = (int64_t)(call_29_2);
        x20 = (int64_t)(((int32_t)(vcall_29_5)));
        goto loc_16a64c4;
        loc_16a664c:
        auto call_30_1 = sub_16a66bc(arg0, (x8 + 5));
        x0 = (int64_t)(call_30_1);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(-3)) goto loc_16a64f4;
        loc_16a6668:
        sub_16aa8f0(arg1);
        goto loc_16a63d0;
        loc_16a6678:
        sub_6373f4(std_cerr);
        auto call_34_2 = exit@plt(1);
        operator_delete@plt(x21);
        auto call_34_4 = sub_1b8abe4(call_34_2);
        x0 = (int64_t)(call_34_4);
        loc_16a66a8:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16a639c..0x16a66bc: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0x16a66bc (424 bytes, 106 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a66bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_34 = 0;
        local_34 = 0;
        local_30 = 0;
        sub_16aadf0(sp);
        auto call_0_2 = sub_16aae60(sp, "size of near cache", &local_34);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_16aae60(sp, "size of same cache", &local_30);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = operator_new@plt(0x600);
                *(int64_t*)((char*)(arg0) + 0xf8) = call_2_1;
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                if (x8 != 0) {
                    operator_delete@plt(x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                }
                memset@plt(x0, 0, 0x600);
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_16a6764;
                *(uint16_t*)((char*)(arg0) + 0x100) = 0;
                goto loc_16a6770;
            }
        }
        x0 = (int64_t)(local_18);
        loc_16a6824:
        return x0;
        loc_16a6764:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x110)) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        loc_16a6770:
        auto call_8_1 = operator_new@plt(64);
        sub_16abf68(call_8_1, local_34, local_30);
        x20 = (int64_t)(call_8_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x21 != x20) {
            if (x21 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) + 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) + 0x18) = x0;
                    operator_delete@plt(x0);
                }
                operator_delete@plt(x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = x20;
        auto call_15_1 = operator_new@plt(336);
        sub_16a5ee8();
        x20 = (int64_t)(call_15_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x21 != x20) {
            if (x21 != 0) {
                sub_16a609c(x21);
                operator_delete@plt(x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x118) = x20;
        sub_16a6238(x20, 0x1c5e324, 0x600);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x120) = 0x600;
        x0 = (int64_t)((((int32_t)(local_10)) - ((int32_t)(local_0))));
        goto loc_16a6824;
        // 0x16a66bc..0x16a6864: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x16a6864 (772 bytes, 193 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf8) != 0) {
                auto call_2_1 = sub_16a6b68(x0, *(int64_t*)((char*)(arg1) + 0x10), (*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)((char*)(arg1) + 0x10)), sp);
                x22 = (int64_t)((arg0 + 256));
                if (((call_2_1) & 1) == 0) goto loc_16a6978;
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x108)) > (uint64_t)(1535)) goto loc_16a69a0;
                }
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg1) + 0x8);
                x0 = 0xfffffffe;
                goto loc_16a697c;
            }
            auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_6_2 = sub_66fbc0(call_6_1, "Internal error:  custom_code_table_decoder_ is set, but custom_code_table_ is NULL", 82);
            std_ios_base_getloc@plt((call_6_2 + *(int64_t*)((char*)(*(int64_t*)(call_6_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_6_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_6_5 = call_6_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_6_2, ((int32_t)(((int32_t)(vcall_6_5)))));
            sub_6373f4(call_6_2);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a6b30;
            loc_16a6978: // loop header
            x0 = -1;
        }
        loc_16a697c: // loop header
        return x0;
        loc_16a69a0:
        auto call_10_1 = sub_16a6e7c(*(int64_t*)((char*)(arg0) + 0x118));
        if (((call_10_1) & 1) == 0) goto loc_16a6978;
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x108) == 1536) {
                memcpy@plt(*(int64_t*)((char*)(arg0) + 0xf8), *(int64_t*)((char*)(arg0) + 0x110), 0x600);
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_16a6ac4;
                *(uint16_t*)(x22) = 0;
                goto loc_16a6ad0;
            }
        }
        auto call_15_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        sub_66fbc0(call_15_1, "Decoded custom code table size (", 32);
        x8 = (int64_t)(*(uint8_t*)(x22));
        if (((x8) & 1) == 0) {
        } else {
        }
        auto call_18_1 = sub_84ffb8();
        auto call_18_2 = sub_66fbc0(call_18_1, ") does not match size of a code table (", 39);
        auto call_18_3 = sub_84ffb8(call_18_2, 0x600);
        auto call_18_4 = sub_66fbc0(call_18_3, ")", 1);
        std_ios_base_getloc@plt((call_18_4 + *(int64_t*)((char*)(*(int64_t*)(call_18_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_18_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_18_7 = call_18_6->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_18_4, ((int32_t)(((int32_t)(vcall_18_7)))));
        sub_6373f4(call_18_4);
        x19 = (int64_t)(call_18_4);
        x20 = (int64_t)(((int32_t)(vcall_18_7)));
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) goto loc_16a6978;
        sub_6373f4(std_cerr);
        exit@plt(1);
        loc_16a6ac4:
        *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x110)) = 0;
        *(int64_t*)((char*)(x19) + 0x108) = 0;
        loc_16a6ad0:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x118));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x118)) + 0x10));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) {
        } else {
        }
        sub_16aaca4(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x118));
        if (x20 != 0) {
            sub_16a609c(x20);
            operator_delete@plt(x20);
        }
        *(int64_t*)((char*)(x19) + 0x118) = 0;
        auto v26_1 = (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x19) + 0xf0)))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0xf0)) + 0x4))));
        sub_16a9788((x19 + 192), *(int64_t*)((char*)(x19) + 0xf8), (((int32_t)(v26_1)) + 1));
        x0 = 0;
        goto loc_16a697c;
        loc_16a6b30:
        sub_6373f4(std_cerr);
        auto call_28_2 = exit@plt(1);
        x19 = (int64_t)(call_28_2);
        loc_16a6b58:
        std_locale_locale_dtor@plt();
        sub_1b8abe4(x19);
        sub_1b8abe4();
        // 0x16a6864..0x16a6b68: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x16a6b68 (788 bytes, 197 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
            local_0 = (int64_t)(x1);
            local_8 = (int64_t)((x1 + x2));
            local_10 = (int64_t)(x1);
            x8 = (int64_t)(*(uint8_t*)((arg0 + 0x10)));
            x21 = (int64_t)((arg0 + 0x10));
            if (((x8) & 1) != 0) goto loc_16a6c64;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_16a6c6c;
            goto loc_16a6c98;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "DecodeChunk() called without StartDecoding()", 44);
        std_ios_base_getloc@plt((call_4_2 + *(int64_t*)((char*)(*(int64_t*)(call_4_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_5 = call_4_4->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_4_2, ((int32_t)(((int32_t)(vcall_4_5)))));
        sub_6373f4(call_4_2);
        x20 = (int64_t)(call_4_2);
        x21 = (int64_t)(((int32_t)(vcall_4_5)));
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) {
            sub_6373f4(std_cerr);
            exit@plt(1);
            loc_16a6c64:
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                loc_16a6c6c:
                sub_60fb50(x21);
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (((x9) & 1) == 0) {
                    x8 = (int64_t)((x21 + 1));
                    x9 = (int64_t)(((uint64_t)(x9) >> 1));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                }
                local_0 = (int64_t)(x8);
                local_8 = (int64_t)((x8 + x9));
                local_10 = (int64_t)(x8);
            }
            loc_16a6c98:
            auto call_11_1 = sub_16a639c(arg0, sp);
            x0 = (int64_t)(call_11_1);
            if (((int32_t)(x0)) == 0) {
                auto call_12_1 = sub_16a6864(arg0, sp);
                x0 = (int64_t)(call_12_1);
                if (((int32_t)(x0)) == 0) goto loc_16a6d20;
            }
            loc_16a6cb8: // loop header
            if (((int32_t)x0) != -1) {
                loc_16a6cc0: // loop header
                sub_5afa28(x21, local_10, (local_8 - local_10));
                x8 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
                x22 = (int64_t)((arg0 + 0x28));
                if (((x8) & 1) != 0) goto loc_16a6cf4;
                x9 = (int64_t)(((uint64_t)(x8) >> 1));
                goto loc_16a6cf8;
            }
        }
        sub_16a6000(arg0);
        x0 = 0;
        loc_16a6e3c:
        return x0;
        loc_16a6cf4:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        loc_16a6cf8:
        x21 = (int64_t)((x9 - *(int64_t*)((char*)(arg0) + 0x140)));
        if (x21 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            if (x9 != 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + 0x28));
                if ((((int32_t)(*(uint8_t*)((char*)(x10) + 0x28))) & 1) == 0) {
                    x10 = (int64_t)(((uint64_t)(x11) >> 1));
                } else {
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x30));
                }
                x9 = (int64_t)(((x9 - x10) + *(int64_t*)((char*)(arg0) + 0xa8)));
                if (x9 != 0) {
                    x20->vfunc_5((x9 + x21));
                    x8 = (int64_t)(*(uint8_t*)(x22));
                }
            }
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10));
            if ((((int32_t)x8) & 1) == 0) {
                x8 = (int64_t)((x22 + 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            }
            ((auto(*)(...))(x9))(x20, (x8 + *(int64_t*)((char*)(arg0) + 0x140)), x21);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x28));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            }
            *(int64_t*)((char*)(arg0) + 0x140) = x8;
        }
        x0 = 1;
        goto loc_16a6e3c;
        loc_16a6d20:
        if (local_8 == local_10) goto loc_16a6cc0;
        x22 = (int64_t)((arg0 + 72));
        x24 = (int64_t)((arg0 + 40));
        do {
            auto call_24_1 = sub_16a71dc(x22, sp);
            x0 = (int64_t)(call_24_1);
            if (((int32_t)(x0)) != 0) goto loc_16a6cb8;
            auto call_25_1 = sub_16a74dc(arg0);
            if (((call_25_1) & 1) != 0) goto loc_16a6cc0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x149))) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10));
                x10 = (int64_t)(*(uint8_t*)(x24));
                if (((x10) & 1) == 0) {
                    x1 = (int64_t)(((x24 + *(int64_t*)((char*)(arg0) + 0x140)) + 1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
                    x10 = (int64_t)(((uint64_t)(x10) >> 1));
                } else {
                    x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) + *(int64_t*)((char*)(arg0) + 0x140)));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                }
                ((auto(*)(...))(x8))(x20, x1, (x10 - x9));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    *(uint16_t*)(x24) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x30) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0xa8) = 0;
                *(int64_t*)((char*)(arg0) + 0x140) = 0;
            }
        } while (local_8 != local_10);
        goto loc_16a6cc0;
        // 0x16a6b68..0x16a6e7c: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // helper @ 0x16a6e7c (460 bytes, 115 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a6e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x148))) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf0) != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x118) != 0) goto loc_16a6edc;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_16a6edc;
                auto call_4_1 = sub_16a74dc(arg0);
                if (((call_4_1) & 1) != 0) goto loc_16a7010;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x10));
            if (((x8) & 1) != 0) goto loc_16a7008;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_16a7010;
            loc_16a6edc: // loop header
            auto call_7_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_7_2 = sub_66fbc0(call_7_1, "FinishDecoding() called before parsing entire delta file window", 63);
            std_ios_base_getloc@plt((call_7_2 + *(int64_t*)((char*)(*(int64_t*)(call_7_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_7_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_7_5 = call_7_4->vfunc_7(10);
            x20 = (int64_t)(call_7_2);
            x21 = (int64_t)(((int32_t)(vcall_7_5)));
            goto loc_16a6fa8;
        }
        auto call_8_1 = sub_66fbc0(std_cerr, "WARNING: ", 9);
        auto call_8_2 = sub_66fbc0(call_8_1, "FinishDecoding() called before StartDecoding(), or called after DecodeChunk() returned false", 92);
        std_ios_base_getloc@plt((call_8_2 + *(int64_t*)((char*)(*(int64_t*)(call_8_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_8_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_8_5 = call_8_4->vfunc_7(10);
        x20 = (int64_t)(call_8_2);
        x21 = (int64_t)(((int32_t)(vcall_8_5)));
        loc_16a6fa8:
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x20, ((int32_t)x21));
        sub_6373f4(x20);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x20 = 0;
            loc_16a6fd8: // loop header
            sub_16a6000(arg0);
            return ((int32_t)x20);
        }
        sub_6373f4(std_cerr);
        auto call_16_2 = exit@plt(1);
        x0 = (int64_t)(call_16_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a7008:
        if (*(int64_t*)((char*)(arg0) + 0x18) != 0) goto loc_16a6edc;
        loc_16a7010:
        x20 = 1;
        goto loc_16a6fd8;
        // 0x16a6e7c..0x16a7048: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16a71dc (768 bytes, 192 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a71dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(x19) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) == 0) goto loc_16a733c;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) == 0) goto loc_16a73c8;
            auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_3_2 = sub_66fbc0(call_3_1, "Internal error: Resumed decoding of a delta file window when interleaved format is not being used", 97);
            std_ios_base_getloc@plt((call_3_2 + *(int64_t*)((char*)(*(int64_t*)(call_3_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_3_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_3_5 = call_3_4->vfunc_7(10);
            x19 = (int64_t)(call_3_2);
            x20 = (int64_t)(((int32_t)(vcall_3_5)));
            goto loc_16a72e8;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "Internal error: VCDiffDeltaFileWindow::DecodeWindow() called before VCDiffDeltaFileWindow::Init()", 97);
        std_ios_base_getloc@plt((call_4_2 + *(int64_t*)((char*)(*(int64_t*)(call_4_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_5 = call_4_4->vfunc_7(10);
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(vcall_4_5)));
        loc_16a72e8: // loop header
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = -1;
            loc_16a7318: // loop header
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_21_2 = exit@plt(1);
        x0 = (int64_t)(call_21_2);
        loc_16a74c8:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a733c:
        auto call_9_1 = sub_16a7cbc(arg0, arg1);
        x0 = (int64_t)(call_9_1);
        if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(-3)) goto loc_16a7318;
        auto call_10_1 = sub_16abfa0(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xf0));
        if (((call_10_1) & 1) == 0) {
            auto call_11_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_11_2 = sub_66fbc0(call_11_1, "Error initializing address cache", 32);
            std_ios_base_getloc@plt((call_11_2 + *(int64_t*)((char*)(*(int64_t*)(call_11_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_11_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_11_5 = call_11_4->vfunc_7(10);
            x19 = (int64_t)(call_11_2);
            x20 = (int64_t)(((int32_t)(vcall_11_5)));
            goto loc_16a72e8;
        }
        loc_16a73f4:
        auto call_13_1 = sub_16a8238(arg0, arg1);
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) == -1) goto loc_16a7318;
        if (((int32_t)x0) == -2) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) == 0) goto loc_16a7490;
            loc_16a7418: // loop header
            auto call_16_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_16_2 = sub_66fbc0(call_16_1, "End of data reached while decoding VCDIFF delta file", 52);
            std_ios_base_getloc@plt((call_16_2 + *(int64_t*)((char*)(*(int64_t*)(call_16_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_16_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_16_5 = call_16_4->vfunc_7(10);
            x19 = (int64_t)(call_16_2);
            x20 = (int64_t)(((int32_t)(vcall_16_5)));
            goto loc_16a72e8;
        }
        sub_16a61a0(arg0);
        x0 = 0;
        goto loc_16a7318;
        loc_16a73c8:
        sub_16a7bb8(arg0, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x20) + 16);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x98) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10);
        *(uint16_t*)((char*)(arg0) + 0xa2) = ((int32_t)(*(uint16_t*)((char*)(arg0) + 0xa0)));
        goto loc_16a73f4;
        loc_16a7490:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) <= 0) goto loc_16a7418;
        x0 = 0xfffffffe;
        goto loc_16a7318;
        // 0x16a71dc..0x16a74dc: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x16a74dc (336 bytes, 84 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a74dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x19 = (int64_t)(arg0);
        if (x8 == -3) {
            x0 = 0;
        } else {
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x138)) > (uint64_t)(x8)) {
                auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_3_2 = sub_66fbc0(call_3_1, "Internal error: Decoded data size ", 34);
                auto call_3_3 = sub_84ffb8(call_3_2, *(int64_t*)((char*)(arg0) + 0x138));
                auto call_3_4 = sub_66fbc0(call_3_3, " exceeds planned target file size ", 34);
                auto call_3_5 = sub_84ffb8(call_3_4, *(int64_t*)((char*)(arg0) + 0x120));
                std_ios_base_getloc@plt((call_3_5 + *(int64_t*)((char*)(*(int64_t*)(call_3_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_3_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_3_8 = call_3_7->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_3_5, ((int32_t)(((int32_t)(vcall_3_8)))));
                sub_6373f4(call_3_5);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a7604;
                x0 = 1;
                goto loc_16a75dc;
            }
            x0 = (int64_t)(((nzcv & 4u) != 0u));
        }
        loc_16a75dc:
        return x0;
        loc_16a7604:
        sub_6373f4(std_cerr);
        auto call_9_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_9_2);
        // 0x16a74dc..0x16a762c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16a762c (740 bytes, 185 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a762c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x130)) < (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Length of target window (", 25);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, ") exceeds limit of ", 19);
            auto call_1_5 = sub_84ffb8(call_1_4, *(int64_t*)((char*)(arg0) + 0x130));
            auto call_1_6 = sub_66fbc0(call_1_5, " bytes", 6);
            std_ios_base_getloc@plt((call_1_6 + *(int64_t*)((char*)(*(int64_t*)(call_1_6)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_8 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_9 = call_1_8->vfunc_7(10);
            x19 = (int64_t)(call_1_6);
            x20 = (int64_t)(((int32_t)(vcall_1_9)));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x9 != -3) {
                if ((uint64_t)((x9 - x8)) < (uint64_t)(arg1)) {
                    auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                    auto call_4_2 = sub_66fbc0(call_4_1, "Length of target window (", 25);
                    auto call_4_3 = sub_84ffb8(call_4_2, arg1);
                    auto call_4_4 = sub_66fbc0(call_4_3, " bytes) plus previous windows (", 31);
                    auto call_4_5 = sub_84ffb8(call_4_4, *(int64_t*)((char*)(arg0) + 0x138));
                    auto call_4_6 = sub_66fbc0(call_4_5, " bytes) would exceed planned size of ", 37);
                    auto call_4_7 = sub_84ffb8(call_4_6, *(int64_t*)((char*)(arg0) + 0x120));
                    auto call_4_8 = sub_66fbc0(call_4_7, " bytes", 6);
                    std_ios_base_getloc@plt((call_4_8 + *(int64_t*)((char*)(*(int64_t*)(call_4_8)) - 0x18)), /* sret_x8= */ sp);
                    auto call_4_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                    auto vcall_4_11 = call_4_10->vfunc_7(10);
                    x19 = (int64_t)(call_4_8);
                    x20 = (int64_t)(((int32_t)(vcall_4_11)));
                    goto loc_16a7880;
                }
            }
            if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x128) - x8)) >= (uint64_t)(arg1)) goto loc_16a78d4;
            auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_6_2 = sub_66fbc0(call_6_1, "Length of target window (", 25);
            auto call_6_3 = sub_84ffb8(call_6_2, arg1);
            auto call_6_4 = sub_66fbc0(call_6_3, " bytes) plus previous windows (", 31);
            auto call_6_5 = sub_84ffb8(call_6_4, *(int64_t*)((char*)(arg0) + 0x138));
            auto call_6_6 = sub_66fbc0(call_6_5, " bytes) would exceed maximum target file size of ", 49);
            auto call_6_7 = sub_84ffb8(call_6_6, *(int64_t*)((char*)(arg0) + 0x128));
            auto call_6_8 = sub_66fbc0(call_6_7, " bytes", 6);
            std_ios_base_getloc@plt((call_6_8 + *(int64_t*)((char*)(*(int64_t*)(call_6_8)) - 0x18)), /* sret_x8= */ sp);
            auto call_6_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_6_11 = call_6_10->vfunc_7(10);
            x19 = (int64_t)(call_6_8);
            x20 = (int64_t)(((int32_t)(vcall_6_11)));
        }
        loc_16a7880:
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 1;
            loc_16a78b0: // loop header
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_13_2 = exit@plt(1);
        x0 = (int64_t)(call_13_2);
        loc_16a78fc:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a78d4:
        x0 = 0;
        goto loc_16a78b0;
        // 0x16a762c..0x16a7910: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16a7910 (680 bytes, 170 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        auto call_0_1 = sub_16abcec(arg1, *(uint8_t*)((char*)(arg0) + 0x68), &local_18, &local_10, &local_8, (arg0 + 112));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x40))) != 83) goto loc_16a79f0;
            if ((x22 | x23) != 0) goto loc_16a79f0;
            *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(local_10));
            sub_16a7bb8(arg0, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
            loc_16a799c: // loop header
            *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x20) + 16);
            *(int32_t*)((char*)(arg0) + 0xa0) = 0x1000100;
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x98) = 0;
            x0 = 0;
            goto loc_16a79c4;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        loc_16a79c4: // loop header
        return x0;
        loc_16a79f0:
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x25)) < (uint64_t)(((x22 + x23) + x24))) {
            x0 = 0xfffffffe;
            goto loc_16a79c4;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != 0) {
                *(int64_t*)(x8) = x25;
                *(int64_t*)((char*)(x8) + 0x8) = (x25 + x23);
                *(int64_t*)((char*)(x8) + 0x10) = x25;
                x26 = (int64_t)((x25 + x23));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) goto loc_16a7a98;
                loc_16a7a38: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                if (x8 == 0) goto loc_16a7a98;
                *(int64_t*)(x8) = x26;
                *(int64_t*)((char*)(x8) + 0x8) = ((x25 + x23) + x24);
                *(int64_t*)((char*)(x8) + 0x10) = x26;
                x23 = (int64_t)(((x25 + x23) + x24));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) == 0) goto loc_16a7ac4;
                loc_16a7a58: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (x8 == 0) goto loc_16a7ac4;
                *(int64_t*)(x8) = x23;
                *(int64_t*)((char*)(x8) + 0x8) = (x23 + x22);
                *(int64_t*)((char*)(x8) + 0x10) = x23;
                x22 = (int64_t)((x23 + x22));
                goto loc_16a7ae4;
            }
        }
        auto call_17_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_17_1) + 0x8) = (x25 + x23);
        *(int64_t*)((char*)(call_17_1) + 0x10) = x25;
        *(int64_t*)(call_17_1) = x25;
        *(int64_t*)((char*)(arg0) + 0x30) = call_17_1;
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        x26 = (int64_t)((x25 + x23));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) goto loc_16a7a38;
        loc_16a7a98:
        auto call_18_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_18_1) + 0x8) = ((x25 + x23) + x24);
        *(int64_t*)((char*)(call_18_1) + 0x10) = x26;
        *(int64_t*)(call_18_1) = x26;
        *(int64_t*)((char*)(arg0) + 0x20) = call_18_1;
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        x23 = (int64_t)(((x25 + x23) + x24));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) != 0) goto loc_16a7a58;
        loc_16a7ac4:
        auto call_19_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_19_1) + 0x8) = (x23 + x22);
        *(int64_t*)((char*)(call_19_1) + 0x10) = x23;
        *(int64_t*)(call_19_1) = x23;
        *(int64_t*)((char*)(arg0) + 0x40) = call_19_1;
        *(uint8_t*)((char*)(arg0) + 0x48) = 1;
        x22 = (int64_t)((x23 + x22));
        loc_16a7ae4:
        auto call_20_1 = sub_16aba7c(arg1);
        if (x22 == call_20_1) goto loc_16a799c;
        auto call_21_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_21_2 = sub_66fbc0(call_21_1, "The end of the instructions section does not match the end of the delta window", 78);
        std_ios_base_getloc@plt((call_21_2 + *(int64_t*)((char*)(*(int64_t*)(call_21_2)) - 0x18)), /* sret_x8= */ &local_20);
        auto call_21_4 = std_locale_use_facet@plt(&local_20, std_ctype_char_id);
        auto vcall_21_5 = call_21_4->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_20);
        sub_c60adc(call_21_2, ((int32_t)(((int32_t)(vcall_21_5)))));
        sub_6373f4(call_21_2);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = -1;
            goto loc_16a79c4;
        }
        sub_6373f4(std_cerr);
        auto call_24_2 = exit@plt(1);
        std_locale_locale_dtor@plt(&local_20);
        sub_1b8abe4(call_24_2);
        // 0x16a7910..0x16a7bb8: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x16a7bb8 (260 bytes, 65 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        if ((arg2 - arg1) > x22) {
            if (((int32_t)x8) == 0) goto loc_16a7c34;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 == 0) goto loc_16a7c34;
            *(int64_t*)(x0) = arg1;
            *(int64_t*)((char*)(x0) + 0x8) = (arg1 + x22);
            goto loc_16a7c10;
        }
        if (((int32_t)x8) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != 0) {
                *(int64_t*)(x0) = arg1;
                *(int64_t*)((char*)(x0) + 0x8) = arg2;
                loc_16a7c10:
                *(int64_t*)((char*)(x0) + 0x10) = arg1;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) == 0) goto loc_16a7c84;
                loc_16a7c1c: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if (x8 == 0) goto loc_16a7c84;
                operator_delete@plt(x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                goto loc_16a7c84;
            }
        }
        auto call_12_1 = operator_new@plt(24);
        *(int64_t*)(call_12_1) = arg1;
        *(int64_t*)((char*)(call_12_1) + 0x8) = arg2;
        *(int64_t*)((char*)(call_12_1) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x20) = call_12_1;
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        x0 = (int64_t)(call_12_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) goto loc_16a7c1c;
        loc_16a7c84:
        *(int64_t*)((char*)(arg0) + 0x30) = x0;
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x0 != 0) {
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg0) + 0x20);
        return x0;
        loc_16a7c34:
        auto call_10_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_10_1) + 0x8) = (arg1 + x22);
        *(int64_t*)((char*)(call_10_1) + 0x10) = arg1;
        *(int64_t*)(call_10_1) = arg1;
        *(int64_t*)((char*)(arg0) + 0x20) = call_10_1;
        *(uint8_t*)((char*)(arg0) + 0x28) = 1;
        x0 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) goto loc_16a7c1c;
        goto loc_16a7c84;
        // 0x16a7bb8..0x16a7cbc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x16a7cbc (448 bytes, 112 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_c = 0;
        sub_16aadf0(&local_18, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        local_10 = 0;
        local_c = 0;
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x28)));
        x21 = (int64_t)((*(int64_t*)(arg0) + 0x28));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
        }
        auto call_3_1 = sub_16ab698(&local_18, x1, x2, *(uint8_t*)((char*)(x8) + 0x149), &local_c, (arg0 + 24), &local_10);
        if (((call_3_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x40))) == 83) {
                x8 = (int64_t)((((uint32_t)(((int32_t)(local_c))) >> 2) & 0x1));
            } else {
                x8 = 0;
            }
            *(uint8_t*)((char*)(arg0) + 0x68) = ((int32_t)x8);
            auto call_7_1 = sub_16ab904(&local_18, (arg0 + 88));
            if (((call_7_1) & 1) != 0) {
                auto call_8_1 = sub_16a762c(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x58));
                if (((call_8_1) & 1) == 0) goto loc_16a7db4;
                x0 = -1;
                goto loc_16a7d8c;
            }
        }
        x0 = (int64_t)(local_30);
        loc_16a7d8c: // loop header
        return x0;
        loc_16a7db4:
        sub_16abb94(&local_18);
        auto call_13_2 = sub_16a7910(arg0, &local_18);
        x0 = (int64_t)(call_13_2);
        if (((int32_t)(x0)) != 0) goto loc_16a7d8c;
        x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + *(int64_t*)((char*)(arg0) + 0x60)));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            if ((uint64_t)(22) < (uint64_t)(x1)) {
                loc_16a7de8: // loop header
                sub_5c4644(x21);
            }
            loc_16a7df0: // loop header
            x8 = (int64_t)(local_c);
            if (((x8) & 1) != 0) goto loc_16a7e24;
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_16a7e40;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_16a7e30;
            x8 = (int64_t)((x21 + 1));
            goto loc_16a7e34;
        }
        if ((uint64_t)(((*(int64_t*)(x21) & 0xfffffffffffffffe) - 1)) >= (uint64_t)(x1)) goto loc_16a7df0;
        goto loc_16a7de8;
        loc_16a7e24:
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        loc_16a7e34:
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + local_10);
        loc_16a7e40:
        *(uint8_t*)((char*)(arg0) + 0x8) = 1;
        sub_16aa8f0(arg1, (local_28 - local_18));
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138) = (*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138) + *(int64_t*)((char*)(arg0) + 0x58));
        x0 = 0;
        goto loc_16a7d8c;
        loc_16a7e30:
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
        goto loc_16a7e34;
        // 0x16a7cbc..0x16a7e7c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16a7f60 (728 bytes, 182 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a7f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x28));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        auto v3_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)((x9 - *(int64_t*)((char*)(arg0) + 0x60)))))));
        auto call_3_2 = sub_16ac80c(*(int64_t*)((char*)(x8) + 0xf0), v3_1, x2, (*(int64_t*)((char*)(arg0) + 0x40) + 16), *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x8));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)((x9 - *(int64_t*)((char*)(arg0) + 0x60))))));
        x22 = (int64_t)(((int32_t)(call_3_2)));
        x24 = (int64_t)((x9 - *(int64_t*)((char*)(arg0) + 0x60)));
        if (((int32_t)(((int32_t)(x0)))) != -2) {
            if (((int32_t)x22) == -1) {
                auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_5_2 = sub_66fbc0(call_5_1, "Unable to decode address for COPY", 33);
                std_ios_base_getloc@plt((call_5_2 + *(int64_t*)((char*)(*(int64_t*)(call_5_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_5_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_5_5 = call_5_4->vfunc_7(10);
                x19 = (int64_t)(call_5_2);
                x20 = (int64_t)(((int32_t)(vcall_5_5)));
            } else {
                if ((((int32_t)x22) & (1ULL << 31)) == 0) {
                    if (((int32_t)x22) <= ((int32_t)x21)) {
                        x9 = (int64_t)(((int32_t)(x22)));
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if ((uint64_t)((x9 + arg1)) <= (uint64_t)(x25)) goto loc_16a8154;
                        x21 = (int64_t)((x25 - x9));
                        if ((uint64_t)(x21) <= (uint64_t)(0)) goto loc_16a8168;
                        sub_60fb50((*(int64_t*)(arg0) + 40), (*(int64_t*)((char*)(arg0) + 0x10) + x9), x21);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        x19 = (int64_t)((arg1 - x21));
                        x24 = (int64_t)((x21 + x24));
                        goto loc_16a8170;
                    }
                }
                auto call_11_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_11_2 = sub_66fbc0(call_11_1, "Internal error: unexpected address ", 35);
                auto call_11_3 = sub_85ff68(call_11_2, ((int32_t)x22));
                auto call_11_4 = sub_66fbc0(call_11_3, " returned from DecodeAddress, with here_address = ", 50);
                auto call_11_5 = sub_85ff68(call_11_4, ((int32_t)x21));
                std_ios_base_getloc@plt((call_11_5 + *(int64_t*)((char*)(*(int64_t*)(call_11_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_11_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_11_8 = call_11_7->vfunc_7(10);
                x19 = (int64_t)(call_11_5);
                x20 = (int64_t)(((int32_t)(vcall_11_8)));
            }
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x19, ((int32_t)x20));
            sub_6373f4(x19);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a820c;
            x0 = -1;
        }
        loc_16a81dc:
        return x0;
        loc_16a8154:
        x0 = (int64_t)((*(int64_t*)(arg0) + 40));
        x1 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x9));
        loc_16a81d0:
        sub_60fb50(x0, x1, x19);
        x0 = 0;
        goto loc_16a81dc;
        loc_16a8168:
        x8 = (int64_t)(x25);
        x25 = (int64_t)(x9);
        loc_16a8170:
        x0 = (int64_t)((*(int64_t*)(arg0) + 0x28));
        x8 = (int64_t)((x25 - x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            x9 = (int64_t)((x0 + 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x38));
        }
        x21 = (int64_t)(((x9 + *(int64_t*)((char*)(arg0) + 0x60)) + x8));
        x22 = (int64_t)((x24 - x8));
        if ((uint64_t)(x19) > (uint64_t)(x22)) {
            do {
                sub_60fb50(x0, x21, x22);
                x0 = (int64_t)((*(int64_t*)(arg0) + 40));
                x19 = (int64_t)((x19 - x22));
                x21 = (int64_t)((x21 + x22));
            } while ((uint64_t)(x19) > (uint64_t)(x22));
        }
        x1 = (int64_t)(x21);
        goto loc_16a81d0;
        loc_16a820c:
        sub_6373f4(std_cerr);
        auto call_26_2 = exit@plt(1);
        x0 = (int64_t)(call_26_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16a7f60..0x16a8238: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16a8238 (1860 bytes, 465 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) != 0) {
            loc_16a8270: // loop header
            x21 = (int64_t)((arg0 + 120));
            x25 = 4;
            loc_16a8290: // loop header
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)((*(int64_t*)(x19) + 0x28));
            x11 = (int64_t)(*(uint8_t*)((*(int64_t*)(x19) + 0x28)));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
                x12 = (int64_t)(((uint64_t)(x11) >> 1));
            } else {
                x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            }
            x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            if ((uint64_t)((x12 - x10)) >= (uint64_t)(x2)) goto loc_16a84d4;
            local_c = (int64_t)(((int32_t)x25));
            local_8 = 0;
            auto call_7_1 = sub_16a97ec(x21, &local_c, &local_8);
            x23 = (int64_t)(((int32_t)(call_7_1)));
            if (((int32_t)(x23)) == 4) goto loc_16a8904;
            if (((int32_t)x23) != 5) {
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
                x22 = (int64_t)(local_c);
                if ((uint64_t)(x8) < (uint64_t)(x22)) goto loc_16a845c;
                x0 = (int64_t)((*(int64_t*)(x19) + 0x28));
                x9 = (int64_t)(*(int64_t*)(x19));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x19) + 0x28)));
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                    x9 = (int64_t)(((uint64_t)(x10) >> 1));
                } else {
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x30));
                }
                if ((uint64_t)(((x9 + x22) - *(int64_t*)((char*)(x19) + 0x60))) > (uint64_t)(x8)) goto loc_16a845c;
                if (((int32_t)x23) != 3) {
                    if (((int32_t)x23) != 2) {
                        if (((int32_t)x23) != 1) goto loc_16a8558;
                        auto v17_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8) - *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10));
                        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10));
                        if ((uint64_t)(v17_1) >= (uint64_t)(x22)) goto loc_16a827c;
                        goto loc_16a83a4;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10));
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8) == x8) goto loc_16a83a4;
                    sub_636504(x0, x22, *(uint8_t*)(x8));
                    sub_16aa8f0(*(int64_t*)((char*)(x19) + 0x30), 1);
                    goto loc_16a8290;
                }
                auto call_21_1 = sub_16a7f60(x19, x22, local_8);
                x0 = (int64_t)(call_21_1);
                if (((int32_t)(x0)) == -1) goto loc_16a8908;
                if (((int32_t)x0) != -2) goto loc_16a8290;
                loc_16a83a4:
                sub_16a897c(x21);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) == 0) {
                auto v25_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0x10) - *(int64_t*)(*(int64_t*)((char*)(x19) + 0x20)));
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) - ((int32_t)(v25_1)))));
                sub_16aa8f0(x20, v25_1);
            }
            x0 = 0xfffffffe;
            goto loc_16a8908;
        }
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x10) == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_16a8270;
        auto call_28_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_28_2 = sub_66fbc0(call_28_1, "Internal error: interleaved format is used, but the input pointer does not point to the instructions section", 108);
        std_ios_base_getloc@plt((call_28_2 + *(int64_t*)((char*)(*(int64_t*)(call_28_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_28_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_28_5 = call_28_4->vfunc_7(10);
        x19 = (int64_t)(call_28_2);
        x20 = (int64_t)(((int32_t)(vcall_28_5)));
        loc_16a88d8:
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            loc_16a8904:
            x0 = -1;
            loc_16a8908:
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_63_2 = exit@plt(1);
        x0 = (int64_t)(call_63_2);
        loc_16a8968:
        std_locale_locale_dtor@plt(&local_10);
        sub_1b8abe4(x0);
        loc_16a827c: // loop header
        sub_60fb50(x0, x1, x22);
        sub_16aa8f0(*(int64_t*)((char*)(x19) + 0x30), x22);
        goto loc_16a8290;
        loc_16a845c:
        auto call_29_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_29_2 = sub_16a8f0c(((int32_t)x23));
        auto call_29_3 = strlen@plt(call_29_2);
        auto call_29_4 = sub_66fbc0(call_29_1, call_29_2, call_29_3);
        auto call_29_5 = sub_66fbc0(call_29_4, " with size ", 11);
        auto call_29_6 = sub_84ffb8(call_29_5, x22);
        auto call_29_7 = sub_66fbc0(call_29_6, " plus existing ", 15);
        x0 = (int64_t)(call_29_7);
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x19)) + 0x28));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        auto call_34_1 = sub_84ffb8(x0, (x8 - *(int64_t*)((char*)(x19) + 0x60)));
        auto call_34_2 = sub_66fbc0(call_34_1, " bytes of target data exceeds length of target window (", 55);
        auto call_34_3 = sub_84ffb8(call_34_2, *(int64_t*)((char*)(x19) + 0x58));
        auto call_34_4 = sub_66fbc0(call_34_3, " bytes)", 7);
        std_ios_base_getloc@plt((call_34_4 + *(int64_t*)((char*)(*(int64_t*)(call_34_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_34_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_34_7 = call_34_6->vfunc_7(10);
        x19 = (int64_t)(call_34_4);
        x20 = (int64_t)(((int32_t)(vcall_34_7)));
        goto loc_16a88d8;
        loc_16a84d4:
        if ((((int32_t)x11) & 1) == 0) {
            x12 = (int64_t)(((uint64_t)(x11) >> 1));
        } else {
            x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        if ((x12 - x10) == x2) {
            if ((((int32_t)x11) & 1) != 0) goto loc_16a8638;
            x8 = (int64_t)((x9 + 1));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) != 0) goto loc_16a8644;
            goto loc_16a865c;
        }
        auto call_41_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_41_2 = sub_66fbc0(call_41_1, "Decoded target window size (", 28);
        x0 = (int64_t)(call_41_2);
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x19)) + 0x28));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
        }
        auto call_51_1 = sub_84ffb8(x0, (x8 - *(int64_t*)((char*)(x19) + 0x60)));
        auto call_51_2 = sub_66fbc0(call_51_1, " bytes) does not match expected size (", 38);
        auto call_51_3 = sub_84ffb8(call_51_2, *(int64_t*)((char*)(x19) + 0x58));
        auto call_51_4 = sub_66fbc0(call_51_3, " bytes)", 7);
        std_ios_base_getloc@plt((call_51_4 + *(int64_t*)((char*)(*(int64_t*)(call_51_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_51_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_51_7 = call_51_6->vfunc_7(10);
        x19 = (int64_t)(call_51_4);
        x20 = (int64_t)(((int32_t)(vcall_51_7)));
        goto loc_16a88d8;
        loc_16a8558:
        auto call_35_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_35_2 = sub_66fbc0(call_35_1, "Unexpected instruction type ", 28);
        auto call_35_3 = sub_85ff68(call_35_2, ((int32_t)x23));
        auto call_35_4 = sub_66fbc0(call_35_3, "in opcode stream", 16);
        std_ios_base_getloc@plt((call_35_4 + *(int64_t*)((char*)(*(int64_t*)(call_35_4)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_35_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_35_7 = call_35_6->vfunc_7(10);
        x19 = (int64_t)(call_35_4);
        x20 = (int64_t)(((int32_t)(vcall_35_7)));
        goto loc_16a88d8;
        loc_16a8638:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) != 0) {
            loc_16a8644:
            auto call_44_1 = adler32@plt(0, (x8 + x10));
            if (call_44_1 != *(int64_t*)((char*)(x19) + 0x70)) goto loc_16a8780;
        }
        loc_16a865c:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x8 == *(int64_t*)((char*)(x9) + 0x10)) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) == 0) goto loc_16a87e8;
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8) != *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x10)) goto loc_16a880c;
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x40)) + 0x8) != *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x40)) + 0x10)) goto loc_16a8874;
            sub_16aaa3c(x20);
            goto loc_16a8804;
        }
        auto call_52_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_52_2 = sub_66fbc0(call_52_1, "Excess instructions and sizes left over after decoding target window", 68);
        std_ios_base_getloc@plt((call_52_2 + *(int64_t*)((char*)(*(int64_t*)(call_52_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_52_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_52_5 = call_52_4->vfunc_7(10);
        x19 = (int64_t)(call_52_2);
        x20 = (int64_t)(((int32_t)(vcall_52_5)));
        goto loc_16a88d8;
        loc_16a8780:
        auto call_53_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_53_2 = sub_66fbc0(call_53_1, "Target data does not match checksum; this could mean that the wrong dictionary was used", 87);
        std_ios_base_getloc@plt((call_53_2 + *(int64_t*)((char*)(*(int64_t*)(call_53_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_53_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_53_5 = call_53_4->vfunc_7(10);
        x19 = (int64_t)(call_53_2);
        x20 = (int64_t)(((int32_t)(vcall_53_5)));
        goto loc_16a88d8;
        loc_16a87e8:
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) - ((int32_t)((x8 - *(int64_t*)(x9)))))));
        sub_16aa8f0(x20, (x8 - *(int64_t*)(x9)));
        loc_16a8804:
        x0 = 0;
        goto loc_16a8908;
        loc_16a880c:
        auto call_56_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_56_2 = sub_66fbc0(call_56_1, "Excess ADD/RUN data left over after decoding target window", 58);
        std_ios_base_getloc@plt((call_56_2 + *(int64_t*)((char*)(*(int64_t*)(call_56_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_56_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_56_5 = call_56_4->vfunc_7(10);
        x19 = (int64_t)(call_56_2);
        x20 = (int64_t)(((int32_t)(vcall_56_5)));
        goto loc_16a88d8;
        loc_16a8874:
        auto call_57_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_57_2 = sub_66fbc0(call_57_1, "Excess COPY addresses left over after decoding target window", 60);
        std_ios_base_getloc@plt((call_57_2 + *(int64_t*)((char*)(*(int64_t*)(call_57_2)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_57_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_57_5 = call_57_4->vfunc_7(10);
        x19 = (int64_t)(call_57_2);
        x20 = (int64_t)(((int32_t)(vcall_57_5)));
        goto loc_16a88d8;
        // 0x16a8238..0x16a897c: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 71 basic blocks (6 unwind)
    }

    // helper @ 0x16a897c (476 bytes, 119 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a897c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x8) > (uint64_t)(*(int64_t*)(x9))) {
                auto call_2_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_2_2 = sub_66fbc0(call_2_1, "Internal error: last_instruction_start past end of instructions_and_sizes in UnGetInstruction", 93);
                std_ios_base_getloc@plt((call_2_2 + *(int64_t*)((char*)(*(int64_t*)(call_2_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_2_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_2_5 = call_2_4->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_2_2, ((int32_t)(((int32_t)(vcall_2_5)))));
                auto call_2_8 = sub_6373f4(call_2_2);
                x0 = (int64_t)(call_2_8);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a8b2c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int64_t*)(x9) = x8;
            if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0x28))) != 256) {
                if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0x2a))) != 256) {
                    auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                    auto call_6_2 = sub_66fbc0(call_6_1, "Internal error: two pending instructions in a row in UnGetInstruction", 69);
                    std_ios_base_getloc@plt((call_6_2 + *(int64_t*)((char*)(*(int64_t*)(call_6_2)) - 0x18)), /* sret_x8= */ sp);
                    auto call_6_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                    auto vcall_6_5 = call_6_4->vfunc_7(10);
                    std_locale_locale_dtor@plt(sp);
                    sub_c60adc(call_6_2, ((int32_t)(((int32_t)(vcall_6_5)))));
                    auto call_6_8 = sub_6373f4(call_6_2);
                    x0 = (int64_t)(call_6_8);
                    if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a8b2c;
                }
            }
            *(uint16_t*)((char*)(arg0) + 0x28) = ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x2a)));
        }
        return x0;
        loc_16a8b2c:
        sub_6373f4(std_cerr);
        auto call_11_2 = exit@plt(1);
        x0 = (int64_t)(call_11_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16a897c..0x16a8b58: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16a8b58 (68 bytes, 17 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        auto call_0_2 = sub_16a5ee8();
        *(int64_t*)(arg0) = call_0_1;
        return call_0_2;
        // 0x16a8b58..0x16a8b9c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16a8b9c (56 bytes, 14 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            sub_16a609c(x19);
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x16a8b9c..0x16a8bd4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bd4 (8 bytes, 2 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a6238(*(int64_t*)(arg0));
        // 0x16a8bd4..0x16a8bdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bdc (8 bytes, 2 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a6b68(*(int64_t*)(arg0));
        // 0x16a8bdc..0x16a8be4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8be4 (8 bytes, 2 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a6e7c(*(int64_t*)(arg0));
        // 0x16a8be4..0x16a8bec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bec (16 bytes, 4 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x128) = arg1;
        return 1;
        // 0x16a8bec..0x16a8bfc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8bfc (8 bytes, 2 instructions, role=helper_d10, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16a8c04(*(int64_t*)(arg0));
        // 0x16a8bfc..0x16a8c04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a8c04 (332 bytes, 83 instructions, role=helper_d11, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (((uint64_t)(x19) >> 31) != 0) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Specified maximum target window size ", 37);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, " exceeds limit of ", 18);
            auto call_1_5 = sub_84ffb8(call_1_4, 0x7fffffff);
            auto call_1_6 = sub_66fbc0(call_1_5, " bytes", 6);
            std_ios_base_getloc@plt((call_1_6 + *(int64_t*)((char*)(*(int64_t*)(call_1_6)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_8 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_9 = call_1_8->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_6, ((int32_t)(((int32_t)(vcall_1_9)))));
            sub_6373f4(call_1_6);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a8d28;
            x0 = 0;
            goto loc_16a8d00;
        }
        *(int64_t*)((char*)(x0) + 0x130) = arg1;
        x0 = 1;
        loc_16a8d00:
        return x0;
        loc_16a8d28:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16a8c04..0x16a8d50: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16a8f0c (316 bytes, 79 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a8f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x19))) < (uint64_t)(4)) {
                loc_16a901c:
            x0 = (int64_t)(*(int64_t*)((char*)(0x1c5e1f7) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
            goto loc_16a9008;
        }
        auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_3_2 = sub_66fbc0(call_3_1, "Unexpected instruction type ", 28);
        auto call_3_3 = sub_85ff68(call_3_2, ((int32_t)x19));
        std_ios_base_getloc@plt((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18)), /* sret_x8= */ sp);
        auto call_3_5 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_3_6 = call_3_5->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_3_3, ((int32_t)(((int32_t)(vcall_3_6)))));
        sub_6373f4(call_3_3);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
                x0 = (int64_t)(g_data_0x1c7dc30);
                loc_16a9008:
                return x0;
            }
            goto loc_16a901c;
        }
        sub_6373f4(std_cerr);
        auto call_8_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_8_2);
        // 0x16a8f0c..0x16a9048: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16a9048 (1140 bytes, 285 instructions, role=helper_d15, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a9048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(arg5);
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg4)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) & 255)))) >= (uint64_t)(4)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "VCDiff: Bad code table; opcode ", 31);
            auto call_1_3 = sub_85ff68(call_1_2, ((int32_t)x20));
            auto call_1_4 = sub_66fbc0(call_1_3, " has invalid ", 13);
            auto call_1_5 = strlen@plt(arg5);
            auto call_1_6 = sub_66fbc0(call_1_4, arg5, call_1_5);
            auto call_1_7 = sub_66fbc0(call_1_6, " instruction type ", 18);
            auto call_1_8 = sub_85ff68(call_1_7, ((int32_t)x23));
            std_ios_base_getloc@plt((call_1_8 + *(int64_t*)((char*)(*(int64_t*)(call_1_8)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_11 = call_1_10->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_8, ((int32_t)(((int32_t)(vcall_1_11)))));
            sub_6373f4(call_1_8);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
            x0 = 0;
            goto loc_16a9180;
        }
        x0 = 1;
        loc_16a9180:
        x23 = (int64_t)((((int32_t)x21) & 255));
        if ((uint64_t)(((int32_t)(x23))) > (uint64_t)(((uint8_t)(((int32_t)x25))))) {
            auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_5_2 = sub_66fbc0(call_5_1, "VCDiff: Bad code table; opcode ", 31);
            auto call_5_3 = sub_85ff68(call_5_2, ((int32_t)x20));
            auto call_5_4 = sub_66fbc0(call_5_3, " has invalid ", 13);
            auto call_5_5 = strlen@plt(arg5);
            auto call_5_6 = sub_66fbc0(call_5_4, arg5, call_5_5);
            auto call_5_7 = sub_66fbc0(call_5_6, " mode ", 6);
            auto call_5_8 = sub_85ff68(call_5_7, ((int32_t)x23));
            std_ios_base_getloc@plt((call_5_8 + *(int64_t*)((char*)(*(int64_t*)(call_5_8)) - 0x18)), /* sret_x8= */ sp);
            auto call_5_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_5_11 = call_5_10->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_5_8, ((int32_t)(((int32_t)(vcall_5_11)))));
            sub_6373f4(call_5_8);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
            x0 = 0;
        }
        if ((((int32_t)x22) & 255) == 0) {
            if ((((int32_t)x24) & 255) != 0) {
                auto call_9_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_9_2 = sub_66fbc0(call_9_1, "VCDiff: Bad code table; opcode ", 31);
                auto call_9_3 = sub_85ff68(call_9_2, ((int32_t)x20));
                auto call_9_4 = sub_66fbc0(call_9_3, " has ", 5);
                auto call_9_5 = strlen@plt(arg5);
                auto call_9_6 = sub_66fbc0(call_9_4, arg5, call_9_5);
                auto call_9_7 = sub_66fbc0(call_9_6, " instruction NOOP with nonzero size ", 36);
                auto call_9_8 = sub_85ff68(call_9_7, ((int32_t)((((int32_t)x24) & 255))));
                std_ios_base_getloc@plt((call_9_8 + *(int64_t*)((char*)(*(int64_t*)(call_9_8)) - 0x18)), /* sret_x8= */ sp);
                auto call_9_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_9_11 = call_9_10->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_9_8, ((int32_t)(((int32_t)(vcall_9_11)))));
                sub_6373f4(call_9_8);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
                x0 = 0;
            }
        }
        if (((int32_t)((((int32_t)x22) & 255))) != 3) {
            if ((((int32_t)x21) & 255) != 0) {
                auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_13_2 = sub_66fbc0(call_13_1, "VCDiff: Bad code table; opcode ", 31);
                auto call_13_3 = sub_85ff68(call_13_2, ((int32_t)x20));
                auto call_13_4 = sub_66fbc0(call_13_3, " has non-COPY ", 14);
                auto call_13_5 = strlen@plt(arg5);
                auto call_13_6 = sub_66fbc0(call_13_4, arg5, call_13_5);
                auto call_13_7 = sub_66fbc0(call_13_6, " instruction with nonzero mode ", 31);
                auto call_13_8 = sub_85ff68(call_13_7, ((int32_t)x23));
                std_ios_base_getloc@plt((call_13_8 + *(int64_t*)((char*)(*(int64_t*)(call_13_8)) - 0x18)), /* sret_x8= */ sp);
                auto call_13_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_13_11 = call_13_10->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_13_8, ((int32_t)(((int32_t)(vcall_13_11)))));
                sub_6373f4(call_13_8);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a9484;
                x0 = 0;
            }
        }
            loc_16a9498:
        return x0;
        loc_16a9484:
        sub_6373f4(std_cerr);
        exit@plt(1);
        goto loc_16a9498;
        // 0x16a9048..0x16a94bc: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x16a94bc (676 bytes, 169 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a94bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_24 = 0;
        memset@plt(&local_24, 0, ((((int32_t)(((int32_t)(arg1)))) & 255) + 4));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x21 = 0;
        x22 = (int64_t)("first");
        x23 = (int64_t)("second");
        x24 = (int64_t)(&local_24);
        x25 = 1;
        x26 = 1;
        x28 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))) + 4));
        do {
            auto call_1_1 = sub_16a9048(((int32_t)x21), *(uint8_t*)((arg0 + x21)), *(uint8_t*)((char*)((arg0 + x21)) + 0x200), *(uint8_t*)((char*)((arg0 + x21)) + 0x400), ((int32_t)x19), x22);
            auto call_1_2 = sub_16a9048(((int32_t)x21), *(uint8_t*)((char*)((arg0 + x21)) + 0x100), *(uint8_t*)((char*)((arg0 + x21)) + 0x300), *(uint8_t*)((char*)((arg0 + x21)) + 0x500), ((int32_t)x19), x23);
            x26 = (int64_t)((((int32_t)((((int32_t)x26) & ((int32_t)(call_1_1))))) & ((int32_t)(call_1_2))));
            x27 = (int64_t)((arg0 + x21));
            if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x200))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x100))) == 0) {
                    x8 = (int64_t)((*(uint8_t*)((char*)(x27) + 0x400) + *(uint8_t*)((char*)(arg0) + x21)));
                    if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x28))) {
                        *(uint8_t*)((char*)(x24) + x8) = ((int32_t)x25);
                    }
                }
            }
            x21 = (int64_t)((x21 + 1));
        } while (x21 != 256);
        x19 = 0;
        x20 = (int64_t)(std_cerr);
        x21 = (int64_t)("ERROR: ");
        x22 = (int64_t)(&local_24);
        x23 = (int64_t)(std_ctype_char_id);
        x24 = 0x25a5c98;
        x25 = (int64_t)(", size 0,  mode 0");
        do {
            if (x19 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + x19))) == 0) {
                    auto call_9_1 = sub_66fbc0(x20, x21, 7);
                    x0 = (int64_t)(call_9_1);
                    if ((uint64_t)(x19) >= (uint64_t)(3)) {
                        auto call_10_1 = sub_66fbc0(x0, "VCDiff: Bad code table; there is no opcode for inst COPY, size 0, mode ", 71);
                        auto call_10_2 = sub_85ff68(call_10_1, (((int32_t)x19) - 3));
                        std_ios_base_getloc@plt((call_10_2 + *(int64_t*)((char*)(*(int64_t*)(call_10_2)) - 0x18)), /* sret_x8= */ &local_18);
                        auto call_10_4 = std_locale_use_facet@plt(&local_18, x23);
                        auto vcall_10_5 = call_10_4->vfunc_7(10);
                        x26 = (int64_t)(call_10_2);
                        x27 = (int64_t)(((int32_t)(vcall_10_5)));
                    } else {
                        auto call_11_1 = sub_66fbc0(x0, "VCDiff: Bad code table; there is no opcode for inst ", 52);
                        auto call_11_2 = sub_16a8f0c(((int32_t)x19));
                        auto call_11_3 = strlen@plt(call_11_2);
                        auto call_11_4 = sub_66fbc0(call_11_1, call_11_2, call_11_3);
                        auto call_11_5 = sub_66fbc0(call_11_4, x25, 17);
                        std_ios_base_getloc@plt((call_11_5 + *(int64_t*)((char*)(*(int64_t*)(call_11_5)) - 0x18)), /* sret_x8= */ &local_18);
                        auto call_11_7 = std_locale_use_facet@plt(&local_18, x23);
                        auto vcall_11_8 = call_11_7->vfunc_7(10);
                        x26 = (int64_t)(call_11_5);
                        x27 = (int64_t)(((int32_t)(vcall_11_8)));
                    }
                    std_locale_locale_dtor@plt(&local_18);
                    sub_c60adc(x26, ((int32_t)x27));
                    sub_6373f4(x26);
                    if (((int32_t)(*(uint8_t*)(x24))) != 0) goto loc_16a9730;
                    x26 = 0;
                }
            }
            x19 = (int64_t)((x19 + 1));
        } while ((uint64_t)(x19) < (uint64_t)(x28));
            loc_16a9744:
        return (((int32_t)x26) & 1);
        loc_16a9730:
        sub_6373f4(std_cerr);
        exit@plt(1);
        goto loc_16a9744;
        // 0x16a94bc..0x16a9760: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x16a9768 (32 bytes, 8 instructions, role=helper_d12, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a9768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0x1c5e324;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x1000100;
        return;
        // 0x16a9768..0x16a9788: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a9788 (100 bytes, 25 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a9788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_16a94bc(arg1, ((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(0x600);
                *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
                x0 = (int64_t)(call_2_1);
            }
            memcpy@plt(x0, arg1, 0x600);
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
            x0 = 1;
            goto loc_16a97e0;
        }
        x0 = 0;
        loc_16a97e0:
        return x0;
        // 0x16a9788..0x16a97ec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16a97ec (636 bytes, 159 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a97ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        if (x8 != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)(x8);
            *(uint16_t*)((char*)(arg0) + 0x2a) = ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x28)));
            x9 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0x28));
            if (((int32_t)(x9)) != 256) goto loc_16a9938;
            x10 = (int64_t)(*(int64_t*)(x8));
            if ((uint64_t)(x10) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) goto loc_16a9a08;
            do {
                x11 = (int64_t)(*(uint8_t*)(x10));
                if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(arg0) + x11)) + 0x100))) != 0) {
                    *(uint16_t*)((char*)(arg0) + 0x28) = ((int32_t)x11);
                    x9 = (int64_t)(((int32_t)x11));
                } else {
                    x9 = 0x100;
                }
                *(int64_t*)(x8) = (x10 + 1);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + x11));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + x11))) != 0) goto loc_16a9968;
                if (((int32_t)x9) != 256) goto loc_16a993c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x10)));
            } while ((uint64_t)(*(int64_t*)(x8)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)));
            goto loc_16a9a08;
        }
        auto call_10_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_10_2 = sub_66fbc0(call_10_1, "Internal error: GetNextInstruction() called before Init()", 57);
        std_ios_base_getloc@plt((call_10_2 + *(int64_t*)((char*)(*(int64_t*)(call_10_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_10_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_10_5 = call_10_4->vfunc_7(10);
        x19 = (int64_t)(call_10_2);
        x20 = (int64_t)(((int32_t)(vcall_10_5)));
        loc_16a9904: // loop header
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x22 = 4;
            loc_16a9a0c:
            return ((int32_t)x22);
        }
        sub_6373f4(std_cerr);
        auto call_26_2 = exit@plt(1);
        x0 = (int64_t)(call_26_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16a9938:
        x8 = (int64_t)(*(int64_t*)(arg0));
        loc_16a993c:
        *(uint16_t*)((char*)(arg0) + 0x28) = 0x100;
        int64_t prev_x8_14 = x8;
        x8 = (int64_t)(*(uint8_t*)((char*)((x8 + ((uint8_t)(((int32_t)x9))))) + 0x300));
        x22 = (int64_t)(*(uint8_t*)((char*)((prev_x8_14 + ((uint8_t)(((int32_t)x9))))) + 0x100));
        x24 = (int64_t)(*(uint8_t*)(((prev_x8_14 + ((uint8_t)(((int32_t)x9)))) + 1280)));
        if (((int32_t)(x8)) != 0) {
            loc_16a995c: // loop header
            *(int32_t*)(arg1) = ((int32_t)x8);
            loc_16a9960: // loop header
            *(uint8_t*)(arg2) = ((int32_t)x24);
            goto loc_16a9a0c;
        }
        loc_16a997c:
        auto call_18_1 = sub_178e994(*(int64_t*)((char*)(arg0) + 0x18), *(int64_t*)((char*)(arg0) + 0x10));
        *(int32_t*)(arg1) = ((int32_t)(call_18_1));
        x0 = (int64_t)(call_18_1);
        if (((int32_t)(x0)) != -2) {
            if (((int32_t)x0) != -1) goto loc_16a9960;
            auto call_20_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_20_2 = sub_66fbc0(call_20_1, "Instruction size is not a valid variable-length integer", 55);
            std_ios_base_getloc@plt((call_20_2 + *(int64_t*)((char*)(*(int64_t*)(call_20_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_20_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_20_5 = call_20_4->vfunc_7(10);
            x19 = (int64_t)(call_20_2);
            x20 = (int64_t)(((int32_t)(vcall_20_5)));
            goto loc_16a9904;
        }
        sub_16a897c(arg0);
        loc_16a9a08:
        x22 = 5;
        goto loc_16a9a0c;
        loc_16a9968:
        int64_t prev_x8_17 = x8;
        x8 = (int64_t)(*(uint8_t*)((char*)((x8 + x11)) + 0x200));
        x24 = (int64_t)(*(uint8_t*)(((prev_x8_17 + x11) + 1024)));
        if (((int32_t)(x8)) != 0) goto loc_16a995c;
        goto loc_16a997c;
        // 0x16a97ec..0x16a9a68: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16aa8f0 (332 bytes, 83 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aa8f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)((char*)(x0) + 0x10))) < (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: position advanced by ", 37);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, " bytes, current unparsed size ", 30);
            auto call_1_5 = sub_84ffb8(call_1_4, (*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)((char*)(arg0) + 0x10)));
            std_ios_base_getloc@plt((call_1_5 + *(int64_t*)((char*)(*(int64_t*)(call_1_5)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_8 = call_1_7->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_5, ((int32_t)(((int32_t)(vcall_1_8)))));
            auto call_1_11 = sub_6373f4(call_1_5);
            x0 = (int64_t)(call_1_11);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aaa14;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16aa9e8;
        }
        x8 = (int64_t)((x8 + arg1));
        loc_16aa9e8:
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        return x0;
        loc_16aaa14:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16aa8f0..0x16aaa3c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16aaa3c (616 bytes, 154 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aaa3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(*(int64_t*)(x0)) > (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: new data position ", 34);
            auto call_1_3 = strlen@plt(arg1);
            auto call_1_4 = sub_66fbc0(call_1_2, arg1, call_1_3);
            auto call_1_5 = sub_66fbc0(call_1_4, " is beyond start of data ", 25);
            auto call_1_6 = strlen@plt(*(int64_t*)(arg0));
            auto call_1_7 = sub_66fbc0(call_1_5, *(int64_t*)(arg0), call_1_6);
            std_ios_base_getloc@plt((call_1_7 + *(int64_t*)((char*)(*(int64_t*)(call_1_7)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_9 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_10 = call_1_9->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_7, ((int32_t)(((int32_t)(vcall_1_10)))));
            auto call_1_13 = sub_6373f4(call_1_7);
            x0 = (int64_t)(call_1_13);
            x20 = (int64_t)(call_1_7);
            x23 = (int64_t)(arg0);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aac48;
            loc_16aab54: // loop header
            x20 = (int64_t)(*(int64_t*)(x23));
            goto loc_16aac5c;
        }
        x23 = (int64_t)((arg0 + 0x8));
        if ((uint64_t)(*(int64_t*)(x23)) < (uint64_t)(arg1)) {
            auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_4_2 = sub_66fbc0(call_4_1, "Internal error: new data position ", 34);
            auto call_4_3 = strlen@plt(arg1);
            auto call_4_4 = sub_66fbc0(call_4_2, arg1, call_4_3);
            auto call_4_5 = sub_66fbc0(call_4_4, " is beyond end of data ", 23);
            auto call_4_6 = strlen@plt(*(int64_t*)(x23));
            auto call_4_7 = sub_66fbc0(call_4_5, *(int64_t*)(x23), call_4_6);
            std_ios_base_getloc@plt((call_4_7 + *(int64_t*)((char*)(*(int64_t*)(call_4_7)) - 0x18)), /* sret_x8= */ sp);
            auto call_4_9 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_4_10 = call_4_9->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_4_7, ((int32_t)(((int32_t)(vcall_4_10)))));
            auto call_4_13 = sub_6373f4(call_4_7);
            x0 = (int64_t)(call_4_13);
            x20 = (int64_t)(call_4_7);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) goto loc_16aab54;
            loc_16aac48:
            sub_6373f4(std_cerr);
            auto call_5_2 = exit@plt(1);
            x0 = (int64_t)(call_5_2);
        }
        loc_16aac5c:
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        return x0;
        // 0x16aaa3c..0x16aaca4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16aaca4 (332 bytes, 83 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aaca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)((char*)(x0) + 0x10))) < (uint64_t)(x20)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: specified number of remaining bytes ", 52);
            auto call_1_3 = sub_84ffb8(call_1_2, arg1);
            auto call_1_4 = sub_66fbc0(call_1_3, " is greater than unparsed data size ", 36);
            auto call_1_5 = sub_84ffb8(call_1_4, (*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)((char*)(arg0) + 0x10)));
            std_ios_base_getloc@plt((call_1_5 + *(int64_t*)((char*)(*(int64_t*)(call_1_5)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_8 = call_1_7->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_5, ((int32_t)(((int32_t)(vcall_1_8)))));
            auto call_1_11 = sub_6373f4(call_1_5);
            x0 = (int64_t)(call_1_11);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aadc8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_16aad9c;
        }
        x8 = (int64_t)((x8 - arg1));
        loc_16aad9c:
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        return x0;
        loc_16aadc8:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16aaca4..0x16aadf0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16aadf0 (20 bytes, 5 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aadf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        return;
        // 0x16aadf0..0x16aae04: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16aae60 (388 bytes, 97 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aae60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_178e994(*(int64_t*)((char*)(arg0) + 0x8), (arg0 + 16));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != -2) {
                if (((int32_t)x0) != -1) goto loc_16aaf8c;
                auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_4_2 = sub_66fbc0(call_4_1, "Expected ", 9);
                auto call_4_3 = strlen@plt(arg1);
                auto call_4_4 = sub_66fbc0(call_4_2, arg1, call_4_3);
                auto call_4_5 = sub_66fbc0(call_4_4, "; found invalid variable-length integer", 39);
                std_ios_base_getloc@plt((call_4_5 + *(int64_t*)((char*)(*(int64_t*)(call_4_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_4_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_4_8 = call_4_7->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_4_5, ((int32_t)(((int32_t)(vcall_4_8)))));
                sub_6373f4(call_4_5);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aafbc;
                x8 = -1;
                goto loc_16aaf80;
            }
            x8 = 0xfffffffe;
            loc_16aaf80:
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            x0 = 0;
        }
        loc_16aaf94:
        return x0;
        loc_16aaf8c:
        *(int32_t*)(arg2) = ((int32_t)x0);
        x0 = 1;
        goto loc_16aaf94;
        loc_16aafbc:
        sub_6373f4(std_cerr);
        auto call_12_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_12_2);
        // 0x16aae60..0x16aafe4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16aafe4 (588 bytes, 147 instructions, role=helper_d16, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aafe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_178edf8(*(int64_t*)((char*)(arg0) + 0x8), (arg0 + 16));
            x21 = (int64_t)(call_2_1);
            if (x21 != -2) {
                if (x21 != -1) goto loc_16ab0e0;
                auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_4_2 = sub_66fbc0(call_4_1, "Expected ", 9);
                auto call_4_3 = strlen@plt(arg1);
                auto call_4_4 = sub_66fbc0(call_4_2, arg1, call_4_3);
                auto call_4_5 = sub_66fbc0(call_4_4, "; found invalid variable-length integer", 39);
                std_ios_base_getloc@plt((call_4_5 + *(int64_t*)((char*)(*(int64_t*)(call_4_5)) - 0x18)), /* sret_x8= */ sp);
                auto call_4_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_4_8 = call_4_7->vfunc_7(10);
                x20 = (int64_t)(call_4_5);
                x21 = (int64_t)(((int32_t)(vcall_4_8)));
                goto loc_16ab194;
            }
            x8 = 0xfffffffe;
            loc_16ab1c4:
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            x0 = 0;
        }
        loc_16ab1cc: // loop header
        return x0;
        loc_16ab0e0:
        if (x21 >= 0x100000000) {
            auto call_7_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_7_2 = sub_66fbc0(call_7_1, "Value of ", 9);
            auto call_7_3 = strlen@plt(arg1);
            auto call_7_4 = sub_66fbc0(call_7_2, arg1, call_7_3);
            auto call_7_5 = sub_66fbc0(call_7_4, "(", 1);
            auto call_7_6 = sub_c6fc8c(call_7_5, x21);
            auto call_7_7 = sub_66fbc0(call_7_6, ") is too large for unsigned 32-bit integer", 42);
            std_ios_base_getloc@plt((call_7_7 + *(int64_t*)((char*)(*(int64_t*)(call_7_7)) - 0x18)), /* sret_x8= */ sp);
            auto call_7_9 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_7_10 = call_7_9->vfunc_7(10);
            x20 = (int64_t)(call_7_7);
            x21 = (int64_t)(((int32_t)(vcall_7_10)));
            loc_16ab194:
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x20, ((int32_t)x21));
            sub_6373f4(x20);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16ab204;
            x8 = -1;
            goto loc_16ab1c4;
        }
        *(int32_t*)(arg2) = ((int32_t)x21);
        x0 = 1;
        goto loc_16ab1cc;
        loc_16ab204:
        sub_6373f4(std_cerr);
        auto call_15_2 = exit@plt(1);
        x0 = (int64_t)(call_15_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16aafe4..0x16ab230: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x16ab300 (920 bytes, 230 instructions, role=helper_d15, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ab300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto call_0_1 = sub_16aae60(arg0, "source segment length", sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            *(int64_t*)(arg4) = local_0;
            if ((uint64_t)(local_0) > (uint64_t)(arg1)) {
                auto call_2_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_2_2 = sub_66fbc0(call_2_1, "Source segment length (", 23);
                auto call_2_3 = sub_84ffb8(call_2_2, *(int64_t*)(arg4));
                auto call_2_4 = sub_66fbc0(call_2_3, ") is larger than ", 17);
                auto call_2_5 = strlen@plt(arg3);
                auto call_2_6 = sub_66fbc0(call_2_4, arg3, call_2_5);
                auto call_2_7 = sub_66fbc0(call_2_6, " (", 2);
                auto call_2_8 = sub_84ffb8(call_2_7, arg1);
                auto call_2_9 = sub_66fbc0(call_2_8, ")", 1);
                std_ios_base_getloc@plt((call_2_9 + *(int64_t*)((char*)(*(int64_t*)(call_2_9)) - 0x18)), /* sret_x8= */ sp);
                auto call_2_11 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_2_12 = call_2_11->vfunc_7(10);
                x20 = (int64_t)(call_2_9);
                x21 = (int64_t)(((int32_t)(vcall_2_12)));
                loc_16ab428: // loop header
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(x20, ((int32_t)x21));
                sub_6373f4(x20);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16ab668;
                *(int32_t*)((char*)(arg0) + 0x18) = -1;
                x0 = 0;
                goto loc_16ab560;
            }
            local_0 = 0;
            auto call_5_1 = sub_16aae60(arg0, "source segment position", sp);
            if (((call_5_1) & 1) != 0) {
                *(int64_t*)(arg5) = local_0;
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(*(int64_t*)(arg4));
                if ((uint64_t)(x8) < (uint64_t)(arg1)) goto loc_16ab58c;
                if (x9 == 0) goto loc_16ab58c;
                auto call_8_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_8_2 = sub_66fbc0(call_8_1, "Source segment position (", 25);
                auto call_8_3 = sub_84ffb8(call_8_2, *(int64_t*)(arg5));
                auto call_8_4 = sub_66fbc0(call_8_3, ") is past ", 10);
                auto call_8_5 = strlen@plt(arg2);
                auto call_8_6 = sub_66fbc0(call_8_4, arg2, call_8_5);
                auto call_8_7 = sub_66fbc0(call_8_6, " (", 2);
                auto call_8_8 = sub_84ffb8(call_8_7, arg1);
                auto call_8_9 = sub_66fbc0(call_8_8, ")", 1);
                std_ios_base_getloc@plt((call_8_9 + *(int64_t*)((char*)(*(int64_t*)(call_8_9)) - 0x18)), /* sret_x8= */ sp);
                auto call_8_11 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_8_12 = call_8_11->vfunc_7(10);
                x20 = (int64_t)(call_8_9);
                x21 = (int64_t)(((int32_t)(vcall_8_12)));
                goto loc_16ab428;
            }
        }
        x0 = 0;
        loc_16ab560: // loop header
        return x0;
        loc_16ab58c:
        x22 = (int64_t)((x9 + x8));
        if ((uint64_t)(x22) > (uint64_t)(arg1)) {
            auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_13_2 = sub_66fbc0(call_13_1, "Source segment end position (", 29);
            auto call_13_3 = sub_84ffb8(call_13_2, x22);
            auto call_13_4 = sub_66fbc0(call_13_3, ") is past ", 10);
            auto call_13_5 = strlen@plt(arg2);
            auto call_13_6 = sub_66fbc0(call_13_4, arg2, call_13_5);
            auto call_13_7 = sub_66fbc0(call_13_6, " (", 2);
            auto call_13_8 = sub_84ffb8(call_13_7, arg1);
            auto call_13_9 = sub_66fbc0(call_13_8, ")", 1);
            std_ios_base_getloc@plt((call_13_9 + *(int64_t*)((char*)(*(int64_t*)(call_13_9)) - 0x18)), /* sret_x8= */ sp);
            auto call_13_11 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_13_12 = call_13_11->vfunc_7(10);
            x20 = (int64_t)(call_13_9);
            x21 = (int64_t)(((int32_t)(vcall_13_12)));
            goto loc_16ab428;
        }
        x0 = 1;
        goto loc_16ab560;
        loc_16ab668:
        sub_6373f4(std_cerr);
        auto call_16_2 = exit@plt(1);
        x0 = (int64_t)(call_16_2);
        loc_16ab684:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16ab300..0x16ab698: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16ab698 (620 bytes, 155 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ab698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg6);
        x21 = (int64_t)(arg5);
        x25 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x22 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (*(int64_t*)((char*)(arg0) + 0x8) == x8) {
                x8 = 0xfffffffe;
                x22 = 0;
            } else {
                *(uint8_t*)(arg4) = ((int32_t)(*(uint8_t*)(x8)));
                sub_16aa8f0(arg0, 1);
                x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg4))) & 3));
                x22 = 1;
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 2) {
                        if (((int32_t)x8) != 1) goto loc_16ab8a0;
                        x0 = (int64_t)(arg0);
                        x1 = (int64_t)(arg1);
                        x2 = (int64_t)("end of dictionary");
                        x3 = (int64_t)("dictionary");
                        goto loc_16ab778;
                    }
                    if ((((int32_t)x25) & 1) == 0) goto loc_16ab804;
                    x0 = (int64_t)(arg0);
                    x1 = (int64_t)(arg2);
                    x2 = (int64_t)("current target position");
                    x3 = (int64_t)("target file");
                    loc_16ab778:
                    auto call_10_1 = sub_16ab300(x0, x1, x2, x3, arg5, arg6);
                    x0 = (int64_t)(call_10_1);
                        loc_16ab8d4:
                    x0 = (int64_t)((((int32_t)x0) & 1));
                    goto loc_16ab8b4;
                }
                auto call_12_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_12_2 = sub_66fbc0(call_12_1, "Win_Indicator must not have both VCD_SOURCE and VCD_TARGET set", 62);
                std_ios_base_getloc@plt((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_12_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_12_5 = call_12_4->vfunc_7(10);
                x20 = (int64_t)(call_12_2);
                x21 = (int64_t)(((int32_t)(vcall_12_5)));
                loc_16ab868:
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(x20, ((int32_t)x21));
                sub_6373f4(x20);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16ab8d8;
                x8 = -1;
                x22 = 0;
            }
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
        }
        loc_16ab8a0:
            x0 = (int64_t)(((int32_t)x22));
            loc_16ab8b4:
            return x0;
        }
        goto loc_16ab8d4;
        loc_16ab804:
        auto call_13_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_13_2 = sub_66fbc0(call_13_1, "Delta file contains VCD_TARGET flag, which is not allowed by current decoder settings", 85);
        std_ios_base_getloc@plt((call_13_2 + *(int64_t*)((char*)(*(int64_t*)(call_13_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_13_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_13_5 = call_13_4->vfunc_7(10);
        x20 = (int64_t)(call_13_2);
        x21 = (int64_t)(((int32_t)(vcall_13_5)));
        goto loc_16ab868;
        loc_16ab8d8:
        sub_6373f4(std_cerr);
        auto call_21_2 = exit@plt(1);
        x0 = (int64_t)(call_21_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16ab698..0x16ab904: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16ab904 (376 bytes, 94 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ab904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x28) != 0) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Internal error: VCDiffHeaderParser::ParseWindowLengths was called twice for the same delta window", 97);
            std_ios_base_getloc@plt((call_1_2 + *(int64_t*)((char*)(*(int64_t*)(call_1_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_5 = call_1_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_1_2, ((int32_t)(((int32_t)(vcall_1_5)))));
            sub_6373f4(call_1_2);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16aba54;
            *(int32_t*)((char*)(arg0) + 0x18) = -1;
            x0 = 0;
            goto loc_16aba2c;
        }
        local_0 = 0;
        auto call_3_1 = sub_16aae60(arg0, "length of the delta encoding", sp);
        if (((call_3_1) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = local_0;
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = 0;
            auto call_4_1 = sub_16aae60(arg0, "size of the target window", sp);
            if (((call_4_1) & 1) != 0) {
                *(int64_t*)(arg1) = local_0;
                x0 = 1;
                goto loc_16aba2c;
            }
        }
        x0 = 0;
        loc_16aba2c:
        return x0;
        loc_16aba54:
        sub_6373f4(std_cerr);
        auto call_10_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_10_2);
        // 0x16ab904..0x16aba7c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16aba7c (280 bytes, 70 instructions, role=helper_d15, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16aba7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            x0 = (int64_t)((x8 + *(int64_t*)((char*)(x0) + 0x20)));
        } else {
            auto call_2_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_2_2 = sub_66fbc0(call_2_1, "Internal error: VCDiffHeaderParser::GetDeltaWindowEnd was called before ParseWindowLengths", 90);
            std_ios_base_getloc@plt((call_2_2 + *(int64_t*)((char*)(*(int64_t*)(call_2_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_2_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_2_5 = call_2_4->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_2_2, ((int32_t)(((int32_t)(vcall_2_5)))));
            sub_6373f4(call_2_2);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16abb6c;
            x0 = 0;
        }
        return x0;
        loc_16abb6c:
        sub_6373f4(std_cerr);
        auto call_7_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_7_2);
        // 0x16aba7c..0x16abb94: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16abb94 (344 bytes, 86 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 0) {
            x20 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (*(int64_t*)((char*)(arg0) + 0x8) == x8) {
                x8 = 0xfffffffe;
                x20 = 0;
            } else {
                sub_16aa8f0(arg0, 1);
                x20 = 1;
                if ((((int32_t)(*(uint8_t*)(x8))) & 7) == 0) goto loc_16abc98;
                auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_5_2 = sub_66fbc0(call_5_1, "Secondary compression of delta file sections is not supported", 61);
                std_ios_base_getloc@plt((call_5_2 + *(int64_t*)((char*)(*(int64_t*)(call_5_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_5_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_5_5 = call_5_4->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_5_2, ((int32_t)(((int32_t)(vcall_5_5)))));
                sub_6373f4(call_5_2);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16abcc4;
                x8 = -1;
                x20 = 0;
            }
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
        }
        loc_16abc98:
        return ((int32_t)x20);
        loc_16abcc4:
        sub_6373f4(std_cerr);
        auto call_11_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_11_2);
        // 0x16abb94..0x16abcec: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16abcec (636 bytes, 159 instructions, role=helper_d15, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abcec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto call_0_1 = sub_16aae60(arg0, "length of data for ADDs and RUNs", sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg4);
        x21 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            *(int64_t*)(arg2) = local_0;
        }
        local_0 = 0;
        auto call_2_1 = sub_16aae60(arg0, "length of instructions section", sp);
        if (((call_2_1) & 1) != 0) {
            *(int64_t*)(arg3) = local_0;
        }
        local_0 = 0;
        auto call_4_1 = sub_16aae60(arg0, "length of addresses for COPYs", sp);
        if (((call_4_1) & 1) != 0) {
            *(int64_t*)(arg4) = local_0;
        }
        if ((((int32_t)x24) & 1) != 0) {
            local_0 = 0;
            auto call_7_1 = sub_16aafe4(arg0, "Adler32 checksum value", sp);
            if (((call_7_1) & 1) != 0) {
                *(int64_t*)(arg5) = local_0;
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 0) {
            x0 = 0;
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != 0) {
                auto v12_1 = ((((*(int64_t*)((char*)(arg0) + 0x10) - x8) + *(int64_t*)(arg2)) + *(int64_t*)(arg3)) + *(int64_t*)(arg4));
                if (*(int64_t*)((char*)(arg0) + 0x20) != v12_1) goto loc_16abe70;
                x0 = 1;
                goto loc_16abf0c;
            }
            auto call_14_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_14_2 = sub_66fbc0(call_14_1, "Internal error: VCDiffHeaderParser::ParseSectionLengths was called before ParseWindowLengths", 92);
            std_ios_base_getloc@plt((call_14_2 + *(int64_t*)((char*)(*(int64_t*)(call_14_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_14_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_14_5 = call_14_4->vfunc_7(10);
            x20 = (int64_t)(call_14_2);
            x21 = (int64_t)(((int32_t)(vcall_14_5)));
            loc_16abed4:
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(x20, ((int32_t)x21));
            sub_6373f4(x20);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16abf3c;
            *(int32_t*)((char*)(arg0) + 0x18) = -1;
            x0 = 0;
        }
        loc_16abf0c:
        return x0;
        loc_16abe70:
        auto call_15_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_15_2 = sub_66fbc0(call_15_1, "The length of the delta encoding does not match the size of the header plus the sizes of the data sections", 106);
        std_ios_base_getloc@plt((call_15_2 + *(int64_t*)((char*)(*(int64_t*)(call_15_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_15_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_15_5 = call_15_4->vfunc_7(10);
        x20 = (int64_t)(call_15_2);
        x21 = (int64_t)(((int32_t)(vcall_15_5)));
        goto loc_16abed4;
        loc_16abf3c:
        sub_6373f4(std_cerr);
        auto call_21_2 = exit@plt(1);
        x0 = (int64_t)(call_21_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        // 0x16abcec..0x16abf68: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16abf68 (24 bytes, 6 instructions, role=helper_d14, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abf68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x16abf68..0x16abf80: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16abf80 (32 bytes, 8 instructions, role=helper_d13, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abf80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(double*)(arg0) = 6.365987375e-314;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x16abf80..0x16abfa0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16abfa0 (708 bytes, 177 instructions, role=helper_d13, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        x1 = (int64_t)(*(int32_t*)(arg0));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x1))) >= (uint64_t)(255)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Near cache size ", 16);
            auto call_1_3 = sub_85ff68(call_1_2, *(int32_t*)(arg0));
            auto call_1_4 = sub_66fbc0(call_1_3, " is invalid", 11);
            std_ios_base_getloc@plt((call_1_4 + *(int64_t*)((char*)(*(int64_t*)(call_1_4)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_7 = call_1_6->vfunc_7(10);
            x19 = (int64_t)(call_1_4);
            x20 = (int64_t)(((int32_t)(vcall_1_7)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(255)) {
                auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_3_2 = sub_66fbc0(call_3_1, "Same cache size ", 16);
                auto call_3_3 = sub_85ff68(call_3_2, *(int32_t*)((char*)(arg0) + 0x4));
                auto call_3_4 = sub_66fbc0(call_3_3, " is invalid", 11);
                std_ios_base_getloc@plt((call_3_4 + *(int64_t*)((char*)(*(int64_t*)(call_3_4)) - 0x18)), /* sret_x8= */ sp);
                auto call_3_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_3_7 = call_3_6->vfunc_7(10);
                x19 = (int64_t)(call_3_4);
                x20 = (int64_t)(((int32_t)(vcall_3_7)));
            } else {
                if (((int32_t)((((int32_t)x8) + ((int32_t)x1)))) < 255) goto loc_16ac1e8;
                auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_5_2 = sub_66fbc0(call_5_1, "Using near cache size ", 22);
                auto call_5_3 = sub_85ff68(call_5_2, *(int32_t*)(arg0));
                auto call_5_4 = sub_66fbc0(call_5_3, " and same cache size ", 21);
                auto call_5_5 = sub_85ff68(call_5_4, *(int32_t*)((char*)(arg0) + 0x4));
                auto call_5_6 = sub_66fbc0(call_5_5, " would exceed maximum number of COPY modes (", 44);
                auto call_5_7 = sub_85ff68(call_5_6, 0x100);
                auto call_5_8 = sub_66fbc0(call_5_7, ")", 1);
                std_ios_base_getloc@plt((call_5_8 + *(int64_t*)((char*)(*(int64_t*)(call_5_8)) - 0x18)), /* sret_x8= */ sp);
                auto call_5_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_5_11 = call_5_10->vfunc_7(10);
                x19 = (int64_t)(call_5_8);
                x20 = (int64_t)(((int32_t)(vcall_5_11)));
            }
        }
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 0;
            loc_16ac1c4: // loop header
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_16_2 = exit@plt(1);
        x0 = (int64_t)(call_16_2);
        loc_16ac250:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16ac1e8:
        if (((int32_t)x1) >= 1) {
            local_0 = 0;
            sub_16ac264((arg0 + 16), x1, sp);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        }
        if (((int32_t)x8) >= 1) {
            local_0 = 0;
            sub_16ac264((arg0 + 40), ((int32_t)((((int32_t)x8) << 8))), sp);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = 1;
        goto loc_16ac1c4;
        // 0x16abfa0..0x16ac264: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16ac264 (596 bytes, 149 instructions, role=helper_d14, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ac264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 2)) < (uint64_t)(arg1)) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(arg1) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_16ac314;
                bool cond_5 = ((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(arg1));
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)(arg1);
                x9 = (int64_t)(((int64_t)(prev_x8_5) >> 1));
                if (cond_5) goto loc_16ac318;
                x8 = (int64_t)(x9);
                if (((uint64_t)(x8) >> 62) == 0) goto loc_16ac318;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2)) < (uint64_t)(arg1)) ? ((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2) : arg1);
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2));
        x10 = (int64_t)(v8_1);
        x20 = (int64_t)((arg0 + 0x8));
        if (x10 != 0) {
            if ((uint64_t)(x10) < (uint64_t)(8)) {
                x11 = (int64_t)(x0);
            } else {
                if ((uint64_t)((arg2 + 1)) > (uint64_t)(x0)) {
                    x11 = (int64_t)(x0);
                    if ((uint64_t)((x11 + (x10 << 2))) > (uint64_t)(arg2)) goto loc_16ac3bc;
                }
                x11 = (int64_t)((x0 + ((x10 & 0xfffffffffffffff8) << 2)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x10 - (x10 & 0xfffffffffffffff8)));
                x14 = (int64_t)((x0 + 16));
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
                do {
                    *(__int128*)((char*)(x14) - 0x10) = d0;
                    *(__int128*)(x14) = d0;
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                bool cond_20 = (x10 == x12);
                x10 = (int64_t)(x13);
                if (cond_20) goto loc_16ac3cc;
            }
            loc_16ac3bc: // loop header
            *(int32_t*)(x11) = ((int32_t)(*(int32_t*)(arg2)));
            x10 = (int64_t)((x10 - 1));
            x11 = (int64_t)((x11 + 0x4));
            if (x10 != 0) goto loc_16ac3bc;
        }
        loc_16ac3cc:
        if ((uint64_t)(x9) < (uint64_t)(arg1)) {
            x9 = (int64_t)((arg1 - x9));
            if ((uint64_t)(x9) >= (uint64_t)(8)) goto loc_16ac3f4;
            x10 = (int64_t)(x8);
            x11 = (int64_t)(x9);
            goto loc_16ac444;
        }
        x9 = (int64_t)((x0 + (arg1 << 2)));
        loc_16ac4a4:
        *(int64_t*)(x20) = x9;
        return x0;
        loc_16ac314:
        x8 = 0x3fffffffffffffff;
        loc_16ac318:
        auto call_12_1 = operator_new@plt((x8 << 2));
        *(int64_t*)((arg0 + 0x8)) = call_12_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_12_1 + (x8 << 2));
        *(int64_t*)(arg0) = call_12_1;
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(call_12_1);
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(8)) {
            if ((uint64_t)(x0) < (uint64_t)((arg2 + 1))) {
                if ((uint64_t)((x0 + (arg1 << 2))) > (uint64_t)(arg2)) {
                    x9 = (int64_t)(x0);
                    x10 = (int64_t)(arg1);
                    goto loc_16ac48c;
                }
            }
            x9 = (int64_t)((x0 + ((arg1 & 0xfffffffffffffff8) << 2)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x0 + 16));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16ac49c;
        }
        loc_16ac48c: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(arg2)));
        x9 = (int64_t)((x9 + 0x4));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_16ac48c;
        loc_16ac49c:
        x9 = (int64_t)((x0 + (arg1 << 2)));
        x20 = (int64_t)(x8);
        goto loc_16ac4a4;
        loc_16ac3f4:
        if ((uint64_t)((arg2 + 1)) > (uint64_t)(x8)) {
            x10 = (int64_t)(x8);
            x11 = (int64_t)(x9);
            if ((uint64_t)((x10 + (x11 << 2))) > (uint64_t)(arg2)) goto loc_16ac444;
        }
        x10 = (int64_t)((x8 + ((x9 & 0xfffffffffffffff8) << 2)));
        x11 = (int64_t)((x9 - (x9 & 0xfffffffffffffff8)));
        x12 = (int64_t)((x9 & 0xfffffffffffffff8));
        x13 = (int64_t)((x8 + 16));
        x14 = (int64_t)((x9 & 0xfffffffffffffff8));
        d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = d0;
            *(__int128*)(x13) = d0;
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        if (x9 != x12) {
            loc_16ac444: // loop header
            *(int32_t*)(x10) = ((int32_t)(*(int32_t*)(arg2)));
            x10 = (int64_t)((x10 + 0x4));
            x11 = (int64_t)((x11 - 1));
            if (x11 != 0) goto loc_16ac444;
        }
        x9 = (int64_t)((x8 + (x9 << 2)));
        goto loc_16ac4a4;
        // 0x16ac264..0x16ac4b8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x16ac80c (1152 bytes, 288 instructions, role=helper_d15, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ac80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
            local_8 = (int64_t)(*(int64_t*)(arg3));
            x9 = (int64_t)(*(int64_t*)(arg3));
            if ((uint64_t)(x9) >= (uint64_t)(x4)) goto loc_16ac9a8;
            x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) + 2));
            x10 = (int64_t)(*(int32_t*)(arg0));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x23))))) {
                if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))) + 1))) & 255)))) >= (uint64_t)(((uint8_t)(((int32_t)x23))))) goto loc_16ac9d8;
            }
            auto call_4_1 = sub_178e994(x4, &local_8);
            x19 = (int64_t)(((int32_t)(call_4_1)));
            if (((int32_t)(x19)) == -2) goto loc_16ac9ac;
            if (((int32_t)x19) != -1) goto loc_16aca78;
            auto call_6_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_6_2 = sub_66fbc0(call_6_1, "Found invalid variable-length integer as encoded address value", 62);
            std_ios_base_getloc@plt((call_6_2 + *(int64_t*)((char*)(*(int64_t*)(call_6_2)) - 0x18)), /* sret_x8= */ &local_10);
            auto call_6_4 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
            auto vcall_6_5 = call_6_4->vfunc_7(10);
            x19 = (int64_t)(call_6_2);
            x20 = (int64_t)(((int32_t)(vcall_6_5)));
            goto loc_16ac974;
        }
        auto call_7_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_7_2 = sub_66fbc0(call_7_1, "DecodeAddress was passed a negative value for here_address: ", 60);
        auto call_7_3 = sub_85ff68(call_7_2, ((int32_t)x21));
        std_ios_base_getloc@plt((call_7_3 + *(int64_t*)((char*)(*(int64_t*)(call_7_3)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_7_5 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_7_6 = call_7_5->vfunc_7(10);
        x19 = (int64_t)(call_7_3);
        x20 = (int64_t)(((int32_t)(vcall_7_6)));
        loc_16ac974: // loop header
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x19 = -1;
            loc_16ac9ac: // loop header
            return ((int32_t)x19);
        }
        sub_6373f4(std_cerr);
        auto call_30_2 = exit@plt(1);
        x0 = (int64_t)(call_30_2);
        loc_16acc78:
        std_locale_locale_dtor@plt(&local_10);
        sub_1b8abe4(x0);
        loc_16ac9a8:
        x19 = 0xfffffffe;
        goto loc_16ac9ac;
        loc_16ac9d8:
        local_8 = (int64_t)((x9 + 0x1));
        auto v13_1 = (((uint32_t)(((int32_t)(*(uint8_t*)(x9)))) & ~0xffffff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)((((int32_t)x23) & 255))) - ((uint8_t)(((int32_t)x8))))))) & 0xffffffULL)) << 8));
        auto v13_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + (((int64_t)(int32_t)(((int32_t)(v13_1)))) << 2));
        x19 = (int64_t)(v13_2);
        if ((((int32_t)(x19)) & (1ULL << 31)) != 0) {
            loc_16ac9f8: // loop header
            auto call_14_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_14_2 = sub_66fbc0(call_14_1, "Decoded address ", 16);
            auto call_14_3 = sub_85ff68(call_14_2, ((int32_t)x19));
            auto call_14_4 = sub_66fbc0(call_14_3, " is invalid", 11);
            std_ios_base_getloc@plt((call_14_4 + *(int64_t*)((char*)(*(int64_t*)(call_14_4)) - 0x18)), /* sret_x8= */ &local_10);
            auto call_14_6 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
            auto vcall_14_7 = call_14_6->vfunc_7(10);
            x19 = (int64_t)(call_14_4);
            x20 = (int64_t)(((int32_t)(vcall_14_7)));
            goto loc_16ac974;
        }
        loc_16aca90: // loop header
        if (((int32_t)x19) < ((int32_t)x21)) {
            *(int64_t*)(arg3) = local_8;
            if (((int32_t)(*(int32_t*)(arg0))) >= 1) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (*(int32_t*)((char*)(arg0) + 0x8) << 2)) = ((int32_t)x19);
                auto v21_1 = ((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1)))) / (int32_t)(((int32_t)(*(int32_t*)(arg0)))));
                auto v21_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + 1))) - (((int32_t)(v21_1)) * ((int32_t)(*(int32_t*)(arg0)))));
                *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(v21_2));
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
            if (((int32_t)(x8)) < 1) goto loc_16ac9ac;
            auto v23_1 = (((int32_t)x19) - (((int32_t)(((int32_t)(((int32_t)x19)) / (int32_t)(((int32_t)((((int32_t)x8) << 8))))))) * ((int32_t)((((int32_t)x8) << 8)))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + (((int64_t)(int32_t)(((int32_t)(v23_1)))) << 2)) = ((int32_t)x19);
            goto loc_16ac9ac;
        }
        auto call_24_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_24_2 = sub_66fbc0(call_24_1, "Decoded address (", 17);
        auto call_24_3 = sub_85ff68(call_24_2, ((int32_t)x19));
        auto call_24_4 = sub_66fbc0(call_24_3, ") is beyond location in target file (", 37);
        auto call_24_5 = sub_85ff68(call_24_4, ((int32_t)x21));
        auto call_24_6 = sub_66fbc0(call_24_5, ")", 1);
        std_ios_base_getloc@plt((call_24_6 + *(int64_t*)((char*)(*(int64_t*)(call_24_6)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_24_8 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_24_9 = call_24_8->vfunc_7(10);
        x19 = (int64_t)(call_24_6);
        x20 = (int64_t)(((int32_t)(vcall_24_9)));
        goto loc_16ac974;
        loc_16aca78:
        x8 = (int64_t)((((int32_t)x23) & 255));
        if (x8 != 0) {
            if (((int32_t)x8) != 1) goto loc_16acb8c;
            x19 = (int64_t)((((int32_t)x21) - ((int32_t)x19)));
        }
        if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_16ac9f8;
        goto loc_16aca90;
        loc_16acb8c:
        if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) + 2))) & 255)))) > (uint64_t)(((uint8_t)(((int32_t)x23))))) {
            auto v26_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x10) + (((uint32_t)(((int32_t)((((int32_t)x23) & 255))))) << 2))) - 0x8);
            x19 = (int64_t)((((int32_t)(v26_1)) + ((int32_t)x19)));
            if ((((int32_t)(x19)) & (1ULL << 31)) == 0) goto loc_16aca90;
            goto loc_16ac9f8;
        }
        auto call_28_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_28_2 = sub_66fbc0(call_28_1, "Invalid mode value (", 20);
        auto call_28_3 = sub_85ff68(call_28_2, (((int32_t)x23) & 255));
        auto call_28_4 = sub_66fbc0(call_28_3, ") passed to DecodeAddress; maximum mode value = ", 48);
        auto v28_5 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))) + 1))) & 255);
        auto call_28_6 = sub_85ff68(call_28_4, v28_5);
        std_ios_base_getloc@plt((call_28_6 + *(int64_t*)((char*)(*(int64_t*)(call_28_6)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_28_8 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_28_9 = call_28_8->vfunc_7(10);
        x19 = (int64_t)(call_28_6);
        x20 = (int64_t)(((int32_t)(vcall_28_9)));
        goto loc_16ac974;
        // 0x16ac80c..0x16acc8c: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x173d47c (8 bytes, 2 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d47c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(__builtin_bswap64((uint64_t)(arg0))); // 0x173d47c
        return x0;
        // 0x173d47c..0x173d484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d484 (8 bytes, 2 instructions, role=helper_d9, classCallers=4)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(arg0))))); // 0x173d484
        return x0;
        // 0x173d484..0x173d48c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d4a0 (8 bytes, 2 instructions, role=helper_d9, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(arg0))))); // 0x173d4a0
        return x0;
        // 0x173d4a0..0x173d4a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x178e994 (104 bytes, 26 instructions, role=helper_d15, classCallers=3)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178e994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x8 != 0) {
            x9 = (int64_t)(*(int64_t*)(x1));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = 0xffffff;
                x11 = 0;
                do {
                    x0 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)(x9))) & 127))) | ((int32_t)x11)));
                    if ((((int32_t)(*(uint8_t*)(x9))) & (1ULL << 7)) == 0) {
                        *(int64_t*)(x1) = (x9 + 1);
                        return x0;
                    }
                    if (((int32_t)x0) > ((int32_t)x10)) {
                        return -1;
                    }
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((((int32_t)x0) << 7));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            return 0xfffffffe;
        }
        return -1;
        // 0x178e994..0x178e9fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x178edf8 (104 bytes, 26 instructions, role=helper_d17, classCallers=3)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178edf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x8 != 0) {
            x9 = (int64_t)(*(int64_t*)(x1));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = 0xffffffffffffff;
                x11 = 0;
                do {
                    x0 = (int64_t)((x11 | (((int32_t)(*(uint8_t*)(x9))) & 127)));
                    if ((((int32_t)(*(uint8_t*)(x9))) & (1ULL << 7)) == 0) {
                        *(int64_t*)(x1) = (x9 + 1);
                        return x0;
                    }
                    if (x0 > x10) {
                        return 0xffffffffffffffff;
                    }
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x0 << 7));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            return 0xfffffffffffffffe;
        }
        return 0xffffffffffffffff;
        // 0x178edf8..0x178ee60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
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
