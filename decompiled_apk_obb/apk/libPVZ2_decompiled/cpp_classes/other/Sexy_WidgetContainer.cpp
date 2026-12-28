// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::WidgetContainer | VTable: 0x24e0350 (43 virtual slots) | type_info 0x24e04b0 | sizeof: 0x70 (112 bytes)
// C++ name: Sexy::WidgetContainer
// Inheritance (RTTI primary bases): Sexy::WidgetContainer -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_WidgetContainer : public Sexy_RtObject {
public:
    // Member Fields (21 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int32_t i32_40; // +0x40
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

    // vtable[0] @ 0x163e03c (104 bytes, 26 instructions)
    // strings: ["WidgetContainer"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a44a0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WidgetContainer", call_1_2, &WidgetContainer_construct_0x163e0a4);
            WidgetContainer_registerClass_0x163e124();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        }
        return x0;
        // 0x163e03c..0x163e0a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x163e1e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x163e1e8..0x163e1f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x163e30c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_WidgetContainer;
        if (this->ptr_18 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_10)) + 0x8) = *(int64_t*)((char*)(this->ptr_8) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_8) + 0x8)) = *(int64_t*)(this->ptr_10);
            this->ptr_18 = 0;
            x0 = (int64_t)(this->ptr_10);
            x20 = (int64_t)((this + 8));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x163e30c..0x163e388: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x163e388 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_WidgetContainer;
        if (this->ptr_18 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_10)) + 0x8) = *(int64_t*)((char*)(this->ptr_8) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_8) + 0x8)) = *(int64_t*)(this->ptr_10);
            this->ptr_18 = 0;
            x0 = (int64_t)(this->ptr_10);
            x20 = (int64_t)((this + 8));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x163e388..0x163e40c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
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

    // vtable[33] @ 0x163f4cc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_40 = ((int32_t)((((int32_t)(this->i32_40)) + 1)));
        return;
        // 0x163f4cc..0x163f4dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // vtable[35] @ 0x163f62c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x163f62c..0x163f630: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // vtable[37] @ 0x163f758 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x163f758..0x163f75c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x163dfd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto WidgetContainer_getRtClass_0x163dfd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a44a0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WidgetContainer", call_1_2, &WidgetContainer_construct_0x163e0a4);
            WidgetContainer_registerClass_0x163e124();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        }
        return x0;
        // 0x163dfd4..0x163e03c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163e0a4 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto WidgetContainer_construct_0x163e0a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x64) = 0x100;
        *(uint16_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x54) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x4c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x44) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (call_0_1 + 8);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = (call_0_1 + 8);
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_WidgetContainer;
        *(int64_t*)((char*)(call_0_1) + 0x8) = (call_0_1 + 8);
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        return call_0_1;
        // 0x163e0a4..0x163e124: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x163e124 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto WidgetContainer_registerClass_0x163e124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WidgetContainer";
                auto vcall_2_1 = x0->vfunc_5(sp, &WidgetContainer_buildSymbols_0x163e1f0, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x163e124..0x163e1e8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x163e1f0 (188 bytes, 47 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto WidgetContainer_buildSymbols_0x163e1f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a44a0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WidgetContainer", call_1_2, &WidgetContainer_construct_0x163e0a4);
            WidgetContainer_registerClass_0x163e124();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        }
        auto call_2_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25a44a0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("WidgetContainer", call_3_2, &WidgetContainer_construct_0x163e0a4);
            auto call_3_4 = WidgetContainer_registerClass_0x163e124();
            x0 = (int64_t)(call_3_4);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a44a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x163e1f0..0x163e2ac: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (43 slots of 0x24e0350) ---
    //   [0] 0x163e03c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x163e1e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163e30c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x163e388  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [33] 0x163f4cc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [35] 0x163f62c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [37] 0x163f758  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  own implementation (rendered above); introduced by Sexy::WidgetContainer
};
