// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorGameModeSelectionScreen | VTable: 0x23a6380 (102 virtual slots) | type_info 0x23a68e0
// C++ name: AdaptorGameModeSelectionScreen
// Inheritance (RTTI primary bases): AdaptorGameModeSelectionScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::INetworkStatusListener@+0x110
// Secondary vtable 0x23a66c0 (offset_to_top -184, 9 slots): 0x87861c, 0x878658, 0x5afa00, 0x5afa04, 0x87897c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23a6718 (offset_to_top -192, 4 slots): 0x878624, 0x878680, 0x5afa20, 0x5afa24
// Secondary vtable 0x23a6748 (offset_to_top -272, 3 slots): 0x87862c, 0x8786a8, 0x878d64
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorGameModeSelectionScreen : public HotUIAdaptor {
public:
    // Member Fields (14 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    uint8_t u8_119; // +0x119
    uint8_t u8_11a; // +0x11a
    int32_t i32_11c; // +0x11c
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150

    // vtable[0] @ 0x877b00 (104 bytes, 26 instructions)
    // strings: ["AdaptorGameModeSelectionScreen"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572210));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572210) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorGameModeSelectionScreen", call_1_2, g_data_0x877b68);
            sub_877ba8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572210));
        }
        return x0;
        // 0x877b00..0x877b68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x877c88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x877c88..0x877c90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x878478 (420 bytes, 105 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_ThymedEvents","AudioJoust"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorGameModeSelectionScreen + 848)), 1, (&vtable_AdaptorGameModeSelectionScreen + 936));
        this->vtable = &vtable_AdaptorGameModeSelectionScreen;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorGameModeSelectionScreen + 984);
        sub_108e768((this + 272));
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(this->ptr_128);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(this->ptr_130);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        auto call_6_1 = sub_ce4214();
        if (((call_6_1) & 1) != 0) {
            std::string sso_0 = "UI_ThymedEvents";
            sub_ce41dc(sp);
            sso_0 = "AudioJoust";
            sub_ce41dc(sp);
        }
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            this->ptr_140 = x0;
            operator_delete@plt(x0);
        }
        auto call_13_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x878478..0x87861c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x878634 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorGameModeSelectionScreen_vfunc_2_0x878478(this);
        return operator_delete@plt(this);
        // 0x878634..0x878658: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x878d8c (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->u8_119)) != 0) {
            sub_878e14(this);
            this->u8_119 = 0;
        }
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        ((RtObject*)(this->ptr_120))->vfunc_3(this->u8_118);
        ((RtObject*)(this->ptr_128))->vfunc_3(this->u8_118);
        ((RtObject*)(this->ptr_130))->vfunc_3(this->u8_118);
        x0 = (int64_t)(this->ptr_150);
        if (x0 != 0) {
            return sub_12cecd0();
        }
        return x0;
        // 0x878d8c..0x878e14: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x8786d0 (448 bytes, 112 instructions)
    // strings: ["Exit Landing"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_ce4db4(this);
        auto call_0_2 = sub_11f9284();
        if (((call_0_2) & 1) == 0) {
            if (((int32_t)(this->u8_11a)) == 0) goto loc_87872c;
        }
        x0 = 0;
        loc_878708: // loop header
        return (((int32_t)x0) & 1);
        loc_87872c:
        local_50 = 0;
        local_50 = 14;
        local_38 = 0;
        local_38 = 8;
        local_20 = 0;
        local_20 = 24;
        local_60 = 0;
        local_48 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        std::string sso_20 = "Exit Landing";
        sub_115f60c(&local_50, &local_38, &sso_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_8787fc;
            loc_8787cc: // loop header
            if (((local_38) & 1) != 0) goto loc_87880c;
            loc_8787d4: // loop header
            if (((local_50) & 1) != 0) {
                loc_8787dc: // loop header
                operator_delete@plt(local_60);
            }
            loc_8787e4: // loop header
            auto call_10_1 = sub_a3d278();
            x0 = (int64_t)(call_10_1);
            goto loc_878708;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_8787cc;
        loc_8787fc:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_8787d4;
        loc_87880c:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_8787dc;
        goto loc_8787e4;
        // 0x8786d0..0x878890: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x8788c0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        sub_ce4dc8(this);
        auto call_0_2 = sub_cabd0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->u8_11a)) == 0) goto loc_8788f4;
        }
        loc_8788e8: // loop header
        return x0;
        loc_8788f4:
        if ((uint64_t)(((int32_t)((((int32_t)x20) - 1)))) >= (uint64_t)(2)) {
            if (((int32_t)x20) == 0) goto loc_878924;
            if (((int32_t)x20) != 3) goto loc_8788e8;
            x0 = (int64_t)(this->ptr_130);
            x1 = 3;
            goto loc_87892c;
        }
        x0 = (int64_t)(this->ptr_128);
        x1 = (int64_t)(((int32_t)x20));
        loc_87892c:
        return x0->vfunc_5();
        loc_878924:
        x0 = (int64_t)(this->ptr_120);
        x1 = 0;
        goto loc_87892c;
        // 0x8788c0..0x878940: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x8789fc (312 bytes, 78 instructions)
    // strings: ["GameModeSelectionScreen"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("GameModeSelectionScreen") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("GameModeSelectionScreen");
        *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
        auto call_2_2 = sub_d1c45c(x20, sp, &local_20);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x8789fc..0x878b34: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x878b34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_878b38(this);
        // 0x878b34..0x878b38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x878d3c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_108e6e0(this);
        this->u8_118 = ((int32_t)((((int32_t)(call_0_1)) & 1)));
        return call_0_1;
        // 0x878d3c..0x878d64: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66511c (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2))) == 3);
        // 0x66511c..0x665130: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x877ba8 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_877ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("AdaptorGameModeSelectionScreen") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorGameModeSelectionScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x877c90, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x877ba8..0x877c88: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x878460 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_878460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x878460..0x878478: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x878b38 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto sub_878b38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_4 = 0;
        ((RtObject*)(this->ptr_120))->vfunc_4();
        ((RtObject*)(this->ptr_120))->vfunc_2();
        ((RtObject*)(this->ptr_120))->vfunc_3(this->u8_118);
        ((RtObject*)(this->ptr_128))->vfunc_4();
        ((RtObject*)(this->ptr_128))->vfunc_2();
        ((RtObject*)(this->ptr_128))->vfunc_3(this->u8_118);
        ((RtObject*)(this->ptr_130))->vfunc_4();
        ((RtObject*)(this->ptr_130))->vfunc_2();
        ((RtObject*)(this->ptr_130))->vfunc_3(this->u8_118);
        auto vcall_0_10 = ((RtObject*)(this->ptr_130))->vfunc_6();
        x20 = (int64_t)((this + 312));
        x21 = (int64_t)(this->ptr_130);
        if (((vcall_0_10) & 1) != 0) {
            local_4 = 2;
            x8 = 2;
            x9 = (int64_t)(this->ptr_140);
            if ((uint64_t)(x9) < (uint64_t)(this->ptr_148)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                this->ptr_140 = (x9 + 0x4);
            } else {
                sub_87ab18(x20, &local_4);
            }
            x21->vfunc_7(0);
        }
        auto vcall_5_1 = ((RtObject*)(this->ptr_128))->vfunc_6();
        x21 = (int64_t)(this->ptr_128);
        if (((vcall_5_1) & 1) != 0) {
            local_4 = 1;
            x8 = 1;
            x9 = (int64_t)(this->ptr_140);
            if ((uint64_t)(x9) < (uint64_t)(this->ptr_148)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                this->ptr_140 = (x9 + 0x4);
            } else {
                sub_87ab18(x20, &local_4);
            }
            x21->vfunc_7(0);
        }
        auto vcall_10_1 = ((RtObject*)(this->ptr_120))->vfunc_6();
        x0 = (int64_t)(vcall_10_1);
        x21 = (int64_t)(this->ptr_120);
        if (((x0) & 1) != 0) {
            local_4 = 0;
            x8 = (int64_t)(this->ptr_140);
            if ((uint64_t)(x8) < (uint64_t)(this->ptr_148)) {
                *(int32_t*)(x8) = 0;
                this->ptr_140 = (x8 + 0x4);
            } else {
                sub_87ab18(x20, &local_4);
            }
            auto vcall_14_1 = x21->vfunc_7(0);
            x0 = (int64_t)(vcall_14_1);
        }
        this->u8_119 = 1;
        return x0;
        // 0x878b38..0x878d3c: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x878e14 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto sub_878e14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(this->ptr_140);
        if (this->ptr_138 != x8) {
            this->i32_11c = ((int32_t)(*(int32_t*)((x8 - 0x4))));
            this->ptr_140 = (x8 - 0x4);
            std::string sso_0 = "JoustButton";
            auto call_1_1 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_1_1);
            x20->vfunc_18(1);
            sso_0 = "AdventureButton";
            auto call_3_2 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_3_2);
            x20->vfunc_18(1);
            auto call_5_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_5_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_5_2) + 0xa) = *(__int128*)((char*)("JoustUpdateAvailableButton") + 0xa);
            *(__int128*)(call_5_2) = *(__int128*)("JoustUpdateAvailableButton");
            *(uint8_t*)((char*)(call_5_2) + 0x1a) = 0;
            auto call_5_3 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_5_3);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x20->vfunc_18(1);
            auto vcall_7_2 = ((RtObject*)(*(int64_t*)((char*)((this + (this->i32_11c << 3))) + 0x120)))->vfunc_8();
            x0 = (int64_t)(vcall_7_2);
            goto loc_878f98;
        }
        auto call_8_1 = sub_878ffc(this);
        x0 = (int64_t)(call_8_1);
        loc_878f98:
        return x0;
        // 0x878e14..0x878fe4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x878ffc (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_878ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_c751f8(arg0);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(88);
                Sexy_RtObject_InitVtable_0x1639f68(call_2_1);
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x40) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = &vtable_QueuedActions;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = &vtable_Sexy_Delegate0;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(arg0) + 0x150) = call_2_1;
                x20 = (int64_t)(call_2_1);
            }
            *(int64_t*)((char*)(x20) + 0x38) = arg0;
            *(int32_t*)((char*)(x20) + 0x40) = 1;
            *(__int128*)((char*)(x20) + 0x28) = simd_insert_u64(0.0, 0, g_data_0x879280);
            *(int64_t*)((char*)(x20) + 0x48) = g_data_0x87aae0;
            auto call_3_1 = operator_new@plt(16);
            sub_879a68();
            sub_87938c(arg0, call_3_1, 1);
            goto loc_8790bc;
        }
        sub_879280(arg0);
        loc_8790bc:
        return sub_c757fc();
        // 0x878ffc..0x8790e4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x879280 (268 bytes, 67 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_879280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_4 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        if (x8 != 0) {
            *(int64_t*)((char*)(x8) + 0x28) = 0;
            *(int64_t*)((char*)(x8) + 0x30) = 0;
            *(int32_t*)((char*)(x8) + 0x40) = 0;
            *(int64_t*)((char*)(x8) + 0x38) = 0;
        }
        auto call_2_1 = sub_c782d8();
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = operator_new@plt(16);
            sub_879c98();
            sub_87938c(arg0, call_3_1, 1);
        }
        sub_879494(arg0);
        auto call_4_2 = sub_13fdad0();
        if (((call_4_2) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2574520)) + 5212))) == 0) {
                sub_87979c(arg0);
            }
        }
        local_4 = -1;
        auto call_7_1 = sub_13ff6a4(&local_4);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) {
            auto call_8_1 = operator_new@plt(16);
            sub_87a014();
            *(int32_t*)((char*)(call_8_1) + 0xc) = ((int32_t)(local_4));
            auto call_8_3 = sub_87938c(arg0, call_8_1, 1);
            x0 = (int64_t)(call_8_3);
        }
        return x0;
        // 0x879280..0x87938c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x87938c (264 bytes, 66 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87938c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        if (*(int64_t*)((char*)(x0) + 0x150) == 0) {
            auto call_1_1 = operator_new@plt(88);
            auto call_1_2 = Sexy_RtObject_InitVtable_0x1639f68();
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x40) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)(call_1_1) = &vtable_QueuedActions;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x150) = call_1_1;
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x8 != *(int64_t*)((char*)(x21) + 0x18)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 8);
            if ((((int32_t)x20) & 1) != 0) goto loc_879440;
            goto loc_879454;
        }
        auto call_5_1 = sub_87a8f0((x21 + 8), sp);
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & 1) != 0) {
            loc_879440:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x50))) == 0) {
                *(uint8_t*)((char*)(x8) + 0x50) = 1;
            }
        }
        loc_879454:
        return x0;
        // 0x87938c..0x879494: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x879a68 (260 bytes, 65 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_879a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_CalendarUnlockAction;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x879b6c);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0x877a94, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x879a68..0x879b6c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x87ab18 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87ab18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_87ac38;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_87abc4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_87abc4:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_87abd0: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_87ac38:
        x23 = 0;
        goto loc_87abd0;
        // 0x87ab18..0x87ac5c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa3d278 (236 bytes, 59 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3d278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_3_1 = sub_a3fee0();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto vcall_4_1 = x19->vfunc_48();
                x0 = (int64_t)(vcall_4_1);
                goto loc_a3d31c;
            }
        }
        x0 = 0;
        loc_a3d31c:
        return (((int32_t)x0) & 1);
        // 0xa3d278..0xa3d364: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa3fee0 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3fee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25776a0) = call_1_1;
            auto call_1_2 = sub_d10f80();
            call_1_1->vfunc_8("WorldMap_BackButton", call_1_2, g_data_0xa3ffb0);
            sub_a3fff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        }
        return x0;
        // 0xa3fee0..0xa3ff48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3fff0 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3fff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_BackButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa400c0, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa3fff0..0xa400b8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc751f8 (184 bytes, 46 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c751f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_c75130();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            std::string sso_0 = "calendar_unlock";
            auto call_1_2 = sub_1246048(call_1_1, sp);
            x20 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
            if (((local_0) & 1) == 0) goto loc_c7526c;
            operator_delete@plt(local_10);
            goto loc_c7526c;
        }
        x20 = 0;
        loc_c7526c:
        return (((int32_t)x20) & 1);
        // 0xc751f8..0xc752b0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc757fc (488 bytes, 122 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c757fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_c78110();
        auto call_0_2 = sub_c75390();
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_c74e4c();
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b408(x20);
            local_8 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_3_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            if (x22 != *(int64_t*)((char*)(x19) + 0x30)) {
                do {
                    if ((uint64_t)(*(int64_t*)(x22)) < (uint64_t)(x20)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x8)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(local_8);
                            if (x8 != local_10) {
                                *(int64_t*)(x8) = x22;
                                local_8 = (int64_t)((local_8 + 8));
                            } else {
                                sub_c7a718(sp, &local_18);
                            }
                        }
                    }
                    x22 = (int64_t)((x22 + 112));
                } while (x22 != *(int64_t*)((char*)(x19) + 0x30));
                if (x20 != x19) {
                    do {
                        auto call_11_1 = sub_8bf6fc();
                        auto call_11_2 = sub_123fa6c(call_11_1, *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x10));
                        x22 = (int64_t)(*(int64_t*)(x20));
                        if (((int32_t)(call_11_2)) == -1) {
                            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x10))));
                            auto call_12_1 = sub_8bf6fc();
                            x0 = (int64_t)(call_12_1);
                            x8 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x4c8));
                            if (*(int64_t*)((char*)(x0) + 0x4c8) != *(int64_t*)((char*)(x0) + 0x4d0)) {
                                *(__int128*)(x8) = *(__int128*)(&local_18);
                                *(int64_t*)((char*)(x0) + 0x4c8) = (*(int64_t*)((char*)(x0) + 0x4c8) + 16);
                            } else {
                                sub_c7acc4((x0 + 1216), &local_18);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x19 != x20);
                }
                if (x19 != 0) {
                    operator_delete@plt(x19);
                }
            }
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_21_1 = sub_9ebcec();
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0xc757fc..0xc759e4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xcabd0c (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_66511c(*(int64_t*)((char*)(arg0) + 0x8));
        // 0xcabd0c..0xcabd14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4db4 (20 bytes, 5 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0);
        // 0xce4db4..0xce4dc8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108e6e0 (96 bytes, 24 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        x19 = 0x25a4618;
        if (((int32_t)(vcall_0_1)) == 2) {
            x0 = 1;
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x38)))->vfunc_4();
            x0 = (int64_t)((((int32_t)(vcall_2_1)) == 1));
        }
        return x0;
        // 0x108e6e0..0x108e740: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x108e768 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_6(arg0);
        // 0x108e768..0x108e790: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f9284 (16 bytes, 4 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) != 7);
        // 0x11f9284..0x11f9294: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12cecd0 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cecd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            x20 = (int64_t)((arg0 + 32));
            x22 = (int64_t)((arg0 + 40));
            x23 = 1;
            loc_12ced00: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) {
                x21 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) == 0) {
                    x21->vfunc_7();
                    *(uint8_t*)((char*)(x21) + 0x8) = ((int32_t)x23);
                }
                auto vcall_5_1 = x21->vfunc_8();
                x0 = (int64_t)(vcall_5_1);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x9))) != 0) {
                    x21->vfunc_9();
                    auto vcall_6_2 = x21->vfunc_3();
                    x0 = (int64_t)(vcall_6_2);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - (x21 + 8)) != 0) {
                        auto call_7_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_7_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    } else {
                        x8 = (int64_t)(x21);
                    }
                    *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
                    x9 = (int64_t)((x21 + (x24 << 3)));
                    if (x8 != x9) {
                        if (x8 != x9) goto loc_12ced00;
                        goto loc_12cedd8;
                    }
                    if (*(int64_t*)((char*)(arg0) + 0x38) == 0) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) == 0) {
                            loc_12cedd8:
                            return x0;
                        }
                    }
                    auto vcall_14_1 = x20->vfunc_9();
                    *(int32_t*)((char*)(x22) + 0x18) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    x0 = (int64_t)(vcall_14_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) goto loc_12ced00;
                }
            }
        }
        goto loc_12cedd8;
        // 0x12cecd0..0x12cedec: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x23a6380) ---
    //   [0] 0x877b00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x877c88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x878478  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x878634  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x878d8c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x8786d0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x8788c0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x8789fc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x878b34  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x878d3c  own implementation (rendered above); introduced by AdaptorGameModeSelectionScreen
};
