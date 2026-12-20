// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UILimitedTimeBanner | VTable: 0x23b1b20 (93 virtual slots) | type_info 0x23b2590
// C++ name: PVZ2UILimitedTimeBanner
// Inheritance (RTTI primary bases): PVZ2UILimitedTimeBanner -> PVZ2UICardBanner -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UILimitedTimeBanner : public PVZ2UICardBanner {
public:
    // Member Fields (36 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_44; // +0x44
    float f32_48; // +0x48
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    int32_t i32_54; // +0x54
    int32_t i32_58; // +0x58
    int32_t i32_5c; // +0x5c
    uint8_t u8_65; // +0x65
    uint8_t u8_66; // +0x66
    uint8_t u8_68; // +0x68
    uint8_t u8_69; // +0x69
    uint8_t u8_6a; // +0x6a
    int32_t i32_6c; // +0x6c
    uint8_t u8_70; // +0x70
    uint8_t u8_72; // +0x72
    uint8_t u8_77; // +0x77
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    double f64_90; // +0x90
    float f32_94; // +0x94
    double f64_98; // +0x98
    float f32_9c; // +0x9c
    uint8_t u8_b4; // +0xb4
    uint8_t u8_b5; // +0xb5
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0

    // vtable[0] @ 0x14cbab4 (104 bytes, 26 instructions)
    // strings: ["Widget"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25982d0) = call_1_1;
            auto call_1_2 = sub_163dfd4();
            call_1_1->vfunc_8("Widget", call_1_2, g_data_0x14cbb1c);
            sub_14cbbc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        }
        return x0;
        // 0x14cbab4..0x14cbb1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14cbc84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14cbc84..0x14cbc8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x919dc4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UILimitedTimeBanner;
        if (((this->u8_b8) & 1) != 0) {
            operator_delete@plt(this->ptr_c8);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x919dc4..0x919e04: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x919e04 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UILimitedTimeBanner;
        if (((this->u8_b8) & 1) != 0) {
            operator_delete@plt(this->ptr_c8);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x919e04..0x919e4c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x163a0b8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_0() /* Sexy::RtObject::vfunc_0 */;
        return vcall_0_1->vfunc_7(arg1);
        // 0x163a0b8..0x163a0ec: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x163a0ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x163a0ec..0x163a0f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x163a0f4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = this->vfunc_0() /* Sexy::RtObject::vfunc_0 */;
        x0 = (int64_t)(vcall_0_1);
        loc_163a114: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if (x8 == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if (x0 != 0) goto loc_163a114;
            return x0;
        }
        return sub_1620d3c(x8, this, *(int64_t*)((char*)(arg1) + 0x8), (arg1 + 16), (arg1 + 40));
        // 0x163a0f4..0x163a150: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x5af9b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5af9b4..0x5af9bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x163e4ac (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = this->ptr_44;
        *(int64_t*)((char*)(sret_x8) + 0x8) = this->ptr_4c;
        return;
        // 0x163e4ac..0x163e4bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x163e4bc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = this->ptr_4c;
        return;
        // 0x163e4bc..0x163e4c8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x163e4c8 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0, local_c = 0;
        this->vfunc_8(/* sret_x8= */ &local_18) /* Sexy::WidgetContainer::vfunc_8 */;
        arg1->vfunc_8(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)(local_18);
        if (((int32_t)((((int32_t)(local_10)) + ((int32_t)(x8))))) > ((int32_t)(x10))) {
            x9 = (int64_t)(local_c);
            x11 = (int64_t)(local_1c);
            if (((int32_t)((((int32_t)(local_14)) + ((int32_t)(x9))))) > ((int32_t)(x11))) {
                if (((int32_t)x8) < ((int32_t)((((int32_t)(local_20)) + ((int32_t)x10))))) {
                    x0 = (int64_t)((((int32_t)x9) < ((int32_t)((((int32_t)(local_24)) + ((int32_t)x11))))));
                    goto loc_163e564;
                }
            }
        }
        x0 = 0;
        loc_163e564:
        return x0;
        // 0x163e4c8..0x163e588: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x163e588 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 8));
        x9 = (int64_t)(this->ptr_10);
        if ((x0 + 8) != x0->ptr_10) {
            loc_163e5c0: // loop header
            if (*(int64_t*)((char*)(x9) + 0x10) != arg1) {
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                if (x8 != x9) goto loc_163e5c0;
            }
        }
        if (x8 == x9) {
            sub_163e664(this, sp, arg1);
            *(int64_t*)((char*)(arg1) + 0x20) = this->ptr_20;
            *(int64_t*)((char*)(arg1) + 0x28) = this;
            if (this->ptr_20 != 0) {
                arg1->vfunc_31();
                arg1->vfunc_28();
                sub_15564cc(this->ptr_20);
            }
            auto vcall_6_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
            x0 = (int64_t)(vcall_6_1);
        }
        return x0;
        // 0x163e588..0x163e664: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x163e78c (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 8));
        x20 = (int64_t)(this->ptr_10);
        x21 = (int64_t)(arg1);
        if ((x0 + 8) != x0->ptr_10) {
            loc_163e7b4: // loop header
            if (*(int64_t*)((char*)(x20) + 0x10) != arg1) {
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x8 != x20) goto loc_163e7b4;
            }
        }
        if (x8 != x20) {
            sub_14cbf30(arg1);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8) = *(int64_t*)((char*)(x20) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) = *(int64_t*)(x20);
            this->ptr_18 = (this->ptr_18 - 1);
            auto call_4_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_4_2);
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (this->ptr_30 == x20) {
                this->ptr_30 = x21;
                this->u8_68 = 1;
            }
        }
        return x0;
        // 0x163e78c..0x163e82c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x163e754 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_10);
        x9 = (int64_t)((this + 8));
        if (x9 == x8) {
        } else {
            loc_163e774:
            if (*(int64_t*)((char*)(x8) + 0x10) != x1) goto loc_163e768;
        }
        do {
            return (x9 != x8);
            loc_163e768: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        } while (x9 == x8);
        goto loc_163e774;
        // 0x163e754..0x163e78c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x163fb58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x163fb58..0x163fb5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x163fb5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x163fb5c..0x163fb60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x163e40c (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0->ptr_18 != 0) {
            x23 = (int64_t)((((int32_t)x21) ^ 1));
            do {
                auto vcall_2_1 = this->vfunc_12(*(int64_t*)((char*)(this->ptr_10) + 0x10)) /* Sexy::WidgetContainer::vfunc_12 */;
                x0 = (int64_t)(vcall_2_1);
                x22 = (int64_t)(*(int64_t*)((char*)(this->ptr_10) + 0x10));
                if ((((int32_t)x19) & 1) != 0) {
                    auto vcall_3_1 = x22->vfunc_16((((int32_t)x21) & 1), 1);
                    x0 = (int64_t)(vcall_3_1);
                }
                if ((((int32_t)((((int32_t)((x22 == 0))) | ((int32_t)x23)))) & 1) == 0) {
                    auto vcall_5_1 = x22->vfunc_3();
                    x0 = (int64_t)(vcall_5_1);
                }
            } while (this->ptr_18 != 0);
        }
        return x0;
        // 0x163e40c..0x163e4ac: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x163f148 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this->ptr_10);
        x21 = (int64_t)((this + 8));
        if ((x0 + 8) != x0->ptr_10) {
            x19 = (int64_t)((((int32_t)x1) & 1));
            do {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_50(((int32_t)x19));
                x0 = (int64_t)(vcall_2_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x21 != x20);
        }
        return x0;
        // 0x163f148..0x163f19c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x163fbc8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(this->i32_58)) | 16))) : ((int32_t)((((int32_t)(this->i32_58)) & 0xffffffef))));
        this->i32_58 = ((int32_t)(v0_1));
        return;
        // 0x163fbc8..0x163fbe4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x163fb60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x163fb60..0x163fb64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x163ead0 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        local_4 = 0;
        auto call_0_1 = sub_163ea30(this, arg1, arg2, &local_4);
        x0 = (int64_t)(call_0_1);
        return (((int32_t)x0) & 1);
        // 0x163ead0..0x163eb20: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x163eb20 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)((this + 8));
        x20 = (int64_t)(this->ptr_10);
        if (x19 != x20) {
            x21 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + 0x67) = ((int32_t)x21);
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_21();
                x0 = (int64_t)(vcall_2_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x19 != x20);
        }
        return x0;
        // 0x163eb20..0x163eb84: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x163eb84 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x0 = (int64_t)(this->ptr_10);
        x22 = (int64_t)((this + 8));
        if (x22 != x0) {
            loc_163ebbc: // loop header
            if (*(int64_t*)((char*)(x0) + 0x10) != arg1) {
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (x22 != x0) goto loc_163ebbc;
            }
        }
        if (x22 != x0) {
            if (this->ptr_30 != x0) {
                x8 = (int64_t)((x0 + 8));
            } else {
                this->u8_68 = 1;
                this->ptr_30 = *(int64_t*)((x0 + 0x8));
                x8 = (int64_t)((x0 + 0x8));
            }
            *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
            *(int64_t*)(*(int64_t*)(x8)) = *(int64_t*)(x0);
            this->ptr_18 = (this->ptr_18 - 1);
            operator_delete@plt(x0);
            sub_163e664(this, sp, arg1);
            auto vcall_7_3 = arg1->vfunc_43();
            x0 = (int64_t)(vcall_7_3);
        }
        return x0;
        // 0x163eb84..0x163ec70: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x163ec70 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_10);
        x8 = (int64_t)((this + 8));
        if (x8 != x0) {
            loc_163eca8: // loop header
            if (*(int64_t*)((char*)(x0) + 0x10) != arg1) {
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if (x8 != x0) goto loc_163eca8;
            }
        }
        if (x8 != x0) {
            if (this->ptr_30 != x0) {
                x8 = (int64_t)((x0 + 8));
            } else {
                this->u8_68 = 1;
                this->ptr_30 = *(int64_t*)((x0 + 0x8));
                x8 = (int64_t)((x0 + 0x8));
            }
            *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
            *(int64_t*)(*(int64_t*)(x8)) = *(int64_t*)(x0);
            this->ptr_18 = (this->ptr_18 - 1);
            operator_delete@plt(x0);
            sub_163e664(this, sp, arg1);
            auto vcall_7_3 = arg1->vfunc_43();
            x0 = (int64_t)(vcall_7_3);
        }
        return x0;
        // 0x163ec70..0x163ed60: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x163ed60 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0;
        if (arg2 != 0) {
            *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x60)));
        }
        x0 = (int64_t)(this->ptr_10);
        x23 = (int64_t)((this + 8));
        if (x23 == x0) {
        } else {
            loc_163edbc:
            if (*(int64_t*)((char*)(x0) + 0x10) != arg1) goto loc_163edb0;
        }
        do {
            local_0 = (int64_t)(x0);
            if (x23 != x0) {
                if (this->ptr_30 != x0) {
                    x8 = (int64_t)((x0 + 8));
                } else {
                    this->u8_68 = 1;
                    this->ptr_30 = *(int64_t*)((x0 + 0x8));
                    x8 = (int64_t)((x0 + 0x8));
                }
                *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
                *(int64_t*)(*(int64_t*)(x8)) = *(int64_t*)(x0);
                this->ptr_18 = (this->ptr_18 - 1);
                operator_delete@plt(x0);
                x8 = (int64_t)(this->ptr_10);
                if (x23 == x8) {
                } else {
                    loc_163ee38:
                    if (*(int64_t*)((char*)(x8) + 0x10) != arg2) goto loc_163ee2c;
                }
                loc_163ee44:
                local_0 = (int64_t)(x8);
                sub_163e664(this, sp, arg1);
                auto vcall_14_2 = arg1->vfunc_43();
                x0 = (int64_t)(vcall_14_2);
            }
            return x0;
            loc_163edb0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        } while (x23 == x0);
        goto loc_163edbc;
        loc_163ee2c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x23 == x8) goto loc_163ee44;
        goto loc_163ee38;
        // 0x163ed60..0x163ee94: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x163ee94 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0;
        if (arg2 != 0) {
            *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x60)));
        }
        x0 = (int64_t)(this->ptr_10);
        x23 = (int64_t)((this + 8));
        if (x23 == x0) {
        } else {
            loc_163eef0:
            if (*(int64_t*)((char*)(x0) + 0x10) != arg1) goto loc_163eee4;
        }
        do {
            local_0 = (int64_t)(x0);
            if (x23 != x0) {
                if (this->ptr_30 != x0) {
                    x8 = (int64_t)((x0 + 8));
                } else {
                    this->u8_68 = 1;
                    this->ptr_30 = *(int64_t*)((x0 + 0x8));
                    x8 = (int64_t)((x0 + 0x8));
                }
                *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
                *(int64_t*)(*(int64_t*)(x8)) = *(int64_t*)(x0);
                this->ptr_18 = (this->ptr_18 - 1);
                operator_delete@plt(x0);
                x8 = (int64_t)(this->ptr_10);
                if (x23 == x8) {
                } else {
                    loc_163ef6c:
                    if (*(int64_t*)((char*)(x8) + 0x10) != arg2) goto loc_163ef60;
                }
                loc_163ef78:
                local_0 = (int64_t)(x8);
                if (x23 != x8) {
                    local_0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                }
                sub_163e664(this, sp, arg1);
                auto vcall_16_2 = arg1->vfunc_43();
                x0 = (int64_t)(vcall_16_2);
            }
            return x0;
            loc_163eee4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        } while (x23 == x0);
        goto loc_163eef0;
        loc_163ef60: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x23 == x8) goto loc_163ef78;
        goto loc_163ef6c;
        // 0x163ee94..0x163efd8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x163efd8 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this->ptr_28);
        d8 = (double)(this->f64_44);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_26(/* sret_x8= */ sp);
            d8 = (double)(simd_add_2s(*(double*)(&local_0), d8)); // 0x163f020
            x0 = (int64_t)(vcall_1_1);
        }
        *(double*)(sret_x8) = d8;
        return x0;
        // 0x163efd8..0x163f050: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x163f19c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_28);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            return x0->vfunc_30(x8);
        }
        *(uint8_t*)((char*)(x8) + 0x67) = 1;
        return x0;
        // 0x163f19c..0x163f1c4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x163f1c4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_28);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            return x0->vfunc_29(x8);
        }
        *(uint8_t*)((char*)(x8) + 0x67) = 1;
        return x0;
        // 0x163f1c4..0x163f1ec: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x163f1ec (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto vcall_0_1 = this->vfunc_28() /* Sexy::WidgetContainer::vfunc_28 */;
        *(uint8_t*)((char*)(arg1) + 0x67) = 1;
        x0 = (int64_t)(vcall_0_1);
        if (this->ptr_28 == 0) {
            x8 = (int64_t)(this->ptr_10);
            x24 = (int64_t)((this + 8));
            x25 = (int64_t)(this->ptr_10);
            if (x24 != x8) {
                loc_163f240: // loop header
                if (*(int64_t*)((char*)(x25) + 0x10) != arg1) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x24 != x25) goto loc_163f240;
                }
            }
            if (x24 != x25) {
                if (x25 != x8) {
                    x26 = (int64_t)(x25);
                    do {
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x10));
                        x26 = (int64_t)(*(int64_t*)(x26));
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x75))) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x64))) == 0) {
                                    auto v10_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x44))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x44)))) >> 31)));
                                    auto v10_2 = ((((int32_t)(this->i32_4c)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44))))))) ? ((int32_t)(this->i32_4c)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44)))))));
                                    x22 = (int64_t)(v10_1);
                                    x27 = (int64_t)((((int32_t)(v10_2)) - ((int32_t)(v10_1))));
                                    if ((((int32_t)(v10_2)) - ((int32_t)(x22))) >= 0) {
                                        auto v11_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))) >> 31)));
                                        auto v11_2 = ((((int32_t)(this->i32_50)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))))))) ? ((int32_t)(this->i32_50)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))))));
                                        x23 = (int64_t)(v11_1);
                                        x28 = (int64_t)((((int32_t)(v11_2)) - ((int32_t)(v11_1))));
                                        if ((((int32_t)(v11_2)) - ((int32_t)(x23))) >= 0) goto loc_163f2e4;
                                    }
                                    x22 = 0;
                                    x23 = 0;
                                    x27 = 0;
                                    x28 = 0;
                                    loc_163f2e4:
                                    auto vcall_13_1 = x21->vfunc_90(((int32_t)x22), ((int32_t)x23));
                                    if (((vcall_13_1) & 1) != 0) {
                                        auto vcall_14_1 = x21->vfunc_90((((int32_t)((((int32_t)x22) + ((int32_t)x27)))) - 1), (((int32_t)((((int32_t)x23) + ((int32_t)x28)))) - 1));
                                        if (((vcall_14_1) & 1) != 0) goto loc_163f3bc;
                                    }
                                }
                            }
                            auto vcall_15_1 = x21->vfunc_10(arg1);
                            x0 = (int64_t)(vcall_15_1);
                            if (((x0) & 1) != 0) {
                                auto vcall_16_1 = this->vfunc_30(x21) /* Sexy::WidgetContainer::vfunc_30 */;
                                x0 = (int64_t)(vcall_16_1);
                            }
                        }
                    } while (this->ptr_10 != x26);
                }
                loc_163f35c: // loop header
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) != 0) {
                    auto vcall_19_1 = x21->vfunc_10(arg1);
                    x0 = (int64_t)(vcall_19_1);
                    if (((x0) & 1) != 0) {
                        auto vcall_20_1 = this->vfunc_30(x21) /* Sexy::WidgetContainer::vfunc_30 */;
                        x0 = (int64_t)(vcall_20_1);
                    }
                }
                x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x24 != x25) goto loc_163f35c;
            }
        }
        return x0;
        loc_163f3bc:
        auto vcall_23_1 = x21->vfunc_27();
        x0 = (int64_t)(vcall_23_1);
        goto loc_163f35c;
        // 0x163f1ec..0x163f3d0: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x163f3d0 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x67))) == 0) {
            auto vcall_1_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
            *(uint8_t*)((char*)(arg1) + 0x67) = 1;
            x0 = (int64_t)(vcall_1_1);
            if (this->ptr_28 == 0) goto loc_163f428;
        }
        loc_163f414: // loop header
        return x0;
        loc_163f428:
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x64))) != 0) {
            return this->vfunc_29(arg1) /* Sexy::WidgetContainer::vfunc_29 */;
        }
        x22 = (int64_t)(this->ptr_10);
        x23 = (int64_t)((this + 8));
        if (x23 == x22) goto loc_163f414;
        x24 = 0;
        do {
            x8 = (int64_t)((((int32_t)x24) | ((int32_t)((*(int64_t*)((char*)(x22) + 0x10) == arg1)))));
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x21 != arg1) {
                if ((((int32_t)x24) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) != 0) {
                        auto vcall_10_1 = x21->vfunc_10(arg1);
                        x0 = (int64_t)(vcall_10_1);
                        if (((x0) & 1) != 0) {
                            auto vcall_11_1 = this->vfunc_30(x21) /* Sexy::WidgetContainer::vfunc_30 */;
                            x0 = (int64_t)(vcall_11_1);
                        }
                    }
                    x8 = (int64_t)(((int32_t)x24));
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            x24 = (int64_t)(((int32_t)x8));
        } while (x23 != x22);
        goto loc_163f414;
        // 0x163f3d0..0x163f4cc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x163f050 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_10);
        x22 = (int64_t)((this + 8));
        if ((x0 + 8) != x0->ptr_10) {
            do {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + 0x20) = arg1;
                ((RtObject*)(*(int64_t*)((char*)(x21) + 0x10)))->vfunc_31(arg1);
                auto vcall_1_2 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
                x0 = (int64_t)(vcall_1_2);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            } while (x22 != x21);
        }
        return x0;
        // 0x163f050..0x163f0bc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x163f0bc (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(this->ptr_10);
        x23 = (int64_t)((this + 8));
        if ((x0 + 8) != x0->ptr_10) {
            do {
                arg1->vfunc_14(*(int64_t*)((char*)(x22) + 0x10));
                auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x10)))->vfunc_32(arg1);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + 0x20) = 0;
                x0 = (int64_t)(vcall_1_2);
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (x23 != x22);
        }
        if (*(int64_t*)((char*)(arg1) + 0xa0) == this) {
            *(int64_t*)((char*)(arg1) + 0xa0) = 0;
        }
        return x0;
        // 0x163f0bc..0x163f148: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x14cc4f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_WidgetContainer_vfunc_33_0x163f4cc(this);
        // 0x14cc4f8..0x14cc4fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x163f4dc (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(this->i32_54)) | ((int32_t)(*(int32_t*)(arg1)))))) & (~((int32_t)(this->i32_58))));
        *(int32_t*)(arg1) = ((int32_t)(v0_1));
        auto v0_2 = (((int32_t)((((int32_t)(this->i32_54)) | ((int32_t)(*(int32_t*)((arg1 + 0x4))))))) & (~((int32_t)(this->i32_58))));
        *(int32_t*)((arg1 + 0x4)) = ((int32_t)(v0_2));
        x0 = (int64_t)(this);
        x21 = (int64_t)(*(int32_t*)(arg1));
        x22 = (int64_t)(*(int32_t*)((arg1 + 0x4)));
        x24 = (int64_t)((arg1 + 0x4));
        if ((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) ? ((int32_t)(v0_2)) : ((int32_t)(v0_1))))) & (1ULL << 1)) != 0) {
            auto vcall_1_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
            x0 = (int64_t)(vcall_1_1);
        }
        x23 = (int64_t)(this->ptr_20);
        if (x23 != 0) {
            if ((((int32_t)(*(uint8_t*)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) ? arg1 : arg1)))) & 1) != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x40));
                if (this->ptr_38 != x8) {
                    this->ptr_38 = x8;
                    auto vcall_5_1 = this->vfunc_33() /* Sexy::WidgetContainer::vfunc_33 */;
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            this->ptr_30 = this->ptr_10;
            x8 = (int64_t)(this->ptr_10);
            x24 = (int64_t)((this + 8));
            if (x24 != x8) {
                x25 = 1;
                loc_163f5a0: // loop header
                this->u8_68 = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if (x0 == *(int64_t*)((char*)(x23) + 0xe0)) {
                    *(uint8_t*)((char*)(arg1) + 0x8) = ((int32_t)x25);
                }
                auto vcall_10_1 = x0->vfunc_34(arg1);
                x0 = (int64_t)(vcall_10_1);
                x8 = (int64_t)(this->ptr_30);
                if (((int32_t)(this->u8_68)) != 0) {
                    if (x8 != x24) goto loc_163f5a0;
                    goto loc_163f5f0;
                }
                this->ptr_30 = *(int64_t*)((char*)(x8) + 0x8);
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x8 != x24) goto loc_163f5a0;
            }
            loc_163f5f0:
            this->u8_68 = 1;
        }
        *(int32_t*)(arg1) = ((int32_t)x21);
        *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)x22);
        return x0;
        // 0x163f4dc..0x163f62c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x14cc4fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc4fc..0x14cc500: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x163f630 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(this->i32_54)) | ((int32_t)(*(int32_t*)(arg1)))))) & (~((int32_t)(this->i32_58))));
        *(int32_t*)(arg1) = ((int32_t)(v0_1));
        auto v0_2 = (((int32_t)((((int32_t)(this->i32_54)) | ((int32_t)(*(int32_t*)((arg1 + 0x4))))))) & (~((int32_t)(this->i32_58))));
        *(int32_t*)((arg1 + 0x4)) = ((int32_t)(v0_2));
        x0 = (int64_t)(this);
        x8 = (int64_t)((arg1 + 0x4));
        x21 = (int64_t)(*(int32_t*)(arg1));
        x22 = (int64_t)(*(int32_t*)((arg1 + 0x4)));
        x23 = (int64_t)(this->ptr_20);
        if (x0->ptr_20 != 0) {
            if ((((int32_t)(*(uint8_t*)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) ? x8 : arg1)))) & 1) != 0) {
                auto vcall_2_1 = this->vfunc_35(farg0) /* Sexy::WidgetContainer::vfunc_35 */;
                x0 = (int64_t)(vcall_2_1);
            }
            this->ptr_30 = this->ptr_10;
            x8 = (int64_t)(this->ptr_10);
            x24 = (int64_t)((this + 8));
            if (x24 != x8) {
                x25 = 1;
                loc_163f6cc: // loop header
                this->u8_68 = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if (x0 == *(int64_t*)((char*)(x23) + 0xe0)) {
                    *(uint8_t*)((char*)(arg1) + 0x8) = ((int32_t)x25);
                }
                auto vcall_7_1 = x0->vfunc_36(arg1, farg0);
                x0 = (int64_t)(vcall_7_1);
                x8 = (int64_t)(this->ptr_30);
                if (((int32_t)(this->u8_68)) != 0) {
                    if (x8 != x24) goto loc_163f6cc;
                    goto loc_163f720;
                }
                this->ptr_30 = *(int64_t*)((char*)(x8) + 0x8);
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x8 != x24) goto loc_163f6cc;
            }
            loc_163f720:
            this->u8_68 = 1;
        }
        *(int32_t*)(arg1) = ((int32_t)x21);
        *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)x22);
        return x0;
        // 0x163f630..0x163f758: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x918f30 (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_111b408(x21);
        auto call_2_2 = std_chrono_system_clock_from_time_t@plt();
        auto call_2_3 = std_chrono_system_clock_from_time_t@plt(this->ptr_d8);
        if ((call_2_2 - call_2_3) >= 0xf4240) {
            sub_918778(this);
            sub_918d24(this);
        }
        local_28 = 0;
        local_38 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)(*(int32_t*)((char*)(this->ptr_d0) + 0x48)))))));
        local_3c = 0;
        local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_d0) + 0x48))));
        local_44 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_d0) + 0x4c))));
        sub_1550598(arg1, this->ptr_d0, &local_38, &local_28);
        auto call_4_2 = sub_78dc64(*(int64_t*)(0x2575ab8));
        local_10 = 0;
        local_20 = 0;
        x8 = (int64_t)((this + 0xb8));
        x21 = (int64_t)(call_4_2);
        x23 = (int64_t)(local_38);
        x24 = (int64_t)(local_3c);
        x25 = (int64_t)(local_40);
        x26 = (int64_t)(local_44);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_10, this->ptr_c8, this->ptr_c0);
        }
        sub_153bc90(sp, 1);
        auto call_7_2 = sub_16b3df4(x21, arg1, &local_10, 1, 1, sp, 0, ((float)((int32_t)x23)), ((float)((int32_t)x24)), ((float)((int32_t)x25)), ((float)((int32_t)x26)));
        x0 = (int64_t)(call_7_2);
        if (((local_10) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x918f30..0x9190f0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x163f75c (908 bytes, 227 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            if (((int32_t)(this->i32_5c)) > ((int32_t)(*(int32_t*)((char*)(x0) + 0xc0)))) {
                auto call_2_1 = sub_15556a4();
                x0 = (int64_t)(call_2_1);
            }
        }
        auto v3_1 = (((int32_t)((((int32_t)(this->i32_54)) | ((int32_t)(*(int32_t*)(arg1)))))) & (~((int32_t)(this->i32_58))));
        *(int32_t*)(arg1) = ((int32_t)(v3_1));
        auto v3_2 = (((int32_t)((((int32_t)(this->i32_54)) | ((int32_t)(*(int32_t*)((arg1 + 0x4))))))) & (~((int32_t)(this->i32_58))));
        *(int32_t*)((arg1 + 0x4)) = ((int32_t)(v3_2));
        x22 = (int64_t)((arg1 + 0x4));
        x23 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)(*(int32_t*)((arg1 + 0x4)));
        if (((int32_t)(this->u8_66)) != 0) {
            auto call_4_1 = sub_1551be4(arg2);
            x0 = (int64_t)(call_4_1);
        }
        if (((int32_t)(this->u8_65)) != 0) {
            if ((((int32_t)(*(uint8_t*)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) ? x22 : arg1)))) & (1ULL << 3)) != 0) {
                this->vfunc_9(/* sret_x8= */ &local_8) /* Sexy::WidgetContainer::vfunc_9 */;
                auto call_7_2 = sub_1551c9c(arg2, &local_8);
                x0 = (int64_t)(call_7_2);
            }
        }
        x8 = (int64_t)(*(int32_t*)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) ? x22 : arg1)));
        if (this->ptr_18 != 0) {
            if ((((int32_t)x8) & (1ULL << 2)) != 0) {
                sub_154e9ac(arg2);
                this->vfunc_37(arg2) /* Sexy::WidgetContainer::vfunc_37 */;
                auto call_10_3 = sub_154eb48(arg2);
                x0 = (int64_t)(call_10_3);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a44b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_163fa88;
            loc_163f87c: // loop header
            if (((int32_t)(this->u8_69)) == 0) goto loc_163f940;
            loc_163f884: // loop header
            if (((int32_t)(this->u8_6a)) == 0) goto loc_163f8ec;
            auto vcall_14_1 = ((RtObject*)(this->ptr_28))->vfunc_9(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(g_data_0x25a44a8) + 0x8) = ((int32_t)(local_10));
            *(int32_t*)((char*)(g_data_0x25a44a8) + 0xc) = ((int32_t)(local_14));
            d0 = (double)(simd_add_2s(*(double*)((char*)(this->ptr_28) + 0x44), *(double*)(&local_8))); // 0x163f8bc
            *(double*)(g_data_0x25a44a8) = d0;
            x0 = (int64_t)(vcall_14_1);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_14);
            x10 = (int64_t)(std::bit_cast<uint32_t>(d0));
            x11 = (int64_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)));
            goto loc_163f918;
        }
        if ((((int32_t)x8) & (1ULL << 2)) != 0) {
            auto vcall_16_1 = this->vfunc_37(arg2) /* Sexy::WidgetContainer::vfunc_37 */;
            x0 = (int64_t)(vcall_16_1);
        }
        loc_163fa50:
        *(int32_t*)(arg1) = ((int32_t)x23);
        *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)x24);
        return x0;
        loc_163f8ec:
        auto vcall_17_1 = this->vfunc_9(/* sret_x8= */ &local_8) /* Sexy::WidgetContainer::vfunc_9 */;
        *(int32_t*)(g_data_0x25a44a8) = ((int32_t)(local_8));
        *(int32_t*)((char*)(g_data_0x25a44a8) + 0x4) = ((int32_t)(local_c));
        *(int32_t*)((char*)(g_data_0x25a44a8) + 0x8) = ((int32_t)(local_10));
        *(int32_t*)((char*)(g_data_0x25a44a8) + 0xc) = ((int32_t)(local_14));
        x0 = (int64_t)(vcall_17_1);
        x8 = (int64_t)(local_10);
        x9 = (int64_t)(local_14);
        x10 = (int64_t)(local_8);
        x11 = (int64_t)(local_c);
        loc_163f918:
        *(int32_t*)(g_data_0x25a44a8) = ((int32_t)((((int32_t)x10) - ((int32_t)(this->i32_6c)))));
        *(int32_t*)((char*)(g_data_0x25a44a8) + 0x4) = ((int32_t)((((int32_t)x11) - ((int32_t)(this->i32_6c)))));
        *(int32_t*)((char*)(g_data_0x25a44a8) + 0x8) = ((int32_t)((((int32_t)x8) + ((int32_t)((((int32_t)(this->i32_6c)) << 1))))));
        *(int32_t*)((char*)(g_data_0x25a44a8) + 0xc) = ((int32_t)((((int32_t)x9) + ((int32_t)((((int32_t)(this->i32_6c)) << 1))))));
        loc_163f940: // loop header
        x26 = (int64_t)(this->ptr_10);
        x27 = (int64_t)((this + 8));
        if (x27 != x26) {
            x25 = (int64_t)(g_data_0x25a44a8);
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x26) + 0x8)) + 0x10));
                x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x70))) != 0) {
                    x8 = (int64_t)(this->ptr_20);
                    if (x8 != 0) {
                        if (x22 == *(int64_t*)((char*)(x8) + 0xe0)) goto loc_163f9f8;
                    }
                    if (((int32_t)(this->u8_69)) != 0) {
                        loc_163f984: // loop header
                        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x44))); // 0x163f994
                        auto v25_1 = (((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + ((int32_t)(((int32_t)((*(float*)((char*)(arg2) + 0x10) + s0))))));
                        x8 = (int64_t)(((int32_t)((*(float*)((char*)(arg2) + 0x10) + s0))));
                        x9 = (int64_t)(*(int32_t*)((char*)(x28) + 0x4a8));
                        if (((int32_t)(v25_1)) <= ((int32_t)(x9))) goto loc_163fa48;
                        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x48))); // 0x163f9bc
                        auto v26_1 = (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)((*(float*)((char*)(arg2) + 0x14) + s0))))));
                        x10 = (int64_t)(((int32_t)((*(float*)((char*)(arg2) + 0x14) + s0))));
                        x11 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4));
                        if (((int32_t)(v26_1)) <= ((int32_t)(x11))) goto loc_163fa48;
                        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x8))) + ((int32_t)x9)))) <= ((int32_t)x8)) goto loc_163fa48;
                        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0xc))) + ((int32_t)x11)))) <= ((int32_t)x10)) {
                            goto loc_163fa48;
                        }
                    }
                    loc_163fa08:
                    sub_154e9ac(arg2);
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x22) + 0x44))); // 0x163fa18
                    double fv31_2 = simd_pack_f32x2((*(float*)((char*)(arg2) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg2) + 0x14) + simd_lane_f32(d0, 1)));
                    *(float*)((char*)(arg2) + 0x10) = (*(float*)((char*)(arg2) + 0x10) + simd_lane_f32(d0, 0));
                    *(float*)((char*)(arg2) + 0x14) = (*(float*)((char*)(arg2) + 0x14) + simd_lane_f32(d0, 1));
                    x22->vfunc_38(arg1, arg2, fv31_2, *(double*)((char*)(arg2) + 0x10));
                    *(uint8_t*)((char*)(x22) + 0x67) = 0;
                    auto call_31_4 = sub_154eb48(arg2);
                    x0 = (int64_t)(call_31_4);
                }
                loc_163fa48:
            } while (x27 != x26);
        }
        goto loc_163fa50;
        loc_163f9f8:
        *(uint8_t*)((char*)(arg1) + 0x8) = 1;
        if (((int32_t)(this->u8_69)) != 0) goto loc_163f984;
        goto loc_163fa08;
        loc_163fa88:
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x25a44b8);
        x0 = (int64_t)(call_35_1);
        if (((int32_t)(x0)) == 0) goto loc_163f87c;
        *(int64_t*)(g_data_0x25a44a8) = 0;
        *(int64_t*)((char*)(g_data_0x25a44a8) + 0x8) = 0;
        auto call_36_1 = __cxa_guard_release@plt(g_data_0x25a44b8);
        x0 = (int64_t)(call_36_1);
        if (((int32_t)(this->u8_69)) != 0) goto loc_163f884;
        goto loc_163f940;
        // 0x163f75c..0x163fae8: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x163faec (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_40() /* Sexy::WidgetContainer::vfunc_40 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(this);
        if (x19->ptr_18 != 0) {
            *(int32_t*)(&g_data_0x25a44c0) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25a44c0))) + 1)));
        }
        x19 = (int64_t)((this + 8));
        x20 = (int64_t)(this->ptr_10);
        if (x19 != x20) {
            do {
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_39();
                x0 = (int64_t)(vcall_3_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x19 != x20);
        }
        return x0;
        // 0x163faec..0x163fb58: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x163fae8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x163fae8..0x163faec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x163fb64 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)((this + 8));
        if (this->ptr_10 == x20) {
        } else {
            loc_163fb98:
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10)))->vfunc_41();
            if (((vcall_3_1) & 1) == 0) goto loc_163fb88;
            x0 = 1;
            goto loc_163fbbc;
        }
        do {
            x0 = 0;
            loc_163fbbc:
            return x0;
            loc_163fb88: // loop header
            x20 = (int64_t)(*(int64_t*)(x20));
        } while (this->ptr_10 == x20);
        goto loc_163fb98;
        // 0x163fb64..0x163fbc8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x5af9bc (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_69 = 1;
        this->u8_6a = ((int32_t)((((int32_t)(arg2)) & 1)));
        this->i32_6c = ((int32_t)(arg3));
        return;
        // 0x5af9bc..0x5af9d4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x14cc004 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc004..0x14cc008: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x14cc010 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(x0->u8_70)) != ((int32_t)((((int32_t)(x1)) & 1)))) {
            this->u8_70 = ((int32_t)x8);
            x9 = (int64_t)(this->vtable);
            if ((((int32_t)x1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0xd8));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0xe0));
            }
            ((auto(*)(...))(x8))(this);
            x0 = (int64_t)(this->ptr_20);
            if (x0 != 0) {
                return sub_15564cc();
            }
        }
        return x0;
        // 0x14cc010..0x14cc070: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x14cc084 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        this->ptr_80 = this->ptr_78;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) >= 1) {
            x20 = 0;
            x22 = (int64_t)(((int32_t)x2));
            x23 = (int64_t)((x1 + 4));
            do {
                sub_153bc10(&local_8, *(int32_t*)((char*)(x23) - 0x4), *(int32_t*)(x23), *(int32_t*)((char*)(x23) + 0x4));
                this->vfunc_47(((int32_t)x20), &local_8) /* Sexy::Widget::vfunc_47 */;
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)((x23 + 12));
            } while (x22 != x20);
        }
        auto vcall_3_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x14cc084..0x14cc13c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x14cc13c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        this->ptr_80 = this->ptr_78;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) >= 1) {
            x20 = 0;
            x22 = (int64_t)(((int32_t)x2));
            x23 = (int64_t)((x1 + 8));
            do {
                sub_153bc20(&local_8, *(int32_t*)((char*)(x23) - 0x8), *(int32_t*)((char*)(x23) - 0x4), *(int32_t*)(x23), *(int32_t*)((char*)(x23) + 0x4));
                this->vfunc_47(((int32_t)x20), &local_8) /* Sexy::Widget::vfunc_47 */;
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)((x23 + 0x10));
            } while (x22 != x20);
        }
        auto vcall_3_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x14cc13c..0x14cc1f0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x14cc1f0 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((this + 0x78)));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x78)) + 0x8) - *(int64_t*)((this + 0x78)))) >> 4));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)((this + 0x78));
        if (((int32_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x8) - x8)) >> 4))) <= ((int32_t)(x20))) {
            x10 = (int64_t)((((int32_t)(x20)) + 1));
            if ((uint64_t)(x9) < (uint64_t)(x10)) {
                sub_14cd174(this, (x10 - x9));
                x8 = (int64_t)(this->vtable);
            } else {
                if ((nzcv & 6u) == 2u) {
                    this->ptr_80 = (x8 + (x10 << 4));
                }
            }
        }
        *(__int128*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 4)) = *(__int128*)(arg2);
        return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        // 0x14cc1f0..0x14cc27c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x14cc27c (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25982e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14cc298: // loop header
            auto v1_1 = ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x80) - *(int64_t*)((char*)(x0) + 0x78))) >> 4))) > ((int32_t)x1)) ? (*(int64_t*)((char*)(x0) + 0x78) + (((int64_t)(int32_t)(((int32_t)x1))) << 4)) : g_data_0x25982d8);
            return v1_1;
        }
        local_8 = (int64_t)(x0);
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25982e8);
        x0 = (int64_t)(local_8);
        int64_t prev_x1_2 = x1;
        x1 = (int64_t)(((int32_t)x1));
        x19 = (int64_t)(((int32_t)prev_x1_2));
        if (((int32_t)(((int32_t)(call_2_1)))) == 0) goto loc_14cc298;
        sub_153bb8c(g_data_0x25982d8);
        __cxa_guard_release@plt(g_data_0x25982e8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(((int32_t)x19));
        goto loc_14cc298;
        // 0x14cc27c..0x14cc328: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[49] @ 0x14cc328 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(this->ptr_78);
        if (((int32_t)(((uint64_t)((this->ptr_80 - x9)) >> 4))) > ((int32_t)(x1))) {
            return sub_153bb9c(x8, (x9 + (((int64_t)(int32_t)(((int32_t)x1))) << 4)));
        }
        return sub_153bb9c(x8, x2);
        // 0x14cc328..0x14cc354: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x14cc450 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(x0->u8_b4)) == ((int32_t)((((int32_t)(x1)) & 1)))) {
            loc_14cc470: // loop header
            return x0;
        }
        this->u8_b4 = ((int32_t)x8);
        if ((((int32_t)x1) & 1) != 0) {
            x0 = (int64_t)(this->ptr_20);
            if (x0 != 0) {
                x0->vfunc_14(this);
            }
            return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        }
        this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(this->ptr_20);
        if (x0 == 0) goto loc_14cc470;
        return x0->vfunc_15(this);
        // 0x14cc450..0x14cc4e4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x14cc544 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_20);
        if (x0->ptr_20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x80));
            if ((((int32_t)x1) & 1) == 0) goto loc_14cc560;
            return sub_14e6a8c(x0, 1);
        }
        return x0;
        loc_14cc560:
        return sub_14e6a8c(x0, 0);
        // 0x14cc544..0x14cc568: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x14cc354 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x0->i32_44)) == ((int32_t)(x22))) {
            if (((int32_t)(this->i32_48)) == ((int32_t)x23)) {
                if (((int32_t)(this->i32_4c)) == ((int32_t)x21)) {
                    if (((int32_t)(this->i32_50)) == ((int32_t)x20)) {
                        loc_14cc3f0:
                        return x0;
                    }
                }
            }
        }
        this->vfunc_28() /* Sexy::WidgetContainer::vfunc_28 */;
        this->i32_44 = ((int32_t)x22);
        this->i32_48 = ((int32_t)x23);
        this->i32_4c = ((int32_t)x21);
        this->i32_50 = ((int32_t)x20);
        this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            return sub_15564cc();
        }
        goto loc_14cc3f0;
        // 0x14cc354..0x14cc404: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x14cc404 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_52(((int32_t)(*(int32_t*)(arg1))), *(int32_t*)((char*)(arg1) + 0x4), *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc)) /* Sexy::Widget::vfunc_52 */;
        // 0x14cc404..0x14cc41c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x14cc41c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_52(arg1, arg2, this->i32_4c, this->i32_50) /* Sexy::Widget::vfunc_52 */;
        // 0x14cc41c..0x14cc42c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x14cc42c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_52((((int32_t)(this->i32_44)) + ((int32_t)(arg1))), (((int32_t)(this->i32_48)) + ((int32_t)(arg2))), this->i32_4c, this->i32_50) /* Sexy::Widget::vfunc_52 */;
        // 0x14cc42c..0x14cc448: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x14cc448 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_77;
        // 0x14cc448..0x14cc450: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x14cc074 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc074..0x14cc078: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x14cc078 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_57() /* Sexy::Widget::vfunc_57 */;
        // 0x14cc078..0x14cc084: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x14cc4e4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_72 = 1;
        return;
        // 0x14cc4e4..0x14cc4f0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x14cc4f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_72 = 0;
        return;
        // 0x14cc4f0..0x14cc4f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x14cc500 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc500..0x14cc504: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x14cc504 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this);
        if (((int32_t)(arg1)) == 9) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x168))) != 0) {
                x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa0));
                if (x1 == 0) {
                    loc_14cc538:
                    return x0;
                }
                loc_14cc524: // loop header
                return x0->vfunc_19();
            }
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if (x1 != 0) goto loc_14cc524;
        }
        goto loc_14cc538;
        // 0x14cc504..0x14cc53c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x14cc53c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc53c..0x14cc540: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x14cc540 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc540..0x14cc544: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x14cc568 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc568..0x14cc56c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x14cc56c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc56c..0x14cc570: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x14cc570 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc570..0x14cc574: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x14cc574 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x5 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x8)) == 3) {
            return x0->vfunc_69(x1, x2, 2, 1);
        }
        x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x228));
        if ((((int32_t)x8) & (1ULL << 31)) == 0) {
            return ((auto(*)(...))(x5))(x0, x1, x2, 0, ((int32_t)x8));
        }
        return ((auto(*)(...))(x5))(x0, x1, x2, 1, (-((int32_t)x8)));
        // 0x14cc574..0x14cc5b8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x14cc5b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc5b8..0x14cc5bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x14cc5bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc5bc..0x14cc5c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0x14cc5c0 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0, x19 = 0, x21 = 0, x22 = 0;
        this->vfunc_70() /* Sexy::Widget::vfunc_70 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x22)) == 3) {
            x5 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x240));
        } else {
            x5 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x240));
            if ((((int32_t)x22) & (1ULL << 31)) == 0) {
                x0 = (int64_t)(this);
                goto loc_14cc640;
            }
        }
        x0 = (int64_t)(this);
        loc_14cc640:
        return ((auto(*)(...))(x5))(x0);
        // 0x14cc5c0..0x14cc650: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x14cc650 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc650..0x14cc654: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x14cc654 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc654..0x14cc658: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0x14cc658 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc658..0x14cc65c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x14cc008 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x14cc008..0x14cc010: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x14cd124 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_68(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))), *(int32_t*)((char*)(arg1) + 0x14), 1) /* Sexy::Widget::vfunc_68 */;
        // 0x14cd124..0x14cd13c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x14cd13c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_73(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))), *(int32_t*)((char*)(arg1) + 0x14)) /* Sexy::Widget::vfunc_73 */;
        // 0x14cd13c..0x14cd150: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x14cd150 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_71(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))), *(int32_t*)((char*)(arg1) + 0x14), 1) /* Sexy::Widget::vfunc_71 */;
        // 0x14cd150..0x14cd168: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0x14cd168 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cd168..0x14cd16c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0x14cd16c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cd16c..0x14cd170: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x14cd170 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cd170..0x14cd174: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[82] @ 0x5af9d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_b5;
        // 0x5af9d4..0x5af9dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x14cc674 (240 bytes, 60 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0;
        local_20 = 0;
        local_10 = 0;
        x5 = (int64_t)(arg5);
        x21 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(this->i32_4c);
        if ((((int32_t)(*(uint8_t*)(x5))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x5) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x5);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(x5) + 0x10), *(int64_t*)((char*)(x5) + 0x8));
        }
        sub_153bc90(sp, -1);
        auto call_3_2 = sub_16b3a3c(arg2, arg1, &local_10, 1, sp, 0, 0.0f, ((float)((int32_t)x21)), ((float)((int32_t)x23)));
        x0 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x14cc674..0x14cc764: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[84] @ 0x14cc764 (420 bytes, 105 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_8 = (int64_t)(arg5);
        local_60 = 0;
        local_50 = 0;
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(this->i32_4c);
        x27 = (int64_t)(*(int32_t*)(arg7));
        x28 = (int64_t)(*(int32_t*)((char*)(arg7) + 0x4));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(&local_50, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        sub_153bb9c(&local_40, arg6);
        sub_16b3a3c(arg2, arg1, &local_50, 1, &local_40, 0, ((float)((int32_t)x27)), ((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)x21))))))), ((float)((int32_t)x22)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_30 = 0;
        local_20 = 0;
        x22 = (int64_t)(this->i32_4c);
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        sub_153bb9c(&local_10, local_8);
        auto call_8_2 = sub_16b3a3c(arg2, arg1, &local_20, 1, &local_10, 0, 0.0f, ((float)((int32_t)x21)), ((float)((int32_t)x22)));
        x0 = (int64_t)(call_8_2);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x14cc764..0x14cc908: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[85] @ 0x14cc908 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_b0 = 0;
        local_40 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg6)));
        x24 = (int64_t)(((int32_t)(arg7)));
        x25 = (int64_t)(((((int32_t)(local_b0)) != 0) ? ((int32_t)((((int32_t)((((int32_t)(local_b0)) == 1))) << 1))) : (0 + 1)));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        sub_153bb9c(&local_20, arg3);
        sub_16b3a3c(arg2, arg1, &local_30, ((int32_t)x25), &local_20, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)x24)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        auto call_8_1 = sub_16b526c(arg2, sp);
        x19 = (int64_t)(((int32_t)(call_8_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x14cc908..0x14cca94: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[86] @ 0x14cca94 (404 bytes, 101 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_40 = 0;
        local_30 = 0;
        x22 = (int64_t)(((((int32_t)(arg7)) != 0) ? ((int32_t)((((int32_t)((((int32_t)(arg7)) == 1))) << 1))) : (0 + 1)));
        x25 = (int64_t)(*(int32_t*)(arg4));
        x26 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x4));
        x27 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
        x28 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg5);
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(arg5) + 0x10), *(int64_t*)((char*)(arg5) + 0x8));
        }
        sub_153bb9c(&local_20, arg3);
        sub_16b3df4(arg2, arg1, &local_30, ((int32_t)x22), 0, &local_20, 0, ((float)((int32_t)x25)), ((float)((int32_t)x26)), ((float)((int32_t)x27)), ((float)((int32_t)x28)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg5);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg5) + 0x10), *(int64_t*)((char*)(arg5) + 0x8));
        }
        sub_16b5010(arg2, sp, &local_1c, &local_18, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_18);
        return x0;
        // 0x14cca94..0x14ccc28: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[87] @ 0x14ccc28 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        local_10 = 0;
        local_0 = 0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x4);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x4) + 0x10), *(int64_t*)((char*)(x4) + 0x8));
        }
        sub_16b5010(arg2, sp, &local_24, &local_20, ((float)((int32_t)x20)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_20);
        return x0;
        // 0x14ccc28..0x14cccf0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[88] @ 0x14ccd20 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_c = 0;
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg6)));
        if (((int32_t)(x22)) < 10) {
            auto call_1_1 = sub_1523624(arg5);
            x0 = (int64_t)(call_1_1);
            x25 = 10;
            x26 = 1;
        } else {
            x25 = 10;
            x26 = 0;
            do {
                x25 = (int64_t)((((int32_t)((((int32_t)x25) + (((int32_t)x25) << 2)))) << 1));
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x25)) <= ((int32_t)x22));
            auto call_4_1 = sub_1523624(arg5);
            x0 = (int64_t)(call_4_1);
            if ((((int32_t)x26) & (1ULL << 31)) != 0) {
                loc_14cce60:
                return x0;
            }
            x26 = (int64_t)((((int32_t)x26) + 1));
        }
        auto v6_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x66666667))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x66666667))) >> 63))));
        local_c = (int64_t)(((int32_t)((((int32_t)(v6_1)) + ((int32_t)x24)))));
        int64_t prev_x25_6 = x25;
        x25 = (int64_t)(v6_1);
        x27 = (int64_t)(((((int32_t)x22) == 0) ? 10 : ((int32_t)prev_x25_6)));
        x28 = (int64_t)((-((int32_t)(v6_1))));
        do {
            auto v7_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(0x66666667))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(0x66666667))) >> 63))));
            auto v7_2 = ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x22)) / (int32_t)(((int32_t)(v7_1))))))) * (int64_t)(int32_t)(0x66666667));
            auto v7_3 = (((int32_t)(((int32_t)(((int32_t)x22)) / (int32_t)(((int32_t)(v7_1)))))) - (((int32_t)((((int32_t)(((int64_t)(v7_2) >> 34))) + ((int32_t)(((uint64_t)(v7_2) >> 63)))))) * 10));
            sub_154e9ac(arg1);
            auto call_7_5 = sub_152362c(arg5);
            sub_1551c20(arg1, ((int32_t)x21), ((int32_t)x20), ((int32_t)x25), ((int32_t)(call_7_5)));
            sub_154fec4(arg1, arg5, (((int32_t)x21) + (((int32_t)x28) * ((int32_t)(v7_3)))), ((int32_t)x20));
            auto call_7_8 = sub_154eb48(arg1);
            x0 = (int64_t)(call_7_8);
            x21 = (int64_t)((((int32_t)x21) + ((int32_t)(local_c))));
            x22 = (int64_t)(((int32_t)x22));
            x26 = (int64_t)((((int32_t)x26) - 1));
            x27 = (int64_t)(v7_1);
        } while (x26 != 0);
        goto loc_14cce60;
        // 0x14ccd20..0x14cce80: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[89] @ 0x14cccf0 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) < 10) {
            return 1;
        }
        x0 = 1;
        x8 = 10;
        do {
            x0 = (int64_t)((((int32_t)x0) + 1));
            x8 = (int64_t)((((int32_t)((((int32_t)x8) + (((int32_t)x8) << 2)))) << 1));
        } while (((int32_t)(x8)) <= ((int32_t)x1));
        return x0;
        // 0x14cccf0..0x14ccd20: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[90] @ 0x14cce80 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->i32_44);
        if (((int32_t)(x0->i32_44)) > ((int32_t)(x1))) {
            return 0;
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) + ((int32_t)x8)))) > ((int32_t)x1)) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x48));
            if (((int32_t)(x8)) <= ((int32_t)x2)) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) + ((int32_t)x8)))) > ((int32_t)x2));
            }
            return 0;
        }
        return 0;
        // 0x14cce80..0x14cced4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[91] @ 0x14cced4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_add_2s(this->f64_90, this->f64_44)); // 0x14ccee0
        d1 = (double)(simd_sub_2s(this->f64_4c, this->f64_90)); // 0x14ccee4
        d1 = (double)(simd_sub_2s(d1, this->f64_98)); // 0x14ccee8
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x14cced4..0x14ccef4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x918f28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_d0;
        // 0x918f28..0x918f30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x918778 (1452 bytes, 363 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_918778(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        sub_111b408(x20);
        auto call_2_2 = std_chrono_system_clock_from_time_t@plt();
        auto call_2_3 = std_chrono_system_clock_from_time_t@plt(this->ptr_e0);
        auto v2_4 = ((int64_t)(((__int128)(int64_t)((call_2_3 - call_2_2)) * (__int128)0x98b5bf2c03e529c5) >> 64));
        auto v2_5 = ((((int64_t)((v2_4 + (call_2_3 - call_2_2))) >> 31) + ((uint64_t)((v2_4 + (call_2_3 - call_2_2))) >> 63)) & (~((int64_t)((((int64_t)((v2_4 + (call_2_3 - call_2_2))) >> 31) + ((uint64_t)((v2_4 + (call_2_3 - call_2_2))) >> 63))) >> 63)));
        x0 = (int64_t)(v2_5);
        x20 = (int64_t)((call_2_3 - call_2_2));
        x22 = (int64_t)(&local_90);
        if (x0 >= 25) {
            sub_14a2f54("[", (((float)((int64_t)(x0))) / 24.0f), 24.0f, /* sret_x8= */ &local_d0);
            auto v3_2 = (((int64_t)ceilf((((float)((int64_t)(x0))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(x0))) / 24.0f)))) >> 63)));
            sub_14d2968(v3_2, /* sret_x8= */ &local_90);
            sub_14a4c04(&local_d0, "{", &local_90, /* sret_x8= */ &local_b0);
            x20 = (int64_t)((this + 0xb8));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_918a9c;
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
            goto loc_918aa8;
        }
        std_to_wstring@plt(/* sret_x8= */ &local_38);
        auto call_5_2 = sub_5b7308(&local_38, "h", 2);
        local_60 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x10));
        auto v5_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(x20) * (__int128)0x8f2a633943a6d729) >> 64)) + x20)) >> 25);
        auto v5_4 = (v5_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(x20) * (__int128)0x8f2a633943a6d729) >> 64)) + x20)) >> 63));
        auto v5_5 = ((uint64_t)(((unsigned __int128)(uint64_t)((v5_4 & (~((int64_t)(v5_4) >> 63)))) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
        *(__int128*)(&local_50) = *(__int128*)(call_5_2);
        *(int64_t*)(call_5_2) = 0;
        *(int64_t*)((char*)(call_5_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_2) + 0x10) = 0;
        std_to_wstring@plt(((v5_4 & (~((int64_t)(v5_4) >> 63))) - (((uint64_t)(v5_5) >> 5) * 60)), /* sret_x8= */ &local_20);
        auto call_5_7 = sub_5b7308(&local_50, ((((local_20) & 1) == 0) ? (&local_20 | 4) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_80 = (int64_t)(*(int64_t*)((char*)(call_5_7) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_5_7);
        *(int64_t*)(call_5_7) = 0;
        *(int64_t*)((char*)(call_5_7) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_7) + 0x10) = 0;
        auto call_5_8 = sub_5b7308(&local_70, "m", 2);
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_5_8) + 0x10));
        auto v5_9 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0x431bde82d7b634db) >> 64))) >> 18);
        auto v5_10 = (v5_9 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0x431bde82d7b634db) >> 64))) >> 63));
        auto v5_11 = ((uint64_t)(((unsigned __int128)(uint64_t)((v5_10 & (~((int64_t)(v5_10) >> 63)))) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
        *(__int128*)(x22) = *(__int128*)(call_5_8);
        *(int64_t*)(call_5_8) = 0;
        *(int64_t*)((char*)(call_5_8) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_8) + 0x10) = 0;
        std_to_wstring@plt(((v5_10 & (~((int64_t)(v5_10) >> 63))) - (((uint64_t)(v5_11) >> 5) * 60)), /* sret_x8= */ &local_8);
        auto call_5_13 = sub_5b7308(&local_90, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        local_c0 = (int64_t)(*(int64_t*)((char*)(call_5_13) + 0x10));
        *(__int128*)((char*)(x22) + 0x20) = *(__int128*)(call_5_13);
        *(int64_t*)(call_5_13) = 0;
        *(int64_t*)((char*)(call_5_13) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_13) + 0x10) = 0;
        auto call_5_14 = sub_5b7308(&local_b0, "s", 1);
        local_e0 = (int64_t)(*(int64_t*)((char*)(call_5_14) + 0x10));
        *(__int128*)((char*)(x22) + 0x40) = *(__int128*)(call_5_14);
        *(int64_t*)((char*)(call_5_14) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_14) + 0x10) = 0;
        *(int64_t*)(call_5_14) = 0;
        if (((local_b0) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_918aec;
            loc_918a2c: // loop header
            if (((local_90) & 1) != 0) goto loc_918afc;
            loc_918a34: // loop header
            if (((local_70) & 1) != 0) goto loc_918b0c;
            loc_918a3c: // loop header
            if (((local_20) & 1) != 0) goto loc_918b1c;
            loc_918a44: // loop header
            if (((local_50) & 1) != 0) goto loc_918b2c;
            loc_918a4c: // loop header
            if (((local_38) & 1) != 0) {
                loc_918a54: // loop header
                operator_delete@plt(local_48);
            }
            loc_918a5c: // loop header
            sub_14a2f54("[", /* sret_x8= */ &local_b0);
            sub_14a4c04(&local_b0, "{", &local_d0, /* sret_x8= */ &local_90);
            x20 = (int64_t)((this + 0xb8));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_918b40;
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
            goto loc_918b4c;
        }
        operator_delete@plt(local_c0);
        if (((local_8) & 1) == 0) goto loc_918a2c;
        loc_918aec:
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_918a34;
        loc_918afc:
        operator_delete@plt(local_a0);
        if (((local_70) & 1) == 0) goto loc_918a3c;
        loc_918b0c:
        operator_delete@plt(local_80);
        if (((local_20) & 1) == 0) goto loc_918a44;
        loc_918b1c:
        operator_delete@plt(local_30);
        if (((local_50) & 1) == 0) goto loc_918a4c;
        loc_918b2c:
        operator_delete@plt(local_60);
        if (((local_38) & 1) != 0) goto loc_918a54;
        goto loc_918a5c;
        loc_918a9c:
        *(int32_t*)(this->ptr_c8) = 0;
        this->ptr_c0 = 0;
        loc_918aa8:
        auto call_16_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_c0;
        *(__int128*)(x20) = *(__int128*)((char*)(x22) + 0x20);
        local_b0 = 0;
        local_c0 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_90) & 1) != 0) {
            x0 = (int64_t)(local_a0);
            loc_918b74:
            auto call_28_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_28_1);
        }
        loc_918b78:
        if (((local_d0) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_918b40:
        *(int32_t*)(this->ptr_c8) = 0;
        this->ptr_c0 = 0;
        loc_918b4c:
        auto call_26_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_a0;
        *(__int128*)(x20) = *(__int128*)(x22);
        x0 = (int64_t)(call_26_1);
        if (((local_b0) & 1) != 0) {
            x0 = (int64_t)(local_c0);
            goto loc_918b74;
        }
        goto loc_918b78;
        // 0x918778..0x918d24: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 11 stack-frame save/restore/adjust; 73 basic blocks (13 unwind)
    }

    // helper @ 0x918d24 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_918d24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((this + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(sp, this->ptr_c8, this->ptr_c0);
        }
        auto call_3_1 = sub_78dc64(*(int64_t*)(0x2575ab8));
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x20 = (int64_t)(call_3_1);
        if (((local_0) & 1) == 0) {
            local_30 = (int64_t)(local_10);
            *(__int128*)(&local_20) = *(__int128*)(&local_0);
        } else {
            sub_5b5b84(&local_20, local_10, local_8);
        }
        auto call_6_1 = sub_16b5470(x20);
        auto call_6_2 = sub_16b54dc(x20);
        local_60 = 0;
        local_50 = 0;
        local_40 = 0;
        d8 = (double)(call_6_1);
        d9 = (double)(call_6_2);
        if (((local_20) & 1) == 0) {
            local_50 = (int64_t)(local_30);
            *(__int128*)(&local_40) = *(__int128*)(&local_20);
        } else {
            sub_5b5b84(&local_40, local_30, local_28);
        }
        sub_16b5010(x20, &local_40, &local_64, &local_60, 0.0f);
        s8 = (float)((s8 + s9));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x20 = (int64_t)(local_60);
        x22 = (int64_t)(((int32_t)(s8)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20 = (int64_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)x22))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_15_1 = sub_5e7aa4(((((int32_t)x20) > 1) ? g_data_0x2573a20 : g_data_0x2573a48));
        this->ptr_d0 = call_15_1;
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0x918d24..0x918f28: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x92b33c (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x60) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(arg0) + 0x40) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(arg0) + 0x78) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x8c) = 1;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(arg0) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 0;
        return call_0_1;
        // 0x92b33c..0x92b400: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x92b704 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b7a0:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b7a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b7a0;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b7a0;
        // 0x92b704..0x92b7b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x92b7b4 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b850:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b850;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b850;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b850;
        // 0x92b7b4..0x92b864: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14cbf30 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cbf30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = (int64_t)((arg0 + 8));
            if (x21 != x20) {
                do {
                    sub_14cbf30(*(int64_t*)((char*)(x20) + 0x10));
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            }
            x0->vfunc_14(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x110));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 264));
            if (x9 == x8) {
            } else {
                loc_14cbfa8:
                if (*(int64_t*)((char*)(x8) + 0x18) == arg0) {
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                }
                if (*(int64_t*)((char*)(x8) + 0x20) != arg0) goto loc_14cbf9c;
                *(int64_t*)((char*)(x8) + 0x20) = 0;
                goto loc_14cbf9c;
            }
            loc_14cbfcc:
            arg0->vfunc_32();
            auto vcall_11_2 = arg0->vfunc_29(arg0);
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            x0 = (int64_t)(vcall_11_2);
        }
        return x0;
        loc_14cbf9c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x9 == x8) goto loc_14cbfcc;
        goto loc_14cbfa8;
        // 0x14cbf30..0x14cc004: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x14cd174 (440 bytes, 110 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 4)) < (uint64_t)(x20)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x9) >> 60) != 0) goto loc_14cd2e8;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_14cd25c;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 3)));
            if (x23 == 0) goto loc_14cd2e0;
            if (((uint64_t)(x23) >> 60) == 0) goto loc_14cd260;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            sub_153bb8c();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        do {
            return x0;
            loc_14cd25c:
            x23 = 0xfffffffffffffff;
            loc_14cd260:
            auto call_9_1 = operator_new@plt((x23 << 4));
            x21 = (int64_t)(call_9_1);
            loc_14cd26c: // loop header
            int64_t prev_x22_10 = x22;
            x22 = (int64_t)((x21 + (x22 << 4)));
            int64_t prev_x23_10 = x23;
            x23 = (int64_t)((x21 + (prev_x22_10 << 4)));
            x25 = (int64_t)((x21 + (prev_x23_10 << 4)));
            do {
                auto call_11_1 = sub_153bb8c(x23);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 - 1));
                x23 = (int64_t)((x23 + 16));
            } while (x20 != 0);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x20) {
                do {
                    auto call_13_1 = sub_153bb9c((x22 - 16), (x24 - 16));
                    x0 = (int64_t)(call_13_1);
                    x22 = (int64_t)((x22 - 16));
                    x24 = (int64_t)((x24 - 16));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_14cd2e0:
        x21 = 0;
        goto loc_14cd26c;
        loc_14cd2e8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14cd174..0x14cd32c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x14d0614 (780 bytes, 195 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d0614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = 0;
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((&local_8 | 1));
        x26 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x27 = 0;
        x28 = (int64_t)((&local_20 | 1));
        loc_14d0688: // loop header
        x8 = (int64_t)(*(uint8_t*)(x26));
        x9 = (int64_t)((x26 + 0x1));
        loc_14d0690: // loop header
        if (((int32_t)x8) != 42) {
            if (((int32_t)x8) != 63) {
                if (((int32_t)x8) == 0) goto loc_14d0834;
                x10 = (int64_t)(*(uint8_t*)(x20));
                x27 = 0;
                if (((int32_t)(x10)) != 0) goto loc_14d06d4;
                goto loc_14d0854;
            }
            x10 = (int64_t)(*(uint8_t*)(x20));
            x27 = 1;
            if (((int32_t)(x10)) != 0) goto loc_14d06d4;
            goto loc_14d0854;
        }
        x10 = (int64_t)(*(uint8_t*)(x20));
        x19 = (int64_t)(x9);
        x27 = 2;
        if (((int32_t)(x10)) != 0) {
            loc_14d06d4:
            x11 = (int64_t)((((int32_t)x27) & 3));
            if (((int32_t)(x11)) != 2) {
                if (((int32_t)x11) == 1) goto loc_14d0680;
                if (((int32_t)x11) != 0) goto loc_14d0690;
                goto loc_14d0738;
            }
            x20 = (int64_t)((x20 + 0x1));
            if (((int32_t)(*(uint8_t*)(x20))) != ((int32_t)(*(uint8_t*)(x19)))) goto loc_14d0690;
            local_20 = 0;
            local_30 = 0;
            auto call_16_1 = strlen@plt(x19);
            x22 = (int64_t)(call_16_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d08bc;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x28);
                if (x22 != 0) goto loc_14d0770;
                goto loc_14d0780;
            }
            local_0 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((local_0 | 1));
            x24 = (int64_t)(call_22_1);
            loc_14d0770:
            memcpy@plt(x24, x19, x22);
            loc_14d0780:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            local_8 = 0;
            local_18 = 0;
            auto call_24_1 = strlen@plt(x20);
            x22 = (int64_t)(call_24_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d08c4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x23);
                if (x22 != 0) goto loc_14d07e0;
                goto loc_14d07f0;
            }
            local_0 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((local_0 | 1));
            x24 = (int64_t)(call_28_1);
            loc_14d07e0:
            memcpy@plt(x24, x20, x22);
            loc_14d07f0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            auto call_30_1 = sub_14d0614(&local_20, &local_8, 0);
            x22 = (int64_t)(((int32_t)(call_30_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x26 = (int64_t)((((((int32_t)x22) & 1) == 0) ? x26 : (x26 + 1)));
            goto loc_14d0688;
        }
        loc_14d0854:
        x0 = 1;
        if ((((int32_t)x21) & 1) == 0) {
            if (((int32_t)x27) != 1) goto loc_14d0840;
            loc_14d086c: // loop header
            x8 = (int64_t)(*(uint8_t*)(x20));
            x9 = (int64_t)(*(uint8_t*)(x26));
            loc_14d0874:
            x0 = (int64_t)((((int32_t)x8) == ((int32_t)x9)));
        }
        loc_14d087c:
        return x0;
        loc_14d0680: // loop header
        x20 = (int64_t)((x20 + 1));
        x26 = (int64_t)((x26 + 1));
        goto loc_14d0688;
        loc_14d0738:
        x20 = (int64_t)((x20 + 1));
        x26 = (int64_t)((x26 + 1));
        if (((int32_t)x10) == ((int32_t)x8)) goto loc_14d0688;
        x0 = 0;
        if (((int32_t)x27) != 1) goto loc_14d0840;
        goto loc_14d086c;
        loc_14d0834:
        x0 = 1;
        if (((int32_t)x27) != 1) {
            loc_14d0840: // loop header
            if (((int32_t)x27) == 2) {
                x8 = (int64_t)(*(uint8_t*)(x20));
                x9 = (int64_t)(*(uint8_t*)(x19));
                goto loc_14d0874;
            }
            if (((int32_t)x0) == 0) goto loc_14d087c;
        }
        goto loc_14d086c;
        loc_14d08bc:
        throw_length_error_0x5ac64c(&local_20);
        loc_14d08c4:
        throw_length_error_0x5ac64c(&local_8);
        // 0x14d0614..0x14d0920: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x14d2968 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1558fa0(arg0);
        // 0x14d2968..0x14d296c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d7aac (252 bytes, 63 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d7aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_14d7b68;
            loc_14d7aec: // loop header
            x19 = (int64_t)((sret_x8 + 1));
            x20 = (int64_t)(((sret_x8 + 1) + ((uint64_t)(x8) >> 1)));
            if (x19 != (x19 + ((uint64_t)(x8) >> 1))) goto loc_14d7b78;
            goto loc_14d7b8c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14d7b4c;
                goto loc_14d7b5c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_14d7b4c:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_14d7b5c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_14d7aec;
            loc_14d7b68:
            x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x20 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + *(int64_t*)((char*)(sret_x8) + 0x8)));
            if (x19 != (x19 + *(int64_t*)((char*)(sret_x8) + 0x8))) {
                loc_14d7b78: // loop header
                auto call_12_1 = tolower@plt(*(uint8_t*)(x19));
                *(uint8_t*)(x19) = ((int32_t)(call_12_1));
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != x19) goto loc_14d7b78;
            }
            loc_14d7b8c:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d7aac..0x14d7ba8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14e6a8c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_28();
        // 0x14e6a8c..0x14e6a9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14f22a0 (460 bytes, 115 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f22a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x21 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        local_4 = 0x4e4f5452;
        sub_14f8794(*(int64_t*)(arg0), &local_4, 4);
        local_4 = 1;
        sub_14f8794(*(int64_t*)(arg0), &local_4, 2);
        local_4 = 0;
        auto call_18_3 = sub_14f8794(*(int64_t*)(arg0), &local_4, 2);
        x0 = (int64_t)(call_18_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_14f2468;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v21_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            auto call_23_1 = sub_5b25a8();
            x0 = (int64_t)(call_23_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 1);
        auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v24_1;
        return x0;
        loc_14f2468:
        throw_length_error_0x5ac8b8();
        // 0x14f22a0..0x14f246c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x154e77c (252 bytes, 63 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154e77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        sub_153bb8c((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = (arg0 + 136);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 136);
        *(int64_t*)(arg0) = &vtable_Sexy_Graphics;
        *(__int128*)((char*)(arg0) + 0x98) = simd_insert_u64(0.0, 1, g_data_0x2599fa0);
        memcpy@plt((arg0 + 8), (arg1 + 8), 88);
        auto call_0_3 = sub_154e3dc(arg0, arg1);
        return call_0_3;
        // 0x154e77c..0x154e878: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x154ec00 (12 bytes, 3 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x55) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec00..0x154ec0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551c20 (124 bytes, 31 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) + ((int32_t)(arg3)));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_3 = ((((int32_t)(v0_1)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_1)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(v0_4);
        x10 = (int64_t)((((int32_t)(v0_3)) - ((int32_t)(v0_2))));
        x11 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))));
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_3)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x4)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)x4)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551c90:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551c90;
        // 0x1551c20..0x1551c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_4 = ((((int32_t)(v0_2)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_3);
        x9 = (int64_t)(v0_5);
        x10 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_3))));
        x11 = (int64_t)(v0_1);
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_4)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551d18:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551d18;
        // 0x1551c9c..0x1551d24: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1555278 (364 bytes, 91 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(((int32_t)(arg2))));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x148));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x3 = (int64_t)(v1_1);
        }
        auto call_2_1 = sub_163e82c(arg0, ((int32_t)x22), ((int32_t)x21), x3, &local_14, &local_10, &local_c);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x19 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) ? x0 : 0));
        } else {
            x19 = 0;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x19 != x23) {
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
            if (x23 != 0) {
                *(uint8_t*)((char*)(x23) + 0x74) = 0;
                auto vcall_7_1 = x23->vfunc_66();
                x0 = (int64_t)(vcall_7_1);
                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x76))) != 0) {
                    auto vcall_8_1 = x23->vfunc_51(0);
                    x0 = (int64_t)(vcall_8_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0xd8) = x19;
            if (x19 == 0) goto loc_15553b4;
            *(uint8_t*)((char*)(x19) + 0x74) = 1;
            x19->vfunc_65();
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x76))) == 0) goto loc_15553a0;
            x19->vfunc_51(1);
            goto loc_15553a0;
        }
        if (((int32_t)x26) == ((int32_t)x22)) {
            if (((int32_t)x25) == ((int32_t)x21)) goto loc_15553b4;
        }
        if (x19 != 0) {
            loc_15553a0:
            auto vcall_15_1 = x19->vfunc_67(local_10, local_c);
            x0 = (int64_t)(vcall_15_1);
        }
        loc_15553b4:
        return x0;
        // 0x1555278..0x15553e4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x15556a4 (428 bytes, 107 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15556a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_68 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x0) + 0x78) != 0) {
            sub_154e77c(&local_10, x8);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) <= ((int32_t)x20)) goto loc_1555730;
            loc_15556f8: // loop header
            auto call_2_1 = Sexy_Graphics_vfunc_0_0x154e878(&local_10);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        loc_1555730:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x24 = 0x7fffffff;
        loc_1555738: // loop header
        x10 = (int64_t)((x9 - x8));
        if (((int32_t)(((uint64_t)(x10) >> 4))) >= 1) {
            x25 = 0x7fffffff;
            x26 = 0;
            x27 = 0;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + x26));
                if (x21 != 0) {
                    x22 = (int64_t)(*(int32_t*)((char*)((x8 + x26)) + 0x8));
                    if (((int32_t)(x22)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0)))) {
                        sub_154e9ac(&local_10);
                        d0 = (double)(simd_neg_2s(*(double*)((char*)(arg0) + 0x120))); // 0x1555788
                        d0 = (double)(simd_scvtf_2s(d0)); // 0x155578c
                        double fv10_2 = simd_pack_f32x2((*(float*)(&local_20) + simd_lane_f32(d0, 0)), (*(float*)(&local_24) + simd_lane_f32(d0, 1)));
                        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x44))); // 0x1555794
                        double fv10_3 = simd_pack_f32x2(((*(float*)(&local_20) + simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_24) + simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
                        *(float*)(&local_20) = ((*(float*)(&local_20) + simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
                        *(float*)(&local_24) = ((*(float*)(&local_24) + simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
                        sub_154ec00(&local_10, (((int32_t)(local_68)) == 0), fv10_3, d1, *(double*)((char*)(x21) + 0x44));
                        sub_154ec14(&local_10, local_68);
                        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + x26) = 0;
                        x21->vfunc_58(&local_10, ((int32_t)x22));
                        sub_154eb48(&local_10);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                    } else {
                        x25 = (int64_t)(((((int32_t)x22) < ((int32_t)x25)) ? ((int32_t)x22) : ((int32_t)x25)));
                    }
                }
                x10 = (int64_t)((x9 - x8));
                x26 = (int64_t)((x26 + 16));
                x27 = (int64_t)((x27 + 1));
            } while (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)(x10) >> 4))))));
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x25);
            if (((int32_t)x25) == ((int32_t)x24)) goto loc_155582c;
            if (((int32_t)x25) <= ((int32_t)x20)) goto loc_1555738;
            goto loc_15556f8;
        }
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x7fffffff;
        loc_155582c:
        if (x10 == 0) goto loc_15556f8;
        *(int64_t*)((char*)(arg0) + 0xb0) = x8;
        goto loc_15556f8;
        // 0x15556a4..0x1555850: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x15564cc (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15564cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xd0) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xd8) == 0) goto loc_15565ac;
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x148));
            x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
                auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
                x3 = (int64_t)(v3_1);
            }
            auto call_4_1 = sub_163e82c(arg0, x1, x2, x3, &local_4, 0, 0);
            x0 = (int64_t)(call_4_1);
            if (x0 == 0) goto loc_1556564;
            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) ? x0 : 0));
            goto loc_1556568;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) != 0) {
            auto call_7_1 = sub_1555278(arg0, *(int32_t*)((char*)(arg0) + 0x144), *(int32_t*)((char*)(arg0) + 0x148));
            x0 = (int64_t)(call_7_1);
        }
        loc_15565ac:
        return x0;
        loc_1556564:
        x8 = 0;
        loc_1556568:
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd0)) {
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x74) = 0;
            auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd8)))->vfunc_66();
            x0 = (int64_t)(vcall_10_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x76))) != 0) {
                auto vcall_11_1 = x20->vfunc_51(0);
                x0 = (int64_t)(vcall_11_1);
            }
        }
        goto loc_15565ac;
        // 0x15564cc..0x15565d4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1558fa0 (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((x0 & (1ULL << 63)) == 0) {
            auto call_1_1 = sub_155905c(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_155905c((-x0), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558fa0..0x155905c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1620b9c (416 bytes, 104 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1620b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (*(int64_t*)((char*)(x20) + 0x98) != 0) {
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x60) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == 0) goto loc_1620c50;
            }
            *(int64_t*)((char*)(x22) + 0x18) = arg2;
            x22->vfunc_0(arg1, ((*(int64_t*)(x3) == *(int64_t*)((char*)(x3) + 0x8)) ? 0 : *(int64_t*)(x3)));
            *(int64_t*)((char*)(x22) + 0x18) = *(int64_t*)((char*)(x22) + 0x18);
            loc_1620c18: // loop header
            x0 = 1;
            goto loc_1620c24;
        }
        x0 = 0;
        loc_1620c24:
        return x0;
        loc_1620c50:
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x23 = (int64_t)((*(int64_t*)((char*)(x3) + 0x8) - *(int64_t*)(x3)));
        x24 = (int64_t)(*(int64_t*)(x3));
        if (x23 != 0) {
            x26 = (int64_t)(((int64_t)(x23) >> 4));
            if (((uint64_t)(x26) >> 60) != 0) goto loc_1620cfc;
            auto call_10_1 = operator_new@plt(x23);
            local_20 = (int64_t)((call_10_1 + (x26 << 4)));
            x22 = (int64_t)(call_10_1);
            if (x23 < 1) goto loc_1620cb0;
            memcpy@plt(x22, x24, x23);
            local_18 = (int64_t)((x22 + x23));
            goto loc_1620cb0;
        }
        x22 = 0;
        loc_1620cb0:
        sub_1622e10(&local_10, x22, sp);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x98)))->vfunc_0(arg1, local_10);
        x0 = (int64_t)(local_10);
        if (x0 == 0) goto loc_1620c18;
        local_18 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_1620c18;
        loc_1620cfc:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x1620b9c..0x1620d3c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1620d3c (4432 bytes, 1108 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1620d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_174 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_68 = (int64_t)(arg4);
        local_58 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(__tp_idr_el0());
        x23 = (int64_t)(arg0);
        x25 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x3);
            x23 = (int64_t)(*(int64_t*)(arg2));
            x24 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x24)) != 0) {
                auto call_2_1 = sub_14feb00(x23, ((int32_t)x24));
                if (((call_2_1) & 1) != 0) {
                    local_e8 = (int64_t)(((int32_t)x24));
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x23) + 0x20))) goto loc_1620df0;
                    *(int64_t*)(x8) = local_e8;
                    *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) + 8);
                    goto loc_1620dfc;
                }
            }
            x19 = 0;
            goto loc_1621b20;
        }
        sub_604a58(*(int64_t*)((char*)(arg2) + 0x8), x3);
        loc_1620e00:
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        x9 = (int64_t)((*(int64_t*)((char*)(x23) + 0x1c8) - *(int64_t*)((char*)(x23) + 0x1c0)));
        x10 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x1c8) - *(int64_t*)((char*)(x23) + 0x1c0))) >> 3));
        x24 = (int64_t)((*(int64_t*)((char*)(x23) + 0x200) - *(int64_t*)((char*)(x23) + 0x1f8)));
        x26 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x200) - *(int64_t*)((char*)(x23) + 0x1f8))) >> 3));
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18));
            x22 = (int64_t)(*(int64_t*)(arg2));
            if (*(int64_t*)((char*)(x22) + 0x10) == x11) goto loc_16212e4;
            local_68 = (int64_t)(*(int32_t*)((char*)(x11) - 0x8));
            if (((int32_t)x10) != 0) goto loc_16212ec;
            goto loc_1621434;
        }
        x11 = (int64_t)(*(int64_t*)(local_68));
        x12 = (int64_t)(*(int64_t*)((char*)(local_68) + 0x8));
        if (x11 != x12) {
            local_20 = (int64_t)((((int64_t)((x12 - x11)) >> 3) * 0xaaaaaaaaaaaaaaab));
            local_28 = (int64_t)(x26);
            if (((int32_t)x10) != 0) {
                local_48 = (int64_t)((local_20 & 0xffffffff));
                local_38 = 0;
                local_40 = (int64_t)((&local_e8 | 1));
                local_10 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                if (((int32_t)(local_20)) != 0) {
                    loc_1620ea8: // loop header
                    x19 = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + (local_38 << 3)));
                    x22 = 0;
                    x23 = (int64_t)((*(int64_t*)((char*)(x8) + (local_38 << 3)) + 73));
                    x28 = (int64_t)((*(int64_t*)((char*)(x8) + (local_38 << 3)) + 72));
                    loc_1620ec0: // loop header
                    x20 = (int64_t)(*(int64_t*)(local_68));
                    x24 = (int64_t)(x23);
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_19_1 = strlen@plt(x24);
                    x25 = (int64_t)(call_19_1);
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b54;
                    x26 = (int64_t)((x20 + x22));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_1620f34;
                        goto loc_1620f44;
                    }
                    auto call_23_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                    x27 = (int64_t)(call_23_1);
                    loc_1620f34:
                    memcpy@plt(x27, x24, x25);
                    loc_1620f44:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                    auto call_25_1 = sub_14d0614(x26, &local_e8, 0);
                    x24 = (int64_t)(((int32_t)(call_25_1)));
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if ((((int32_t)x24) & 1) == 0) {
                        x19 = (int64_t)((x19 + 1));
                        x22 = (int64_t)((x22 + 24));
                        if ((uint64_t)(x19) < (uint64_t)(local_48)) goto loc_1620ec0;
                        goto loc_1621010;
                    }
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                        local_e8 = 0;
                        local_f0 = 0;
                        local_f8 = 0;
                    } else {
                        local_e8 = 0;
                        local_f0 = 0;
                        local_f8 = 0;
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                        if (x23 == 0) goto loc_1620fcc;
                    }
                    auto call_33_1 = strlen@plt(x23);
                    sub_5afa28(&local_e8, x23, call_33_1);
                    loc_1620fcc:
                    ((RtObject*)(*(int64_t*)((char*)(x21) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x21) + 0x74)), x19, &local_e8);
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                }
                loc_1621010:
                local_38 = (int64_t)((local_38 + 1));
                if ((uint64_t)((local_38 + 1)) < (uint64_t)(local_10)) goto loc_1621004;
            }
            if (((int32_t)(local_28)) == 0) goto loc_1621acc;
            local_40 = (int64_t)(((int32_t)(((local_58 == 0) ? 16 : 48))));
            local_48 = (int64_t)((&local_e8 | 1));
            local_38 = (int64_t)((&local_70 | 1));
            x19 = 0;
            x27 = (int64_t)((local_20 & 0xffffffff));
            x28 = (int64_t)((((uint64_t)(local_18) >> 3) & 0xffffffff));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) & (1ULL << 7)) == 0) {
                    x26 = (int64_t)((x21 + 0x48));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        x23 = (int64_t)((x26 + 1));
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_44_1 = strlen@plt(x23);
                    x24 = (int64_t)(call_44_1);
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1621b54;
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_16210f8;
                        goto loc_1621108;
                    }
                    auto call_48_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                    x25 = (int64_t)(call_48_1);
                    loc_16210f8:
                    memcpy@plt(x25, x23, x24);
                    loc_1621108:
                    *(uint8_t*)((char*)(x25) + x24) = 0;
                    sub_14d7aac(&local_e8, /* sret_x8= */ &local_a0);
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if (((int32_t)(local_20)) != 0) {
                        x20 = 0;
                        x22 = 0;
                        loc_1621138: // loop header
                        auto call_54_1 = sub_14d0614((*(int64_t*)(local_68) + x20), &local_a0, 0);
                        if (((call_54_1) & 1) == 0) {
                            x20 = (int64_t)((x20 + 24));
                            x22 = (int64_t)((x22 + 1));
                            if ((uint64_t)(x22) < (uint64_t)(x27)) goto loc_1621138;
                            goto loc_16212c0;
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                        if (x23 != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                            if ((((int32_t)(x8)) & (1ULL << 6)) != 0) {
                                if (((int32_t)((((int32_t)x8) & ((int32_t)(local_40))))) != 0) {
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    x22 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                                        x25 = (int64_t)((x26 + 1));
                                    } else {
                                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                                    }
                                    local_70 = 0;
                                    local_78 = 0;
                                    local_80 = 0;
                                    auto call_63_1 = strlen@plt(x25);
                                    x26 = (int64_t)(call_63_1);
                                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1621b60;
                                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                                        local_70 = (int64_t)(((int32_t)((x26 << 1))));
                                        if (x26 != 0) goto loc_1621200;
                                        goto loc_1621210;
                                    }
                                    auto call_67_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                                    local_70 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                                    x20 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                                    x24 = (int64_t)(call_67_1);
                                    loc_1621200:
                                    memcpy@plt(x24, x25, x26);
                                    loc_1621210:
                                    *(uint8_t*)((char*)(x24) + x26) = 0;
                                    sub_1621ea8(&local_e8, 0, 0, x22, &local_88, &local_70);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                    if (((local_88) & 1) != 0) {
                                        operator_delete@plt(local_98);
                                    }
                                    local_70 = 6;
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    local_78 = (int64_t)(&local_e8);
                                    sub_16313b4(&local_88, &local_70, /* sret_x8= */ &local_e8);
                                    local_70 = 0;
                                    local_78 = 0;
                                    sub_1620b9c(x23, &local_70, local_58, &local_88);
                                    x0 = (int64_t)(local_88);
                                    if (x0 != 0) {
                                        local_90 = (int64_t)(x0);
                                        operator_delete@plt(x0);
                                    }
                                    if (((local_118) & 1) != 0) {
                                        operator_delete@plt(local_128);
                                    }
                                    if (((local_f8) & 1) != 0) {
                                        operator_delete@plt(local_108);
                                    }
                                }
                            }
                        }
                    }
                    loc_16212c0:
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x28));
            goto loc_1621acc;
        }
        if (((int32_t)x10) != 0) {
            x19 = 0;
            x20 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
            loc_162189c:
            int64_t prev_x8_185 = x8;
            x8 = (int64_t)((*(int64_t*)((char*)(x8) + (x19 << 3)) + 0x48));
            x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_185) + (x19 << 3)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_e8 = 0;
                local_f0 = 0;
                local_f8 = 0;
                x22 = (int64_t)((x8 + 1));
            } else {
                local_e8 = 0;
                local_f0 = 0;
                local_f8 = 0;
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                if (x22 == 0) goto loc_16218e4;
            }
            auto call_188_1 = strlen@plt(x22);
            sub_5afa28(&local_e8, x22, call_188_1);
            loc_16218e4:
            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x21) + 0x74)), x25, &local_e8);
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(x20)) goto loc_1621898;
        }
        if (((int32_t)x26) != 0) {
            local_68 = (int64_t)((&local_88 | 1));
            x19 = 0;
            x20 = 6;
            x27 = (int64_t)((((uint64_t)(x24) >> 3) & 0xffffffff));
            x28 = (int64_t)(((local_58 == 0) ? 16 : 48));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) & (1ULL << 7)) == 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x78));
                    if (x22 != 0) {
                        x9 = (int64_t)(*(int32_t*)((char*)(x22) + 0x70));
                        if ((((int32_t)(x9)) & (1ULL << 6)) != 0) {
                            if (((int32_t)((((int32_t)x9) & ((int32_t)x28)))) != 0) {
                                local_a0 = 0;
                                local_a8 = 0;
                                local_b0 = 0;
                                x9 = (int64_t)((x8 + 0x48));
                                x23 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                                    x24 = (int64_t)((x9 + 1));
                                } else {
                                    x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                                }
                                local_88 = 0;
                                local_90 = 0;
                                local_98 = 0;
                                auto call_201_1 = strlen@plt(x24);
                                x25 = (int64_t)(call_201_1);
                                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b70;
                                if ((uint64_t)(x25) < (uint64_t)(23)) {
                                    local_88 = (int64_t)(((int32_t)((x25 << 1))));
                                    if (x25 != 0) goto loc_1621a04;
                                    goto loc_1621a14;
                                }
                                auto call_205_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                                local_88 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                                x20 = 6;
                                x26 = (int64_t)(call_205_1);
                                loc_1621a04:
                                memcpy@plt(x26, x24, x25);
                                loc_1621a14:
                                *(uint8_t*)((char*)(x26) + x25) = 0;
                                sub_1621ea8(&local_e8, 0, 0, x23, &local_a0, &local_88);
                                if (((local_88) & 1) != 0) {
                                    operator_delete@plt(local_98);
                                }
                                if (((local_a0) & 1) != 0) {
                                    operator_delete@plt(local_b0);
                                }
                                local_a0 = 0;
                                local_a8 = 0;
                                local_b0 = 0;
                                local_88 = (int64_t)(((int32_t)x20));
                                sub_16313b4(&local_a0, &local_88);
                                local_88 = 0;
                                local_90 = 0;
                                sub_1620b9c(x22, &local_88, local_58, &local_a0);
                                x0 = (int64_t)(local_a0);
                                if (x0 != 0) {
                                    local_a8 = (int64_t)(x0);
                                    operator_delete@plt(x0);
                                }
                                if (((local_118) & 1) != 0) {
                                    operator_delete@plt(local_128);
                                }
                                if (((local_f8) & 1) != 0) {
                                    operator_delete@plt(local_108);
                                }
                            }
                        }
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x27));
        }
        loc_1621acc:
        x9 = (int64_t)(local_50);
        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x10))) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(x9)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x18) - 8);
            x19 = 1;
        } else {
            *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x10) - 1);
            local_e8 = 255;
            sub_14f8794(*(int64_t*)(*(int64_t*)((char*)(x9) + 0x8)), &local_e8, 1);
            x19 = 1;
        }
        loc_1621b20:
        return ((int32_t)x19);
        loc_1620df0:
        sub_5b2bb0((x23 + 16), &local_e8);
        loc_1620dfc:
        goto loc_1620e00;
        loc_1621004: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        if (((int32_t)(local_20)) != 0) goto loc_1620ea8;
        goto loc_1621010;
        loc_16212e4:
        local_68 = 0;
        if (((int32_t)x10) != 0) {
            loc_16212ec:
            x19 = 0;
            x21 = (int64_t)((&local_e8 | 1));
            x27 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
            loc_1621304:
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + (x19 << 3)));
            x28 = (int64_t)((*(int64_t*)((char*)(x8) + (x19 << 3)) + 0x48));
            if ((((int32_t)(*(uint8_t*)((x23 + 0x48)))) & 1) == 0) {
                x24 = (int64_t)((x28 + 1));
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
            }
            local_e8 = 0;
            local_f0 = 0;
            local_f8 = 0;
            auto call_90_1 = strlen@plt(x24);
            x25 = (int64_t)(call_90_1);
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b54;
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)(x21);
                if (x25 != 0) goto loc_1621378;
                goto loc_1621388;
            }
            auto call_94_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_e8 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x20 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            x26 = (int64_t)(call_94_1);
            loc_1621378:
            memcpy@plt(x26, x24, x25);
            loc_1621388:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            auto call_96_1 = sub_14fec50(x22, local_68, &local_e8);
            x24 = (int64_t)(((int32_t)(call_96_1)));
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            if (((int32_t)x24) != 0) {
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    x24 = (int64_t)((x28 + 1));
                } else {
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
                    if (x24 == 0) goto loc_16213f4;
                }
                auto call_102_1 = strlen@plt(x24);
                sub_5afa28(&local_e8, x24, call_102_1);
                loc_16213f4:
                ((RtObject*)(*(int64_t*)((char*)(x23) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x23) + 0x74)), local_50, &local_e8);
                if (((local_e8) & 1) != 0) {
                    operator_delete@plt(local_f8);
                }
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(x27)) goto loc_1621300;
        }
        loc_1621434:
        if (((int32_t)(local_28)) != 0) {
            local_48 = (int64_t)((&local_e8 | 1));
            local_40 = (int64_t)(((int32_t)(((local_58 == 0) ? 16 : 48))));
            local_38 = (int64_t)((&local_88 | 1));
            x19 = 0;
            x28 = (int64_t)((((uint64_t)(local_18) >> 3) & 0xffffffff));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) & (1ULL << 7)) == 0) {
                    x27 = (int64_t)((x21 + 0x48));
                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                        x25 = (int64_t)((x27 + 1));
                    } else {
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_112_1 = strlen@plt(x25);
                    x26 = (int64_t)(call_112_1);
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1621b54;
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_16214f8;
                        goto loc_1621508;
                    }
                    auto call_116_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                    x24 = (int64_t)(call_116_1);
                    loc_16214f8:
                    memcpy@plt(x24, x25, x26);
                    loc_1621508:
                    *(uint8_t*)((char*)(x24) + x26) = 0;
                    auto call_118_1 = sub_14fec50(x22, local_68, &local_e8);
                    x24 = (int64_t)(((int32_t)(call_118_1)));
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if (((int32_t)x24) != 0) {
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
                        if (x25 != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x70));
                            if ((((int32_t)(x8)) & (1ULL << 6)) != 0) {
                                if (((int32_t)((((int32_t)x8) & ((int32_t)(local_40))))) != 0) {
                                    sub_92b33c(&local_e8);
                                    sub_14f22a0(&local_e8);
                                    local_a0 = 0;
                                    local_a8 = 0;
                                    local_b0 = 0;
                                    sub_5afa28(&local_a0, "returns", 7);
                                    sub_604a58(&local_e8, &local_a0);
                                    if (((local_a0) & 1) != 0) {
                                        operator_delete@plt(local_b0);
                                    }
                                    x23 = (int64_t)(x28);
                                    x26 = (int64_t)(*(int64_t*)(local_50));
                                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                                        x27 = (int64_t)((x27 + 1));
                                    } else {
                                        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                                    }
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    auto call_129_1 = strlen@plt(x27);
                                    x28 = (int64_t)(call_129_1);
                                    if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_1621b68;
                                    if ((uint64_t)(x28) < (uint64_t)(23)) {
                                        local_88 = (int64_t)(((int32_t)((x28 << 1))));
                                        if (x28 != 0) goto loc_1621610;
                                        goto loc_1621620;
                                    }
                                    auto call_133_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                                    local_88 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                                    x20 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                                    x24 = (int64_t)(call_133_1);
                                    loc_1621610:
                                    memcpy@plt(x24, x27, x28);
                                    loc_1621620:
                                    *(uint8_t*)((char*)(x24) + x28) = 0;
                                    local_70 = 0;
                                    local_78 = 0;
                                    local_80 = 0;
                                    local_70 = 10754;
                                    sub_1621ea8(&local_a0, 1, x26, &local_e8, &local_88, &local_70);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                    x28 = (int64_t)(x23);
                                    if (((local_88) & 1) != 0) {
                                        operator_delete@plt(local_98);
                                    }
                                    local_70 = 6;
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    local_78 = (int64_t)(&local_a0);
                                    sub_16313b4(&local_88, &local_70, /* sret_x8= */ &local_a0);
                                    local_70 = 0;
                                    local_78 = 0;
                                    sub_1620b9c(x25, &local_70, local_58, &local_88);
                                    x0 = (int64_t)(local_88);
                                    if (x0 != 0) {
                                        local_90 = (int64_t)(x0);
                                        operator_delete@plt(x0);
                                    }
                                    if (((local_d0) & 1) != 0) {
                                        operator_delete@plt(local_e0);
                                    }
                                    if (((local_b0) & 1) != 0) {
                                        operator_delete@plt(local_c0);
                                    }
                                    local_f8 = (int64_t)((local_f8 - 1));
                                    local_a0 = 255;
                                    sub_14f8794(local_e8, &local_a0, 1);
                                    local_f8 = (int64_t)((local_f8 - 1));
                                    local_a0 = 255;
                                    sub_14f8794(local_e8, &local_a0, 1);
                                    local_a0 = (int64_t)(((int32_t)(0x454e4f44 /* 3300.954f */)));
                                    sub_14f8794(local_e8, &local_a0, 4);
                                    if (((int32_t)(local_174)) != 0) {
                                        if (x24 != 0) {
                                            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                                            if (x0 != 0) {
                                                *(int64_t*)((char*)(x24) + 0x18) = x0;
                                                operator_delete@plt(x0);
                                            }
                                            operator_delete@plt(x24);
                                        }
                                    }
                                    if (x20 != 0) {
                                        x23 = 0;
                                        do {
                                            x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x23 << 3)));
                                            if (x24 != 0) {
                                                do {
                                                    x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                                                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                        operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                                                    }
                                                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                                                    if (x0 != 0) {
                                                        operator_delete_array@plt(x0);
                                                    }
                                                    x24 = (int64_t)(x25);
                                                } while (x24 != 0);
                                            }
                                            *(int64_t*)((char*)(x21) + (x23 << 3)) = 0;
                                            x23 = (int64_t)((x23 + 1));
                                        } while (x23 != x20);
                                        local_158 = 0;
                                        x8 = (int64_t)(local_148);
                                        x9 = (int64_t)(local_150);
                                        if (x8 == 0) goto loc_16217f8;
                                        if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_16217f8;
                                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                                        if (x0 == 0) goto loc_16217f8;
                                        operator_delete_array@plt(x0);
                                        if (x20 != 0) goto loc_1621800;
                                        loc_16217ec: // loop header
                                        local_120 = 0;
                                        goto loc_1621868;
                                    }
                                    local_158 = 0;
                                    loc_16217f8:
                                    if (x20 == 0) goto loc_16217ec;
                                    loc_1621800:
                                    x23 = 0;
                                    do {
                                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x23 << 3)));
                                        if (x24 != 0) {
                                            do {
                                                x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                    operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                                                }
                                                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                                                if (x0 != 0) {
                                                    operator_delete_array@plt(x0);
                                                }
                                                x24 = (int64_t)(x25);
                                            } while (x24 != 0);
                                        }
                                        *(int64_t*)((char*)(x21) + (x23 << 3)) = 0;
                                        x23 = (int64_t)((x23 + 1));
                                    } while (x23 != x20);
                                    local_120 = 0;
                                    x8 = (int64_t)(local_110);
                                    x9 = (int64_t)(local_118);
                                    if (x8 != 0) {
                                        if ((uint64_t)(x9) >= (uint64_t)(2)) {
                                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                                            if (x0 != 0) {
                                                operator_delete_array@plt(x0);
                                            }
                                        }
                                    }
                                    loc_1621868:
                                    x0 = (int64_t)(local_f0);
                                    if (x0 != 0) {
                                        operator_delete@plt(x0);
                                    }
                                }
                            }
                        }
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x28));
        }
        goto loc_1621acc;
        loc_1621300: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        goto loc_1621304;
        loc_1621898: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        goto loc_162189c;
        loc_1621b54:
        throw_length_error_0x5ac64c(&local_e8);
        loc_1621b60:
        throw_length_error_0x5ac64c(&local_70);
        loc_1621b68:
        throw_length_error_0x5ac64c(&local_88);
        loc_1621b70:
        throw_length_error_0x5ac64c(&local_88);
        // 0x1620d3c..0x1621e8c: 1108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 56 stack-frame save/restore/adjust; 329 basic blocks (21 unwind)
    }

    // helper @ 0x1621ea8 (384 bytes, 96 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1621ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1621ffc;
            x24 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_1621f48;
                goto loc_1621f58;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_1621f48:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_1621f58:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = arg3;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1622004;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x22 != 0) goto loc_1621fd0;
                goto loc_1621fe0;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x22;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_1621fd0:
            auto call_16_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_16_1);
            loc_1621fe0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        return x0;
        loc_1621ffc:
        throw_length_error_0x5ac64c(arg0);
        loc_1622004:
        throw_length_error_0x5ac64c(x23);
        // 0x1621ea8..0x1622028: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1622e10 (712 bytes, 178 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x10)) {
            if (arg1 == x8) goto loc_1622fd0;
            x2 = (int64_t)((x8 - (arg1 + 16)));
            x9 = (int64_t)((x8 - 16));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x9 = (int64_t)((x9 + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 4) << 4)), arg1);
            }
            *(__int128*)(arg1) = *(__int128*)(arg2);
            goto loc_162303c;
        }
        x9 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + 1));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x9) >> 60) == 0) {
            x8 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((x10 - x24));
            if ((uint64_t)(((int64_t)(x10) >> 4)) < (uint64_t)(0x7ffffffffffffff)) {
                local_18 = 0;
                local_20 = (int64_t)(x8);
                x23 = (int64_t)((sp + 24));
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 3)));
                if (x25 == 0) goto loc_162306c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1622f50;
                auto call_12_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_12_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_12_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_12_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = 0xfffffffffffffff;
            loc_1622f50:
            auto call_14_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_14_1);
            loc_1622f58: // loop header
            local_10 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 4) << 4)));
            local_18 = (int64_t)((x0 + (x25 << 4)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 4) << 4)));
            sub_16314fc(sp, arg2);
            local_8 = (int64_t)((x24 - (arg1 - *(int64_t*)(arg0))));
            if ((arg1 - *(int64_t*)(arg0)) >= 1) {
                memcpy@plt();
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if ((x8 - arg1) > 0) {
                memcpy@plt(local_10, arg1, x21);
                local_10 = (int64_t)((local_10 + x21));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x9 = (int64_t)((local_10 + x21));
            } else {
                x9 = (int64_t)(local_10);
            }
            *(int64_t*)(arg0) = local_8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(*(int64_t*)(arg0));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x0) {
                local_10 = (int64_t)((x8 + ((~((x8 - 16) - x0)) & 0xfffffffffffffff0)));
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(x24);
            loc_162303c:
            return x20;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1622fd0:
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        goto loc_162303c;
        loc_162306c:
        x0 = 0;
        goto loc_1622f58;
        // 0x1622e10..0x16230d8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x16313b4 (328 bytes, 82 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16313b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_16314d8;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1631460;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1631460:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_163146c: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_16314d8:
        x23 = 0;
        goto loc_163146c;
        // 0x16313b4..0x16314fc: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x163e664 (240 bytes, 60 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163e664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)((arg0 + 8));
        if (x22 != x21) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
            loc_163e694: // loop header
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + 0x60))) < ((int32_t)x8)) {
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x22 != x21) goto loc_163e694;
                goto loc_163e6c4;
            }
            if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_163e710;
            if (*(int64_t*)((char*)(arg0) + 0x10) == x21) goto loc_163e710;
        }
        loc_163e6c4:
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x21) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
            do {
                x21 = (int64_t)(*(int64_t*)(x21));
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + 0x60))) <= ((int32_t)x8)) goto loc_163e70c;
            } while (x23 != x21);
        }
        auto call_11_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_11_1) + 0x8) = x23;
        *(int64_t*)((char*)(call_11_1) + 0x10) = arg2;
        *(int64_t*)(call_11_1) = x22;
        *(int64_t*)(x23) = call_11_1;
        *(int64_t*)((char*)(arg0) + 0x10) = call_11_1;
        x0 = (int64_t)(call_11_1);
        loc_163e734:
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        return x0;
        loc_163e70c:
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        loc_163e710:
        auto call_13_1 = operator_new@plt(24);
        *(int64_t*)(call_13_1) = 0;
        *(int64_t*)((char*)(call_13_1) + 0x10) = arg2;
        *(int64_t*)((char*)(*(int64_t*)(x21)) + 0x8) = call_13_1;
        *(int64_t*)(call_13_1) = *(int64_t*)(x21);
        *(int64_t*)(x21) = call_13_1;
        *(int64_t*)((char*)(call_13_1) + 0x8) = x21;
        x0 = (int64_t)(call_13_1);
        goto loc_163e734;
        // 0x163e664..0x163e754: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x163e82c (516 bytes, 129 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163e82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_24 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) | ((int32_t)(arg3))))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(v0_1);
        x28 = (int64_t)((arg0 + 8));
        if (x8 != x28) {
            x27 = 0;
            do {
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x54))) | ((int32_t)x25));
                auto v2_2 = (((int32_t)(v2_1)) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x58)))));
                x3 = (int64_t)(v2_2);
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10));
                if ((((int32_t)x27) & 1) != 0) {
                    auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xf8))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xfc)))));
                    x3 = (int64_t)(v3_1);
                }
                if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x70))) != 0) {
                        auto call_6_1 = sub_163e82c(x26, (((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))), x3, &local_24, arg5, arg6);
                        x0 = (int64_t)(call_6_1);
                        if (x0 != 0) goto loc_163e9fc;
                        if (((int32_t)(local_24)) != 0) goto loc_163e9fc;
                        if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x71))) != 0) {
                            x26->vfunc_91(/* sret_x8= */ &local_10);
                            x8 = (int64_t)(local_10);
                            if (((int32_t)(x8)) <= ((int32_t)x23)) {
                                if (((int32_t)((((int32_t)(local_18)) + ((int32_t)x8)))) > ((int32_t)x23)) {
                                    x8 = (int64_t)(local_14);
                                    if (((int32_t)(x8)) <= ((int32_t)x21)) {
                                        if (((int32_t)((((int32_t)(local_1c)) + ((int32_t)x8)))) > ((int32_t)x21)) {
                                            *(uint8_t*)(arg4) = 1;
                                            auto vcall_13_1 = x26->vfunc_75((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))));
                                            if (((vcall_13_1) & 1) != 0) goto loc_163ea08;
                                        }
                                    }
                                }
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                x27 = (int64_t)((((int32_t)x27) | ((int32_t)((x26 == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xe0))))));
                x28 = (int64_t)(*(int64_t*)(x28));
            } while (x8 != x28);
        }
        *(uint8_t*)(arg4) = 0;
        auto vcall_16_1 = arg0->vfunc_7(((int32_t)x23), ((int32_t)x21), ((int32_t)x25), arg4, arg5);
        x0 = (int64_t)(vcall_16_1);
        loc_163e9c0: // loop header
        x26 = (int64_t)(x0);
        loc_163e9c4: // loop header
        return x26;
        loc_163e9fc:
        *(uint8_t*)(arg4) = 1;
        goto loc_163e9c0;
        loc_163ea08:
        if (arg5 != 0) {
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44))))));
        }
        if (arg6 == 0) goto loc_163e9c4;
        *(int32_t*)(arg6) = ((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48))))));
        goto loc_163e9c4;
        // 0x163e82c..0x163ea30: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x163ea30 (160 bytes, 40 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ea30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)((arg0 + 8));
        if (x23 != x22) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x0 == arg1) goto loc_163eaa0;
                if (x0 == arg2) goto loc_163eaac;
                auto call_3_1 = sub_163ea30(x0, arg1, arg2, arg3);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(*(uint8_t*)(arg3))) != 0) {
                    loc_163eab8:
                    return (((int32_t)x0) & 1);
                }
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (x23 != x22);
        }
        x0 = 0;
        goto loc_163eab8;
        loc_163eaa0:
        *(uint8_t*)(arg3) = 1;
        x0 = 1;
        goto loc_163eab8;
        loc_163eaac:
        *(uint8_t*)(arg3) = 1;
        x0 = 0;
        goto loc_163eab8;
        // 0x163ea30..0x163ead0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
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

    // helper @ 0x16b526c (180 bytes, 45 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b526c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(arg0, sp);
        x19 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x16b526c..0x16b5320: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b54dc (108 bytes, 27 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b54dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b54dc..0x16b5548: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b5638 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            loc_16b5654: // loop header
            sub_16b5638(arg0, *(int64_t*)(x20));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_4();
                x0 = (int64_t)(vcall_2_1);
            }
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x20)) {
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x20)) {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(arg0) + 0x30);
                    *(int64_t*)((char*)(arg0) + 0x30) = x20;
                    x20 = (int64_t)(x21);
                    if (x20 != 0) goto loc_16b5654;
                    goto loc_16b56c4;
                }
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x20, *(int64_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_7_1);
            x20 = (int64_t)(x21);
            if (x20 != 0) goto loc_16b5654;
        }
        loc_16b56c4:
        return x0;
        // 0x16b5638..0x16b56d8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b7ec0 (460 bytes, 115 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16b808c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16b801c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16b801c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16b7ec0..0x16b808c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16db3e4 (332 bytes, 83 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0xc) = 1.5e-322;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x21, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x21;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) + 0x1a0) = 1;
        auto call_0_4 = sub_16e7c80(((arg0 + 0x48) + 420));
        *(uint16_t*)((char*)(arg0) + 0x4b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x4b2) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x4a8) = 0x100;
        *(int32_t*)((char*)(arg0) + 0x4ac) = 0x3f800000;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x16db3e4..0x16db530: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16db530 (296 bytes, 74 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x22, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x22;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        sub_16e7c80(((arg0 + 0x48) + 420));
        auto call_0_5 = sub_16db658(arg0, arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x16db530..0x16db658: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16df868 (360 bytes, 90 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        float s0 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x8f8) = (*(int64_t*)((char*)(arg0) + 0x5a0) + *(int64_t*)((char*)(arg0) + 0x598));
        *(int32_t*)((char*)(arg0) + 0x5d8) = ((int32_t)((((int32_t)((*(int64_t*)((char*)(arg0) + 0x5a8) == *(int64_t*)((char*)(arg0) + 0x5c0)))) << 1)));
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(__int128*)((arg0 + 1400)) = *(__int128*)((char*)(arg0) + 0x590);
        *(__int128*)((arg0 + 1448)) = *(__int128*)((char*)(arg0) + 0x590);
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(uint8_t*)((char*)(arg0) + 0x54c) = 0;
        *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
        *(double*)((arg0 + 2468)) = 0.0f;
        if (((arg1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4ac), 0.0f); // 0x16df8dc
            s0 = (float)(*(float*)((char*)(arg0) + 0x4ac));
            if (s0 <= 0.0f) {
                s0 = (float)((ceilf(*(float*)((char*)(arg0) + 0x8e8)) - floorf(*(float*)((char*)(arg0) + 0x8ec))));
            }
            *(float*)((char*)(arg0) + 0x548) = (*(float*)((char*)(arg0) + 0x548) + (s0 * *(float*)((char*)(arg0) + 0x4b4)));
        }
        x8 = (int64_t)((arg0 + 1521));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        if (x9 != x8) {
            if (x9 != *(int64_t*)((char*)(arg0) + 0x5f0)) goto loc_16df93c;
            goto loc_16df95c;
        }
        if (x9 != (x9 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1))) {
            loc_16df93c:
            *(uint16_t*)(x9) = 0;
            x9 = (int64_t)(*(int64_t*)((arg0 + 1512)));
            if (x9 != x8) {
                *(int64_t*)((char*)(arg0) + 0x5f0) = x9;
            } else {
                *(uint8_t*)((char*)(arg0) + 0x5f0) = 0;
            }
        }
        loc_16df95c:
        *(int64_t*)((char*)(arg0) + 0x618) = *(int64_t*)((char*)(arg0) + 0x610);
        *(int64_t*)((char*)(arg0) + 0x810) = *(int64_t*)((char*)(arg0) + 0x808);
        *(int64_t*)((char*)(arg0) + 0x838) = *(int64_t*)((char*)(arg0) + 0x830);
        *(int64_t*)((char*)(arg0) + 0x860) = *(int64_t*)((char*)(arg0) + 0x858);
        *(int64_t*)((char*)(arg0) + 0x888) = *(int64_t*)((char*)(arg0) + 0x880);
        *(int64_t*)((char*)(arg0) + 0x8b0) = *(int64_t*)((char*)(arg0) + 0x8a8);
        auto call_11_1 = sub_16b5638((arg0 + 1592), *(int64_t*)((char*)(arg0) + 0x650));
        *(int64_t*)((char*)(arg0) + 0x640) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x648) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x650) = 0;
        *(uint8_t*)((char*)(arg0) + 0x658) = 0;
        *(int64_t*)((char*)(arg0) + 0x660) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        *(__int128*)((char*)(arg0) + 0x8d0) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x900) = 0;
        return call_11_1;
        // 0x16df868..0x16df9d0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16e0924 (396 bytes, 99 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x558)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x560))) {
            *(int64_t*)((char*)(arg0) + 0x558) = (x8 + 64);
            *(__int128*)((char*)(x8) + 0x20) = 0.0;
            *(__int128*)((char*)(x8) + 0x30) = 0.0;
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        } else {
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            auto v2_1 = (((x8 - *(int64_t*)((char*)(arg0) + 0x550)) != 0) ? ((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x550))) >> 5) : (0 + 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_16e0aa4;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_2((x25 << 6), 0, *(int32_t*)((char*)(arg0) + 0x570));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
            x22 = (int64_t)(vcall_3_1);
            loc_16e09d4: // loop header
            auto call_4_1 = memmove@plt(x22, x1, (x8 - x1));
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x30) = *(__int128*)(&local_38);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x20) = *(__int128*)(&local_28);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x10) = *(__int128*)(&local_18);
            *(__int128*)((x22 + (x8 - x1))) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x1_4 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x23 = (int64_t)(((x22 + (x8 - prev_x1_4)) + 64));
            if (x1 != 0) {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x560) - x1));
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x550) = x22;
            *(int64_t*)((char*)(arg0) + 0x558) = x23;
            *(int64_t*)((char*)(arg0) + 0x560) = (x22 + (x25 << 6));
        }
        *(int32_t*)((char*)(x23) - 0x40) = 0;
        *(int64_t*)((char*)(x23) - 0x38) = *(int64_t*)((char*)(arg0) + 0x5c8);
        *(int64_t*)((char*)(x23) - 0x30) = arg2;
        *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(arg0) + 0x538);
        *(int64_t*)((char*)(x23) - 0x20) = arg1;
        *(int64_t*)((char*)(arg0) + 0x5c0) = (*(int64_t*)((char*)(arg0) + 0x5c0) + 1);
        *(int64_t*)((char*)(arg0) + 0x5c8) = (*(int64_t*)((char*)(arg0) + 0x5c8) + arg2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x5d8) = 0;
        }
        return x0;
        loc_16e0aa4:
        x22 = 0;
        goto loc_16e09d4;
        // 0x16e0924..0x16e0ab0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16e0fb0 (1240 bytes, 310 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x5a8) != *(int64_t*)((char*)(arg0) + 0x5c0)) {
                *(double*)((arg0 + 2468)) = 0.0f;
                *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
                sub_16dfa38(arg0);
                sub_16dfd88(arg0);
                sub_16e0314(arg0);
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
            x10 = (int64_t)(x23);
            do {
                x9 = (int64_t)(*(uint16_t*)((char*)((x8 + (x10 << 1))) - 0x2));
                if (((int32_t)(x9)) != 32) {
                    if (((int32_t)x9) != 12288) {
                        if (((int32_t)x9) != 160) goto loc_16e104c;
                    }
                }
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            goto loc_16e104c;
        }
        x10 = 0;
        loc_16e104c:
        *(int64_t*)((char*)(arg0) + 0x8d8) = x10;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - *(int64_t*)((char*)(arg0) + 0x880))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3)) > (uint64_t)(x10)) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x10 << 3)));
            if (x10 == 0) goto loc_16e10b0;
            loc_16e1070: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18), 0.0f); // 0x16e1088
            float fv13_1 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) + *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20));
            s0 = (float)(((*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) > 0.0f) ? fv13_1 : *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20))); // 0x16e1090
            s0 = (float)((s0 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x858)) + 0x8)));
            goto loc_16e10b4;
        }
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
        if (x10 != 0) goto loc_16e1070;
        loc_16e10b0:
        s0 = (float)(0.0f);
        loc_16e10b4:
        *(float*)((char*)(arg0) + 0x8e4) = s0;
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        x24 = (int64_t)((arg0 + 1521));
        if (x10 != x24) {
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
        } else {
            x11 = (int64_t)((x10 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
        }
        if (((int64_t)((x11 - x10)) >> 1) != x23) {
            if ((uint64_t)(x9) > (uint64_t)(x23)) {
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_21) + (x23 << 3)));
            } else {
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x808));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - x9)) >> 1))) > (uint64_t)(0)) {
                sub_16e4f78();
            } else {
                *(int64_t*)(x8) = (x9 + (x21 << 1));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x830));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x838) - x8)) >> 2))) > (uint64_t)(0)) {
                sub_16e54b4((arg0 + 2096));
            } else {
                *(int64_t*)((char*)(arg0) + 0x838) = (x8 + (x21 << 2));
            }
            auto v29_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x860) - *(int64_t*)((char*)(arg0) + 0x858))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if ((uint64_t)((x21 - v29_1)) > (uint64_t)(0)) {
                sub_16e5088((arg0 + 2136));
            } else {
                *(int64_t*)((char*)(arg0) + 0x860) = (x8 + (x21 * 40));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8a8));
            x20 = (int64_t)((arg0 + 1512));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8b0) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2216));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8b0) = (x8 + (x21 << 3));
            }
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x5f0))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5f0));
                x10 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
            }
            x1 = (int64_t)((x23 - ((int64_t)((x10 - x8)) >> 1)));
            if ((uint64_t)((x23 - ((int64_t)((x10 - x8)) >> 1))) < (uint64_t)(0)) {
                x21 = (int64_t)((x8 + (x23 << 1)));
                if (x8 == x24) goto loc_16e1248;
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                if (x21 == x9) goto loc_16e12c0;
                loc_16e1224: // loop header
                if (x8 == x24) goto loc_16e125c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                goto loc_16e1264;
            }
            if ((nzcv & 6u) == 2u) {
                sub_16e51c8(x20, x1, 0);
            }
            loc_16e12c0:
            auto v51_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x618) - *(int64_t*)((char*)(arg0) + 0x610))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
            if ((uint64_t)((x23 - v51_1)) > (uint64_t)(0)) {
                sub_16e56dc((arg0 + 1552));
            } else {
                *(int64_t*)((char*)(arg0) + 0x618) = (x8 + (x23 * 24));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
            if ((uint64_t)((x23 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2176));
            } else {
                *(int64_t*)((char*)(arg0) + 0x888) = (x8 + (x23 << 3));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x910));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x918) - *(int64_t*)((char*)(arg0) + 0x910)));
            if ((*(int64_t*)((char*)(arg0) + 0x918) - x8) != 0) {
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
                x10 = 1;
                loc_16e1354: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x8) - 0x8)) < (uint64_t)(x23)) {
                    bool cond_60 = ((uint64_t)(x10) < (uint64_t)(x9));
                    x8 = (int64_t)((x8 + 24));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_60) goto loc_16e1354;
                    goto loc_16e138c;
                }
                *(int64_t*)((char*)(x8) - 0x8) = x23;
                if ((uint64_t)((x10 - x9)) > (uint64_t)(0)) {
                    sub_16e581c();
                } else {
                    *(int64_t*)((char*)(arg0) + 0x918) = x8;
                }
            }
        }
        loc_16e138c:
        *(int64_t*)((char*)(arg0) + 0x8f0) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        x9 = (int64_t)((arg0 + 1424));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x558) - *(int64_t*)((char*)(arg0) + 0x550)));
        x14 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
        if (x11 != 0) {
            x10 = 0;
            int64_t prev_x11_66 = x11;
            x11 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x588) + *(int64_t*)((char*)(arg0) + 0x580)) + x8));
            x12 = (int64_t)(((int64_t)(prev_x11_66) >> 6));
            x13 = 0;
            x14 = (int64_t)((x14 + 16));
            do {
                x15 = (int64_t)((*(int64_t*)(x14) + x13));
                if ((uint64_t)(x11) < (uint64_t)(x15)) goto loc_16e1404;
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)(x15);
                x14 = (int64_t)((x14 + 64));
            } while ((uint64_t)(x10) < (uint64_t)(x12));
        }
        *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg0) + 0x5d0);
        *(__int128*)(x9) = *(__int128*)((char*)(arg0) + 0x5c0);
        loc_16e1414:
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(x9) + 0x10);
        *(__int128*)((arg0 + 1448)) = *(__int128*)(x9);
        *(int64_t*)((char*)(arg0) + 0x908) = (*(int64_t*)((char*)(arg0) + 0x908) + x8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54c))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8e0), *(float*)((char*)(arg0) + 0x540)); // 0x16e1444
            if (*(float*)((char*)(arg0) + 0x8e0) > *(float*)((char*)(arg0) + 0x540)) {
                sub_16e1488(arg0);
            }
        }
        sub_16e177c(arg0);
        sub_16e19c8(arg0);
        auto call_74_3 = sub_16e1ca0(arg0);
        *(int32_t*)((char*)(arg0) + 0x5d8) = 1;
        return call_74_3;
        loc_16e1248:
        x22 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        if (x21 != x22) goto loc_16e1224;
        goto loc_16e12c0;
        loc_16e125c:
        x8 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        loc_16e1264:
        memmove@plt(x21, x22, (((2 - x22) + x8) & 0xfffffffffffffffe));
        if (*(int64_t*)(x20) != x24) {
            *(int64_t*)((char*)(arg0) + 0x5f0) = (*(int64_t*)((char*)(arg0) + 0x5f0) - (x22 - x21));
        } else {
            auto v50_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5f0))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x21)))) & 0x1fe))));
            *(uint8_t*)((char*)(arg0) + 0x5f0) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v50_1)) - ((int32_t)x24))))) >> 1)));
        }
        goto loc_16e12c0;
        loc_16e1404:
        *(int64_t*)((char*)(arg0) + 0x590) = x10;
        *(int64_t*)((char*)(arg0) + 0x598) = x13;
        *(int64_t*)((char*)(arg0) + 0x5a0) = (x11 - x13);
        goto loc_16e1414;
        // 0x16e0fb0..0x16e1488: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 75 basic blocks (0 unwind)
    }

    // helper @ 0x16e5394 (288 bytes, 72 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 3)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e54ac;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e5414: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 3)));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 3)));
            x21 = (int64_t)(arg0);
            goto loc_16e5494;
        }
        if (arg1 != 0) {
            auto call_8_1 = memset@plt(x8, 0, (arg1 << 3));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 3)));
        loc_16e5494:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e54ac:
        x21 = 0;
        goto loc_16e5414;
        // 0x16e5394..0x16e54b4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16eab88 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eab88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x25a73f0);
        // 0x16eab88..0x16eab94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x23b1b20) ---
    //   [0] 0x14cbab4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [1] 0x14cbc84  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [2] 0x919dc4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner; deleting destructor (calls operator delete)
    //   [3] 0x919e04  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [5] 0x163a0ec  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [6] 0x163a0f4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [7] 0x5af9b4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [8] 0x163e4ac  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [9] 0x163e4bc  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [10] 0x163e4c8  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [11] 0x163e588  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [12] 0x163e78c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [13] 0x163e754  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [14] 0x163fb58  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [15] 0x163fb5c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [16] 0x163e40c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [17] 0x163f148  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [18] 0x163fbc8  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [19] 0x163fb60  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [20] 0x163ead0  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [21] 0x163eb20  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [22] 0x163eb84  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [23] 0x163ec70  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [24] 0x163ed60  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [25] 0x163ee94  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [26] 0x163efd8  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [27] 0x163f19c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [28] 0x163f1c4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [29] 0x163f1ec  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [30] 0x163f3d0  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [31] 0x163f050  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [32] 0x163f0bc  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [33] 0x14cc4f8  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [34] 0x163f4dc  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [35] 0x14cc4fc  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [36] 0x163f630  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [37] 0x918f30  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [38] 0x163f75c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [39] 0x163faec  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [40] 0x163fae8  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [41] 0x163fb64  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [42] 0x5af9bc  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [43] 0x14cc004  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [44] 0x14cc010  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [45] 0x14cc084  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [46] 0x14cc13c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [47] 0x14cc1f0  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [48] 0x14cc27c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [49] 0x14cc328  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [50] 0x14cc450  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [51] 0x14cc544  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [52] 0x14cc354  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [53] 0x14cc404  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [54] 0x14cc41c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [55] 0x14cc42c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [56] 0x14cc448  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [57] 0x14cc074  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [58] 0x14cc078  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [59] 0x14cc4e4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [60] 0x14cc4f0  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [61] 0x14cc500  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [62] 0x14cc504  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [63] 0x14cc53c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [64] 0x14cc540  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [65] 0x14cc568  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [66] 0x14cc56c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [67] 0x14cc570  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [68] 0x14cc574  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [69] 0x14cc5b8  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [70] 0x14cc5bc  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [71] 0x14cc5c0  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [72] 0x14cc650  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [73] 0x14cc654  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [74] 0x14cc658  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [75] 0x14cc008  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [76] 0x14cd124  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [77] 0x14cd13c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [78] 0x14cd150  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [79] 0x14cd168  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [80] 0x14cd16c  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [81] 0x14cd170  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [82] 0x5af9d4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [83] 0x14cc674  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [84] 0x14cc764  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [85] 0x14cc908  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [86] 0x14cca94  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [87] 0x14ccc28  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [88] 0x14ccd20  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [89] 0x14cccf0  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [90] 0x14cce80  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [91] 0x14cced4  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
    //   [92] 0x918f28  own implementation (rendered above); introduced by PVZ2UILimitedTimeBanner
};
