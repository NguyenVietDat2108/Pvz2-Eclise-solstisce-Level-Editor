// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::WwiseInteractiveAudioDriver | VTable: 0x24e2ed0 (28 virtual slots) | type_info 0x24e2fb0
// C++ name: Sexy::WwiseInteractiveAudioDriver
// Inheritance (RTTI primary bases): Sexy::WwiseInteractiveAudioDriver -> Sexy::IInteractiveAudioDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_WwiseInteractiveAudioDriver : public Sexy_IInteractiveAudioDriver {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28

    // vtable[0] @ 0x16781a8 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_WwiseInteractiveAudioDriver;
        this->u8_28 = 0;
        sub_17f6e98(this);
        sub_1818b4c();
        sub_1686ec4(this->ptr_20);
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(*(int64_t*)(0x260f498));
        if (x0 != 0) {
            x0->vfunc_2();
        }
        auto call_4_1 = sub_17e6c78();
        x0 = (int64_t)(call_4_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x16781a8..0x1678248: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1678248 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_WwiseInteractiveAudioDriver_vfunc_0_0x16781a8(this);
        return operator_delete@plt(this);
        // 0x1678248..0x167826c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16780d8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_1679a38(call_0_1, this);
        return call_0_1;
        // 0x16780d8..0x1678120: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x167826c (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // strings: ["Amazon Kindle Fire","ba","ba","\t/"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_90 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_7(/* sret_x8= */ &local_20);
        x20 = (int64_t)((this + 0x8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            this->vtable = 0;
        } else {
            *(uint8_t*)(this->ptr_18) = 0;
            this->ptr_10 = 0;
        }
        sub_5c4644(this, 0);
        this->ptr_10 = local_30;
        this->vtable = *(__int128*)(&local_20);
        local_e0 = 20;
        sub_17eb10c(&local_d8);
        sub_17eb118(&local_90);
        sub_1818ad8(&local_e8);
        sub_1818b48(&local_20);
        local_0 = 0;
        local_10 = 0;
        sub_166ca84(sp);
        auto call_3_7 = strcasecmp@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), "Amazon Kindle Fire");
        sub_17f6c8c(&local_18);
        auto call_3_9 = sub_17e71f8(&local_e0);
        if (((int32_t)(call_3_9)) == 1) {
            auto call_4_1 = sub_17eb024(&local_d8);
            if (call_4_1 != 0) {
                auto call_5_1 = sub_1686e5c(this->ptr_20, &local_90, 0);
                if (((int32_t)(call_5_1)) == 1) {
                    if (((this->u8_8) & 1) == 0) {
                    } else {
                    }
                    sub_1687720();
                    auto call_9_2 = sub_181900c(&local_e8, &local_20);
                    if (((int32_t)(call_9_2)) == 1) {
                        auto call_10_1 = sub_17f6eac(&local_18);
                        if (((int32_t)(call_10_1)) == 1) {
                            sub_1819990(2, 0, 101, 0x18ea24c, 0x18ea1e8);
                            sub_1819994(0, 4, 0x18e1190, 0x18e0100);
                            sub_1820198(3, g_data_0x1678018);
                            this->u8_28 = 1;
                            x20 = 1;
                            if (((local_0) & 1) != 0) goto loc_1678468;
                            goto loc_1678470;
                        }
                    }
                }
            }
        }
        x20 = 0;
        if (((local_0) & 1) != 0) {
            loc_1678468:
            operator_delete@plt(local_10);
        }
        loc_1678470:
        return ((int32_t)x20);
        // 0x167826c..0x16784c8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x16784c8 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->u8_28 = 0;
        sub_17f6e98(this);
        sub_1818b4c();
        sub_1686ec4(this->ptr_20);
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(*(int64_t*)(0x260f498));
        if (x0 != 0) {
            x0->vfunc_2();
        }
        return sub_17e6c78();
        // 0x16784c8..0x1678528: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1678528 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_28)) != 0) {
            return sub_1819984();
        }
        return x0;
        // 0x1678528..0x1678538: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1678538 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_18202f4(((int32_t)(arg1)), arg2, 0, 0, 0, 0);
        // 0x1678538..0x167855c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x167855c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_182042c(arg1, arg2, 0, 0, 0, 0);
        // 0x167855c..0x1678580: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1678580 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_18202f4(((int32_t)(arg1)), arg4, (((int32_t)(arg2)) & 32671), g_data_0x16785b0, arg3, 0);
        // 0x1678580..0x16785b0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1678704 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_182042c(arg1, arg4, (((int32_t)(arg2)) & 32671), g_data_0x16785b0, arg3, 0);
        // 0x1678704..0x1678734: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1678784 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_181a0a4(((int32_t)(arg1)), arg2, 0, 4, 0);
        return (((int32_t)(call_0_1)) == 1);
        // 0x1678784..0x16787b4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x16787b4 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_181a40c(arg1, arg2, 0, 4, 0);
        return (((int32_t)(call_0_1)) == 1);
        // 0x16787b4..0x16787e4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x16787e4 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        local_4 = 0;
        auto call_0_1 = sub_1877b7c(((int32_t)(arg1)), arg3, arg2, &local_4);
        x0 = (int64_t)((((int32_t)(call_0_1)) == 1));
        return x0;
        // 0x16787e4..0x1678844: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1678844 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        local_4 = 0;
        auto call_0_1 = sub_1877e30(arg1, arg3, arg2, &local_4);
        x0 = (int64_t)((((int32_t)(call_0_1)) == 1));
        return x0;
        // 0x1678844..0x16788a4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x16788a4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_181a724(((int32_t)(arg1)), ((int32_t)(arg2)));
        return (((int32_t)(call_0_1)) == 1);
        // 0x16788a4..0x16788c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x16788c8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_181a838(arg1, arg2);
        return (((int32_t)(call_0_1)) == 1);
        // 0x16788c8..0x16788ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x16788ec (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(arg1);
        if (x8 != 0) {
            return sub_181cf24(x8, 1);
        }
        return x0;
        // 0x16788ec..0x1678904: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1678904 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return sub_181d034(x1);
        }
        return x0;
        // 0x1678904..0x1678914: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1678914 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg1);
        if (x8 != 0) {
            auto call_1_1 = sub_1819998(x8, sp);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1678914..0x1678974: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1678974 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1819d3c(sp, ((int32_t)(arg2)));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1678974..0x16789d4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x16789e8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return sub_18189f8(x1);
        }
        return 0;
        // 0x16789e8..0x16789fc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x16789fc (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return sub_18189f8(x1);
        }
        return 0;
        // 0x16789fc..0x1678a10: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1678a10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_181c1e8(((int32_t)(arg1)));
        // 0x1678a10..0x1678a18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x1678a18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_181c1d0(arg1);
        // 0x1678a18..0x1678a20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x167875c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_181a528(((int32_t)(arg1)), ((int32_t)(arg2)), arg3);
        return (((int32_t)(call_0_1)) == 1);
        // 0x167875c..0x1678784: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x1678734 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_181a598(arg1, arg2, arg3);
        return (((int32_t)(call_0_1)) == 1);
        // 0x1678734..0x167875c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x1678b28 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_28)) != 0) {
            return sub_182012c();
        }
        return x0;
        // 0x1678b28..0x1678b38: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1678b38 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_28)) != 0) {
            return sub_18200d8(0);
        }
        return x0;
        // 0x1678b38..0x1678b4c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x166529c (160 bytes, 40 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166529c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_35(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166529c..0x166533c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166ca84 (236 bytes, 59 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166ca84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1f0));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x19->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(arg0, x22, call_5_1);
                }
                x19->vfunc_170(x21, x22);
                return x19->vfunc_23(x21);
            }
        }
        return x0;
        // 0x166ca84..0x166cb70: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1677ff0 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1677ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return malloc@plt(arg0);
        // 0x1677ff0..0x1677ff4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1677ff4 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1677ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return free@plt(arg0);
        // 0x1677ff4..0x1677ff8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1679a38 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_WwiseSoundManager;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        return;
        // 0x1679a38..0x1679a6c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1686e5c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1686e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) == 1) {
            *(uint8_t*)((char*)(arg0) + 0x328) = ((int32_t)((((int32_t)x2) & 1)));
            auto call_1_1 = sub_17eb1d0();
            if (call_1_1 == 0) {
                sub_17eb1dc(arg0);
            }
            auto call_3_1 = sub_17ebca8(arg1, (arg0 + 8));
            *(int32_t*)((char*)(arg0) + 0x324) = ((int32_t)(call_3_1));
            x0 = (int64_t)(((((int32_t)(call_3_1)) != -1) ? 1 : (1 + 1)));
            goto loc_1686eb8;
        }
        x0 = 2;
        loc_1686eb8:
        return x0;
        // 0x1686e5c..0x1686ec4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1686ec4 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1686ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17eb1d0(arg0);
        if (call_0_1 == arg0) {
            sub_17eb1dc(0);
        }
        return sub_17eb1f4(*(int32_t*)((char*)(arg0) + 0x324));
        // 0x1686ec4..0x1686ef8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1687720 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = strlen@plt(arg1);
        auto call_0_2 = strlen@plt((arg0 + 268));
        auto call_0_3 = strlen@plt((arg0 + 528));
        auto call_0_4 = sub_17eb34c();
        auto call_0_5 = strlen@plt(call_0_4);
        x20 = (int64_t)(arg0);
        if ((uint64_t)((((call_0_1 + (((uint64_t)(call_0_2) < (uint64_t)(call_0_3)) ? call_0_3 : call_0_2)) + call_0_5) + 1)) > (uint64_t)(259)) {
            x0 = 31;
        } else {
            auto call_2_1 = strlen@plt(arg1);
            strncpy@plt((arg0 + 8), arg1, (((uint64_t)((call_2_1 + 1)) >= (uint64_t)(259)) ? 259 : (call_2_1 + 1)));
            *(uint8_t*)((char*)((arg0 + 8)) + (((uint64_t)((call_2_1 + 1)) >= (uint64_t)(259)) ? 259 : (call_2_1 + 1))) = 0;
            x0 = 1;
        }
        return x0;
        // 0x1687720..0x16877c8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17e6b00 (364 bytes, 91 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x4) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x64) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        return;
        // 0x17e6b00..0x17e6c6c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0x17e6c6c (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)(&g_data_0x260f478);
        // 0x17e6c6c..0x17e6c78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e6c78 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(g_data_0x260f468);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            x19 = 0;
            x20 = 0;
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) <= 0) {
            } else {
                loc_17e6ccc: // loop header
                bool cond_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(&g_data_0x260f468)) + x19))) == 0);
                int64_t prev_x19_4 = x19;
                x19 = (int64_t)((x19 + 112));
                x22 = (int64_t)((*(int64_t*)(&g_data_0x260f468) + prev_x19_4));
                if (cond_4) goto loc_17e6cb0;
                sub_17e7490(((int32_t)x20));
                pthread_mutex_destroy@plt((x22 + 48));
                x20 = (int64_t)((((int32_t)x20) + 1));
                if (((int32_t)(*(int32_t*)((char*)(g_data_0x260f468) + 0x8))) > ((int32_t)(x20))) goto loc_17e6ccc;
            }
            loc_17e6d04:
            auto call_6_1 = sub_1677ff4(*(int64_t*)(&g_data_0x260f468));
            *(int32_t*)((char*)(g_data_0x260f468) + 0x8) = 0;
            *(int32_t*)((char*)(g_data_0x260f468) + 0xc) = 0;
            *(int64_t*)(&g_data_0x260f468) = 0;
            *(uint8_t*)((char*)(g_data_0x260f468) + 0x10) = 0;
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        loc_17e6cb0: // loop header
        pthread_mutex_destroy@plt((x22 + 48));
        x20 = (int64_t)((((int32_t)x20) + 1));
        if (((int32_t)(*(int32_t*)((char*)(g_data_0x260f468) + 0x8))) <= ((int32_t)(x20))) goto loc_17e6d04;
        goto loc_17e6ccc;
        // 0x17e6c78..0x17e6d68: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x17e6d90 (184 bytes, 46 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            pthread_mutex_lock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48), *(int64_t*)(&g_data_0x260f468), x2, ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
            auto v1_2 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x60);
            auto v1_3 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x58);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(v1_3);
            int64_t prev_x1_1 = x1;
            x1 = (int64_t)(v1_2);
            x19 = (int64_t)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(prev_x0_1)) << 7) - (((int32_t)(prev_x0_1)) << 4))));
            x20 = (int64_t)(prev_x1_1);
            x21 = (int64_t)(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(prev_x0_1)) << 7) - (((int32_t)(prev_x0_1)) << 4))) + 48));
            if ((uint64_t)(((int32_t)(x20))) > (uint64_t)(4)) {
                auto call_2_1 = sub_17e8460(x0, ((int32_t)x1), x20);
                x20 = (int64_t)(call_2_1);
                loc_17e6dec: // loop header
                if (x20 != 0) {
                    auto call_4_1 = sub_17e7ed4(x20);
                    *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x64))) + 8))) + ((int32_t)(call_4_1)))));
                }
                pthread_mutex_unlock@plt(x21);
                return x20;
            }
            auto call_6_1 = sub_17e8144(x0, x20);
            x20 = (int64_t)(call_6_1);
            goto loc_17e6dec;
        }
        return x1;
        // 0x17e6d90..0x17e6e48: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17e6f60 (124 bytes, 31 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            pthread_mutex_lock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48), *(int64_t*)(&g_data_0x260f468), ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
            auto call_1_2 = sub_17e7ed4(x1);
            auto v1_3 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x64);
            auto v1_4 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x58);
            *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x64) = ((int32_t)((((int32_t)((((int32_t)(v1_3)) - 8))) - ((int32_t)(call_1_2)))));
            sub_17e8990(v1_4, x1, (((int32_t)((((int32_t)(v1_3)) - 8))) - ((int32_t)(call_1_2))));
            pthread_mutex_unlock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48));
        }
        return 1;
        // 0x17e6f60..0x17e6fdc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17e70b4 (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e70b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(arg0);
        x2 = 14;
        if (((int32_t)(*(int32_t*)((char*)(g_data_0x260f468) + 0x8))) <= ((int32_t)(x0))) {
            return ((int32_t)x2);
        }
        auto v2_1 = *(int32_t*)((char*)(*(int64_t*)((char*)(x3) + 0x468)) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
        return ((int32_t)(((((int32_t)(v2_1)) == 0) ? ((int32_t)x2) : (0 + 1))));
        // 0x17e70b4..0x17e7194: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x17e71f8 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e71f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17e6c6c(arg0);
        if (((int32_t)(((uint8_t)(((int32_t)(call_0_1)))))) == 0) {
            if (arg0 != 0) {
                return sub_17e6b4c(*(int32_t*)(arg0));
            }
        }
        return 2;
        // 0x17e71f8..0x17e7238: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17e7238 (600 bytes, 150 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        x23 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)((arg0 == 0));
        x27 = (int64_t)(((int32_t)(arg1)));
        s8 = (float)(std::bit_cast<float>(((int32_t)(arg4))));
        if (((x23) & 1) == 0) {
            if (((int32_t)x26) != 0) goto loc_17e73c0;
        }
        x0 = (int64_t)(*(int32_t*)(0x260f470));
        if (((int32_t)(*(int32_t*)(0x260f474))) < ((int32_t)(x0))) {
            x19 = (int64_t)(*(int64_t*)(0x260f468));
            if (((int32_t)x0) > 0) {
                x20 = 0;
                loc_17e72d4:
                pthread_mutex_lock@plt((x19 + 48));
                x21 = (int64_t)((x19 + 48));
                if (((int32_t)(*(int32_t*)(x19))) != 0) goto loc_17e72b8;
                if (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0xe38)))) > ((int32_t)x20)) {
                    x22 = (int64_t)(((uint32_t)(((int32_t)x27)) / (uint32_t)(((int32_t)x25))));
                    x27 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x27)) / (uint32_t)(((int32_t)x25))))) * ((int32_t)x25)));
                    if (((int32_t)x26) != 0) goto loc_17e7410;
                    *(int64_t*)((char*)(x19) + 0x10) = arg0;
                    *(uint8_t*)((char*)(x19) + 0x2c) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) & 0xfffffffe)));
                    x5 = (int64_t)(arg0);
                    loc_17e731c: // loop header
                    *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x23);
                    *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)x27);
                    if ((((int32_t)x23) & (1ULL << 3)) == 0) goto loc_17e73e4;
                    x2 = (int64_t)((x19 + 24));
                    x3 = (int64_t)((x5 + ((uint32_t)(((int32_t)x27)))));
                    x4 = (int64_t)(((int32_t)x25));
                    if (x5 == x3) {
                    } else {
                        loc_17e7358: // loop header
                        *(int64_t*)(x5) = 0;
                        if (*(int64_t*)((char*)(x2) + 0x8) != 0) goto loc_17e7340;
                        *(int64_t*)((char*)(x2) + 0x8) = x5;
                        *(int64_t*)((char*)(x19) + 0x18) = x5;
                        x5 = (int64_t)((x5 + x4));
                        if (x3 != x5) goto loc_17e7358;
                    }
                    loc_17e7378: // loop header
                    *(int32_t*)(x19) = ((int32_t)x22);
                    *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x25);
                    *(float*)((char*)(x19) + 0x60) = s8;
                    *(int32_t*)(*(int64_t*)((char*)(x24) + 0x2e0)) = ((int32_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x2e0)))) + 1)));
                    pthread_mutex_unlock@plt(x21, (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x2e0)))) + 1));
                    return ((int32_t)x20);
                }
            }
        }
        loc_17e73c0:
        x0 = -1;
        loc_17e73c4: // loop header
        return x0;
        loc_17e72b8: // loop header
        pthread_mutex_unlock@plt();
        x19 = (int64_t)((x19 + 112));
        x20 = (int64_t)((((int32_t)x20) + 1));
        if (((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0xe38)))) <= ((int32_t)(x20))) goto loc_17e73c0;
        goto loc_17e72d4;
        loc_17e7340: // loop header
        *(int64_t*)(*(int64_t*)((char*)(x19) + 0x18)) = x5;
        *(int64_t*)((char*)(x19) + 0x18) = x5;
        x5 = (int64_t)((x5 + x4));
        if (x3 == x5) goto loc_17e7378;
        goto loc_17e7358;
        loc_17e73e4:
        auto call_19_1 = sub_17e7eec(x5, ((int32_t)x27));
        *(int64_t*)((char*)(x19) + 0x58) = call_19_1;
        x23 = (int64_t)(call_19_1);
        if (x23 != 0) {
            auto call_20_1 = sub_17e7ee4();
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) - ((int32_t)(call_20_1)))));
            goto loc_17e7378;
        }
        sub_1677ff4(*(int64_t*)((char*)(x19) + 0x8));
        *(int64_t*)((char*)(x19) + 0x8) = x23;
        *(int64_t*)((char*)(x19) + 0x10) = x23;
        loc_17e7480:
        pthread_mutex_unlock@plt(x21);
        x0 = -1;
        goto loc_17e73c4;
        loc_17e7410:
        x0 = (int64_t)((((int32_t)x27) + ((int32_t)(std::bit_cast<uint32_t>(s8)))));
        if (x0 == 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            loc_17e7420: // loop header
            *(int64_t*)((char*)(x19) + 0x10) = x5;
            if (x5 == 0) goto loc_17e7480;
            x0 = (int64_t)(std::bit_cast<uint32_t>(s8));
            if (((int32_t)(x0)) != 0) {
                int64_t prev_x0_25 = x0;
                x0 = (int64_t)(((int32_t)x0));
                x1 = (int64_t)((x5 - (((uint64_t)(x5) / (uint64_t)(((int32_t)prev_x0_25))) * ((int32_t)prev_x0_25))));
                if ((x5 - (((uint64_t)(x5) / (uint64_t)(x0)) * x0)) != 0) {
                    *(int64_t*)((char*)(x19) + 0x10) = (x5 + (x0 - x1));
                    x5 = (int64_t)((x5 + (x0 - x1)));
                }
            }
            *(uint8_t*)((char*)(x19) + 0x2c) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) | 1)));
            goto loc_17e731c;
        }
        auto call_28_1 = sub_1677ff0(((int32_t)x0));
        *(int64_t*)((char*)(x19) + 0x8) = call_28_1;
        x5 = (int64_t)(call_28_1);
        goto loc_17e7420;
        // 0x17e7238..0x17e7490: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x17e7490 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_17e70b4(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (x20 != 1) {
            return ((int32_t)x20);
        }
        pthread_mutex_lock@plt(((*(int64_t*)(0x260f468) + ((((int32_t)(x19)) << 7) - (((int32_t)(x19)) << 4))) + 48), ((int32_t)(x19)));
        auto v2_2 = *(int32_t*)((char*)((*(int64_t*)(0x260f468) + ((((int32_t)(x19)) << 7) - (((int32_t)(x19)) << 4)))) + 0x28);
        int64_t prev_x19_2 = x19;
        x19 = (int64_t)((*(int64_t*)(0x260f468) + ((((int32_t)(x19)) << 7) - (((int32_t)(x19)) << 4))));
        x21 = (int64_t)(((*(int64_t*)(0x260f468) + ((((int32_t)(prev_x19_2)) << 7) - (((int32_t)(prev_x19_2)) << 4))) + 48));
        if ((((int32_t)(v2_2)) & (1ULL << 3)) != 0) {
            *(int64_t*)((char*)(x19) + 0x20) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = 0;
            loc_17e7500: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) & 1) != 0) goto loc_17e754c;
            loc_17e7508: // loop header
            sub_17e6b00(x19);
            *(int32_t*)(0x260f474) = ((int32_t)((((int32_t)(*(int32_t*)(0x260f474))) - 1)));
            pthread_mutex_unlock@plt(x21, 0x260f474, (((int32_t)(*(int32_t*)(0x260f474))) - 1));
            return ((int32_t)x20);
        }
        sub_17e8140(*(int64_t*)((char*)(x19) + 0x58));
        goto loc_17e7500;
        loc_17e754c:
        sub_1677ff4(*(int64_t*)((char*)(x19) + 0x8));
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        goto loc_17e7508;
        // 0x17e7490..0x17e7560: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17e7ed4 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) - 0x8) & 0xfffffffffffffffc));
        }
        return x0;
        // 0x17e7ed4..0x17e7ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17e7ee4 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 6552;
        // 0x17e7ee4..0x17e7eec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e7eec (596 bytes, 149 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x10 = 0, x21 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)((((arg1 - 4096) - 2456) & 0xfffffffffffffff8));
        if ((uint64_t)((x21 - 24)) <= (uint64_t)(0xffffffe8)) {
            *(int64_t*)((char*)(x0) + 0x10) = x0;
            *(int64_t*)((char*)(x0) + 0x18) = x0;
            *(int32_t*)((char*)(x0) + 0x20) = 0;
            x4 = (int64_t)((x0 + 136));
            x5 = 0;
            x8 = (int64_t)((x0 + 36));
            x10 = 0;
            d0 = (double)(simd_splat_gpr(x0));
            loc_17e8014:
            *(int32_t*)(x8) = 0;
            x1 = 1;
            x2 = 1;
            x3 = (int64_t)((((uint64_t)(x4) >> 3) & 0x1));
            if (((int32_t)(x3)) != 0) goto loc_17e7f40;
            x1 = 0;
            x2 = (int64_t)(((int32_t)x3));
            x3 = 16;
            x6 = 32;
            x7 = 32;
            goto loc_17e7f50;
        }
        printf@plt("tlsf_create: Pool size must be at least %d bytes.\n", 6576);
        return 0;
        loc_17e7f40: // loop header
        *(int64_t*)(x4) = x0;
        x3 = 15;
        x6 = 30;
        x7 = 31;
        loc_17e7f50: // loop header
        auto v3_1 = ((((int64_t)((uint64_t)(x5) << 32)) >> 27) + ((int64_t)(int32_t)(((int32_t)((((int32_t)x6) + ((int32_t)x2)))))));
        *(__int128*)((x0 + (((x10 + 17) + x1) << 3))) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 0x10)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 32)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 48)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 64)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 80)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 96)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 112)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 128)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 144)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 160)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 176)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 192)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 208)) = d0;
        *(__int128*)(((x0 + (((x10 + 17) + x1) << 3)) + 224)) = d0;
        x1 = (int64_t)(((x0 + (((x10 + 17) + x1) << 3)) + 240));
        x2 = (int64_t)((x0 + (v3_1 << 3)));
        x4 = (int64_t)((x4 + 256));
        x5 = (int64_t)((((int32_t)x5) + 1));
        x8 = (int64_t)((x8 + 4));
        x10 = (int64_t)((x10 + 32));
        if (((int32_t)x3) == 16) {
            *(__int128*)(x1) = d0;
        }
        if (((int32_t)x6) != ((int32_t)x7)) {
            *(int64_t*)((char*)(x2) + 0x88) = x0;
        }
        if (((int32_t)x5) == 25) goto loc_17e8040;
        goto loc_17e8014;
        loc_17e8040:
        *(int64_t*)((char*)(((x0 + 4096) + 2432)) + 0x8) = (x21 | 1);
        x1 = (int64_t)(((x0 + 4096) + 2432));
        x3 = (int64_t)(x21);
        if ((uint64_t)(x3) > (uint64_t)(255)) {
            if (((uint64_t)(x3) >> 32) == 0) {
                x4 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8064
                x2 = (int64_t)((26 - ((int32_t)x4)));
                x5 = (int64_t)(((int32_t)((24 - ((int32_t)x4)))));
                x6 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x4)))) & 31)));
                loc_17e8084: // loop header
                x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x2 & 63)))) ^ 32));
                loc_17e808c: // loop header
                auto v14_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x2)) + ((int64_t)(int32_t)(((int32_t)x5)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x1) + 0x10) = v14_1;
                *(int64_t*)((char*)(x1) + 0x18) = x0;
                *(int64_t*)((char*)(v14_1) + 0x18) = x1;
                *(int64_t*)((char*)((x0 + ((((int32_t)(x2)) + ((int64_t)(int32_t)(((int32_t)x5)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x1;
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)x6);
                auto v14_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x5))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x2) & 31)))));
                *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x5))) << 2))) + 0x24) = ((int32_t)(v14_2));
                *(int64_t*)((char*)((x1 + 8)) + x3) = x1;
                *(int64_t*)((char*)(((x1 + 8) + x3)) + 0x8) = 2;
                return x0;
            }
            x2 = 27;
            x6 = 0x2000000;
            goto loc_17e8084;
        }
        x2 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
        x5 = 0;
        x6 = 1;
        goto loc_17e808c;
        // 0x17e7eec..0x17e8140: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17e8140 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17e8140..0x17e8144: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e8144 (796 bytes, 199 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x6 = (int64_t)(arg0);
        if ((uint64_t)((x1 - 1)) <= (uint64_t)(0xfffffffe)) {
            x1 = (int64_t)((((uint64_t)(((x1 + 7) & 0xfffffffffffffff8)) >= (uint64_t)(24)) ? ((x1 + 7) & 0xfffffffffffffff8) : 24));
            if ((uint64_t)(x1) > (uint64_t)(31)) {
                x3 = 0x7ffffff;
                if (((uint64_t)(x1) >> 32) == 0) {
                    x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e8188
                    x3 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((26 - ((int32_t)x3)))) & 31)))) - 1))));
                }
                x3 = (int64_t)((x3 + x1));
                if ((uint64_t)(x3) <= (uint64_t)(255)) goto loc_17e81cc;
                if (((uint64_t)(x3) >> 32) == 0) goto loc_17e83b4;
                x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (27 & 63)))) ^ 32));
                x5 = 25;
                goto loc_17e81d4;
            }
            x3 = (int64_t)(x1);
            loc_17e81cc:
            x2 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
            x5 = 0;
            loc_17e81d4: // loop header
            auto v9_1 = (((int32_t)((-1 << (((int32_t)x2) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24))));
            bool cond_9 = ((((int32_t)((-1 << (((int32_t)x2) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24)))) != 0);
            x0 = -1;
            x2 = (int64_t)(v9_1);
            x7 = (int64_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24));
            x8 = (int64_t)(((int32_t)(x5)));
            if (!cond_9) {
                auto v10_1 = (((int32_t)((((int32_t)x0) << (((int32_t)((((int32_t)x5) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x6) + 0x20))));
                bool cond_10 = ((((int32_t)((((int32_t)x0) << (((int32_t)((((int32_t)x5) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x6) + 0x20)))) == 0);
                x5 = (int64_t)(v10_1);
                if (cond_10) {
                    return 0;
                }
                x5 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x5)))); // 0x17e8204
                x5 = (int64_t)((((uint32_t)(((int32_t)x5)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x5))))); // 0x17e8208
                x2 = (int64_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24));
                x7 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24))));
                x8 = (int64_t)(((int32_t)(x5)));
            }
            int64_t prev_x2_12_1 = x2;
            x2 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x2)))); // 0x17e8220
            x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8224
            auto v12_2 = (((int32_t)(((((int32_t)prev_x2_12_1) != 0) ? ((int32_t)x2) : (~0)))) + ((int64_t)(int32_t)(((int32_t)x5)) * (int64_t)(int32_t)(32)));
            x0 = 0;
            x2 = (int64_t)(((((int32_t)prev_x2_12_1) != 0) ? ((int32_t)x2) : (~0)));
            x3 = (int64_t)((x6 + (v12_2 << 3)));
            x4 = (int64_t)(*(int64_t*)((char*)((x6 + (v12_2 << 3))) + 0x88));
            if (*(int64_t*)((char*)(x3) + 0x88) != 0) {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x10)) + 0x18) = *(int64_t*)((char*)(x4) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x18)) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
                *(int64_t*)((char*)(x3) + 0x88) = *(int64_t*)((char*)(x4) + 0x10);
                if (*(int64_t*)((char*)(x4) + 0x10) == x6) goto loc_17e8434;
                loc_17e8264: // loop header
                x2 = (int64_t)((*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc));
                if ((uint64_t)(x2) >= (uint64_t)((x1 + 32))) goto loc_17e82a0;
                x0 = (int64_t)((x4 + 16));
                x5 = (int64_t)((x4 + 16));
                loc_17e8280: // loop header
                *(int64_t*)((char*)(((x2 + x5) - 0x8)) + 0x8) = (*(int64_t*)((x2 + x5)) & 0xfffffffffffffffd);
                *(int64_t*)((char*)(x4) + 0x8) = (*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffe);
            }
        }
        return x0;
        loc_17e82a0:
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = ((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 3) | ((0xfffffffffffffff8 - x1) + x2));
        *(int64_t*)((char*)(x4) + 0x8) = ((*(int64_t*)((char*)(x4) + 0x8) & 3) | x1);
        auto v18_1 = ((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 0xfffffffffffffffc) + (((x1 - 8) + (x4 + 16)) + 16));
        *(int64_t*)((char*)(v18_1) - 0x8) = ((x1 - 8) + (x4 + 16));
        *(int64_t*)((char*)((v18_1 - 0x8)) + 0x8) = (*(int64_t*)(v18_1) | 2);
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) | 1);
        *(int64_t*)((char*)(((x4 + 16) + (*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x4;
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) | 3);
        x0 = (int64_t)((x4 + 16));
        x5 = (int64_t)((x4 + 16));
        x7 = (int64_t)(((x1 - 8) + (x4 + 16)));
        x8 = 0xfffffffffffffff8;
        x10 = (int64_t)((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 0xfffffffffffffffc));
        if ((uint64_t)((*(int64_t*)((char*)(((x1 - 8) + x0)) + 0x8) & 0xfffffffffffffffc)) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x10) >> 32));
            if (x1 == 0) {
                x3 = (int64_t)(((int32_t)x10));
                if (x3 == 0) goto loc_17e8420;
                x3 = (int64_t)((((uint32_t)(((int32_t)x10)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x10))))); // 0x17e833c
                x1 = (int64_t)((24 - ((int32_t)x3)));
                x2 = (int64_t)((26 - ((int32_t)x3)));
                x3 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x3)))) & 31)));
                loc_17e8358: // loop header
                x9 = (int64_t)((((int32_t)(((uint64_t)(x10) >> (x2 & 63)))) ^ 32));
                loc_17e8360: // loop header
                auto v23_1 = *(int64_t*)((char*)((x6 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x7) + 0x10) = v23_1;
                *(int64_t*)((char*)(x7) + 0x18) = x6;
                *(int64_t*)((char*)(v23_1) + 0x18) = x7;
                *(int64_t*)((char*)((x6 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x7;
                *(int32_t*)((char*)(x6) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x6) + 0x20))) | ((int32_t)x3))));
                auto v23_2 = (((int32_t)(*(int32_t*)((char*)((x6 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x9) & 31)))));
                *(int32_t*)((char*)((x6 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v23_2));
                x2 = (int64_t)((*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc));
                goto loc_17e8280;
            }
            x2 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e83f0
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x2)))));
            int64_t prev_x2_27 = x2;
            x2 = (int64_t)((58 - ((int32_t)x2)));
            x3 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x2_27)))) & 31)));
            goto loc_17e8358;
        }
        x1 = 0;
        x3 = 1;
        x9 = (int64_t)(((int32_t)(((int32_t)x10)) >> 3));
        goto loc_17e8360;
        loc_17e83b4:
        if (((int32_t)x3) != 0) {
            x5 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e83bc
            x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> ((26 - ((int32_t)x5)) & 63)))) ^ 32));
            x5 = (int64_t)((24 - ((int32_t)x5)));
            goto loc_17e81d4;
        }
        x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (-6 & 63)))) ^ 32));
        x5 = -8;
        goto loc_17e81d4;
        loc_17e8420:
        x1 = (int64_t)(((int32_t)x8));
        x2 = -6;
        goto loc_17e8358;
        loc_17e8434:
        *(int32_t*)((char*)((x6 + (x8 << 2))) + 0x24) = ((int32_t)((((int32_t)x7) & (~((int32_t)((1 << (((int32_t)x2) & 31))))))));
        x0 = 1;
        if (((int32_t)((((int32_t)x7) & (~((int32_t)((1 << (((int32_t)x2) & 31)))))))) != 0) goto loc_17e8264;
        *(int32_t*)((char*)(x6) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x6) + 0x20))) & (~((int32_t)((((int32_t)x0) << (((int32_t)x5) & 31))))))));
        goto loc_17e8264;
        // 0x17e8144..0x17e8460: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x17e8460 (1328 bytes, 332 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x6 = 0;
        if ((uint64_t)((x2 - 1)) <= (uint64_t)(0xfffffffe)) {
            x6 = (int64_t)((((uint64_t)(((x2 + 7) & 0xfffffffffffffff8)) >= (uint64_t)(24)) ? ((x2 + 7) & 0xfffffffffffffff8) : 24));
        }
        x2 = (int64_t)((x6 + x1));
        if ((uint64_t)((x2 + 31)) > (uint64_t)(0xfffffffe)) {
            if ((uint64_t)(x1) > (uint64_t)(8)) {
                loc_17e866c:
                return 0;
            }
            loc_17e84a4: // loop header
            x4 = (int64_t)(x6);
            x11 = 0;
            if (x4 != 0) {
                if ((uint64_t)(x4) <= (uint64_t)(31)) goto loc_17e8660;
                loc_17e84b8: // loop header
                x2 = (int64_t)(((uint64_t)(x4) >> 32));
                if (x2 == 0) goto loc_17e87b0;
                x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e84c4
                x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((58 - ((int32_t)x2)))) & 31)))) - 1))));
                loc_17e84dc: // loop header
                x4 = (int64_t)((x4 + x2));
                if ((uint64_t)(x4) <= (uint64_t)(255)) goto loc_17e8660;
                x2 = (int64_t)(((uint64_t)(x4) >> 32));
                if (x2 == 0) goto loc_17e8794;
                x5 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e84f0
                x2 = (int64_t)((56 - ((int32_t)x5)));
                x3 = (int64_t)((58 - ((int32_t)x5)));
                loc_17e8504: // loop header
                x3 = (int64_t)((((int32_t)(((uint64_t)(x4) >> (x3 & 63)))) ^ 32));
                loc_17e850c: // loop header
                auto v12_1 = (((int32_t)((-1 << (((int32_t)x3) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24))));
                bool cond_12 = ((((int32_t)((-1 << (((int32_t)x3) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24)))) != 0);
                x3 = (int64_t)(v12_1);
                x4 = -1;
                x8 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24));
                x9 = (int64_t)(((int32_t)(x2)));
                if (!cond_12) {
                    auto v13_1 = (((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x2) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20))));
                    bool cond_13 = ((((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x2) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20)))) == 0);
                    x2 = (int64_t)(v13_1);
                    if (cond_13) goto loc_17e866c;
                    x2 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x2)))); // 0x17e853c
                    x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8540
                    x3 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24));
                    x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24))));
                    x9 = (int64_t)(((int32_t)(x2)));
                }
                int64_t prev_x3_15_1 = x3;
                x3 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x3)))); // 0x17e8558
                x3 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e855c
                auto v15_2 = (((int32_t)(((((int32_t)prev_x3_15_1) != 0) ? ((int32_t)x3) : (~0)))) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32)));
                x3 = (int64_t)(((((int32_t)prev_x3_15_1) != 0) ? ((int32_t)x3) : (~0)));
                x4 = (int64_t)((x0 + (v15_2 << 3)));
                x5 = (int64_t)(*(int64_t*)((char*)((x0 + (v15_2 << 3))) + 0x88));
                x11 = 0;
                if (*(int64_t*)((char*)(x4) + 0x88) != 0) {
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x10)) + 0x18) = *(int64_t*)((char*)(x5) + 0x18);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x18)) + 0x10) = *(int64_t*)((char*)(x5) + 0x10);
                    *(int64_t*)((char*)(x4) + 0x88) = *(int64_t*)((char*)(x5) + 0x10);
                    if (*(int64_t*)((char*)(x5) + 0x10) == x0) goto loc_17e8958;
                    loc_17e859c: // loop header
                    x2 = (int64_t)((x5 + 16));
                    x3 = (int64_t)((((x5 + 16) + (x1 - 1)) & (-x1)));
                    x4 = (int64_t)((x1 - 1));
                    x7 = (int64_t)(((((x5 + 16) + (x1 - 1)) & (-x1)) - (x5 + 16)));
                    x8 = (int64_t)((x5 + 16));
                    x9 = (int64_t)((-x1));
                    if ((uint64_t)(((((x2 + x4) & x9) - x2) - 1)) <= (uint64_t)(30)) {
                        x7 = (int64_t)(((((x3 + x4) + (((uint64_t)((32 - x7)) >= (uint64_t)(x1)) ? (32 - x7) : x1)) & x9) - x2));
                    }
                    if (x7 == 0) goto loc_17e8784;
                    x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
                    x11 = (int64_t)(x2);
                    if ((uint64_t)(x3) >= (uint64_t)((x7 + 32))) goto loc_17e8808;
                    loc_17e8600: // loop header
                    if ((uint64_t)((x6 + 32)) <= (uint64_t)(x3)) goto loc_17e8678;
                    loc_17e860c: // loop header
                    *(int64_t*)((char*)(((x8 - 8) + x3)) + 0x8) = (*(int64_t*)((char*)(((x8 - 8) + x3)) + 0x8) & 0xfffffffffffffffd);
                    *(int64_t*)((char*)(x5) + 0x8) = (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffe);
                }
            }
            return x11;
        }
        if ((uint64_t)(x1) <= (uint64_t)(8)) goto loc_17e84a4;
        x4 = (int64_t)((((uint64_t)((((x1 + 31) + x2) & (-x1))) >= (uint64_t)(24)) ? (((x1 + 31) + x2) & (-x1)) : 24));
        if ((uint64_t)(x4) > (uint64_t)(31)) goto loc_17e84b8;
        loc_17e8660:
        x2 = 0;
        x3 = (int64_t)(((int32_t)(((int32_t)x4)) >> 3));
        goto loc_17e850c;
        loc_17e8678:
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = ((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 3) | ((0xfffffffffffffff8 - x6) + x3));
        *(int64_t*)((char*)(x5) + 0x8) = ((*(int64_t*)((char*)(x5) + 0x8) & 3) | x6);
        *(int64_t*)((char*)(((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16))) - 0x8) = ((x6 - 8) + x8);
        auto v28_1 = *(int64_t*)(((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16)));
        *(int64_t*)((char*)((((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16)) - 0x8)) + 0x8) = (v28_1 | 2);
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = (*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) | 1);
        *(int64_t*)((char*)((x8 + (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x5;
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = (*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) | 3);
        int64_t prev_x6_28 = x6;
        x6 = (int64_t)((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc));
        x7 = (int64_t)(((prev_x6_28 - 8) + x8));
        x9 = 0xfffffffffffffff8;
        if ((uint64_t)(x6) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x6) >> 32));
            if (x1 == 0) {
                x3 = (int64_t)(((int32_t)x6));
                if (x3 == 0) goto loc_17e8928;
                x3 = (int64_t)((((uint32_t)(((int32_t)x6)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x6))))); // 0x17e870c
                x1 = (int64_t)((24 - ((int32_t)x3)));
                x2 = (int64_t)((26 - ((int32_t)x3)));
                x3 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x3)))) & 31)));
                loc_17e8728: // loop header
                x9 = (int64_t)((((int32_t)(((uint64_t)(x6) >> (x2 & 63)))) ^ 32));
                loc_17e8730: // loop header
                auto v33_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x7) + 0x10) = v33_1;
                *(int64_t*)((char*)(x7) + 0x18) = x0;
                *(int64_t*)((char*)(v33_1) + 0x18) = x7;
                *(int64_t*)((char*)((x0 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x7;
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) | ((int32_t)x3))));
                auto v33_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x9) & 31)))));
                *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v33_2));
                x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
                goto loc_17e860c;
            }
            x2 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e87e8
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x2)))));
            int64_t prev_x2_40 = x2;
            x2 = (int64_t)((58 - ((int32_t)x2)));
            x3 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x2_40)))) & 31)));
            goto loc_17e8728;
        }
        x1 = 0;
        x3 = 1;
        x9 = (int64_t)(((int32_t)(((int32_t)x6)) >> 3));
        goto loc_17e8730;
        loc_17e8784:
        x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
        x11 = (int64_t)(x2);
        goto loc_17e8600;
        loc_17e8794:
        if (((int32_t)x4) != 0) {
            x5 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e87a0
            x2 = (int64_t)((24 - ((int32_t)x5)));
            x3 = (int64_t)((26 - ((int32_t)x5)));
            goto loc_17e8504;
        }
        x2 = -8;
        x3 = -6;
        goto loc_17e8504;
        loc_17e87b0:
        x2 = 0xffffffffffffffff;
        if (((int32_t)x4) == 0) goto loc_17e84dc;
        x3 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e87bc
        x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((26 - ((int32_t)x3)))) & 31)))) - 1))));
        goto loc_17e84dc;
        loc_17e8808:
        *(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) = ((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 3) | (x3 - x7));
        *(int64_t*)((char*)(x5) + 0x8) = ((x7 - 8) | (*(int64_t*)((char*)(x5) + 0x8) & 3));
        *(int64_t*)((char*)(((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16))) - 0x8) = ((x2 - 16) + x7);
        auto v41_1 = *(int64_t*)(((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16)));
        *(int64_t*)((char*)((((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16)) - 0x8)) + 0x8) = (v41_1 | 2);
        *(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) = (*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) | 3);
        *(int64_t*)((char*)((x2 + (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x5;
        x1 = (int64_t)(*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8));
        x4 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
        x8 = (int64_t)((((x2 - 16) + x7) + 16));
        x9 = (int64_t)(((x2 - 16) + x7));
        if ((uint64_t)(x4) > (uint64_t)(255)) {
            x2 = (int64_t)(((uint64_t)(x4) >> 32));
            if (x2 != 0) goto loc_17e8934;
            x10 = (int64_t)(((int32_t)x4));
            if (x10 == 0) goto loc_17e8984;
            x7 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e8890
            x2 = (int64_t)((24 - ((int32_t)x7)));
            x3 = (int64_t)((26 - ((int32_t)x7)));
            x10 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x7)))) & 31)));
            loc_17e88a8: // loop header
            x3 = (int64_t)((((int32_t)(((uint64_t)(x4) >> (x3 & 63)))) ^ 32));
            goto loc_17e88d0;
        }
        x2 = 0;
        x3 = (int64_t)(((int32_t)(((int32_t)x4)) >> 3));
        x10 = 1;
        loc_17e88d0:
        auto v48_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x3)) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
        *(int64_t*)((char*)(x5) + 0x10) = v48_1;
        *(int64_t*)((char*)(x5) + 0x18) = x0;
        *(int64_t*)((char*)(v48_1) + 0x18) = x5;
        *(int64_t*)((char*)((x0 + ((((int32_t)(x3)) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x5;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) | ((int32_t)x10))));
        auto v48_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x2))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x3) & 31)))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x2))) << 2))) + 0x24) = ((int32_t)(v48_2));
        x3 = (int64_t)((x1 & 0xfffffffffffffffc));
        x5 = (int64_t)(x9);
        x11 = (int64_t)(x8);
        goto loc_17e8600;
        loc_17e8928:
        x1 = (int64_t)(((int32_t)x9));
        x2 = -6;
        goto loc_17e8728;
        loc_17e8934:
        x3 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e893c
        x2 = (int64_t)(((int32_t)((56 - ((int32_t)x3)))));
        int64_t prev_x3_50 = x3;
        x3 = (int64_t)((58 - ((int32_t)x3)));
        x10 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x3_50)))) & 31)));
        goto loc_17e88a8;
        loc_17e8958:
        *(int32_t*)((char*)((x0 + (x9 << 2))) + 0x24) = ((int32_t)((((int32_t)x8) & (~((int32_t)((1 << (((int32_t)x3) & 31))))))));
        x4 = 1;
        if (((int32_t)((((int32_t)x8) & (~((int32_t)((1 << (((int32_t)x3) & 31)))))))) != 0) goto loc_17e859c;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x4) << (((int32_t)x2) & 31))))))));
        goto loc_17e859c;
        loc_17e8984:
        x2 = -8;
        x3 = -6;
        goto loc_17e88a8;
        // 0x17e8460..0x17e8990: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // helper @ 0x17e8990 (2536 bytes, 634 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            *(int64_t*)((char*)((x1 - 8)) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc)) = (x1 - 16);
            *(int64_t*)((char*)(((x1 - 8) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc))) + 0x8) | 2);
            *(int64_t*)((char*)(x1) - 0x8) = (*(int64_t*)((char*)(x1) - 0x8) | 1);
            x2 = (int64_t)(*(int64_t*)((char*)(x1) - 0x8));
            x3 = (int64_t)((*(int64_t*)((char*)(x1) - 0x8) | 1));
            x4 = (int64_t)((x1 - 16));
            if ((((int32_t)((x2 | 1))) & (1ULL << 1)) != 0) goto loc_17e8a60;
            int64_t prev_x2_2 = x2;
            x2 = (int64_t)((x2 & 0xfffffffffffffffc));
            int64_t prev_x3_2 = x3;
            x3 = (int64_t)(*(int64_t*)((x1 + (prev_x2_2 & 0xfffffffffffffffc))));
            x5 = (int64_t)(prev_x3_2);
            x6 = (int64_t)(((x1 + (prev_x2_2 & 0xfffffffffffffffc)) - 0x8));
            x7 = (int64_t)(*(int32_t*)((char*)(x0) + 0x20));
            if ((((int32_t)(*(int64_t*)((x1 + x2)))) & 1) != 0) goto loc_17e8af8;
            loc_17e89e0: // loop header
            if ((uint64_t)(x2) <= (uint64_t)(255)) goto loc_17e8b78;
            loc_17e89e8: // loop header
            x1 = (int64_t)(((uint64_t)(x2) >> 32));
            if (x1 == 0) goto loc_17e8b88;
            x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e89f0
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x3)))));
            x5 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)x3)))) & 31)));
            x6 = (int64_t)((58 - ((int32_t)x3)));
            loc_17e8a10: // loop header
            x6 = (int64_t)((((int32_t)(((uint64_t)(x2) >> (x6 & 63)))) ^ 32));
            loc_17e8a18: // loop header
            auto v7_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x6)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
            *(int64_t*)((char*)(x4) + 0x10) = v7_1;
            *(int64_t*)((char*)(x4) + 0x18) = x0;
            *(int64_t*)((char*)(v7_1) + 0x18) = x4;
            *(int64_t*)((char*)((x0 + ((((int32_t)(x6)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x4;
            *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)x5) | ((int32_t)x7))));
            auto v7_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x6) & 31)))));
            *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v7_2));
            x0 = (int64_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24));
        }
        return x0;
        loc_17e8a60:
        x3 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(x1) - 0x10)) + 0x8) & 0xfffffffffffffffc));
        x4 = (int64_t)(*(int64_t*)((char*)(x1) - 0x10));
        x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) - 0x10)) + 0x8));
        if ((uint64_t)(x3) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x3) >> 32));
            if (x1 == 0) goto loc_17e8c10;
            x7 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e8a7c
            x6 = (int64_t)((58 - ((int32_t)x7)));
            x7 = (int64_t)((56 - ((int32_t)x7)));
            loc_17e8a90: // loop header
            x8 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x6 & 63)))) ^ 32));
            loc_17e8a98: // loop header
            *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x10)) + 0x18) = *(int64_t*)((char*)(x4) + 0x18);
            *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x18)) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
            auto v13_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x7)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
            x1 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            x3 = (int64_t)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x7)) * (int64_t)(int32_t)(32))) << 3)));
            if (x4 == v13_1) goto loc_17e8bd4;
            loc_17e8ac8: // loop header
            x7 = (int64_t)(*(int32_t*)((char*)(x0) + 0x20));
            loc_17e8acc: // loop header
            *(int64_t*)((char*)(x4) + 0x8) = ((x5 + (x2 & 0xfffffffffffffffc)) + 8);
            *(int64_t*)((char*)(((((x5 + (x2 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16))) - 0x8) = x4;
            x1 = (int64_t)((x4 + 16));
            int64_t prev_x2_15 = x2;
            x2 = (int64_t)((((x5 + (x2 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc));
            x3 = (int64_t)(*(int64_t*)(((((x5 + (prev_x2_15 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16))));
            int64_t prev_x5_15 = x5;
            x5 = (int64_t)(((x5 + (prev_x2_15 & 0xfffffffffffffffc)) + 8));
            x6 = (int64_t)((((((prev_x5_15 + (prev_x2_15 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16)) - 0x8));
            if ((((int32_t)(*(int64_t*)((x2 + x1)))) & 1) == 0) goto loc_17e89e0;
            loc_17e8af8:
            x3 = (int64_t)((x3 & 0xfffffffffffffffc));
            if ((uint64_t)(x3) > (uint64_t)(255)) {
                x9 = (int64_t)(((uint64_t)(x3) >> 32));
                if (x9 == 0) goto loc_17e8c30;
                x9 = (int64_t)((((uint32_t)(((int32_t)x9)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x9))))); // 0x17e8b14
                x8 = (int64_t)((58 - ((int32_t)x9)));
                x9 = (int64_t)((56 - ((int32_t)x9)));
                loc_17e8b20: // loop header
                x8 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x8 & 63)))) ^ 32));
                loc_17e8b28: // loop header
                *(int64_t*)((char*)(*(int64_t*)((char*)(x6) + 0x10)) + 0x18) = *(int64_t*)((char*)(x6) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x6) + 0x18)) + 0x10) = *(int64_t*)((char*)(x6) + 0x10);
                auto v20_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                x2 = (int64_t)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(32))) << 3)));
                x10 = (int64_t)(*(int64_t*)((char*)(x6) + 0x10));
                if (x6 == v20_1) goto loc_17e8c4c;
                loc_17e8b58: // loop header
                *(int64_t*)((char*)(x4) + 0x8) = ((x5 + 8) + x3);
                *(int64_t*)((char*)(((((x5 + 8) + x3) & 0xfffffffffffffffc) + x1)) - 0x8) = x4;
                x2 = (int64_t)((((x5 + 8) + x3) & 0xfffffffffffffffc));
                if ((uint64_t)(x2) > (uint64_t)(255)) goto loc_17e89e8;
                loc_17e8b78:
                x1 = 0;
                x5 = 1;
                x6 = (int64_t)(((int32_t)(((int32_t)x2)) >> 3));
                goto loc_17e8a18;
            }
            x8 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
            x9 = 0;
            goto loc_17e8b28;
        }
        x7 = 0;
        x8 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
        goto loc_17e8a98;
        loc_17e8b88:
        x5 = (int64_t)(((int32_t)x2));
        if (x5 != 0) {
            x6 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8b94
            x1 = (int64_t)((24 - ((int32_t)x6)));
            x5 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x6)))) & 31)));
            x6 = (int64_t)((26 - ((int32_t)x6)));
            goto loc_17e8a10;
        }
        x1 = -8;
        x6 = -6;
        goto loc_17e8a10;
        loc_17e8bd4:
        *(int64_t*)((char*)(x3) + 0x88) = x1;
        if (x1 != x0) goto loc_17e8ac8;
        auto v29_1 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x7))) << 2))) + 0x24))) & (~((int32_t)((1 << (((int32_t)x8) & 31))))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x7))) << 2))) + 0x24) = ((int32_t)(v29_1));
        x1 = 1;
        if (((int32_t)(v29_1)) != 0) goto loc_17e8ac8;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x1) << (((int32_t)x7) & 31))))))));
        x7 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x1) << (((int32_t)x7) & 31)))))));
        goto loc_17e8acc;
        loc_17e8c10:
        if (((int32_t)x3) != 0) {
            x7 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8c18
            x6 = (int64_t)((26 - ((int32_t)x7)));
            x7 = (int64_t)(((int32_t)((24 - ((int32_t)x7)))));
            goto loc_17e8a90;
        }
        x6 = -6;
        x7 = -8;
        goto loc_17e8a90;
        loc_17e8c30:
        if (((int32_t)x3) != 0) {
            x9 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8c3c
            x8 = (int64_t)((26 - ((int32_t)x9)));
            x9 = (int64_t)((24 - ((int32_t)x9)));
            goto loc_17e8b20;
        }
        x8 = -6;
        x9 = -8;
        goto loc_17e8b20;
        loc_17e8c4c:
        *(int64_t*)((char*)(x2) + 0x88) = x10;
        if (x10 != x0) goto loc_17e8b58;
        auto v36_1 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x24))) & (~((int32_t)((1 << (((int32_t)x8) & 31))))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x24) = ((int32_t)(v36_1));
        x2 = 1;
        if (((int32_t)(v36_1)) != 0) goto loc_17e8b58;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)x7) & (~((int32_t)((((int32_t)x2) << (((int32_t)x9) & 31))))))));
        x7 = (int64_t)((((int32_t)x7) & (~((int32_t)((((int32_t)x2) << (((int32_t)x9) & 31)))))));
        goto loc_17e8b58;
        // 0x17e8990..0x17e9378: 634 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 32 stack-frame save/restore/adjust; 102 basic blocks (10 unwind)
    }

    // helper @ 0x17eb024 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_17e6c6c(arg0);
        if (((int32_t)(((uint8_t)(((int32_t)(call_0_1)))))) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(g_data_0x260f480) + 0x18));
            x1 = (int64_t)(g_data_0x260f480);
            if (x0 != 0) {
                loc_17eb054: // loop header
                return x0;
            }
            *(uint8_t*)((char*)(x1) + 0x30) = ((int32_t)x0);
            x1 = -1;
            if (x1 != x1) {
                loc_17eb078: // loop header
                auto call_4_1 = sub_17e6d90(((int32_t)x1), 24);
                x0 = (int64_t)(call_4_1);
                x2 = (int64_t)(call_4_1);
                if (x0 == 0) goto loc_17eb0f8;
                *(int64_t*)(x0) = 0x17ea1c4;
                *(int64_t*)((char*)(x2) + 0x8) = 0;
                *(int32_t*)((char*)((x0 + 0x8)) + 0x8) = 0;
                *(int32_t*)((char*)((x0 + 0x8)) + 0xc) = 0;
                *(int64_t*)((char*)((x19 + 1152)) + 0x18) = x0;
                return x0;
            }
            auto call_6_1 = sub_17e7238(x0, *(int32_t*)(arg0), 32, 1, ((int32_t)x0));
            *(int32_t*)((char*)(x21) + 0x730) = ((int32_t)(call_6_1));
            x1 = (int64_t)(((int32_t)(call_6_1)));
            if (x1 != -1) goto loc_17eb078;
        }
        return 0;
        loc_17eb0f8:
        sub_17e7490(*(int32_t*)((char*)(x21) + 0x730));
        x0 = (int64_t)(*(int64_t*)((char*)((x19 + 1152)) + 0x18));
        goto loc_17eb054;
        // 0x17eb024..0x17eb10c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x17eb10c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = 65536;
        return;
        // 0x17eb10c..0x17eb118: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17eb118 (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 4;
        *(int32_t*)((char*)(arg0) + 0x8) = 0x200000;
        *(int32_t*)((char*)(arg0) + 0x10) = 1;
        *(int32_t*)((char*)(arg0) + 0x14) = 16384;
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(int64_t*)((char*)(arg0) + 0x28) = 32768;
        *(int32_t*)((char*)(arg0) + 0x30) = 1;
        auto call_0_1 = sched_get_priority_max@plt(1, arg1, 32768);
        auto call_0_2 = sched_get_priority_min@plt(1);
        auto call_0_3 = sched_get_priority_min@plt(1);
        auto v0_4 = (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - ((int32_t)(((int32_t)(call_0_2))))))) + ((uint32_t)(((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - ((int32_t)(((int32_t)(call_0_2)))))))) >> 31));
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(((int32_t)(v0_4))) >> 1))));
        auto call_0_5 = sched_get_priority_max@plt(1, (((int32_t)(call_0_3)) + ((int32_t)(((int32_t)(v0_4))) >> 1)));
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(call_0_5));
        *(int32_t*)((char*)(arg0) + 0x3c) = 8;
        *(int32_t*)((char*)(arg0) + 0x44) = -1;
        *(float*)((char*)(arg0) + 0x40) = 1.0f;
        *(int32_t*)((char*)(arg0) + 0x38) = 1136525312;
        return 1136525312;
        // 0x17eb118..0x17eb1d0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17eb1d0 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x260f480);
        // 0x17eb1d0..0x17eb1dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17eb1dc (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x260f480) = arg0;
        return;
        // 0x17eb1dc..0x17eb1f4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17eb1f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = 31;
        x19 = (int64_t)(g_data_0x260f480);
        if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x10))))) {
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + (((uint64_t)(x0) & 0xffffffff) << 3)));
            x20 = (int64_t)((((uint64_t)(prev_x0_1) & 0xffffffff) << 3));
            if (x0 != 0) {
                x0->vfunc_6();
                *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + x20) = 0;
                x1 = 1;
            }
        }
        return ((int32_t)x1);
        // 0x17eb1f4..0x17eb34c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x17eb34c (608 bytes, 152 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17eb34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (g_data_0x260f480 + 48);
        // 0x17eb34c..0x17eb5ac: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x17ebca8 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ebca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17eba40(*(int64_t*)(&g_data_0x260f498), arg0, arg1);
        // 0x17ebca8..0x17ebd18: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x17edfa0 (484 bytes, 121 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17edfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 24));
        sub_17f5c00((arg0 + 288));
        return pthread_mutex_unlock@plt((arg0 + 24));
        // 0x17edfa0..0x17ee184: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x17f6c8c (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)(arg0) = 1.0f;
        return;
        // 0x17f6c8c..0x17f6cb8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17f6cb8 (480 bytes, 120 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        sub_181fd74(0xffffffffffffffff);
        sub_1819984();
        x19 = (int64_t)(g_data_0x260f4d0);
        x20 = (int64_t)((g_data_0x260f4d0 + 136));
        if (*(int64_t*)((char*)(x19) + 0x10) != 0) {
            do {
                sem_wait@plt(x20);
            } while (*(int64_t*)((char*)(x19) + 0x10) != 0);
        }
        sem_destroy@plt(((x21 + 1232) + 136));
        *(int64_t*)(((x21 + 1232) + 136)) = 0;
        *(int64_t*)((char*)(((x21 + 1232) + 136)) + 0x8) = 0;
        sub_17f9930();
        *(int64_t*)((char*)((x21 + 1232)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 1232)) + 0x10) = 0;
        sub_17fd534(((x21 + 1232) + 32));
        x19 = (int64_t)((x21 + 1232));
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x74))) == 0) {
            x0 = (int64_t)(*(int32_t*)(0x255b734));
            if (arg0 == 0) {
                loc_17f6e60:
                return x0;
            }
            loc_17f6d44: // loop header
            *(int64_t*)((char*)((x21 + 1232)) + 0x98) = 0;
            return sub_17e6f60(x0, arg0);
        }
        x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
        if (x2 != 0) {
            do {
                *(int64_t*)((char*)(x19) + 0x58) = *(int64_t*)(x2);
                x0 = (int64_t)((x19 + 88));
                x4 = (int64_t)(*(int64_t*)(x2));
                if (x2 == *(int64_t*)((char*)(x19) + 0x60)) goto loc_17f6e88;
                loc_17f6d90: // loop header
                x3 = (int64_t)(*(int32_t*)((char*)(x0) + 0x18));
                x5 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
                if ((uint64_t)(x2) >= (uint64_t)(x5)) {
                    if ((uint64_t)(x2) < (uint64_t)((x5 + ((x3 + (x3 << 1)) << 3)))) goto loc_17f6e74;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)));
                x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x58));
                loc_17f6dc0: // loop header
                *(int32_t*)((char*)(x19) + 0x78) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) - 1)));
            } while (x2 != 0);
        }
        x0 = (int64_t)(((x21 + 1232) + 88));
        x2 = (int64_t)(*(int64_t*)((char*)(((x21 + 1232) + 88)) + 0x10));
        x19 = (int64_t)((x21 + 1232));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            do {
                x3 = (int64_t)(*(int32_t*)((char*)(x19) + 0x70));
                x23 = (int64_t)(*(int64_t*)(x2));
                if ((uint64_t)(x2) >= (uint64_t)(x0)) {
                    x4 = (int64_t)(x0);
                    if ((uint64_t)(x2) < (uint64_t)((x4 + ((((int32_t)x3) + (((int32_t)x3) << 1)) << 3)))) goto loc_17f6e20;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)));
                x4 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
                loc_17f6e20:
                x0 = (int64_t)(x4);
                x2 = (int64_t)(x23);
            } while (x2 != 0);
            loc_17f6e2c: // loop header
            if (x4 != 0) {
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)), x4);
            }
            *(int64_t*)((char*)((x21 + 1232)) + 0x58) = 0;
            *(int32_t*)((char*)((x21 + 1232)) + 0x70) = 0;
            *(int32_t*)((char*)((x21 + 1232)) + 0x74) = 0;
            *(int64_t*)((char*)((x21 + 1232)) + 0x60) = 0;
            x0 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)));
            if (arg0 != 0) goto loc_17f6d44;
            goto loc_17f6e60;
        }
        x4 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        goto loc_17f6e2c;
        loc_17f6e74:
        *(int64_t*)(x2) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)((char*)(x0) + 0x10) = x2;
        x2 = (int64_t)(x4);
        goto loc_17f6dc0;
        loc_17f6e88:
        *(int64_t*)((char*)(x19) + 0x60) = 0;
        goto loc_17f6d90;
        // 0x17f6cb8..0x17f6e98: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x17f6e98 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    auto sub_17f6e98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260f568));
        if (x0 != 0) {
            return sub_17f6cb8();
        }
        return x0;
        // 0x17f6e98..0x17f6eac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17f6eac (632 bytes, 158 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f6eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(g_data_0x260f4d0);
        if (*(int64_t*)((char*)(x19) + 0x98) != 0) {
            loc_17f6ed0: // loop header
            sub_181f96c(g_data_0x17f6928);
            sub_181fb78(g_data_0x17f6a1c);
            sub_181fb84(0x18000c8);
            x0 = 1;
            loc_17f6ef8: // loop header
            return x0;
        }
        auto call_3_1 = sub_17e6d90(*(int32_t*)(0x255b734), 1);
        *(int64_t*)((char*)(x19) + 0x98) = call_3_1;
        if (call_3_1 != 0) {
            if (arg0 == 0) goto loc_17f6f84;
            *(int32_t*)((char*)(x19) + 0xa0) = ((int32_t)(*(int32_t*)(arg0)));
            loc_17f6f30: // loop header
            sub_17fd530((g_data_0x260f4d0 + 32));
            *(uint8_t*)(&g_data_0x260f4d0) = 0;
            *(uint8_t*)((char*)(g_data_0x260f4d0) + 0x18) = 0;
            auto call_6_2 = sem_init@plt((g_data_0x260f4d0 + 136), 0, 0);
            x0 = (int64_t)(call_6_2);
            x19 = (int64_t)(g_data_0x260f4d0);
            if (((int32_t)(x0)) != 0) goto loc_17f6f90;
            *(int32_t*)((char*)(x19) + 0x78) = ((int32_t)x0);
            *(int64_t*)((char*)(x19) + 0x68) = 0;
            *(int32_t*)((char*)(x19) + 0x74) = -1;
            *(int64_t*)((char*)(x19) + 0x80) = 0;
            *(int64_t*)((char*)(x19) + 0x58) = 0;
            *(int64_t*)((char*)(x19) + 0x60) = 0;
            if (*(int64_t*)((char*)(x19) + 0x98) != 0) goto loc_17f6ed0;
        }
        x0 = 2;
        goto loc_17f6ef8;
        loc_17f6f84:
        *(float*)((char*)(x19) + 0xa0) = 1.0f;
        goto loc_17f6f30;
        loc_17f6f90:
        sub_17f6cb8(*(int64_t*)((char*)(x19) + 0x98));
        *(int64_t*)((char*)(x19) + 0x98) = 0;
        x0 = 2;
        goto loc_17f6ef8;
        // 0x17f6eac..0x17f7124: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x17f9930 (2492 bytes, 623 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17f9930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(g_data_0x260f578);
        if (*(int64_t*)(&x20) != 0) {
            *(int32_t*)((char*)(x20) + 0x8) = 0;
            auto call_1_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(x19) + 0x578) = 0;
            *(int32_t*)((char*)(x20) + 0xc) = 0;
            x0 = (int64_t)(call_1_1);
        }
        x19 = (int64_t)((x19 + 1400));
        if (*(int64_t*)((char*)(x19) + 0x10) != 0) {
            *(int32_t*)((char*)(x19) + 0x18) = 0;
            auto call_3_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            *(int32_t*)((char*)(x19) + 0x1c) = 0;
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x17f9930..0x17fa2ec: 623 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 131 basic blocks (19 unwind)
    }

    // helper @ 0x17fd530 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17fd530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17fd530..0x17fd534: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17fd534 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_17fd534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            auto call_1_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)(x0) = 0;
            *(int32_t*)((char*)(x0) + 0xc) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x17fd534..0x17fd574: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x18189f8 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18189f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0;
        int64_t local_38 = 0, local_48 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_1_1 = strlen@plt(x0);
            strncpy@plt(&local_48, local_38, (((uint64_t)((call_1_1 + 1)) <= (uint64_t)(259)) ? (call_1_1 + 1) : 259));
            *(uint8_t*)((char*)(&local_48) + (((uint64_t)((call_1_1 + 1)) <= (uint64_t)(259)) ? (call_1_1 + 1) : 259)) = 0;
            x1 = 0;
            x19 = (int64_t)(&local_48);
            x20 = (int64_t)(call_1_1);
            if (x20 != 0) {
                do {
                    x2 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + x1))) + 32));
                    if ((uint64_t)(((int32_t)(((uint8_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + x1))) - 65)))))))) <= (uint64_t)(25)) {
                        *(uint8_t*)((char*)(x19) + x1) = ((int32_t)x2);
                    }
                    x1 = (int64_t)((x1 + 1));
                } while (x1 != x20);
            }
            x0 = 40389;
            x20 = (int64_t)((x19 + ((uint32_t)(((int32_t)x20)))));
            if ((uint64_t)(x20) <= (uint64_t)(x19)) goto loc_1818ac4;
            x0 = 0x811c0000;
            x2 = (int64_t)(x19);
            do {
                x0 = (int64_t)((((int32_t)(*(uint8_t*)(x2))) ^ ((int32_t)((((int32_t)x0) * 0x1000193)))));
                x2 = (int64_t)((x2 + 0x1));
            } while (x2 != x20);
            loc_1818aa4: // loop header
            return x0;
        }
        return x0;
        loc_1818ac4:
        x0 = 0x811c0000;
        goto loc_1818aa4;
        // 0x18189f8..0x1818acc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1818ad8 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1818ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 255;
        *(int32_t*)((char*)(arg0) + 0xc) = 255;
        *(int32_t*)((char*)(arg0) + 0x10) = 0x1000000;
        *(int32_t*)((char*)(arg0) + 0x18) = 262144;
        *(int32_t*)((char*)(arg0) + 0x1c) = -1;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        *(int32_t*)((char*)(arg0) + 0x2c) = 262144;
        *(uint8_t*)((char*)(arg0) + 0x4c) = 1;
        *(int32_t*)((char*)(arg0) + 0x34) = 1;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 1024;
        *(int32_t*)((char*)(arg0) + 0x30) = 65536;
        *(int32_t*)((char*)(arg0) + 0x48) = 1000;
        *(float*)((char*)(arg0) + 0x14) = 1.0f;
        return sub_18b68dc(16, (arg0 + 56), arg0, 1000, 65536, 1024);
        // 0x1818ad8..0x1818b48: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1818b48 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1818b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_18b679c(arg0);
        // 0x1818b48..0x1818b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1818b4c (1216 bytes, 304 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1818b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_58 = 0;
        if (*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) != 0) {
            sub_1828194();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x5d0));
        if (x0 != 0) {
            x0->vfunc_8();
        }
        if (*(int64_t*)((char*)((x20 + 1488)) + 0x18) != 0) {
            sub_1857bb8();
        }
        sub_18a5978();
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)((x20 + 1488)) + 0x28))) - 1));
        x22 = (int64_t)((x20 + 1488));
        if (x0 >= 0) {
            x19 = (int64_t)((((int32_t)(x0)) << 3));
            x21 = (int64_t)((((((int32_t)(x0)) - ((uint32_t)(((int32_t)x0)))) << 3) - 8));
            do {
                ((RtObject*)(1))->vfunc_4(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x20)) + x19));
                x19 = (int64_t)((x19 - 8));
            } while (x19 != x21);
        }
        x21 = (int64_t)((x20 + 1488));
        x22 = (int64_t)(((x20 + 1488) + 32));
        if (*(int64_t*)((char*)(x21) + 0x20) != 0) {
            *(int32_t*)((char*)(x22) + 0x8) = 0;
            sub_17e6f60(*(int32_t*)((char*)(x19) + 0x734));
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int32_t*)((char*)(x22) + 0xc) = 0;
        }
        sub_18a0d58();
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x10) != 0) {
            sub_1825238();
            bool cond_12 = (*(int64_t*)((char*)(x21) + 0x10) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_12) {
                local_58 = (int64_t)(x1);
                sub_1821900(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x10) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x5d0));
        if (x0 != 0) {
            x0->vfunc_3();
            x1 = (int64_t)(*(int64_t*)(&g_data_0x260f5d0));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (x1 != 0) {
                local_58 = (int64_t)(x1);
                x1->vfunc_0();
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)(x20) + 0x5d0) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x30) != 0) {
            sub_1820744();
            sub_182088c(*(int64_t*)((char*)(x21) + 0x30));
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x38) != 0) {
            sub_186cb38();
            bool cond_22 = (*(int64_t*)((char*)(x21) + 0x38) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_22) {
                local_58 = (int64_t)(x1);
                sub_186caac(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x38) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x40) != 0) {
            sub_189e2dc();
            bool cond_26 = (*(int64_t*)((char*)(x21) + 0x40) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_26) {
                local_58 = (int64_t)(x1);
                sub_189e220(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x40) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x48) != 0) {
            sub_187e004();
            bool cond_30 = (*(int64_t*)((char*)(x21) + 0x48) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_30) {
                local_58 = (int64_t)(x1);
                sub_187d284(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x48) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x50) != 0) {
            sub_1873cf4();
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (x21 != 0) {
                sub_183e6d8((x21 + 392));
                pthread_cond_destroy@plt((x21 + 336));
                pthread_mutex_destroy@plt((x21 + 296));
                pthread_mutex_destroy@plt((x21 + 256));
                sub_17e6f60(((int32_t)x22), x21);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x50) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x58) != 0) {
            sub_1875fec();
            bool cond_38 = (*(int64_t*)((char*)(x21) + 0x58) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_38) {
                local_58 = (int64_t)(x1);
                pthread_mutex_destroy@plt((x1 + 32));
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x58) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x60) != 0) {
            sub_184220c();
            if (*(int64_t*)((char*)(x21) + 0x60) != 0) {
                sub_17e6f60();
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x60) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x68) != 0) {
            sub_189b020();
            bool cond_46 = (*(int64_t*)((char*)(x21) + 0x68) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_46) {
                local_58 = (int64_t)(x1);
                sub_18994ac(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x68) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x70) != 0) {
            sub_1890610();
            bool cond_50 = (*(int64_t*)((char*)(x21) + 0x70) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x70));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_50) {
                local_58 = (int64_t)(x1);
                sub_18904b8(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x70) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x78) != 0) {
            sub_18807b4();
            bool cond_54 = (*(int64_t*)((char*)(x21) + 0x78) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_54) {
                local_58 = (int64_t)(x1);
                sub_187ed38(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x78) = 0;
        }
        x21 = (int64_t)((x20 + 1488));
        if (*(int64_t*)((char*)(x21) + 0x18) != 0) {
            sub_1857b6c();
            bool cond_58 = (*(int64_t*)((char*)(x21) + 0x18) == 0);
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            x21 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (!cond_58) {
                local_58 = (int64_t)(x1);
                sub_1857ae4(x1);
                sub_17e6f60(((int32_t)x21), local_58);
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x18) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)((x20 + 1488)) + 0x30));
        x21 = (int64_t)((x20 + 1488));
        if (x0 != 0) {
            sub_1820740();
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            if (x21 != 0) {
                pthread_mutex_destroy@plt(((x21 + 0x4000) + 1128));
                pthread_mutex_destroy@plt(((x21 + 0x3000) + 3632));
                pthread_mutex_destroy@plt(((x21 + 0x3000) + 2040));
                pthread_mutex_destroy@plt(((x21 + 0x3000) + 448));
                pthread_mutex_destroy@plt(((x21 + 0x2000) + 2952));
                pthread_mutex_destroy@plt(((x21 + 0x2000) + 1360));
                pthread_mutex_destroy@plt(((x21 + 4096) + 3864));
                pthread_mutex_destroy@plt(((x21 + 4096) + 2272));
                pthread_mutex_destroy@plt(((x21 + 4096) + 680));
                pthread_mutex_destroy@plt((x21 + 3184));
                pthread_mutex_destroy@plt((x21 + 1592));
                pthread_mutex_destroy@plt(x21);
                sub_17e6f60(((int32_t)x22), x21);
                x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            }
            *(int64_t*)((char*)((x20 + 1488)) + 0x30) = 0;
            x0 = (int64_t)((x20 + 1488));
            loc_1818fa8: // loop header
            x21 = (int64_t)((x20 + 1488));
            if (*(int64_t*)((char*)(x21) + 0x20) != 0) {
                *(int32_t*)((char*)(x21) + 0x28) = 0;
                auto call_66_1 = sub_17e6f60(((int32_t)x22));
                *(int64_t*)((char*)(x21) + 0x20) = 0;
                *(int32_t*)((char*)(x21) + 0x2c) = 0;
                x0 = (int64_t)(call_66_1);
                x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
            }
            if (((int32_t)x22) != -1) {
                sub_17e7490(((int32_t)x22));
                *(int32_t*)((char*)(x19) + 0x734) = -1;
                x0 = -1;
            }
            *(uint8_t*)((char*)((x20 + 1488)) + 0x8) = 0;
            return x0;
        }
        x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x734));
        goto loc_1818fa8;
        // 0x1818b4c..0x181900c: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 71 basic blocks (0 unwind)
    }

    // helper @ 0x181900c (2424 bytes, 606 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181900c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_68 = 0, local_78 = 0;
        *(int32_t*)((char*)(g_data_0x255b734) + 0x4) = 3;
        *(int32_t*)((char*)(g_data_0x255b734) + 0x8) = 3;
        auto call_0_1 = sub_17e6c6c(arg0, arg1, g_data_0x255b734, 3);
        x19 = 74;
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(((uint8_t)(((int32_t)(call_0_1)))))) == 0) {
            loc_1819054: // loop header
            return ((int32_t)x19);
        }
        if (*(int64_t*)(0x260f498) != 0) {
            if (arg0 == 0) goto loc_1819264;
            memcpy@plt(((x24 + 1488) + 128), arg0, 77);
            loc_18190a0: // loop header
            *(int64_t*)((char*)((x24 + 1488)) + 0xd0) = *(int64_t*)((char*)((x24 + 1488)) + 0x80);
            sub_1846758(arg1, *(int64_t*)((char*)((x24 + 1488)) + 0x80));
            x4 = (int64_t)(*(uint8_t*)((char*)((x24 + 1488)) + 0x8));
            x19 = 2;
            x23 = (int64_t)((x24 + 1488));
            if (((int32_t)(x4)) != 0) goto loc_1819054;
            x1 = -1;
            if (x1 == x1) goto loc_1819220;
            loc_18190cc: // loop header
            *(int32_t*)(0x260f708) = 1148846080;
            x0 = (int64_t)(*(int32_t*)((char*)((x24 + 1488)) + 0xa8));
            if ((((int32_t)((((int32_t)(x0)) - 1024))) & 0xfffffbff) == 0) goto loc_181915c;
            x22 = 31;
            if ((((int32_t)((((int32_t)x0) - 256))) & 0xfffffeff) == 0) goto loc_181915c;
            loc_1819100: // loop header
            if (arg0 != 0) {
                loc_1819104: // loop header
                memcpy@plt(arg0, ((x24 + 1488) + 128), 77);
                loc_1819118: // loop header
                if (((int32_t)x22) == 1) goto loc_18191f4;
            }
            loc_1819120: // loop header
            sub_1818b4c();
            x19 = (int64_t)(((int32_t)x22));
            if (((int32_t)(*(uint8_t*)((char*)((x24 + 1488)) + 0x8))) != 0) goto loc_1819054;
            if (-1 == -1) goto loc_1819054;
            sub_17e7490();
            *(int32_t*)(&g_data_0x255b734) = -1;
            goto loc_1819054;
        }
        x19 = 75;
        goto loc_1819054;
        loc_181915c:
        x22 = (int64_t)(*(int64_t*)((char*)((x24 + 1488)) + 0x30));
        x23 = (int64_t)((x24 + 1488));
        if (x22 != 0) {
            loc_1819168: // loop header
            x19 = (int64_t)((x24 + 1488));
            if (*(int64_t*)((char*)(x19) + 0x78) == 0) goto loc_1819934;
            loc_1819174: // loop header
            x19 = (int64_t)((x24 + 1488));
            x22 = (int64_t)(*(int64_t*)((char*)((x24 + 1488)) + 0x60));
            if (*(int64_t*)((char*)(x19) + 0x60) == 0) goto loc_1819708;
            loc_1819180: // loop header
            x2 = (int64_t)((x24 + 1488));
            x3 = (int64_t)(*(int64_t*)((char*)(x24) + 0x5d0));
            if (x3 == 0) goto loc_1819580;
            loc_181918c: // loop header
            x23 = (int64_t)(*(int64_t*)((char*)((x24 + 1488)) + 0x50));
            x25 = (int64_t)((x24 + 1488));
            if (x23 == 0) goto loc_1819814;
            loc_1819198: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)((x24 + 1488)) + 0x58));
            x25 = (int64_t)((x24 + 1488));
            if (x22 == 0) goto loc_1819794;
            loc_18191a4: // loop header
            x22 = (int64_t)((x24 + 1488));
            if (*(int64_t*)((char*)(x22) + 0x48) == 0) goto loc_181969c;
            loc_18191b0: // loop header
            x22 = (int64_t)((x24 + 1488));
            if (*(int64_t*)((char*)(x22) + 0x18) == 0) goto loc_1819668;
            loc_18191bc: // loop header
            x19 = (int64_t)((x24 + 1488));
            if (*(int64_t*)((char*)(x19) + 0x40) == 0) goto loc_1819618;
            loc_18191c8: // loop header
            x19 = (int64_t)((x24 + 1488));
            if (*(int64_t*)((char*)(x19) + 0x38) == 0) goto loc_18195e0;
            loc_18191d4: // loop header
            x22 = (int64_t)((x24 + 1488));
            if (*(int64_t*)((char*)(x22) + 0x68) == 0) goto loc_18198e8;
            loc_18191e0: // loop header
            x22 = (int64_t)((x24 + 1488));
            if (*(int64_t*)((char*)(x22) + 0x70) == 0) goto loc_18198b8;
            x22 = 1;
            if (arg0 != 0) goto loc_1819104;
            loc_18191f4:
            auto call_29_1 = sub_189eea8();
            x19 = (int64_t)((x24 + 1488));
            x22 = (int64_t)(((int32_t)(call_29_1)));
            if (*(int64_t*)((char*)(x19) + 0x10) != 0) {
                loc_1819208: // loop header
                if (((int32_t)x22) != 1) goto loc_1819120;
                *(uint8_t*)((char*)((x24 + 1488)) + 0x8) = ((int32_t)x22);
                x19 = (int64_t)(((int32_t)x22));
                goto loc_1819054;
            }
            if (((int32_t)x22) != 1) goto loc_1819120;
            auto call_36_1 = sub_17e6d90(-1, 328);
            x0 = (int64_t)(call_36_1);
            x21 = (int64_t)(call_36_1);
            if (x0 == 0) goto loc_1819968;
            sub_1821860();
            *(int64_t*)((char*)(x19) + 0x10) = x21;
            auto call_37_2 = sub_1821934(x21);
            x22 = (int64_t)(((int32_t)(call_37_2)));
            if (x22 != 1) goto loc_1819120;
            auto call_38_1 = sub_1828184(*(int64_t*)((char*)(x19) + 0x10));
            x22 = (int64_t)(((int32_t)(call_38_1)));
            goto loc_1819208;
        }
        auto call_39_1 = sub_17e6d90(((int32_t)x1), 19104);
        x0 = (int64_t)(call_39_1);
        x25 = (int64_t)(call_39_1);
        if (x0 != 0) {
            memset@plt(x0, ((int32_t)x22), 19104);
            local_68 = (int64_t)((x25 + 0x4000));
            pthread_mutexattr_init@plt(&local_78, (x25 + 0x4000));
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(x25, &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x630) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt((x25 + 1592), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0xc68) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt((x25 + 3184), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x12a0) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x0 + 4096) + 680), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x18d8) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x0 + 4096) + 2272), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x1f10) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x0 + 4096) + 3864), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x2548) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x25 + 0x2000) + 1360), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x2b80) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x25 + 0x2000) + 2952), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x31b8) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x25 + 0x3000) + 448), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x37f0) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x25 + 0x3000) + 2040), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(x25) + 0x3e28) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt(((x25 + 0x3000) + 3632), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)((x25 + 0x3000)) + 0x1460) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt((local_68 + 1128), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int32_t*)((char*)(local_68) + 0xa98) = ((int32_t)x22);
            *(int64_t*)((char*)(x23) + 0x30) = x25;
            sub_182060c(x25);
            goto loc_1819168;
        }
        *(int64_t*)((char*)(x23) + 0x30) = x0;
        loc_18195d8:
        x22 = 52;
        goto loc_1819100;
        loc_1819220:
        auto v32_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x90)))) > (uint64_t)(64)) ? ((int32_t)(*(int32_t*)((char*)(x23) + 0x90))) : 0x1000000);
        auto call_32_2 = sub_17e7238(0, v32_1, 64, 1, x4, 0x1000000);
        *(int32_t*)(&g_data_0x255b734) = ((int32_t)(call_32_2));
        *(int32_t*)((char*)(0x260f790) + 0x8) = ((int32_t)(((int32_t)(call_32_2))));
        x1 = (int64_t)(((int32_t)(call_32_2)));
        x19 = 52;
        if (x1 == -1) goto loc_1819054;
        goto loc_18190cc;
        loc_1819264:
        *(int64_t*)((char*)((x24 + 1488)) + 0x80) = arg0;
        *(int32_t*)((char*)((x24 + 1488)) + 0x88) = 255;
        *(int32_t*)((char*)((x24 + 1488)) + 0x8c) = 255;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x10) = 0x1000000;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x1c) = -1;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x24) = 1;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x28) = 1024;
        *(uint8_t*)((char*)(((x24 + 1488) + 128)) + 0x4c) = 1;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x34) = 1;
        *(float*)((char*)(((x24 + 1488) + 128)) + 0x14) = 1.0f;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x18) = 262144;
        *(uint8_t*)((char*)(((x24 + 1488) + 128)) + 0x20) = ((int32_t)(arg0));
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x2c) = 262144;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x30) = 65536;
        *(int32_t*)((char*)(((x24 + 1488) + 128)) + 0x48) = 1000;
        sub_18b68dc(16, ((x24 + 1488) + 184), ((x24 + 1488) + 128), 1000, 65536, 262144, 255);
        goto loc_18190a0;
        loc_1819580:
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0xcc))) != 0) {
            *(int64_t*)((char*)(x2) + 0xd8) = g_data_0x181887c;
            auto call_42_1 = sub_17e6d90(-1, 5080, x2, g_data_0x181887c);
            x19 = (int64_t)(call_42_1);
            if (x19 != 0) {
                sub_189d3e8();
            }
            loc_18195ac: // loop header
            *(int64_t*)((char*)(x24) + 0x5d0) = x19;
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x5d0));
            if (x0 != 0) {
                auto vcall_45_1 = x0->vfunc_2();
                x22 = (int64_t)(((int32_t)(vcall_45_1)));
                if (x22 != 1) goto loc_1819100;
                goto loc_181918c;
            }
            goto loc_18195d8;
        }
        *(int64_t*)((char*)(x2) + 0xd8) = x3;
        auto call_65_1 = sub_17e6d90(-1, 4824);
        x19 = (int64_t)(call_65_1);
        if (x19 == 0) goto loc_18195ac;
        sub_1829608();
        goto loc_18195ac;
        loc_18195e0:
        auto call_49_1 = sub_17e6d90(-1, 24);
        x0 = (int64_t)(call_49_1);
        x22 = (int64_t)(call_49_1);
        if (x0 != 0) {
            sub_186ca98();
            *(int64_t*)((char*)(x19) + 0x38) = x22;
            auto call_50_2 = sub_186cab0(x22, *(int32_t*)((char*)(x19) + 0x88));
            x22 = (int64_t)(((int32_t)(call_50_2)));
            if (x22 != 1) goto loc_1819100;
            goto loc_18191d4;
        }
        *(int64_t*)((char*)(x19) + 0x38) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_1819618:
        auto call_52_1 = sub_17e6d90(-1, 40);
        x0 = (int64_t)(call_52_1);
        x22 = (int64_t)(call_52_1);
        if (x0 != 0) {
            sub_189e200();
            *(int64_t*)((char*)(x19) + 0x40) = x22;
            auto call_53_2 = sub_189e224(x22, *(int32_t*)((char*)(x19) + 0x8c));
            x22 = (int64_t)(((int32_t)(call_53_2)));
            if (x22 != 1) goto loc_1819100;
            goto loc_18191c8;
        }
        *(int64_t*)((char*)(x19) + 0x40) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_1819668:
        auto call_57_1 = sub_17e6d90(-1, 1560);
        x0 = (int64_t)(call_57_1);
        x19 = (int64_t)(call_57_1);
        if (x0 != 0) {
            sub_1857ad8();
            *(int64_t*)((char*)(x22) + 0x18) = x19;
            auto call_58_2 = sub_1857ae8(x19);
            x22 = (int64_t)(((int32_t)(call_58_2)));
            if (x22 != 1) goto loc_1819100;
            goto loc_18191bc;
        }
        *(int64_t*)((char*)(x22) + 0x18) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_181969c:
        auto call_60_1 = sub_17e6d90(-1, 1608);
        x0 = (int64_t)(call_60_1);
        x19 = (int64_t)(call_60_1);
        if (x0 != 0) {
            sub_187d268();
            *(int64_t*)((char*)(x22) + 0x48) = x19;
            auto call_61_2 = sub_187d288(x19);
            x22 = (int64_t)(((int32_t)(call_61_2)));
            if (x22 != 1) goto loc_1819100;
            goto loc_18191b0;
        }
        *(int64_t*)((char*)(x22) + 0x48) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_1819708:
        auto call_67_1 = sub_17e6d90(-1, 104);
        x0 = (int64_t)(call_67_1);
        x1 = (int64_t)(call_67_1);
        if (x0 != 0) {
            *(int64_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = 0;
            *(int64_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)((char*)(x0) + 0x28) = 0;
            *(int64_t*)((char*)(x0) + 0x30) = 0;
            *(int64_t*)((char*)(x0) + 0x38) = 0;
            *(int64_t*)((char*)(x0) + 0x40) = 0;
            *(int64_t*)((char*)(x0) + 0x48) = 0;
            *(int64_t*)((char*)(x0) + 0x50) = 0;
            *(int64_t*)((char*)(x0) + 0x58) = 0;
            *(int64_t*)((char*)(x0) + 0x60) = x22;
            x2 = (int64_t)((x0 + 8));
            x3 = (int64_t)((x0 + 104));
            do {
                x0 = (int64_t)(x2);
                x2 = (int64_t)((x2 + 48));
                do {
                    *(int64_t*)(x0) = 0;
                    *(int32_t*)((char*)((x0 + 16)) - 0x8) = 0;
                    *(int32_t*)((char*)((x0 + 16)) - 0x4) = 0;
                    x0 = (int64_t)((x0 + 16));
                } while (x2 != x0);
            } while (x2 != x3);
            *(int64_t*)((char*)((x24 + 1488)) + 0x60) = x1;
            auto call_72_1 = sub_18421f8(x1, x1, (x24 + 1488));
            x22 = (int64_t)(((int32_t)(call_72_1)));
            if (x22 != 1) goto loc_1819100;
            goto loc_1819180;
        }
        *(int64_t*)((char*)(x19) + 0x60) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_1819794:
        auto call_75_1 = sub_17e6d90(-1, 80);
        x0 = (int64_t)(call_75_1);
        x19 = (int64_t)(call_75_1);
        if (x0 != 0) {
            *(int64_t*)(x0) = x22;
            *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x22);
            *(int64_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)((char*)(x0) + 0x28) = 0;
            *(int64_t*)((char*)(x0) + 0x30) = 0;
            *(int64_t*)((char*)(x0) + 0x38) = 0;
            *(int64_t*)((char*)(x0) + 0x40) = 0;
            *(int64_t*)((char*)(x0) + 0x48) = 0;
            *(int32_t*)((char*)(x19) + 0xc) = ((int32_t)x22);
            *(int64_t*)((char*)(x19) + 0x10) = x22;
            *(int32_t*)((char*)(x19) + 0x18) = ((int32_t)x22);
            *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)x22);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt((x19 + 32), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            *(int64_t*)((char*)(x25) + 0x58) = x19;
            auto call_76_5 = sub_1875f98(x19);
            x22 = (int64_t)(((int32_t)(call_76_5)));
            if (x22 != 1) goto loc_1819100;
            goto loc_18191a4;
        }
        *(int64_t*)((char*)(x25) + 0x58) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_1819814:
        auto call_78_1 = sub_17e6d90(-1, 464);
        x0 = (int64_t)(call_78_1);
        x19 = (int64_t)(call_78_1);
        if (x0 != 0) {
            memset@plt(x0, ((int32_t)x23), 464);
            *(int32_t*)((char*)(x19) + 0xf8) = ((int32_t)x23);
            pthread_mutexattr_init@plt(&local_78);
            pthread_mutexattr_settype@plt(&local_78, 1);
            pthread_mutex_init@plt((x19 + 256), &local_78);
            pthread_mutexattr_destroy@plt(&local_78);
            pthread_mutex_init@plt((x19 + 296), x23);
            pthread_cond_init@plt((x19 + 336), x23);
            sub_183e678((x19 + 392));
            *(int64_t*)((char*)(x25) + 0x50) = x19;
            auto call_79_9 = sub_1873c88(x19);
            x22 = (int64_t)(((int32_t)(call_79_9)));
            if (x22 != 1) goto loc_1819100;
            goto loc_1819198;
        }
        *(int64_t*)((char*)(x25) + 0x50) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_18198b8:
        auto call_83_1 = sub_17e6d90(-1, 184);
        x0 = (int64_t)(call_83_1);
        x19 = (int64_t)(call_83_1);
        if (x0 != 0) {
            sub_1890438();
            *(int64_t*)((char*)(x22) + 0x70) = x19;
            auto call_84_2 = sub_18904c0(x19);
            x22 = (int64_t)(((int32_t)(call_84_2)));
            if (arg0 != 0) goto loc_1819104;
            goto loc_1819118;
        }
        *(int64_t*)((char*)(x22) + 0x70) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_18198e8:
        auto call_86_1 = sub_17e6d90(-1, 3128);
        x0 = (int64_t)(call_86_1);
        x19 = (int64_t)(call_86_1);
        if (x0 != 0) {
            sub_1899490();
            *(int64_t*)((char*)(x22) + 0x68) = x19;
            auto call_87_2 = sub_18994b0(x19);
            x22 = (int64_t)(((int32_t)(call_87_2)));
            if (x22 != 1) goto loc_1819100;
            goto loc_18191e0;
        }
        *(int64_t*)((char*)(x22) + 0x68) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_1819934:
        auto call_91_1 = sub_17e6d90(-1, 3216);
        x0 = (int64_t)(call_91_1);
        x22 = (int64_t)(call_91_1);
        if (x0 != 0) {
            sub_187ecd8();
            *(int64_t*)((char*)(x19) + 0x78) = x22;
            auto call_92_2 = sub_187ed3c(x22);
            x22 = (int64_t)(((int32_t)(call_92_2)));
            if (x22 != 1) goto loc_1819100;
            goto loc_1819174;
        }
        *(int64_t*)((char*)(x19) + 0x78) = x0;
        x22 = 52;
        goto loc_1819100;
        loc_1819968:
        *(int64_t*)((char*)(x19) + 0x10) = x0;
        x22 = 52;
        goto loc_1819120;
        // 0x181900c..0x1819984: 606 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 97 basic blocks (1 unwind)
    }

    // helper @ 0x1819984 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    auto sub_1819984(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1827bf4(*(int64_t*)(&g_data_0x260f5e0));
        // 0x1819984..0x1819990: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1819990 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1819990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1841c44(arg0);
        // 0x1819990..0x1819994: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1819994 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1819994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1841e10(arg0);
        // 0x1819994..0x1819998: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1819998 (932 bytes, 233 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1819998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = 2;
        if (x0 == 0) {
            return ((int32_t)x2);
        }
        auto call_2_1 = sub_1821560(x0);
        auto call_2_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 13, ((uint16_t)(((int32_t)(call_2_1)))));
        *(int64_t*)((char*)(call_2_2) + 0x8) = x0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)(x1);
        *(int64_t*)((char*)(call_2_2) + 0x18) = *(int64_t*)((char*)(x1) + 0x8);
        *(int64_t*)((char*)(call_2_2) + 0x20) = *(int64_t*)((char*)(x1) + 0x10);
        x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x1);
            *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_3_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x1819998..0x1819d3c: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 51 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x1819d3c (872 bytes, 218 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1819d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1821578(arg0);
        auto call_0_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 16, ((uint16_t)(((int32_t)(call_0_1)))));
        auto call_0_3 = sub_18472d4(arg0, (arg0 + 12));
        *(float*)((char*)(call_0_2) + 0xc) = (*(float*)(arg0) - (*(float*)((char*)(arg0) + 0xc) * call_0_3));
        *(float*)((char*)(call_0_2) + 0x10) = (*(float*)((char*)(arg0) + 0x4) - (*(float*)((char*)(arg0) + 0x10) * call_0_3));
        *(float*)((char*)(call_0_2) + 0x14) = (*(float*)((char*)(arg0) + 0x8) - (*(float*)((char*)(arg0) + 0x14) * call_0_3));
        *(int64_t*)((char*)(call_0_2) + 0x18) = *(int64_t*)((char*)(arg0) + 0xc);
        *(int32_t*)((char*)(call_0_2) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)));
        sub_1847220((call_0_2 + 12), *(int32_t*)((char*)(arg0) + 0x14), call_0_3, (*(float*)((char*)(arg0) + 0x8) - (*(float*)((char*)(arg0) + 0x14) * call_0_3)), *(float*)((char*)(arg0) + 0x8));
        sub_1847220((call_0_2 + 24));
        *(int32_t*)((char*)(call_0_2) + 0x8) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)((char*)(call_0_2) + 0x24) = *(int64_t*)((char*)(arg0) + 0x18);
        *(int32_t*)((char*)(call_0_2) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
        x0 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x0);
            *(volatile uint32_t*)(x0) = ((int32_t)((((int32_t)(excl_1_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x1819d3c..0x181a0a4: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x181a0a4 (872 bytes, 218 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181a0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_48 = 0, local_50 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((uint8_t)(((int32_t)(arg4)))));
        x23 = (int64_t)(((int32_t)(arg0)));
        s0 = (float)(farg0);
        if ((uint64_t)(((int32_t)((x20 == 0)))) <= (uint64_t)(((int32_t)(x21)))) {
            local_48 = (int64_t)(x3);
            *(__int128*)(&local_50) = d0;
            auto call_1_1 = sub_1821530();
            auto call_1_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 3, ((uint16_t)(((int32_t)(call_1_1)))));
            *(int32_t*)((char*)(call_1_2) + 0x8) = ((int32_t)x23);
            *(float*)((char*)(call_1_2) + 0xc) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_1_2) + 0x10) = arg1;
            *(int32_t*)((char*)(call_1_2) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_2) + 0x28) = ((int32_t)x21);
            *(int32_t*)((char*)(call_1_2) + 0x20) = ((int32_t)x20);
            *(int32_t*)((char*)(call_1_2) + 0x24) = ((int32_t)(local_48));
            x0 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
            do {
                uint32_t excl_2_1 = *(volatile uint32_t*)(x0);
                *(volatile uint32_t*)(x0) = ((int32_t)((((int32_t)(excl_2_1)) - 1)));
            } while (0 != 0);
            return 1;
        }
        *(__int128*)(&local_50) = d0;
        auto call_4_1 = sub_1821528();
        auto call_4_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 2, ((uint16_t)(((int32_t)(call_4_1)))));
        *(int32_t*)((char*)(call_4_2) + 0x8) = ((int32_t)x23);
        *(int64_t*)((char*)(call_4_2) + 0x10) = arg1;
        *(int32_t*)((char*)(call_4_2) + 0x18) = 0;
        *(float*)((char*)(call_4_2) + 0xc) = *(__int128*)(&local_50);
        x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_5_1 = *(volatile uint32_t*)(x1);
            *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_5_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x181a0a4..0x181a40c: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 43 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x181a40c (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181a40c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_18189f8();
        x0 = 15;
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((uint8_t)(((int32_t)(arg4)))));
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x19)) == 0) {
            return x0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)x20) == 0)))) <= (uint64_t)(((int32_t)x21))) {
            auto call_3_1 = sub_1821530();
            auto call_3_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 3, ((uint16_t)(((int32_t)(call_3_1)))));
            *(int32_t*)((char*)(call_3_2) + 0x8) = ((int32_t)x19);
            *(int64_t*)((char*)(call_3_2) + 0x10) = arg1;
            *(int32_t*)((char*)(call_3_2) + 0x18) = 0;
            *(uint8_t*)((char*)(call_3_2) + 0x28) = ((int32_t)x21);
            *(int32_t*)((char*)(call_3_2) + 0x20) = ((int32_t)x20);
            *(int32_t*)((char*)(call_3_2) + 0x24) = ((int32_t)x23);
            *(float*)((char*)(call_3_2) + 0xc) = farg0;
            x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
            do {
                uint32_t excl_4_1 = *(volatile uint32_t*)(x1);
                *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_4_1)) - 1)));
            } while (0 != 0);
            x0 = 1;
            loc_181a4c4: // loop header
            return x0;
        }
        auto call_7_1 = sub_1821528();
        auto call_7_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 2, ((uint16_t)(((int32_t)(call_7_1)))));
        *(int32_t*)((char*)(call_7_2) + 0x8) = ((int32_t)x19);
        *(int64_t*)((char*)(call_7_2) + 0x10) = arg1;
        *(int32_t*)((char*)(call_7_2) + 0x18) = 0;
        *(float*)((char*)(call_7_2) + 0xc) = farg0;
        x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_8_1 = *(volatile uint32_t*)(x1);
            *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_8_1)) - 1)));
        } while (0 != 0);
        x0 = 1;
        goto loc_181a4c4;
        // 0x181a40c..0x181a528: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x181a528 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181a528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0;
        auto call_0_1 = sub_1821540(arg0);
        auto call_0_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 8, ((uint16_t)(((int32_t)(call_0_1)))));
        *(int64_t*)((char*)(call_0_2) + 0x8) = arg2;
        *(int32_t*)((char*)(call_0_2) + 0x10) = ((int32_t)(((int32_t)(arg0))));
        *(int32_t*)((char*)(call_0_2) + 0x14) = ((int32_t)(((int32_t)(arg1))));
        x2 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x2);
            *(volatile uint32_t*)(x2) = ((int32_t)((((int32_t)(excl_1_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x181a528..0x181a598: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x181a598 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181a598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0;
        int64_t local_38 = 0;
        local_38 = (int64_t)(arg1);
        auto call_0_1 = sub_18189f8();
        auto call_0_2 = sub_18189f8(local_38, local_38);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (x19 != 0) {
            if (((int32_t)x20) != 0) goto loc_181a5e4;
        }
        return 15;
        loc_181a5e4:
        auto call_3_1 = sub_1821540();
        auto call_3_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 8, ((uint16_t)(((int32_t)(call_3_1)))));
        *(int64_t*)((char*)(call_3_2) + 0x8) = arg2;
        *(int32_t*)((char*)(call_3_2) + 0x10) = ((int32_t)x20);
        *(int32_t*)((char*)(call_3_2) + 0x14) = ((int32_t)x19);
        x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_4_1 = *(volatile uint32_t*)(x1);
            *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_4_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x181a598..0x181a724: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x181a724 (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181a724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_1821538(arg0);
        auto call_0_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 7, ((uint16_t)(((int32_t)(call_0_1)))));
        *(int32_t*)((char*)(call_0_2) + 0x8) = ((int32_t)(((int32_t)(arg0))));
        *(uint8_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int32_t*)((char*)(call_0_2) + 0xc) = ((int32_t)(((((int32_t)(((int32_t)(arg1)))) != 0x2ca33bdb) ? ((int32_t)(((int32_t)(arg1)))) : 0)));
        *(uint8_t*)((char*)(call_0_2) + 0x11) = 0;
        x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x1);
            *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_1_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x181a724..0x181a7a8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x181a838 (1400 bytes, 350 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181a838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0;
        int64_t local_38 = 0;
        local_38 = (int64_t)(arg1);
        auto call_0_1 = sub_18189f8();
        auto call_0_2 = sub_18189f8(local_38, local_38);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (x19 != 0) {
            if (((int32_t)x20) != 0) goto loc_181a880;
        }
        return 15;
        loc_181a880:
        auto call_3_1 = sub_1821538();
        auto call_3_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 7, ((uint16_t)(((int32_t)(call_3_1)))));
        *(int32_t*)((char*)(call_3_2) + 0x8) = ((int32_t)x20);
        *(uint8_t*)((char*)(call_3_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_3_2) + 0x11) = 0;
        *(int32_t*)((char*)(call_3_2) + 0xc) = ((int32_t)(((((int32_t)x19) != 0x2ca33bdb) ? ((int32_t)x19) : 0)));
        x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_4_1 = *(volatile uint32_t*)(x1);
            *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_4_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x181a838..0x181adb0: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 57 stack-frame save/restore/adjust; 50 basic blocks (9 unwind)
    }

    // helper @ 0x181b208 (4040 bytes, 1010 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181b208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x26 = 0, x28 = 0;
        pthread_mutex_lock@plt(((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x30) + 4096) + 680));
        auto v0_2 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg0))))) * (uint64_t)(uint32_t)(0x15390949))) >> 32);
        auto v0_3 = (((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 4))) + (((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 4))) << 1));
        auto v0_4 = (((int32_t)(((int32_t)(arg0)))) - ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 4))) + (((int32_t)(v0_3)) << 6)))));
        auto v0_5 = *(int64_t*)((char*)(((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x30) + 4096) + 720)) + (((uint64_t)(uint32_t)(((int32_t)(v0_4)))) << 3));
        x19 = (int64_t)(v0_5);
        x20 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(((int32_t)(arg6)));
        x28 = (int64_t)(((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x30) + 4096) + 680));
        if (x19 != 0) {
            if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x19) + 0x10)))) {
                goto loc_181b2bc;
            }
            loc_181b2a4:
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x19 != 0) goto loc_181b298;
        }
        pthread_mutex_unlock@plt(x28);
        x0 = 0;
        loc_181b38c:
        return x0;
        loc_181b298: // loop header
        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x19) + 0x10)))) goto loc_181b2bc;
        goto loc_181b2a4;
        loc_181b2bc:
        *(int32_t*)((char*)(x19) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) + 1)));
        pthread_mutex_unlock@plt(x28, (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) + 1));
        auto call_6_2 = sub_1821520();
        auto call_6_3 = sub_1827a90(*(int64_t*)((char*)((x21 + 1488)) + 0x10), 1, ((uint16_t)(((int32_t)(call_6_2)))), (x21 + 1488));
        *(int64_t*)((char*)(call_6_3) + 0x30) = x19;
        x0 = (int64_t)(call_6_3);
        x20 = (int64_t)(call_6_3);
        if (arg5 != 0) {
            *(int64_t*)((x0 + 24)) = *(int64_t*)(arg5);
            *(int64_t*)((char*)((x0 + 24)) + 0x8) = *(int64_t*)((char*)(arg5) + 0x8);
            *(int64_t*)((char*)(x20) + 0x28) = *(int64_t*)((char*)(arg5) + 0x10);
            loc_181b308: // loop header
            x0 = (int64_t)(((x21 + 1488) + 232));
            x3 = (int64_t)((x21 + 1488));
            do {
                uint32_t excl_9_1 = *(volatile uint32_t*)(x0);
                *(volatile uint32_t*)(x0) = ((int32_t)((((int32_t)(excl_9_1)) + 1)));
                x2 = (int64_t)((((int32_t)(excl_9_1)) + 1));
            } while (0 != 0);
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x2);
            *(int32_t*)((char*)(x20) + 0x14) = ((int32_t)x26);
            *(int64_t*)((x20 + 0x8)) = arg1;
            auto call_10_1 = sub_1873cf8(*(int64_t*)((char*)(x3) + 0x50), (x20 + 0x8), arg3, arg4, ((int32_t)x22), *(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x30)) + 0x10));
            if (((int32_t)(call_10_1)) != 1) {
                x19->vfunc_3();
                *(uint16_t*)((char*)(x20) + 0x2) = 47;
                x0 = 0;
                loc_181b370: // loop header
                x1 = (int64_t)((*(int64_t*)((char*)((x21 + 1488)) + 0x10) + 284));
                do {
                    uint32_t excl_13_1 = *(volatile uint32_t*)(x1);
                    *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_13_1)) - 1)));
                } while (0 != 0);
                goto loc_181b38c;
            }
            x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
            goto loc_181b370;
        }
        *(int64_t*)((char*)(x0) + 0x18) = arg5;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)(arg5));
        *(int64_t*)((char*)(x0) + 0x28) = arg5;
        goto loc_181b308;
        // 0x181b208..0x181c1d0: 1010 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 137 stack-frame save/restore/adjust; 141 basic blocks (38 unwind)
    }

    // helper @ 0x181c1d0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181c1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260f620));
        if (x0 != 0) {
            return sub_1873e4c();
        }
        return x0;
        // 0x181c1d0..0x181c1e8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x181c1e8 (3388 bytes, 847 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181c1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260f620));
        if (x0 != 0) {
            return sub_1873f54();
        }
        return x0;
        // 0x181c1e8..0x181cf24: 847 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 139 stack-frame save/restore/adjust; 119 basic blocks (33 unwind)
    }

    // helper @ 0x181cf24 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181cf24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)((x0 - 1)) <= (uint64_t)(-3)) {
            if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(255)) goto loc_181cf5c;
        }
        x0 = 31;
        loc_181cf4c: // loop header
        return x0;
        loc_181cf5c:
        auto call_4_1 = sub_1821550(x0);
        auto call_4_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 11, ((uint16_t)(((int32_t)(call_4_1)))));
        *(int64_t*)((char*)(call_4_2) + 0x8) = x0;
        *(int32_t*)((char*)(call_4_2) + 0x10) = ((int32_t)x1);
        *(int64_t*)((char*)(call_4_2) + 0x18) = 0;
        x1 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_5_1 = *(volatile uint32_t*)(x1);
            *(volatile uint32_t*)(x1) = ((int32_t)((((int32_t)(excl_5_1)) - 1)));
        } while (0 != 0);
        x0 = 1;
        goto loc_181cf4c;
        // 0x181cf24..0x181d034: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x181d034 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181d034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = 2;
        if (x0 == 0) {
            return ((int32_t)x1);
        }
        auto call_2_1 = sub_1821558(x0);
        auto call_2_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 12, ((uint16_t)(((int32_t)(call_2_1)))));
        *(int64_t*)((char*)(call_2_2) + 0x8) = x0;
        x0 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x0);
            *(volatile uint32_t*)(x0) = ((int32_t)((((int32_t)(excl_3_1)) - 1)));
        } while (0 != 0);
        return 1;
        // 0x181d034..0x181d288: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x181f96c (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181f96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        pthread_mutex_lock@plt((g_data_0x260f5d0 + 240));
        x0 = (int64_t)(*(int32_t*)((char*)((g_data_0x260f5d0 + 32)) + 0xc));
        x1 = (int64_t)(*(int32_t*)((char*)((g_data_0x260f5d0 + 32)) + 0x8));
        x19 = (int64_t)(((int32_t)(*(int32_t*)((char*)((g_data_0x260f5d0 + 32)) + 0x8))));
        x20 = (int64_t)(g_data_0x260f5d0);
        x23 = (int64_t)((g_data_0x260f5d0 + 32));
        if ((uint64_t)(((int32_t)(x1))) < (uint64_t)(((uint32_t)(((int32_t)(x0)))))) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            loc_181f9b8: // loop header
            *(int32_t*)((char*)(g_data_0x260f5d0) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            x19 = (int64_t)((x19 << 3));
            if (x22 == (-x19)) goto loc_181fa88;
            *(int64_t*)((char*)(x22) + x19) = arg0;
            x19 = 1;
            loc_181f9d8: // loop header
            pthread_mutex_unlock@plt((g_data_0x260f5d0 + 240));
            return ((int32_t)x19);
        }
        auto call_5_1 = sub_17e6d90(-1, ((((int32_t)x0) + 1) << 3));
        x22 = (int64_t)(call_5_1);
        x25 = (int64_t)((((int32_t)x0) + 1));
        x26 = (int64_t)((((int32_t)x0) + 1));
        if (x22 != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x3 = (int64_t)(*(int32_t*)((char*)(x23) + 0x8));
            if (x1 != 0) {
                if (x3 != 0) {
                    x2 = 0;
                    x3 = (int64_t)((x3 << 3));
                    loc_181fa44:
                    *(int64_t*)((char*)(x22) + x2) = *(int64_t*)((char*)(x1) + x2);
                    x2 = (int64_t)((x2 + 8));
                    if (x2 != x3) goto loc_181fa40;
                }
                sub_17e6f60(*(int32_t*)((char*)(x27) + 0x734));
            }
            *(int64_t*)((char*)(g_data_0x260f5d0) + 0x20) = x22;
            *(int32_t*)((char*)(g_data_0x260f5d0) + 0x2c) = ((int32_t)x25);
            x0 = (int64_t)(g_data_0x260f5d0);
            if ((uint64_t)(x19) < (uint64_t)(x26)) {
                x1 = (int64_t)(*(int32_t*)((char*)(x0) + 0x28));
                x19 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x28))));
                goto loc_181f9b8;
            }
        }
        loc_181fa88:
        x19 = 52;
        goto loc_181f9d8;
        loc_181fa40: // loop header
        x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        goto loc_181fa44;
        // 0x181f96c..0x181fb78: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x181fb78 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181fb78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x260f6e8) = arg0;
        return;
        // 0x181fb78..0x181fb84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x181fb84 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181fb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x260f6f0) = arg0;
        return;
        // 0x181fb84..0x181fd74: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 21 basic blocks (7 unwind)
    }

    // helper @ 0x181fd74 (868 bytes, 217 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181fd74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_18215e0(arg0);
        auto call_0_2 = sub_1827a90(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), 25, ((uint16_t)(((int32_t)(call_0_1)))));
        *(int64_t*)((char*)(call_0_2) + 0x8) = arg0;
        x0 = (int64_t)((*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10) + 284));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x0);
            *(volatile uint32_t*)(x0) = ((int32_t)((((int32_t)(excl_1_1)) - 1)));
        } while (0 != 0);
        return x0;
        // 0x181fd74..0x18200d8: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 46 stack-frame save/restore/adjust; 33 basic blocks (7 unwind)
    }

    // helper @ 0x18200d8 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18200d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((g_data_0x260f5d0 + 240));
        auto call_0_2 = sub_1828a50(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10), ((int32_t)(((uint8_t)(((int32_t)(arg0)))))));
        pthread_mutex_unlock@plt((g_data_0x260f5d0 + 240));
        return ((int32_t)(((int32_t)(call_0_2))));
        // 0x18200d8..0x182012c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x182012c (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    auto sub_182012c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((g_data_0x260f5d0 + 240));
        auto call_0_2 = sub_1828bc4(*(int64_t*)((char*)(g_data_0x260f5d0) + 0x10));
        pthread_mutex_unlock@plt((g_data_0x260f5d0 + 240));
        return ((int32_t)(((int32_t)(call_0_2))));
        // 0x182012c..0x1820190: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (6 unwind)
    }

    // helper @ 0x1820198 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1820198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x1820198..0x18201a8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x18201a8 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18201a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_17e6d90(-1, ((((int32_t)((((int32_t)(arg0)) << 5))) + 8) & 0xfffffff8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg0)));
        x23 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)x22);
            *(int32_t*)(x23) = 1;
            if (((int32_t)x22) != 0) {
                x20 = (int64_t)((x23 + 8));
                x21 = 0;
                x24 = (int64_t)(g_data_0x255b734);
                do {
                    *(int64_t*)(x20) = *(int64_t*)(x19);
                    *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x19) + 0x8);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x19) + 0x18);
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x0 != 0) {
                        auto call_4_1 = strlen@plt(x0);
                        auto call_4_2 = sub_17e6d90(*(int32_t*)(x24), (((int32_t)(call_4_1)) + 1), (((int32_t)(call_4_1)) + 1));
                        *(int64_t*)((char*)(x20) + 0x8) = call_4_2;
                        x0 = (int64_t)(call_4_2);
                        x3 = (int64_t)(call_4_2);
                        if (x0 == 0) goto loc_1820280;
                        memcpy@plt(x0, *(int64_t*)((char*)(x19) + 0x8));
                    }
                    x19 = (int64_t)((x19 + 32));
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((((int32_t)x21) + 1));
                } while (((int32_t)(x21)) != ((int32_t)x22));
            }
            return x23;
        }
        loc_18202d8:
        return 0;
        loc_1820280:
        *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x21);
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) - 1)));
        if (((int32_t)((((int32_t)(*(int32_t*)(x23))) - 1))) == 0) {
            x19 = (int64_t)(((int32_t)x3));
            x20 = (int64_t)(g_data_0x255b734);
            if (((int32_t)x21) != 0) {
                do {
                    bool cond_10 = (*(int64_t*)((char*)((x23 + (((uint64_t)(x19) & 0xffffffff) << 5))) + 0x10) == 0);
                    x19 = (int64_t)((((int32_t)x19) + 1));
                    if (!cond_10) {
                        sub_17e6f60(*(int32_t*)(x20));
                        x21 = (int64_t)(*(int32_t*)((char*)(x23) + 0x4));
                    }
                } while ((uint64_t)(((int32_t)x21)) > (uint64_t)(((int32_t)x19)));
            }
            sub_17e6f60(-1, x23);
        }
        goto loc_18202d8;
        // 0x18201a8..0x18202f4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x18202f4 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18202f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x7 = (int64_t)(arg7);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(x5)) != 0) {
            local_48 = (int64_t)(x7);
            local_58 = 0;
            auto call_1_1 = sub_18201a8(((int32_t)x5), x6);
            x7 = (int64_t)(local_48);
            x24 = (int64_t)(&local_58);
            if (call_1_1 != 0) {
                auto call_2_1 = sub_181b208(((int32_t)x23), arg1, ((int32_t)x21), arg3, arg4, x24, ((int32_t)x7));
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (x20 != 0) {
                    loc_18203b0:
                    return ((int32_t)x20);
                }
                *(int32_t*)(*(int64_t*)((char*)(x24) + 0x10)) = ((int32_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x10)))) - 1)));
                x20 = (int64_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x10)))) - 1));
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if (((int32_t)(x20)) == 0) goto loc_18203c8;
            }
            return 0;
        }
        auto call_5_1 = sub_181b208(x0, x1, x2, x3, x4, 0, ((int32_t)x7));
        x20 = (int64_t)(((int32_t)(call_5_1)));
        goto loc_18203b0;
        loc_18203c8:
        x3 = (int64_t)(*(int32_t*)((char*)(x21) + 0x4));
        x19 = (int64_t)(((int32_t)x20));
        x22 = (int64_t)(g_data_0x255b734);
        if (((int32_t)(x3)) != 0) {
            do {
                bool cond_8 = (*(int64_t*)((char*)((x21 + (((uint64_t)(x19) & 0xffffffff) << 5))) + 0x10) == 0);
                x19 = (int64_t)((((int32_t)x19) + 1));
                if (!cond_8) {
                    sub_17e6f60(*(int32_t*)(x22));
                    x3 = (int64_t)(*(int32_t*)((char*)(x21) + 0x4));
                }
            } while ((uint64_t)(((int32_t)x19)) < (uint64_t)(((int32_t)x3)));
        }
        sub_17e6f60(*(int32_t*)((char*)(x23) + 0x734), x21);
        return ((int32_t)x20);
        // 0x18202f4..0x182042c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x182042c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182042c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        local_48 = (int64_t)(arg4);
        local_50 = (int64_t)(arg3);
        local_58 = (int64_t)(arg2);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x19 = (int64_t)(((int32_t)(arg7)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(x5)) != 0) {
            local_68 = 0;
            auto call_1_1 = sub_18201a8(((int32_t)x5), x6);
            x2 = (int64_t)(local_58);
            x3 = (int64_t)(local_50);
            x4 = (int64_t)(local_48);
            x22 = (int64_t)(&local_68);
            if (call_1_1 != 0) {
                local_48 = (int64_t)(x4);
                local_50 = (int64_t)(x3);
                local_58 = (int64_t)(x2);
                auto call_2_1 = sub_18189f8(arg0);
                auto call_2_2 = sub_181b208(call_2_1, arg1, local_58, local_50, local_48, x22, ((int32_t)x19));
                x0 = (int64_t)(call_2_2);
                if (((int32_t)(x0)) != 0) goto loc_1820510;
                *(int32_t*)(*(int64_t*)((char*)(x22) + 0x10)) = ((int32_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x10)))) - 1)));
                x19 = (int64_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x10)))) - 1));
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (((int32_t)(x19)) == 0) goto loc_182052c;
            }
            loc_18204d0: // loop header
            return 0;
        }
        auto call_5_1 = sub_18189f8();
        auto call_5_2 = sub_181b208(call_5_1, arg1, local_58, local_50, local_48, 0, ((int32_t)x19));
        x0 = (int64_t)(call_5_2);
        if (((int32_t)(x0)) == 0) goto loc_18204d0;
        loc_1820510:
        x19 = (int64_t)(((int32_t)x0));
        loc_1820514: // loop header
        return ((int32_t)x19);
        loc_182052c:
        x2 = (int64_t)(*(int32_t*)((char*)(x21) + 0x4));
        x20 = (int64_t)(((int32_t)x19));
        x22 = (int64_t)(g_data_0x255b734);
        if (((int32_t)(x2)) != 0) {
            do {
                bool cond_9 = (*(int64_t*)((char*)((x21 + (((uint64_t)(x20) & 0xffffffff) << 5))) + 0x10) == 0);
                x20 = (int64_t)((((int32_t)x20) + 1));
                if (!cond_9) {
                    sub_17e6f60(*(int32_t*)(x22));
                    x2 = (int64_t)(*(int32_t*)((char*)(x21) + 0x4));
                }
            } while ((uint64_t)(((int32_t)x20)) < (uint64_t)(((int32_t)x2)));
        }
        sub_17e6f60(*(int32_t*)((char*)(x23) + 0x734), x21);
        goto loc_1820514;
        // 0x182042c..0x182057c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x182057c (144 bytes, 36 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182057c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 1)));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 1));
        if (((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1))) == 0) {
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            x20 = (int64_t)(prev_x0_1);
            x21 = (int64_t)(g_data_0x255b734);
            if (((int32_t)(x20)) != 0) {
                do {
                    bool cond_2 = (*(int64_t*)((char*)((x20 + (((uint64_t)(x19) & 0xffffffff) << 5))) + 0x10) == 0);
                    x19 = (int64_t)((((int32_t)x19) + 1));
                    if (!cond_2) {
                        sub_17e6f60(*(int32_t*)(x21));
                        x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
                    }
                } while ((uint64_t)(((int32_t)x19)) < (uint64_t)(((int32_t)x0)));
            }
            return sub_17e6f60(*(int32_t*)((char*)(x22) + 0x734), x20);
        }
        return x0;
        // 0x182057c..0x182060c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x182060c (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182060c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x630) = 0;
        memset@plt((arg0 + 40), 0, 1544, (arg0 + 40));
        *(int32_t*)((char*)((arg0 + 1632)) + 0x608) = 0;
        memset@plt((arg0 + 1632), 0, 1544);
        *(int32_t*)((char*)(arg0) + 0x12a0) = 0;
        memset@plt((arg0 + 3224), 0, 1544);
        *(int32_t*)((char*)(((arg0 + 4096) + 720)) + 0x608) = 0;
        memset@plt(((arg0 + 4096) + 720), 0, 1544);
        *(int32_t*)((char*)(((arg0 + 4096) + 2312)) + 0x608) = 0;
        memset@plt(((arg0 + 4096) + 2312), 0, 1544);
        *(int32_t*)((char*)(arg0) + 0x2548) = 0;
        memset@plt(((arg0 + 4096) + 3904), 0, 1544);
        *(int32_t*)((char*)(((arg0 + 0x2000) + 1400)) + 0x608) = 0;
        memset@plt(((arg0 + 0x2000) + 1400), 0, 1544);
        *(int32_t*)((char*)(arg0) + 0x31b8) = 0;
        memset@plt(((arg0 + 0x2000) + 2992), 0, 1544);
        *(int32_t*)((char*)(((arg0 + 0x3000) + 488)) + 0x608) = 0;
        memset@plt(((arg0 + 0x3000) + 488), 0, 1544);
        *(int32_t*)((char*)(((arg0 + 0x3000) + 2080)) + 0x608) = 0;
        memset@plt(((arg0 + 0x3000) + 2080), 0, 1544);
        *(int32_t*)((char*)((arg0 + 0x3000)) + 0x1460) = 0;
        memset@plt(((arg0 + 0x3000) + 3672), 0, 1544);
        *(int32_t*)((char*)(((arg0 + 0x4000) + 1168)) + 0x608) = 0;
        return memset@plt(((arg0 + 0x4000) + 1168), 0, 1544);
        // 0x182060c..0x1820740: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1820740 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1820740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1820740..0x1820744: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1820744 (328 bytes, 82 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1820744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        pthread_mutex_lock@plt(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = 0;
        x21 = (int64_t)((arg0 + 40));
        if (x19 != 0) {
            loc_182076c: // loop header
            if (x19 != 0) {
                do {
                    x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x1 == 0) goto loc_18207cc;
                    loc_1820778: // loop header
                    if ((((int32_t)(*(int32_t*)((char*)(x19) + 0x10))) & (1ULL << 31)) != 0) goto loc_18207f4;
                    loc_1820780: // loop header
                    x19 = (int64_t)(x1);
                } while (x19 != 0);
            }
            pthread_mutex_unlock@plt(arg0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4490));
            x1 = (int64_t)((arg0 + 0x4000));
            x21 = (int64_t)(((arg0 + 0x4000) + 1168));
            if (x0 != 0) {
                loc_18207a0: // loop header
                if (x0 != 0) {
                    do {
                        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                        if (x20 == 0) goto loc_1820820;
                        loc_18207ac: // loop header
                        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) & (1ULL << 31)) != 0) goto loc_182080c;
                        x0 = (int64_t)(x20);
                        loc_18207b8: // loop header
                    } while (x0 != 0);
                }
                return x0;
            }
            x1 = (int64_t)((x1 + 1176));
            x19 = 1;
            do {
                x0 = (int64_t)(*(int64_t*)(x1));
                if (x0 != 0) goto loc_18207a0;
                x1 = (int64_t)((x1 + 8));
                x19 = (int64_t)((((int32_t)x19) + 1));
            } while (((int32_t)(x19)) != 193);
            goto loc_18207a0;
        }
        x0 = (int64_t)((arg0 + 48));
        x20 = 1;
        do {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 != 0) goto loc_182076c;
            x0 = (int64_t)((x0 + 8));
            x20 = (int64_t)((((int32_t)x20) + 1));
        } while (((int32_t)(x20)) != 193);
        goto loc_182076c;
        loc_18207cc:
        x20 = (int64_t)((((int32_t)x20) + 1));
        if ((uint64_t)(((int32_t)(x20))) > (uint64_t)(192)) goto loc_1820778;
        do {
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x20))) << 3)));
            if (x1 != 0) goto loc_1820778;
            x20 = (int64_t)((((int32_t)x20) + 1));
        } while (((int32_t)(x20)) != 193);
        if ((((int32_t)(*(int32_t*)((char*)(x19) + 0x10))) & (1ULL << 31)) == 0) goto loc_1820780;
        loc_18207f4:
        x19->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x18), *(int64_t*)(x19));
        x19 = (int64_t)(x1);
        goto loc_182076c;
        loc_182080c:
        x0->vfunc_3();
        x0 = (int64_t)(x20);
        goto loc_18207b8;
        loc_1820820:
        x19 = (int64_t)((((int32_t)x19) + 1));
        if ((uint64_t)(((int32_t)(x19))) > (uint64_t)(192)) goto loc_18207ac;
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x19))) << 3)));
            if (x20 != 0) goto loc_18207ac;
            x19 = (int64_t)((((int32_t)x19) + 1));
        } while (((int32_t)(x19)) != 193);
        goto loc_18207ac;
        // 0x1820744..0x182088c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x182088c (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182088c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        pthread_mutex_lock@plt(((arg0 + 0x3000) + 448));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x31e8));
        x20 = (int64_t)((arg0 + 0x3000));
        x21 = 0;
        x23 = (int64_t)(((arg0 + 0x3000) + 488));
        x24 = (int64_t)(((arg0 + 0x3000) + 448));
        if (x19 != 0) {
            loc_18208c4: // loop header
            loc_18208f0:
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x20 != 0) goto loc_18208cc;
            x21 = (int64_t)((((int32_t)x21) + 1));
            if ((uint64_t)(((int32_t)(x21))) > (uint64_t)(192)) {
                loc_1820904: // loop header
                sub_1875cbc(*(int64_t*)(*(int64_t*)((char*)(x22) + 0xe58)), *(int32_t*)((char*)(x19) + 0x78));
                x19->vfunc_3();
                return pthread_mutex_unlock@plt(x24);
            }
            loc_1820948:
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + (((uint64_t)(uint32_t)(((int32_t)x21))) << 3)));
            if (x20 != 0) goto loc_18208cc;
            goto loc_182093c;
        }
        x1 = (int64_t)((x20 + 496));
        x21 = 1;
        do {
            x19 = (int64_t)(*(int64_t*)(x1));
            if (x19 != 0) goto loc_18208c4;
            x1 = (int64_t)((x1 + 8));
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while (((int32_t)(x21)) != 193);
        return pthread_mutex_unlock@plt(x24);
        loc_18208cc: // loop header
        sub_1875cbc(*(int64_t*)(*(int64_t*)((char*)(x22) + 0xe58)), *(int32_t*)((char*)(x19) + 0x78), *(int64_t*)((char*)(x22) + 0xe58));
        x19->vfunc_3();
        x19 = (int64_t)(x20);
        goto loc_18208f0;
        loc_182093c: // loop header
        x21 = (int64_t)((((int32_t)x21) + 1));
        if (((int32_t)(x21)) == 193) goto loc_1820904;
        goto loc_1820948;
        // 0x182088c..0x182098c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1820ac8 (312 bytes, 78 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1820ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int32_t*)(arg1));
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4))) == 0) {
            pthread_mutex_lock@plt();
            auto v1_2 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
            auto v1_3 = (((int32_t)x19) - ((int32_t)((((int32_t)(v1_2)) + (((int32_t)((((int32_t)(v1_2)) * 3))) << 6)))));
            x1 = (int64_t)(*(int64_t*)((char*)((arg0 + 40)) + (((uint64_t)(uint32_t)(((int32_t)(v1_3)))) << 3)));
            if (x1 != 0) {
                if (((int32_t)x19) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))) {
                    goto loc_1820bec;
                }
                loc_1820b34:
                x1 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
                if (x1 != 0) goto loc_1820b28;
            }
            x19 = (int64_t)(x1);
            loc_1820b40: // loop header
            pthread_mutex_unlock@plt(x20);
            return x19;
        }
        pthread_mutex_lock@plt((x0 + 1592));
        auto v8_2 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
        auto v8_3 = (((int32_t)x19) - ((int32_t)((((int32_t)(v8_2)) + (((int32_t)((((int32_t)(v8_2)) * 3))) << 6)))));
        x1 = (int64_t)(*(int64_t*)((char*)((arg0 + 1632)) + (((uint64_t)(uint32_t)(((int32_t)(v8_3)))) << 3)));
        x21 = (int64_t)((x0 + 1592));
        if (x1 != 0) {
            if (((int32_t)x19) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))) {
                goto loc_1820bc0;
            }
            loc_1820bb0:
            x1 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if (x1 != 0) goto loc_1820ba4;
        }
        x19 = (int64_t)(x1);
        loc_1820bd0:
        pthread_mutex_unlock@plt(x21);
        return x19;
        loc_1820b28: // loop header
        if (((int32_t)x19) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))) goto loc_1820bec;
        goto loc_1820b34;
        loc_1820ba4: // loop header
        if (((int32_t)x19) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))) goto loc_1820bc0;
        goto loc_1820bb0;
        loc_1820bc0:
        *(int32_t*)((char*)(x1) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x14))) + 1)));
        x19 = (int64_t)(x1);
        goto loc_1820bd0;
        loc_1820bec:
        *(int32_t*)((char*)(x1) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x14))) + 1)));
        x19 = (int64_t)(x1);
        goto loc_1820b40;
        // 0x1820ac8..0x1820c00: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1821430 (100 bytes, 25 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_28 = 0;
        local_28 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x34));
        if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x34))) != 1027) {
            if (((int32_t)x1) != 1283) {
                loc_1821474:
                auto call_4_1 = sub_1875cbc(*(int64_t*)(0x260f620), *(int32_t*)((char*)(arg1) + 0x38));
                return call_4_1;
            }
            sub_18c1f9c();
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        x0->vfunc_12(&local_28);
        goto loc_1821474;
        // 0x1821430..0x1821494: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1821518 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821518..0x1821520: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821520 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 56;
        // 0x1821520..0x1821528: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821528 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x1821528..0x1821530: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821530 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 48;
        // 0x1821530..0x1821538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821538 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 20;
        // 0x1821538..0x1821540: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821540 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821540..0x1821548: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821548 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821548..0x1821550: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821550 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x1821550..0x1821558: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821558 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x1821558..0x1821560: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821560 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 40;
        // 0x1821560..0x1821568: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821568 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821568..0x1821578: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1821578 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 48;
        // 0x1821578..0x1821580: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821580 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x1821580..0x1821588: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821588 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 56;
        // 0x1821588..0x1821590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821590 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821590..0x1821598: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821598 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x1821598..0x18215b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (2 unwind)
    }

    // helper @ 0x18215b0 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18215b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x18215b0..0x18215b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18215b8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18215b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 48;
        // 0x18215b8..0x18215c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18215c8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18215c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 56;
        // 0x18215c8..0x18215d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18215d0 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18215d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x18215d0..0x18215d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18215e8 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18215e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x18215e8..0x1821600: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (2 unwind)
    }

    // helper @ 0x1821610 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 40;
        // 0x1821610..0x1821618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821618 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x1821618..0x1821620: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821620 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821620..0x1821628: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821628 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x1821628..0x1821630: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821630 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 40;
        // 0x1821630..0x1821638: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821638 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 64;
        // 0x1821638..0x1821640: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821640 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821640..0x1821648: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821648 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x1821648..0x1821650: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821728 (312 bytes, 78 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int32_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + 3))) & 0xfffffffc)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + 3))) & 0xfffffffc));
        loc_182173c: // loop header
        x2 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        x4 = (int64_t)(*(int64_t*)(x0));
        if ((uint64_t)(x2) < (uint64_t)(x4)) {
            if ((uint64_t)((((int32_t)x3) + 4)) >= (uint64_t)((x4 - x2))) {
                loc_1821854:
                return 0;
            }
            local_8 = (int64_t)(x2);
            x3 = (int64_t)((x2 + ((uint32_t)(((int32_t)x3)))));
            x4 = (int64_t)(x2);
            x5 = (int64_t)((x0 + 8));
            loc_182176c: // loop header
            uint64_t excl_4_1 = *(volatile uint64_t*)(x5);
            x6 = (int64_t)(excl_4_1);
            if (x6 == x4) {
                *(volatile uint64_t*)(x5) = x3;
                if (0 != 0) goto loc_182176c;
            }
            if ((nzcv & 4u) == 0u) goto loc_1821808;
            loc_1821784: // loop header
            x0 = (int64_t)(x2);
            loc_1821788: // loop header
            return x0;
        }
        x6 = (int64_t)((((int32_t)x3) + 4));
        if ((uint64_t)(x6) >= (uint64_t)((*(int64_t*)((char*)(x0) + 0x18) - x2))) {
            if ((uint64_t)(x6) >= (uint64_t)((x4 - *(int64_t*)((char*)(x0) + 0x10)))) goto loc_1821854;
            local_18 = (int64_t)(x2);
            x3 = (int64_t)((*(int64_t*)((char*)(x0) + 0x10) + ((uint32_t)(((int32_t)x3)))));
            x4 = (int64_t)((x0 + 8));
            x5 = (int64_t)(x2);
            loc_18217c8: // loop header
            uint64_t excl_12_1 = *(volatile uint64_t*)(x4);
            x6 = (int64_t)(excl_12_1);
            if (x6 == x5) {
                *(volatile uint64_t*)(x4) = x3;
                if (0 != 0) goto loc_18217c8;
            }
            if ((nzcv & 4u) != 0u) {
                if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) >= (uint64_t)((x2 + 8))) {
                    *(uint16_t*)((char*)(x2) + 0x2) = 46;
                    *(uint16_t*)(x2) = 8;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                goto loc_1821788;
            }
            local_18 = (int64_t)(x6);
            x3 = (int64_t)(*(int32_t*)(x1));
            goto loc_182173c;
        }
        local_10 = (int64_t)(x2);
        x3 = (int64_t)((x2 + ((uint32_t)(((int32_t)x3)))));
        x4 = (int64_t)(x2);
        x5 = (int64_t)((x0 + 8));
        loc_1821830: // loop header
        uint64_t excl_21_1 = *(volatile uint64_t*)(x5);
        x6 = (int64_t)(excl_21_1);
        if (x6 == x4) {
            *(volatile uint64_t*)(x5) = x3;
            if (0 != 0) goto loc_1821830;
        }
        if ((nzcv & 4u) != 0u) goto loc_1821784;
        local_10 = (int64_t)(x6);
        x3 = (int64_t)(*(int32_t*)(x1));
        goto loc_182173c;
        loc_1821808:
        local_8 = (int64_t)(x6);
        x3 = (int64_t)(*(int32_t*)(x1));
        goto loc_182173c;
        // 0x1821728..0x1821860: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1821860 (160 bytes, 40 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = 0;
        *(int32_t*)((char*)(arg0) + 0x7c) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x94) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        sub_18a55c8((arg0 + 156));
        pthread_mutex_init@plt((arg0 + 176), 0);
        pthread_cond_init@plt((arg0 + 216), 0);
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int32_t*)((char*)(arg0) + 0x11c) = 0;
        pthread_mutexattr_init@plt(&local_28);
        pthread_mutexattr_settype@plt(&local_28, 1);
        pthread_mutex_init@plt((arg0 + 288), &local_28);
        auto call_0_7 = pthread_mutexattr_destroy@plt(&local_28);
        return call_0_7;
        // 0x1821860..0x1821900: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821900 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_destroy@plt((arg0 + 288));
        pthread_cond_destroy@plt((arg0 + 216));
        return pthread_mutex_destroy@plt((arg0 + 176));
        // 0x1821900..0x1821934: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821934 (384 bytes, 96 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x94) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b734), ((int32_t)(*(int32_t*)((char*)(0x260f650) + 0x18))));
        *(int64_t*)((char*)(arg0) + 0x10) = call_0_1;
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(0x260f650) + 0x18)));
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x10) + ((int32_t)(*(int32_t*)((char*)(0x260f650) + 0x18))));
        x22 = 0x255b734;
        if (*(int64_t*)((char*)(arg0) + 0x10) != 0) {
            *(int32_t*)((char*)((arg0 + 48)) + 0x20) = 0;
            *(int64_t*)((char*)((arg0 + 48)) + 0x10) = 0;
            *(int32_t*)((char*)((arg0 + 48)) + 0x1c) = -1;
            auto call_1_1 = sub_17e6d90(*(int32_t*)(x22), 768, -1);
            *(int64_t*)((char*)((arg0 + 48)) + 0x28) = call_1_1;
            x0 = (int64_t)(call_1_1);
            x2 = (int64_t)(call_1_1);
            x20 = (int64_t)((arg0 + 48));
            if (x0 == 0) {
                *(int64_t*)((char*)(arg0) + 0x30) = x0;
                *(int64_t*)((char*)(x20) + 0x8) = x2;
                return 52;
            }
            *(int64_t*)((char*)(x20) + 0x10) = x2;
            *(int32_t*)((char*)(x20) + 0x18) = 32;
            x0 = (int64_t)((x2 + 768));
            x1 = (int64_t)(x2);
            do {
                *(int64_t*)((char*)((x1 + 24)) - 0x18) = (x1 + 24);
                x1 = (int64_t)((x1 + 24));
            } while (x1 != x0);
            *(int64_t*)((char*)(x2) + 0x2e8) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int32_t*)((char*)((arg0 + 96)) + 0x1c) = -1;
            *(int32_t*)((char*)((arg0 + 96)) + 0x20) = 0;
            *(int64_t*)((char*)((arg0 + 96)) + 0x10) = 0;
            auto call_4_1 = sub_17e6d90(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)), 768);
            *(int64_t*)((char*)((arg0 + 96)) + 0x28) = call_4_1;
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)((arg0 + 96));
            if (x0 == 0) goto loc_1821aac;
            *(int64_t*)((char*)(x21) + 0x10) = x0;
            *(int32_t*)((char*)(x21) + 0x18) = 32;
            x1 = (int64_t)(x0);
            x2 = (int64_t)((x0 + 768));
            do {
                *(int64_t*)((char*)((x1 + 24)) - 0x18) = (x1 + 24);
                x1 = (int64_t)((x1 + 24));
            } while (x1 != x2);
            *(int64_t*)((char*)(x0) + 0x2e8) = 0;
            x0 = 1;
            loc_1821a58: // loop header
            *(int64_t*)((char*)(arg0) + 0x60) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            return x0;
        }
        return 2;
        loc_1821aac:
        x0 = 52;
        goto loc_1821a58;
        // 0x1821934..0x1821ab4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1825118 (288 bytes, 72 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1825118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)(g_data_0x1c7fdb8);
        loc_1825138: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(arg0) != x0) {
            do {
                x0 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(*(int64_t*)(arg0)) + 0x2))) - 1));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(33)) {
                    auto v3_1 = (g_data_0x182516c + (((int8_t)(((int32_t)(*(uint8_t*)((char*)(x21) + ((uint64_t)(uint32_t)(((int32_t)x0)))))))) << 2));
                    switch (((uint32_t)(((int32_t)(v3_1))))) { // jump table @ 0x1c7fdb8
                        case 0: goto loc_1825204;
                        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 23: case 24: case 25: case 26: case 27: case 29: case 30: case 31: case 32: goto loc_18251b4;
                        case 22: goto loc_182516c;
                        case 28: case 33: goto loc_18251a0;
                        default: goto loc_18251b4;
                    }
                    loc_1825204:
                    sub_1875cbc(*(int64_t*)(0x260f620), *(int32_t*)((char*)(x20) + 0x10));
                    ((RtObject*)(*(int64_t*)((char*)(x20) + 0x30)))->vfunc_3();
                    if (*(int64_t*)((char*)(x20) + 0x28) == 0) goto loc_18251b4;
                    sub_182057c();
                }
                loc_18251b4: // loop header
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((((int32_t)(*(uint16_t*)(x20))) + 3) & 0x1fffc));
                if ((uint64_t)(*(int64_t*)(arg0)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) goto loc_1825138;
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } while (*(int64_t*)(arg0) != x0);
        }
        return x0;
        loc_182516c:
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) == 3) {
            sub_1875cbc(*(int64_t*)(0x260f620), *(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x78));
            ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_3();
        }
        loc_18251a0:
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_3();
        goto loc_18251b4;
        // 0x1825118..0x1825238: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1825238 (1824 bytes, 456 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1825238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_78 = 0, local_88 = 0;
        sub_18a576c((arg0 + 156));
        sub_1825118(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) == 0) {
            loc_1825274: // loop header
            x22 = (int64_t)((arg0 + 96));
            loc_182527c: // loop header
            x23 = (int64_t)((arg0 + 48));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) == 0) {
                loc_1825288: // loop header
                x0 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)));
                if (*(int64_t*)((char*)(arg0) + 0x10) != 0) {
                    sub_17e6f60(x0, *(int64_t*)((char*)(arg0) + 0x10));
                    *(int64_t*)((char*)(arg0) + 0x10) = 0;
                }
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) == 0) {
                    loc_18252ac: // loop header
                    x0 = (int64_t)(*(int32_t*)((char*)(x22) + 0x1c));
                    if (((int32_t)(x0)) == 0) {
                        return x0;
                    }
                    x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    if (x1 == 0) goto loc_1825748;
                    x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    x3 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) - 1));
                    x5 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    loc_18252f8:
                    x0 = (int64_t)(*(int64_t*)(x1));
                    x4 = (int64_t)((((int32_t)x3) - 1));
                    if (x1 != x5) {
                        loc_1825308: // loop header
                        *(int64_t*)(x1) = x2;
                        *(int64_t*)((char*)(arg0) + 0x70) = x1;
                        x2 = (int64_t)(x1);
                        if (x0 != 0) goto loc_18252f0;
                        *(int64_t*)((char*)(arg0) + 0x60) = x0;
                        *(int32_t*)((char*)(x22) + 0x20) = ((int32_t)x3);
                        loc_1825320: // loop header
                        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                        do {
                            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
                            x20 = (int64_t)(*(int64_t*)(x2));
                            if ((uint64_t)(x2) >= (uint64_t)(x3)) {
                                x0 = (int64_t)((x3 + ((((int32_t)x0) + (((int32_t)x0) << 1)) << 3)));
                                x4 = (int64_t)(x3);
                                if ((uint64_t)(x2) < (uint64_t)(x0)) goto loc_1825360;
                            }
                            auto call_17_1 = sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)));
                            x0 = (int64_t)(call_17_1);
                            x4 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                            loc_1825360:
                            x2 = (int64_t)(x20);
                            x3 = (int64_t)(x4);
                        } while (x2 != 0);
                        loc_182536c: // loop header
                        if (x4 != 0) {
                            auto call_20_1 = sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)), x4);
                            x0 = (int64_t)(call_20_1);
                        }
                        *(int32_t*)((char*)(x22) + 0x18) = 0;
                        *(int32_t*)((char*)(x22) + 0x1c) = 0;
                        *(int64_t*)((char*)(arg0) + 0x60) = 0;
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        return x0;
                    }
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    x5 = 0;
                    goto loc_1825308;
                }
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if (x1 == 0) goto loc_1825758;
                x2 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) - 1));
                x3 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x5 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                loc_18253e0:
                x0 = (int64_t)(*(int64_t*)(x1));
                x4 = (int64_t)((((int32_t)x2) - 1));
                if (x1 != x5) {
                    loc_18253f0: // loop header
                    *(int64_t*)(x1) = x3;
                    *(int64_t*)((char*)(arg0) + 0x40) = x1;
                    x3 = (int64_t)(x1);
                    if (x0 != 0) goto loc_18253d8;
                    *(int64_t*)((char*)(arg0) + 0x30) = x0;
                    *(int32_t*)((char*)(x23) + 0x20) = ((int32_t)x2);
                    x0 = (int64_t)(x1);
                    loc_182540c: // loop header
                    x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                    do {
                        x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
                        x20 = (int64_t)(*(int64_t*)(x0));
                        if ((uint64_t)(x0) >= (uint64_t)(x3)) {
                            x4 = (int64_t)(x3);
                            if ((uint64_t)(x0) < (uint64_t)((x4 + ((((int32_t)x2) + (((int32_t)x2) << 1)) << 3)))) goto loc_182544c;
                        }
                        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)));
                        x4 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
                        loc_182544c:
                        x0 = (int64_t)(x20);
                        x3 = (int64_t)(x4);
                    } while (x0 != 0);
                    loc_1825458: // loop header
                    if (x4 != 0) {
                        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)), x4);
                    }
                    *(int32_t*)((char*)(x23) + 0x18) = 0;
                    *(int32_t*)((char*)(x23) + 0x1c) = 0;
                    *(int64_t*)((char*)(arg0) + 0x30) = 0;
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    goto loc_18252ac;
                }
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                x5 = 0;
                goto loc_18253f0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 == 0) goto loc_1825288;
            x27 = (int64_t)(g_data_0x18213a8);
            x28 = 0;
            d8 = (double)(std::bit_cast<double>(&local_88));
            d9 = (double)(std::bit_cast<double>(0x1828674));
            loc_1825504:
            local_88 = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + 0x8));
            x1 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + 0x8)) + 0x34));
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x34))) != 1027) {
                if (((int32_t)x1) != 1283) goto loc_182553c;
                sub_18c1f9c();
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            }
            x0->vfunc_12(std::bit_cast<uint64_t>(d8));
            loc_182553c:
            sub_1875cbc(*(int64_t*)(*(int64_t*)((char*)(x26) + 0xe58)), *(int32_t*)((char*)(x20) + 0x38));
            x25 = (int64_t)(*(int64_t*)(x21));
            if (x21 != *(int64_t*)(x23)) {
                *(int64_t*)(x28) = x25;
                loc_1825560: // loop header
                if (x21 != *(int64_t*)((char*)(x23) + 0x8)) {
                    loc_182556c: // loop header
                    *(int64_t*)(x21) = *(int64_t*)((char*)(arg0) + 0x40);
                    *(int64_t*)((char*)(arg0) + 0x40) = x21;
                    *(int32_t*)((char*)(x23) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) - 1)));
                    ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8))) + 0x18), (((int32_t)(*(int32_t*)((char*)(x23) + 0x20))) - 1));
                    x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8));
                    x21 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)));
                    if (x1 == x27) goto loc_18254bc;
                    ((auto(*)(...))(x1))(x20);
                    goto loc_18254f0;
                }
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                goto loc_182556c;
            }
            *(int64_t*)(x23) = x25;
            goto loc_1825560;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x21 == 0) goto loc_1825274;
        x22 = (int64_t)((arg0 + 96));
        x25 = 0;
        x27 = (int64_t)(g_data_0x18213a8);
        x28 = 0x1828674;
        d8 = (double)(std::bit_cast<double>(&local_88));
        loc_1825648:
        local_88 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + 0x8));
        x1 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + 0x8)) + 0x34));
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x34))) != 1027) {
            if (((int32_t)x1) != 1283) goto loc_1825680;
            sub_18c1f9c();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        }
        x0->vfunc_12(std::bit_cast<uint64_t>(d8));
        loc_1825680:
        sub_1875cbc(*(int64_t*)(*(int64_t*)((char*)(x26) + 0xe58)), *(int32_t*)((char*)(x20) + 0x38));
        x23 = (int64_t)(*(int64_t*)(x21));
        if (x21 != *(int64_t*)(x22)) {
            *(int64_t*)(x25) = x23;
            loc_18256a4: // loop header
            if (x21 != *(int64_t*)((char*)(x22) + 0x8)) {
                loc_18256b0: // loop header
                *(int64_t*)(x21) = *(int64_t*)((char*)(arg0) + 0x70);
                *(int64_t*)((char*)(arg0) + 0x70) = x21;
                *(int32_t*)((char*)(x22) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) - 1)));
                ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_3(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8))) + 0x18), (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) - 1), *(int64_t*)((char*)(x20) + 0x8));
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8));
                x21 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)));
                if (x1 == x27) goto loc_1825600;
                ((auto(*)(...))(x1))(x20);
                goto loc_1825634;
            }
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            goto loc_18256b0;
        }
        *(int64_t*)(x22) = x23;
        goto loc_18256a4;
        loc_18252f0: // loop header
        x1 = (int64_t)(x0);
        x3 = (int64_t)(((int32_t)x4));
        goto loc_18252f8;
        loc_18253d8: // loop header
        x1 = (int64_t)(x0);
        x2 = (int64_t)(((int32_t)x4));
        goto loc_18253e0;
        loc_18254bc: // loop header
        *(double*)(x20) = d9;
        x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if (x1 != 0) {
            auto v41_1 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x98)))) & ~0x3fffffffULL) | ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x98))) + 0x3fffffff))) & 0x3fffffff)))) & 0x3fffffffULL));
            *(int32_t*)((char*)(x1) + 0x98) = ((int32_t)(v41_1));
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x98))) + 0x3fffffff))) & 0x3fffffff))) == 0) goto loc_182572c;
        }
        loc_18254e4: // loop header
        if (*(int64_t*)((char*)(x20) + 0x30) != 0) {
            sub_182057c();
        }
        loc_18254f0: // loop header
        sub_17e6f60(((int32_t)x21), x20);
        if (x25 == 0) goto loc_1825288;
        x21 = (int64_t)(x25);
        goto loc_1825504;
        loc_1825600: // loop header
        *(int64_t*)(x20) = x28;
        x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if (x1 != 0) {
            auto v60_1 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x98)))) & ~0x3fffffffULL) | ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x98))) + 0x3fffffff))) & 0x3fffffff)))) & 0x3fffffffULL));
            *(int32_t*)((char*)(x1) + 0x98) = ((int32_t)(v60_1));
            if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x98))) + 0x3fffffff))) & 0x3fffffff))) == 0) goto loc_1825710;
        }
        loc_1825628: // loop header
        if (*(int64_t*)((char*)(x20) + 0x30) != 0) {
            sub_182057c();
        }
        loc_1825634: // loop header
        sub_17e6f60(((int32_t)x21), x20);
        if (x23 == 0) goto loc_182527c;
        x21 = (int64_t)(x23);
        goto loc_1825648;
        loc_1825710:
        local_78 = (int64_t)(x1);
        sub_187c7ec(x1);
        sub_17e6f60(((int32_t)x21), local_78);
        goto loc_1825628;
        loc_182572c:
        local_78 = (int64_t)(x1);
        sub_187c7ec(x1);
        sub_17e6f60(((int32_t)x21), local_78);
        goto loc_18254e4;
        loc_1825748:
        x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x1 == 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            goto loc_182536c;
        }
        x2 = (int64_t)(x1);
        goto loc_1825320;
        loc_1825758:
        x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x1 == 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            goto loc_1825458;
        }
        x0 = (int64_t)(x1);
        goto loc_182540c;
        // 0x1825238..0x1825958: 456 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 118 basic blocks (10 unwind)
    }

    // helper @ 0x182639c (5876 bytes, 1469 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182639c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x20 = 0, x21 = 0;
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        if (*(int64_t*)(arg0) != *(int64_t*)((char*)(arg0) + 0x8)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) {
                loc_18263dc: // loop header
                x21 = (int64_t)("1");
                loc_18263f4: // loop header
                x20 = (int64_t)(*(int64_t*)(arg0));
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)) >= (uint64_t)((x20 + 8))) {
                    x0 = (int64_t)(*(uint16_t*)((char*)(x20) + 0x2));
                    if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(46)) {
                        loc_1826418: // loop header
                        x5 = 0;
                        loc_182641c: // loop header
                        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((((int32_t)(*(uint16_t*)(x20))) + 3) & 0x1fffc));
                        if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
                        }
                        x4 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x28));
                        if (((int32_t)(x4)) != 0) {
                            x0 = (int64_t)(*(int64_t*)(arg0));
                            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                            if ((uint64_t)(x0) > (uint64_t)(x1)) goto loc_1826560;
                            loc_1826470: // loop header
                            x1 = (int64_t)((((int32_t)x1) - ((int32_t)x0)));
                            loc_1826474: // loop header
                            x4 = (int64_t)(((uint64_t)(((int32_t)x1)) > (uint64_t)(((uint32_t)(((int32_t)x2)) >> 1))));
                        }
                        *(int32_t*)(0x260f7b0) = ((int32_t)((((int32_t)(*(int32_t*)(0x260f7b0))) + 1)));
                        if (((int32_t)x5) == 0) {
                            if (((int32_t)x4) == 0) goto loc_18263f4;
                        }
                        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
                        x20 = (int64_t)((arg0 + 176));
                        loc_18264a0: // loop header
                        pthread_mutex_lock@plt(x20);
                        *(uint8_t*)((char*)(arg0) + 0x108) = 1;
                        pthread_cond_broadcast@plt((arg0 + 216), 1);
                        pthread_mutex_unlock@plt(x20);
                        return 1;
                    }
                    auto v16_1 = (g_data_0x18264f4 + (((int16_t)(((int32_t)(*(uint16_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 1)))))) << 2));
                    return ((auto(*)(...))(v16_1))(v16_1, g_data_0x18264f4);
                }
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 3) & 0xfffffffc));
                x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                    *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) {
                    *(int32_t*)(0x260f7b0) = ((int32_t)((((int32_t)(*(int32_t*)(0x260f7b0))) + 1)));
                    goto loc_18263f4;
                }
                x0 = (int64_t)(*(int64_t*)(arg0));
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x5 = 0;
                if ((uint64_t)(x0) <= (uint64_t)(x1)) goto loc_1826470;
                loc_1826560:
                x1 = (int64_t)((((int32_t)x2) + ((int32_t)((x1 - x0)))));
                goto loc_1826474;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98)))) goto loc_18263dc;
        }
        x20 = (int64_t)((arg0 + 176));
        goto loc_18264a0;
        // 0x182639c..0x1827a90: 1469 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 253 basic blocks (68 unwind)
    }

    // helper @ 0x1827a90 (1480 bytes, 370 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1827a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_7c = 0, local_80 = 0;
        *(int32_t*)(((char*)(&local_80) - 0x4)) = ((int32_t)(arg2));
        x0 = (int64_t)(arg0);
        x3 = (int64_t)((arg0 + 284));
        x21 = (int64_t)(((char*)(&local_80) - 0x4));
        s8 = (float)(std::bit_cast<float>(((int32_t)(arg1))));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x3);
            *(volatile uint32_t*)(x3) = ((int32_t)((((int32_t)(excl_1_1)) + 1)));
        } while (0 != 0);
        auto call_2_1 = sub_1821728(x0, x21);
        x0 = (int64_t)(call_2_1);
        if (x0 == 0) {
            if ((uint64_t)(((int32_t)(local_7c))) > (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))))) goto loc_1827bec;
            auto call_4_1 = pthread_self@plt();
            x19 = (int64_t)((arg0 + 176));
            x22 = (int64_t)((arg0 + 156));
            x23 = 1;
            x25 = (int64_t)(call_4_1);
            x28 = (int64_t)((arg0 + 216));
            loc_1827b50:
            pthread_mutex_lock@plt(x19);
            *(uint8_t*)((char*)(x19) + 0x58) = 0;
            pthread_mutex_unlock@plt(x19);
            *(uint8_t*)((char*)(arg0) + 0x28) = ((int32_t)x23);
            if (x25 != *(int64_t*)(*(int64_t*)((char*)(x24) + 0xa88))) goto loc_1827b14;
            pthread_mutex_lock@plt(*(int64_t*)((char*)(x27) + 0xa0));
            sub_182639c(arg0);
            pthread_mutex_unlock@plt(*(int64_t*)((char*)(x27) + 0xa0));
            auto call_9_4 = sub_1821728(arg0, x21);
            x0 = (int64_t)(call_9_4);
            if (x0 == 0) goto loc_1827b40;
        }
        loc_1827ba8:
        *(uint16_t*)((char*)(x0) + 0x2) = s8;
        *(uint16_t*)(x0) = ((int32_t)(local_7c));
        x1 = (int64_t)(x0);
        loc_1827bb8: // loop header
        return x1;
        loc_1827b14: // loop header
        sub_18a55dc();
        pthread_mutex_lock@plt(x19);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x58))) != 0) {
            loc_1827b28: // loop header
            pthread_mutex_unlock@plt(x19);
            auto call_6_2 = sub_1821728(arg0, x21);
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) {
                loc_1827b40: // loop header
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) < (uint64_t)(((int32_t)(local_7c)))) goto loc_1827bec;
                goto loc_1827b50;
            }
            goto loc_1827ba8;
        }
        pthread_cond_wait@plt(x28, x19);
        goto loc_1827b28;
        loc_1827bec:
        x1 = 0;
        goto loc_1827bb8;
        // 0x1827a90..0x1828058: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 74 basic blocks (10 unwind)
    }

    // helper @ 0x1828184 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1828184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        return sub_18a55e0((arg0 + 156), arg0);
        // 0x1828184..0x1828194: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1828194 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1828194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_18a576c((arg0 + 156));
        // 0x1828194..0x182819c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1828a50 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1828a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_48 = 0, local_50 = 0, local_58 = 0;
        auto call_0_1 = sub_1846d84(1, ((int32_t)(((uint8_t)(((int32_t)(arg1)))))));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(((uint8_t)(((int32_t)(arg1)))));
        if (((int32_t)(x0)) != 1) {
            loc_1828a80: // loop header
            return x0;
        }
        if (((int32_t)x20) == 0) goto loc_1828a80;
        pthread_attr_init@plt(&local_58, x1, 0x260f800);
        pthread_attr_setstacksize@plt(&local_58, *(int64_t*)((char*)(0x260f800) + 0x8));
        pthread_attr_setdetachstate@plt(&local_58, 0);
        auto call_3_4 = pthread_create@plt(&local_50, &local_58, g_data_0x1821234, 0);
        pthread_attr_destroy@plt(&local_58);
        x21 = (int64_t)(((int32_t)(call_3_4)));
        x22 = (int64_t)(*(int32_t*)((char*)(0x260f800) + 0x10));
        x23 = (int64_t)(*(int32_t*)(0x260f800));
        if (((int32_t)(x21)) == 0) {
            if (local_50 != 0) goto loc_1828b18;
        }
        return 2;
        loc_1828b18:
        sched_get_priority_min@plt(((int32_t)x22));
        sched_get_priority_max@plt(((int32_t)x22));
        local_48 = (int64_t)(((int32_t)x23));
        auto call_6_3 = pthread_setschedparam@plt(local_50, ((int32_t)x22), &local_48);
        x20 = (int64_t)(&local_48);
        if (((int32_t)(call_6_3)) == 0) {
            loc_1828b44: // loop header
            x0 = (int64_t)(((local_50 == 0) ? 2 : (0 + 1)));
            goto loc_1828a80;
        }
        auto call_8_1 = sched_get_priority_min@plt(((int32_t)x21));
        auto call_8_2 = sched_get_priority_max@plt(((int32_t)x21));
        auto call_8_3 = sched_get_priority_max@plt(((int32_t)x19));
        x21 = (int64_t)(((int32_t)(call_8_2)));
        x22 = (int64_t)(((int32_t)(call_8_1)));
        if (((int32_t)(call_8_3)) == ((int32_t)x23)) {
            local_48 = (int64_t)(((int32_t)x21));
            loc_1828b84: // loop header
            pthread_setschedparam@plt(local_50, 0, x20);
            goto loc_1828b44;
        }
        auto call_11_1 = sched_get_priority_min@plt(((int32_t)x19));
        if (((int32_t)(call_11_1)) != ((int32_t)x23)) {
            auto v12_1 = (((int32_t)((((int32_t)x22) + ((int32_t)x21)))) + ((uint32_t)(((int32_t)((((int32_t)x22) + ((int32_t)x21))))) >> 31));
            local_48 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v12_1))) >> 1))));
            goto loc_1828b84;
        }
        local_48 = (int64_t)(((int32_t)x22));
        goto loc_1828b84;
        // 0x1828a50..0x1828bc4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1828bc4 (64 bytes, 16 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1828bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1846d84(0, 1);
        sub_18a55dc((*(int64_t*)(0x260f5e0) + 156), 0x260f5e0);
        return ((int32_t)(((int32_t)(call_0_1))));
        // 0x1828bc4..0x1828c04: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1829608 (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1829608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        *(int64_t*)(arg0) = 0x1828c04;
        sub_1832f20((arg0 + 0x8), 0x1828c04);
        pthread_mutexattr_init@plt(&local_28);
        pthread_mutexattr_settype@plt(&local_28, 1);
        pthread_mutex_init@plt((arg0 + 72), &local_28);
        pthread_mutexattr_destroy@plt(&local_28);
        *(uint8_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x688) = 0;
        *(int32_t*)((char*)(arg0) + 0xc98) = 0;
        *(int32_t*)((char*)(arg0) + 0x12b0) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = -1;
        *(int32_t*)((char*)(arg0) + 0xca0) = -1;
        *(uint8_t*)((char*)((arg0 + 4096)) + 0x2b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x12c0) = 0;
        *(int32_t*)((char*)(arg0) + 0x12c8) = 0;
        *(int32_t*)((char*)(arg0) + 0x12cc) = 0;
        *(uint8_t*)((char*)((arg0 + 4096)) + 0x2d0) = 0;
        return (arg0 + 4096);
        // 0x1829608..0x1829694: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1832f20 (40 bytes, 10 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1832f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x14) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3d) = 0;
        return;
        // 0x1832f20..0x1832f48: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x183e678 (96 bytes, 24 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_183e678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        pthread_mutexattr_init@plt(&local_28);
        pthread_mutexattr_settype@plt(&local_28, 1);
        pthread_mutex_init@plt((arg0 + 32), &local_28);
        auto call_0_4 = pthread_mutexattr_destroy@plt(&local_28);
        return call_0_4;
        // 0x183e678..0x183e6d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x183e6d8 (1320 bytes, 330 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_183e6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)(arg0) = 0;
            *(int32_t*)((char*)(arg0) + 0xc) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x10) != 0) {
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        }
        return pthread_mutex_destroy@plt((arg0 + 32));
        // 0x183e6d8..0x183ec00: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 78 basic blocks (12 unwind)
    }

    // helper @ 0x183eee0 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_183eee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x10) = 100;
        *(uint8_t*)((char*)(arg0) + 0x12) = 0;
        return;
        // 0x183eee0..0x183eef8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x183f1ec (640 bytes, 160 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_183f1ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x19 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        local_28 = (int64_t)(arg5);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_183f0cc(arg0, *(int64_t*)((char*)(arg0) + 0x8), arg1, ((int32_t)(arg2)), &local_30);
        x5 = (int64_t)(local_28);
        x6 = (int64_t)(local_38);
        x19 = (int64_t)(&local_30);
        if (((int32_t)(x6)) != 0) {
            x7 = (int64_t)(local_40);
            if (((int32_t)(x7)) == 0) {
                x2 = 214013;
                x7 = (int64_t)(*(int32_t*)((char*)(x19) + 0x14));
                if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)(x7)))) goto loc_183f384;
                *(int32_t*)(0x260f700) = ((int32_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * ((int32_t)x2)))) + 0x269000))) + 3779)));
                auto v3_1 = (((uint64_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * ((int32_t)x2)))) + 0x269000))) + 3779)) >> 16) & 0x7fff);
                auto v3_2 = (((int32_t)(v3_1)) - (((int32_t)(((uint32_t)(((int32_t)(v3_1))) / (uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x18))))))) * ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)))));
                x1 = (int64_t)((local_30 + (((uint32_t)(((int32_t)x6))) << 3)));
                x2 = (int64_t)(v3_2);
                x8 = (int64_t)(local_30);
                if (x8 == x1) goto loc_183f464;
                x0 = (int64_t)((x8 + 8));
                x3 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)(x8)) + 0x8));
                if ((uint64_t)(((int32_t)x2)) < (uint64_t)(((int32_t)(x3)))) {
                    goto loc_183f420;
                }
                loc_183f2bc:
                x2 = (int64_t)((((int32_t)x2) - ((int32_t)x3)));
                x4 = (int64_t)(x0);
                if (x4 != x1) goto loc_183f2ac;
                x1 = (int64_t)(x8);
                x19 = 0;
                goto loc_183f360;
            }
            *(int32_t*)(0x260f700) = ((int32_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * 214013))) + 0x269000))) + 3779)));
            auto v9_1 = (((uint64_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * 214013))) + 0x269000))) + 3779)) >> 16) & 0x7fff);
            auto v9_2 = (((int32_t)(v9_1)) - (((int32_t)(((uint32_t)(((int32_t)(v9_1))) / (uint32_t)(((int32_t)x7))))) * ((int32_t)x7)));
            x1 = (int64_t)((local_30 + (((uint32_t)(((int32_t)x6))) << 3)));
            x3 = (int64_t)(v9_2);
            x4 = (int64_t)(local_30);
            if (x4 == x1) goto loc_183f464;
            x0 = (int64_t)(x4);
            loc_183f32c: // loop header
            if (((int32_t)(*(uint16_t*)((char*)(*(int64_t*)(x0)) + 0x8))) != 100) goto loc_183f320;
            x2 = (int64_t)((((int32_t)x3) - 1));
            if (((int32_t)x3) != 0) {
                x0 = (int64_t)((x0 + 8));
                x3 = (int64_t)(((int32_t)x2));
                if (x1 != x0) goto loc_183f32c;
                loc_183f354:
                x1 = (int64_t)(x4);
                x19 = 0;
                loc_183f35c: // loop header
                if (x1 != 0) {
                    loc_183f360: // loop header
                    local_38 = 0;
                    sub_17e6f60(*(int32_t*)(0x255b734), x1, 0x255b734);
                }
                return x19;
            }
            *(uint8_t*)(x5) = 1;
            *(int32_t*)((char*)(x5) + 0x4) = ((int32_t)x7);
            *(int32_t*)((char*)(x5) + 0x8) = ((int32_t)x6);
            x1 = (int64_t)(x4);
            x19 = (int64_t)(*(int64_t*)(x0));
            goto loc_183f35c;
        }
        *(uint8_t*)(x5) = 4;
        x1 = (int64_t)(local_30);
        x19 = 0;
        goto loc_183f35c;
        loc_183f2ac: // loop header
        bool cond_6 = ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(*(int64_t*)(x0)) + 0x8)))) > (uint64_t)(((int32_t)x2)));
        int64_t prev_x0_6 = x0;
        x0 = (int64_t)((x0 + 0x8));
        x3 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)(prev_x0_6)) + 0x8));
        if (cond_6) goto loc_183f424;
        goto loc_183f2bc;
        loc_183f320: // loop header
        x0 = (int64_t)((x0 + 8));
        if (x1 == x0) goto loc_183f354;
        goto loc_183f32c;
        loc_183f384:
        *(int32_t*)(0x260f700) = ((int32_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * ((int32_t)x2)))) + 0x269000))) + 3779)));
        auto v19_1 = (((uint64_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * ((int32_t)x2)))) + 0x269000))) + 3779)) >> 16) & 0x7fff);
        auto v19_2 = (((int32_t)(v19_1)) - (((int32_t)(((uint32_t)(((int32_t)(v19_1))) / (uint32_t)(((int32_t)x7))))) * ((int32_t)x7)));
        x1 = (int64_t)((local_30 + (((uint32_t)(((int32_t)x6))) << 3)));
        x2 = (int64_t)(v19_2);
        x8 = (int64_t)(local_30);
        if (x8 != x1) {
            x0 = (int64_t)(x8);
            loc_183f3d4:
            x4 = (int64_t)((((int32_t)x2) - 1));
            if (((int32_t)(*(uint16_t*)((char*)(*(int64_t*)(x0)) + 0x8))) != 0) goto loc_183f3c8;
            if (((int32_t)x2) != 0) goto loc_183f3c4;
            *(uint8_t*)(x5) = 3;
            *(int32_t*)((char*)(x5) + 0x4) = ((int32_t)x7);
            *(int32_t*)((char*)(x5) + 0x8) = ((int32_t)x6);
            x1 = (int64_t)(x8);
            x19 = (int64_t)(*(int64_t*)(x0));
            goto loc_183f35c;
        }
        loc_183f464:
        x19 = 0;
        goto loc_183f35c;
        loc_183f3c4: // loop header
        x2 = (int64_t)(((int32_t)x4));
        loc_183f3c8: // loop header
        x0 = (int64_t)((x0 + 8));
        if (x1 == x0) goto loc_183f444;
        goto loc_183f3d4;
        loc_183f420:
        x4 = (int64_t)(x8);
        loc_183f424:
        *(uint8_t*)(x5) = 2;
        *(int32_t*)((char*)(x5) + 0x8) = ((int32_t)x6);
        *(int32_t*)((char*)(x5) + 0x4) = ((int32_t)((((int32_t)x6) - ((int32_t)x7))));
        x1 = (int64_t)(x8);
        x19 = (int64_t)(*(int64_t*)(x4));
        goto loc_183f360;
        loc_183f444:
        x1 = (int64_t)(x8);
        x19 = 0;
        goto loc_183f35c;
        // 0x183f1ec..0x183f46c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x183f46c (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_183f46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x24 != 0) {
            x22 = (int64_t)(((int32_t)x3));
            x23 = (int64_t)((x2 + 4));
            x26 = (int64_t)((((int32_t)x3) - 1));
            loc_183f49c: // loop header
            x5 = 0;
            x6 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(x1) + 0x6))) - 1));
            x19 = (int64_t)((x24 + ((*(uint16_t*)((char*)(x1) + 0x4) + (*(uint16_t*)((char*)(x1) + 0x4) << 1)) << 2)));
            x20 = (int64_t)(*(int32_t*)((char*)(x23) - 0x4));
            x21 = (int64_t)(((*(uint16_t*)((char*)(x1) + 0x4) + (*(uint16_t*)((char*)(x1) + 0x4) << 1)) << 2));
            loc_183f4cc: // loop header
            auto v4_1 = (((int32_t)((((int32_t)x6) - ((int32_t)x5)))) + ((uint32_t)(((int32_t)((((int32_t)x6) - ((int32_t)x5))))) >> 31));
            auto v4_2 = (((int32_t)((((int32_t)x5) + ((int32_t)(((int32_t)(v4_1))) >> 1)))) + (((int32_t)((((int32_t)x5) + ((int32_t)(((int32_t)(v4_1))) >> 1)))) << 1));
            x1 = (int64_t)((x19 + (v4_2 << 2)));
            x4 = (int64_t)((((int32_t)x5) + ((int32_t)(((int32_t)(v4_1))) >> 1)));
            if ((uint64_t)(((int32_t)x20)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(x19) + (v4_2 << 2)))))) goto loc_183f4c0;
            if ((nzcv & 6u) == 2u) {
                x5 = (int64_t)((((int32_t)x4) + 1));
                if (((int32_t)(x5)) <= ((int32_t)x6)) goto loc_183f4cc;
                loc_183f504:
                if (((int32_t)x20) == 0) goto loc_183f570;
                if (((int32_t)(*(int32_t*)((char*)(x24) + x21))) != 0) goto loc_183f570;
                if (((int32_t)x22) == 1) goto loc_183f578;
                loc_183f518: // loop header
                x1 = (int64_t)(x19);
                x22 = (int64_t)((((int32_t)x22) - 1));
                x23 = (int64_t)((x23 + 4));
                x26 = (int64_t)((((int32_t)x26) - 1));
                goto loc_183f49c;
            }
            x0 = (int64_t)(x1);
            if (((int32_t)x22) != 1) {
                auto call_12_1 = sub_183f46c(arg0, x1, x23, ((int32_t)x26));
                x0 = (int64_t)(call_12_1);
                if (x0 == 0) goto loc_183f564;
            }
            loc_183f54c: // loop header
            return x0;
        }
        x0 = (int64_t)(x24);
        goto loc_183f54c;
        loc_183f4c0: // loop header
        x6 = (int64_t)((((int32_t)x4) - 1));
        if (((int32_t)x5) > ((int32_t)(x6))) goto loc_183f504;
        goto loc_183f4cc;
        loc_183f564:
        if (((int32_t)x20) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + x21))) == 0) goto loc_183f518;
        }
        loc_183f570:
        x0 = 0;
        goto loc_183f54c;
        loc_183f578:
        x0 = (int64_t)(x19);
        goto loc_183f54c;
        // 0x183f46c..0x183f588: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x183f588 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_183f588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x6 = 0, x7 = 0, x19 = 0;
        int64_t local_20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        x6 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)(arg3))) {
            loc_183f5a0: // loop header
            x0 = 0;
            loc_183f5a4: // loop header
            return x0;
        }
        local_20 = 0;
        x7 = (int64_t)(((int32_t)x1));
        x19 = (int64_t)(x0);
        if (((int32_t)x6) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x12))) != 0) goto loc_183f664;
            auto call_5_1 = sub_183f46c(x0, *(int64_t*)((char*)(x0) + 0x8));
            x0 = (int64_t)(call_5_1);
            loc_183f5d8: // loop header
            if (x0 == 0) goto loc_183f5a0;
            x2 = (int64_t)(*(uint16_t*)((char*)(x0) + 0xa));
            x4 = (int64_t)(*(uint16_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(((int32_t)(x4))) <= (uint64_t)(99)) goto loc_183f604;
            if ((uint64_t)(((int32_t)x2)) <= (uint64_t)(99)) goto loc_183f604;
            x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            goto loc_183f5a4;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        goto loc_183f5d8;
        loc_183f604:
        *(int32_t*)(0x260f700) = ((int32_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * 214013))) + 0x269000))) + 3779)));
        auto v11_1 = (((uint64_t)((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(0x260f700))) * 214013))) + 0x269000))) + 3779)) >> 16) & 0x7fff);
        x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
        if ((uint64_t)(((int32_t)(((uint16_t)(((int32_t)((((int32_t)x2) * ((int32_t)x4))))))))) <= (uint64_t)(((uint16_t)(((int32_t)(((uint32_t)(((((double)((int32_t)(((int32_t)(v11_1))))) / 32767.0) * 10000.0))))))))) goto loc_183f5a0;
        return x0;
        loc_183f664:
        auto call_13_1 = sub_183f1ec(x0, x2, ((int32_t)x6), ((int32_t)x7), x4, &local_20);
        x0 = (int64_t)(call_13_1);
        goto loc_183f5d8;
        // 0x183f588..0x183f6e4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x183fc3c (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_183fc3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = 2;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(x20)) != ((int32_t)(arg3))) {
            return x0;
        }
        x19 = 0;
        x21 = (int64_t)(x1);
        x22 = (int64_t)(x2);
        if (((int32_t)x220) == 0) {
        } else {
            loc_183fc90: // loop header
            x0 = 0;
            x3 = (int64_t)(*(int64_t*)((char*)(x21) + (x19 << 3)));
            if (((int32_t)(*(uint8_t*)(x3))) == 0) goto loc_183fc80;
            auto call_6_1 = sub_18189f8(x3);
            *(int32_t*)((char*)(x22) + (x19 << 2)) = ((int32_t)(call_6_1));
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(((int32_t)x20)) > (uint64_t)(((int32_t)(x19)))) goto loc_183fc90;
        }
        do {
            return 1;
            loc_183fc80: // loop header
            *(int32_t*)((char*)(x22) + (x19 << 2)) = ((int32_t)x0);
            x19 = (int64_t)((x19 + 1));
        } while ((uint64_t)(((int32_t)x20)) <= (uint64_t)(((int32_t)(x19))));
        goto loc_183fc90;
        // 0x183fc3c..0x183fd88: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x18405a8 (804 bytes, 201 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_18405a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_38 = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b734), 192, 0x255b734);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            sub_1844d28(x0, ((int32_t)x21));
            *(int64_t*)(x19) = 0x183ffb0;
            *(int64_t*)((char*)(x19) + 0x18) = 0;
            *(int32_t*)((char*)((x19 + 0x18)) + 0x8) = 0;
            *(int32_t*)((char*)((x19 + 0x18)) + 0xc) = 0;
            pthread_mutexattr_init@plt(&local_38, x1, (x19 + 0x18), 0x183ffb0);
            pthread_mutexattr_settype@plt(&local_38, 1);
            pthread_mutex_init@plt((x19 + 40), &local_38);
            pthread_mutexattr_destroy@plt(&local_38);
            *(int32_t*)((char*)(x19) + 0x84) = ((int32_t)x22);
            *(int32_t*)((char*)(x19) + 0x78) = ((int32_t)x21);
            *(int32_t*)((char*)(x19) + 0x50) = 0;
            *(int64_t*)((char*)(x19) + 0x58) = 0;
            *(int64_t*)((char*)(x19) + 0x60) = 0;
            *(int32_t*)((char*)(x19) + 0x68) = 0;
            *(int64_t*)((char*)(x19) + 0x70) = 0;
            *(uint8_t*)((char*)(x19) + 0x80) = 0;
            *(int32_t*)((char*)(x19) + 0x88) = 0;
            *(int32_t*)((char*)(x19) + 0x8c) = 0;
            *(int64_t*)((char*)(x19) + 0x90) = 0;
            *(int64_t*)((char*)(x19) + 0x98) = 0;
            *(int32_t*)((char*)(x19) + 0xa0) = 0;
            *(int32_t*)((char*)(x19) + 0xa4) = 0;
            *(int64_t*)((char*)(x19) + 0xa8) = 0;
            *(int64_t*)((char*)(x19) + 0xb0) = 0;
            *(int32_t*)((char*)(x19) + 0xb8) = 0;
            *(int32_t*)((char*)(x19) + 0xbc) = 0;
            pthread_mutex_lock@plt(((*(int64_t*)(0x260f600) + 0x3000) + 448));
            auto v1_7 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x10)))) * (uint64_t)(uint32_t)(0x15390949))) >> 32);
            auto v1_8 = (((int32_t)(((uint32_t)(((int32_t)(v1_7))) >> 4))) + (((int32_t)(((uint32_t)(((int32_t)(v1_7))) >> 4))) << 1));
            auto v1_9 = (((int32_t)(*(int32_t*)((char*)(x19) + 0x10))) - ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v1_7))) >> 4))) + (((int32_t)(v1_8)) << 6)))));
            *(int64_t*)((char*)(x19) + 0x8) = *(int64_t*)((char*)((*(int64_t*)(0x260f600) + (v1_9 << 3))) + 0x31e8);
            *(int64_t*)((char*)((*(int64_t*)(0x260f600) + (v1_9 << 3))) + 0x31e8) = x19;
            *(int32_t*)((char*)(*(int64_t*)(0x260f600)) + 0x37f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x260f600)) + 0x37f0))) + 1)));
            pthread_mutex_unlock@plt(((*(int64_t*)(0x260f600) + 0x3000) + 448), (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x260f600)) + 0x37f0))) + 1), v1_8, (*(int64_t*)(0x260f600) + (v1_9 << 3)));
        }
        return x19;
        // 0x18405a8..0x18408cc: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0x1841248 (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1841248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = pthread_mutex_unlock@plt((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) != 2) {
            return x0;
        }
        auto call_2_1 = sub_18215d0(0x260f5e0);
        auto call_2_2 = sub_1827a90(*(int64_t*)(0x260f5e0), 23, ((uint16_t)(((int32_t)(call_2_1)))));
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x10));
        x22 = (int64_t)(call_2_2);
        if (x2 == g_data_0x183fea4) {
            pthread_mutex_lock@plt(((*(int64_t*)(0x260f600) + 0x3000) + 448), 0x260f600);
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) + 1)));
            pthread_mutex_unlock@plt(((*(int64_t*)(0x260f600) + 0x3000) + 448), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) + 1));
            loc_18412ec: // loop header
            *(int64_t*)((char*)(x22) + 0x8) = arg0;
            *(int32_t*)((char*)(x22) + 0x10) = 6;
            x0 = (int64_t)((*(int64_t*)(*(int64_t*)((char*)(x21) + 0x218)) + 284));
            do {
                uint32_t excl_5_1 = *(volatile uint32_t*)(x0);
                *(volatile uint32_t*)(x0) = ((int32_t)((((int32_t)(excl_5_1)) - 1)));
            } while (0 != 0);
            return x0;
        }
        ((auto(*)(...))(x2))(arg0);
        goto loc_18412ec;
        // 0x1841248..0x1841330: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x18421f8 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_18421f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x4) = 0;
        return 1;
        // 0x18421f8..0x184220c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x184220c (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_184220c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)((arg0 + 56));
        x21 = (int64_t)((arg0 + 152));
        do {
            x19 = (int64_t)((x20 - 48));
            do {
                x1 = (int64_t)(*(int64_t*)(x19));
                if (x1 != 0) {
                    sub_17e6f60(*(int32_t*)(0x255b734), x1, 0x255b734);
                    *(int64_t*)(x19) = 0;
                }
                *(int32_t*)((char*)(x19) + 0x8) = 0;
                *(int32_t*)((char*)((x19 + 16)) - 0x4) = 0;
                x19 = (int64_t)((x19 + 16));
            } while (x20 != x19);
            x20 = (int64_t)((x20 + 48));
        } while (x20 != x21);
        return 1;
        // 0x184220c..0x184227c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1844d28 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1844d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg1));
        *(int64_t*)(arg0) = g_data_0x24f0880;
        *(int32_t*)((char*)(arg0) + 0x14) = 1;
        return;
        // 0x1844d28..0x1844d44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1846758 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1846758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = memcpy@plt(g_data_0x260f800, x0, 112, g_data_0x260f800);
            x3 = (int64_t)(call_1_1);
            x19 = (int64_t)(x0);
            if (((int32_t)(*(uint16_t*)((char*)(x3) + 0x54))) == 0) {
                *(uint16_t*)((char*)(x3) + 0x54) = 4;
            }
            auto call_3_1 = memcpy@plt(x19, (x20 + 2048), 112);
            return call_3_1;
        }
        return sub_18b679c(g_data_0x260f800);
        // 0x1846758..0x18467c8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x18467c8 (72 bytes, 18 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_18467c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_13();
        arg0->vfunc_0();
        return sub_17e6f60(-1, arg0);
        // 0x18467c8..0x1846810: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1846c78 (44 bytes, 11 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1846c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x5) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5))) & 0xfffffff0)));
        *(int32_t*)(arg0) = 1;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) & 0xfff)));
        return;
        // 0x1846c78..0x1846ca4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1846d84 (112 bytes, 28 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1846d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(g_data_0x260f800) + 0x72) = ((int32_t)(arg1));
        x0 = 3;
        x19 = (int64_t)(g_data_0x260f800);
        x20 = (int64_t)(((uint8_t)(((int32_t)(arg0)))));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x73))) != ((int32_t)(x20))) {
            *(uint8_t*)((char*)(x19) + 0x73) = ((int32_t)x20);
            if (((int32_t)x20) == 0) goto loc_1846dd0;
            auto call_2_1 = sub_185bd98();
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) == 1) goto loc_1846de8;
        }
        loc_1846dc4: // loop header
        return x0;
        loc_1846dd0:
        auto call_4_1 = sub_185be70();
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) != 1) goto loc_1846dc4;
        *(uint8_t*)((char*)(x19) + 0x70) = ((int32_t)x20);
        *(uint8_t*)((char*)(x19) + 0x71) = ((int32_t)x20);
        goto loc_1846dc4;
        loc_1846de8:
        *(uint8_t*)((char*)(x19) + 0x70) = ((int32_t)x0);
        *(uint8_t*)((char*)(x19) + 0x71) = 0;
        goto loc_1846dc4;
        // 0x1846d84..0x1846df4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1847220 (116 bytes, 29 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1847220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s1 = 0.0f;
        int64_t local_18 = 0;
        float fv0_1 = ((*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg0) + 0x4)) + (*(float*)(arg0) * *(float*)(arg0)));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv0_1 + (*(float*)((char*)(arg0) + 0x8) * *(float*)((char*)(arg0) + 0x8)))), sqrtf((fv0_1 + (*(float*)((char*)(arg0) + 0x8) * *(float*)((char*)(arg0) + 0x8))))); // 0x1847244
        x0 = (int64_t)(arg0);
        s1 = (float)(sqrtf((fv0_1 + (*(float*)((char*)(arg0) + 0x8) * *(float*)((char*)(arg0) + 0x8)))));
        if (sqrtf((fv0_1 + (*(float*)((char*)(x0) + 0x8) * *(float*)((char*)(x0) + 0x8)))) == sqrtf((fv0_1 + (*(float*)((char*)(x0) + 0x8) * *(float*)((char*)(x0) + 0x8))))) {
            loc_184724c: // loop header
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x184724c
            if (s1 != 0.0f) {
                *(float*)(x0) = (*(float*)(x0) / s1);
                *(float*)((char*)(x0) + 0x4) = (*(float*)((char*)(x0) + 0x4) / s1);
                *(float*)((char*)(x0) + 0x8) = (*(float*)((char*)(x0) + 0x8) / s1);
            }
            return x0;
        }
        local_18 = (int64_t)(x0);
        auto call_4_1 = sqrtf@plt(x0);
        x0 = (int64_t)(local_18);
        s1 = (float)(call_4_1);
        goto loc_184724c;
        // 0x1847220..0x1847294: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x18472d4 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_18472d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)) + (*(float*)(arg0) * *(float*)(arg1)));
        return;
        // 0x18472d4..0x18472fc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1854b90 (488 bytes, 122 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1854b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x0 = (int64_t)(x19);
            loc_1854bb8: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x19 != x0) {
                *(int64_t*)((char*)(0) + 0x8) = x21;
                __builtin_trap();
                return;
            }
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            if (x19 == *(int64_t*)((char*)(arg0) + 0x8)) goto loc_1854d70;
            loc_1854be0: // loop header
            *(int32_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 1)));
            sub_185453c(x19, (((int32_t)(*(int32_t*)(arg0))) - 1));
            *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x64))) - 1)));
            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x64))) - 1));
            if (((int32_t)(x0)) != 0) {
                if (x21 == 0) goto loc_1854c3c;
                loc_1854c08: // loop header
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x19 = (int64_t)(x21);
                goto loc_1854bb8;
            }
            x19->vfunc_0(*(int64_t*)(*(int64_t*)(x19)), *(int64_t*)((char*)(x23) + 0x588));
            auto call_8_2 = sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)))), x19);
            x0 = (int64_t)(call_8_2);
            if (x21 != 0) goto loc_1854c08;
        }
        loc_1854c3c:
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)(arg0) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != 0) {
            do {
                *(int32_t*)((char*)(x19) + 0x10) = 0;
                *(int32_t*)((char*)(x19) + 0x20) = 0;
                x22 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                x23 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x19) + 0x30) != 0) {
                    sub_17e6ee4(((int32_t)x22));
                }
                *(int32_t*)((char*)(x19) + 0x2c) = 0;
                *(int64_t*)((char*)(x19) + 0x30) = 0;
                if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                    *(int32_t*)((char*)(x19) + 0x10) = 0;
                    sub_17e6ee4(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                    *(int64_t*)((char*)(x19) + 0x8) = 0;
                    *(int32_t*)((char*)(x19) + 0x14) = 0;
                }
                if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
                    *(int32_t*)((char*)(x19) + 0x20) = 0;
                    sub_17e6ee4(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                }
                auto call_16_1 = sub_17e6f60(((int32_t)x22), x19);
                x0 = (int64_t)(call_16_1);
                x19 = (int64_t)(x23);
            } while (x19 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x19 != 0) {
            do {
                *(int32_t*)((char*)(x19) + 0x10) = 0;
                *(int32_t*)((char*)(x19) + 0x20) = 0;
                x20 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                x22 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x19) + 0x30) != 0) {
                    sub_17e6ee4(((int32_t)x20));
                }
                *(int32_t*)((char*)(x19) + 0x2c) = 0;
                *(int64_t*)((char*)(x19) + 0x30) = 0;
                if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                    *(int32_t*)((char*)(x19) + 0x10) = 0;
                    sub_17e6ee4(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                    *(int64_t*)((char*)(x19) + 0x8) = 0;
                    *(int32_t*)((char*)(x19) + 0x14) = 0;
                }
                if (*(int64_t*)((char*)(x19) + 0x18) != 0) {
                    *(int32_t*)((char*)(x19) + 0x20) = 0;
                    sub_17e6ee4(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                }
                auto call_24_1 = sub_17e6f60(((int32_t)x20), x19);
                x0 = (int64_t)(call_24_1);
                x19 = (int64_t)(x22);
            } while (x19 != 0);
        }
        return x0;
        loc_1854d70:
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        goto loc_1854be0;
        // 0x1854b90..0x1854d78: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1857ad8 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1857ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x608) = 0;
        *(int64_t*)((char*)(arg0) + 0x610) = 0;
        return;
        // 0x1857ad8..0x1857ae4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1857ae4 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1857ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1857ae4..0x1857ae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1857ae8 (132 bytes, 33 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1857ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)(arg0) + 0x608) = 0;
        memset@plt(arg0, 0, 1544);
        auto call_0_2 = sub_17e6d90(*(int32_t*)(0x255b734), 72, 0x255b734);
        *(int64_t*)((char*)(arg0) + 0x610) = call_0_2;
        x0 = (int64_t)(call_0_2);
        x1 = (int64_t)(call_0_2);
        if (x0 != 0) {
            *(int32_t*)(x0) = 0;
            *(int64_t*)((char*)(x1) + 0x8) = 0;
            *(int64_t*)((char*)(x1) + 0x10) = 0;
            *(int32_t*)((char*)(x1) + 0x18) = 0;
            *(int64_t*)((char*)(x1) + 0x20) = 0;
            *(int64_t*)((char*)(x1) + 0x28) = 0;
            *(int32_t*)((char*)(x1) + 0x30) = 0;
            *(int64_t*)((char*)(x1) + 0x38) = 0;
            *(int64_t*)((char*)(x1) + 0x40) = 0;
            return 1;
        }
        return 52;
        // 0x1857ae8..0x1857b6c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1857b6c (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1857b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_28 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
        if (*(int64_t*)((char*)(x0) + 0x610) != 0) {
            local_28 = (int64_t)(x1);
            sub_1854b90(x1, x1, 0x255b734);
            auto call_1_2 = sub_17e6f60(((int32_t)(*(int32_t*)(0x255b734))), local_28);
            *(int64_t*)((char*)(x0) + 0x610) = 0;
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1857b6c..0x1857bb8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1857bb8 (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1857bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_28 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
        if (*(int64_t*)((char*)(x0) + 0x610) != 0) {
            local_28 = (int64_t)(x1);
            sub_1854b90(x1, x1, 0x255b734);
            auto call_1_2 = sub_17e6f60(((int32_t)(*(int32_t*)(0x255b734))), local_28);
            *(int64_t*)((char*)(x0) + 0x610) = 0;
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1857bb8..0x1857c04: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1858064 (472 bytes, 118 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1858064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x23 = 0;
        pthread_mutex_lock@plt(((*(int64_t*)(0x260f600) + 0x2000) + 2952));
        auto v0_2 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg1))))) * (uint64_t)(uint32_t)(0x15390949))) >> 32);
        auto v0_3 = (((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 4))) + (((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 4))) << 1));
        auto v0_4 = (((int32_t)(((int32_t)(arg1)))) - ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 4))) + (((int32_t)(v0_3)) << 6)))));
        auto v0_5 = *(int64_t*)((char*)(((*(int64_t*)(0x260f600) + 0x2000) + 2992)) + (((uint64_t)(uint32_t)(((int32_t)(v0_4)))) << 3));
        x19 = (int64_t)(v0_5);
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((*(int64_t*)(0x260f600) + 0x2000) + 2952));
        if (x19 != 0) {
            if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x19) + 0x10)))) {
                goto loc_1858100;
            }
            loc_18580e8:
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x19 != 0) goto loc_18580dc;
        }
        pthread_mutex_unlock@plt(x23);
        x20 = 0;
        loc_1858138:
        return ((int32_t)x20);
        loc_18580dc: // loop header
        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x19) + 0x10)))) goto loc_1858100;
        goto loc_18580e8;
        loc_1858100:
        *(int32_t*)((char*)(x19) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) + 1)));
        pthread_mutex_unlock@plt(x23, x1, x2, x3, (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) + 1));
        auto call_6_2 = sub_184b624(x19, arg2, arg3);
        x19->vfunc_3();
        x20 = (int64_t)(((uint8_t)(((int32_t)(call_6_2)))));
        goto loc_1858138;
        // 0x1858064..0x185823c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x1863d70 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1863d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            auto call_1_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)(x0) = 0;
            *(int32_t*)((char*)(x0) + 0xc) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1863d70..0x1863db0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x186be44 (120 bytes, 30 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_186be44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x6 = 0, x7 = 0;
        x1 = (int64_t)(((uint8_t)(((int32_t)(arg1)))));
        x2 = (int64_t)(arg2);
        x4 = 0;
        x6 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1));
        x7 = (int64_t)(*(int64_t*)(arg0));
        if (x6 < 0) {
        } else {
            loc_186be6c: // loop header
            auto v3_1 = (((int32_t)((((int32_t)x6) - ((int32_t)x4)))) + ((uint32_t)(((int32_t)((((int32_t)x6) - ((int32_t)x4))))) >> 31));
            auto v3_2 = *(uint8_t*)((char*)(x7) + (((int64_t)((uint64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1))) << 32)) >> 28));
            x0 = (int64_t)((x7 + (((int64_t)((uint64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1))) << 32)) >> 28)));
            x3 = (int64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1)));
            if ((uint64_t)(((int32_t)(v3_2))) > (uint64_t)(((int32_t)x1))) goto loc_186be60;
            if ((nzcv & 2u) != 0u) {
                *(uint8_t*)(x2) = 1;
                return x0;
            }
            x4 = (int64_t)((((int32_t)x3) + 1));
            if (((int32_t)(x4)) <= ((int32_t)x6)) goto loc_186be6c;
        }
        do {
            *(uint8_t*)(x2) = 0;
            return ((x7 == 0) ? x7 : (x7 + (((int64_t)(int32_t)(((int32_t)x4))) << 4)));
            loc_186be60: // loop header
            x6 = (int64_t)((((int32_t)x3) - 1));
        } while (((int32_t)x4) > ((int32_t)(x6)));
        goto loc_186be6c;
        // 0x186be44..0x186bebc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x186ca98 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_186ca98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x186ca98..0x186caac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x186caac (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_186caac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x186caac..0x186cab0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x186cab0 (136 bytes, 34 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_186cab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)x1);
            auto call_1_1 = sub_17e6d90(*(int32_t*)(0x255b734), (((uint64_t)(x1) & 0xffffffff) << 3), 0x255b734);
            *(int64_t*)(arg0) = call_1_1;
            x19 = (int64_t)(((int32_t)x1));
            if (call_1_1 == 0) {
                loc_186cb28:
                return 52;
            }
            loc_186caec: // loop header
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x19);
            return 1;
        }
        *(int32_t*)((char*)(arg0) + 0x10) = 255;
        auto call_3_1 = sub_17e6d90(*(int32_t*)(0x255b734), 2040, 0x255b734);
        *(int64_t*)(arg0) = call_3_1;
        x19 = 255;
        if (call_3_1 != 0) goto loc_186caec;
        goto loc_186cb28;
        // 0x186cab0..0x186cb38: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x186cb38 (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_186cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            do {
                sub_18ce508(*(int64_t*)(x20));
                bool cond_2 = (*(int64_t*)(x20) == 0);
                x0 = (int64_t)(*(int64_t*)(x20));
                x19 = (int64_t)(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)));
                if (!cond_2) {
                    sub_18ce4a0();
                    auto call_3_2 = sub_17e6f60(((int32_t)x22), x19);
                    x0 = (int64_t)(call_3_2);
                }
                x1 = (int64_t)(*(int64_t*)(arg0));
            } while (x20 != (x1 + (*(int32_t*)((char*)(arg0) + 0x8) << 3)));
            loc_186cba4: // loop header
            if (x1 != 0) {
                *(int32_t*)((char*)(arg0) + 0x8) = 0;
                auto call_6_1 = sub_17e6f60(*(int32_t*)(0x255b734));
                *(int64_t*)(arg0) = 0;
                *(int32_t*)((char*)(arg0) + 0xc) = 0;
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        x1 = (int64_t)(x20);
        goto loc_186cba4;
        // 0x186cb38..0x186cbe0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1873c88 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1873c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x180) = 0;
        pthread_mutex_lock@plt((arg0 + 296));
        *(uint8_t*)((char*)(arg0) + 0x180) = 1;
        pthread_cond_broadcast@plt((arg0 + 336), 1);
        pthread_mutex_unlock@plt((arg0 + 296));
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        memset@plt(arg0, 0, 248);
        *(int64_t*)(0x260f6b0) = (arg0 + 392);
        return 1;
        // 0x1873c88..0x1873cf4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1873cf4 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1873cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1873cf4..0x1873cf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1873cf8 (1408 bytes, 352 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1873cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        pthread_mutex_lock@plt((arg0 + 256));
        auto call_0_2 = sub_17e6d90(*(int32_t*)(0x255b734), 120, x2, x3, x4, x5, 0x255b734);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 256));
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(((int32_t)(arg4)));
        if (x0 != 0) {
            *(int64_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)((char*)(x0) + 0x18) = 0;
            *(int64_t*)((char*)(x0) + 0x20) = 0;
            *(int64_t*)((char*)(x0) + 0x28) = 0;
            *(int64_t*)((char*)(x0) + 0x30) = 0;
            *(int64_t*)((char*)(x0) + 0x38) = 0;
            *(int64_t*)((char*)(x0) + 0x40) = 0;
            *(int64_t*)((char*)(x0) + 0x48) = 0;
            *(int64_t*)((char*)(x0) + 0x50) = 0;
            *(int64_t*)((char*)(x0) + 0x58) = 0;
            *(int64_t*)((char*)(x0) + 0x60) = 0;
            *(int64_t*)((char*)(x0) + 0x68) = 0;
            *(int64_t*)((char*)(x0) + 0x70) = 0;
            sub_188acd0(x0);
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int32_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x30) = *(int64_t*)(arg1);
            *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int32_t*)((char*)(x19) + 0x20) = 0;
            *(int32_t*)((char*)(x19) + 0x24) = 1;
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x24);
            *(int32_t*)((char*)(x19) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x3 = 1;
            x5 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x5 != 0) {
                *(int32_t*)(x5) = ((int32_t)((((int32_t)(*(int32_t*)(x5))) + ((int32_t)x3))));
            }
            *(int64_t*)((char*)(x19) + 0x48) = x5;
            *(int64_t*)((char*)(x19) + 0x58) = arg2;
            *(int64_t*)((char*)(x19) + 0x60) = arg3;
            if (arg2 != 0) {
                loc_1873dd4: // loop header
                *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)x25);
                auto v4_1 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x50)))) / (uint32_t)(31)))) << 5))) - ((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x50)))) / (uint32_t)(31)))));
                *(int64_t*)((char*)(x19) + 0x70) = *(int64_t*)((char*)(arg0) + ((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) - ((int32_t)(v4_1))) << 3));
                *(int64_t*)((char*)(arg0) + ((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) - ((int32_t)(v4_1))) << 3)) = x19;
                *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) + 1)));
                x20 = 1;
                loc_1873e10: // loop header
                pthread_mutex_unlock@plt(x22);
                return ((int32_t)x20);
            }
            x25 = (int64_t)((((int32_t)x25) & 0xfff02004));
            goto loc_1873dd4;
        }
        x20 = 2;
        goto loc_1873e10;
        // 0x1873cf8..0x1874278: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 39 stack-frame save/restore/adjust; 59 basic blocks (14 unwind)
    }

    // helper @ 0x1875cbc (304 bytes, 76 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1875cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x3 = 0, x20 = 0;
        int64_t local_28 = 0;
        local_28 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 256));
        auto v0_2 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(local_28))) / (uint32_t)(31)))) << 5))) - ((int32_t)(((uint32_t)(((int32_t)(local_28))) / (uint32_t)(31)))));
        auto v0_3 = *(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_28)) - ((int32_t)(v0_2))))))) << 3));
        x1 = (int64_t)(local_28);
        x3 = (int64_t)(v0_3);
        x20 = (int64_t)((arg0 + 256));
        if (x3 != 0) {
            if (((int32_t)x1) == ((int32_t)(*(int32_t*)((char*)(x3) + 0x50)))) {
                goto loc_1875d30;
            }
            loc_1875d18:
            x3 = (int64_t)(*(int64_t*)((char*)(x3) + 0x70));
            if (x3 != 0) goto loc_1875d0c;
        }
        return pthread_mutex_unlock@plt(x20);
        loc_1875d0c: // loop header
        if (((int32_t)x1) == ((int32_t)(*(int32_t*)((char*)(x3) + 0x50)))) goto loc_1875d30;
        goto loc_1875d18;
        loc_1875d30:
        *(int32_t*)((char*)(x3) + 0x24) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0x24))) - 1)));
        return sub_1874054(arg0, x1, x3, x3, (((int32_t)(*(int32_t*)((char*)(x3) + 0x24))) - 1));
        // 0x1875cbc..0x1875dec: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1875dec (428 bytes, 107 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1875dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x19 = 0;
        int64_t local_28 = 0;
        local_28 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 256));
        auto v0_2 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(local_28))) / (uint32_t)(31)))) << 5))) - ((int32_t)(((uint32_t)(((int32_t)(local_28))) / (uint32_t)(31)))));
        auto v0_3 = *(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_28)) - ((int32_t)(v0_2))))))) << 3));
        x1 = (int64_t)(local_28);
        x2 = (int64_t)(v0_3);
        x19 = (int64_t)((arg0 + 256));
        if (x2 != 0) {
            if (((int32_t)x1) == ((int32_t)(*(int32_t*)((char*)(x2) + 0x50)))) {
                goto loc_1875e6c;
            }
            loc_1875e48:
            x2 = (int64_t)(*(int64_t*)((char*)(x2) + 0x70));
            if (x2 != 0) goto loc_1875e3c;
        }
        pthread_mutex_unlock@plt(x19);
        return 0xffffffffffffffff;
        loc_1875e3c: // loop header
        if (((int32_t)x1) == ((int32_t)(*(int32_t*)((char*)(x2) + 0x50)))) {
            loc_1875e6c:
            pthread_mutex_unlock@plt(x19);
            return *(int64_t*)((char*)(x2) + 0x30);
        }
        goto loc_1875e48;
        // 0x1875dec..0x1875f98: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x1875f98 (84 bytes, 21 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1875f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b734), 320, 0x255b734);
        *(int64_t*)(arg0) = call_0_1;
        if (call_0_1 != 0) {
            *(int32_t*)((char*)(arg0) + 0xc) = 8;
            return 1;
        }
        return 52;
        // 0x1875f98..0x1875fec: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1875fec (704 bytes, 176 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1875fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            auto call_1_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)(arg0) = 0;
            *(int32_t*)((char*)(arg0) + 0xc) = 0;
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg0) + 0x10) != 0) {
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            auto call_3_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int32_t*)((char*)(arg0) + 0x1c) = 0;
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1875fec..0x18762ac: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x18766e8 (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18766e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x5 = 0, x6 = 0, x20 = 0, x21 = 0;
        int64_t local_38 = 0;
        local_38 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 32));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) << 2)) << 3);
        x3 = (int64_t)(v0_2);
        x5 = (int64_t)((*(int64_t*)(arg0) + v0_2));
        x6 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (x6 != (x6 + x3)) {
            x0 = (int64_t)(x6);
            x1 = (int64_t)(local_38);
            if (((int32_t)(x1)) == ((int32_t)(*(int32_t*)(x0)))) {
                goto loc_1876770;
            }
            loc_1876750:
            x0 = (int64_t)((x0 + 40));
            if (x5 != x0) goto loc_1876744;
        }
        return pthread_mutex_unlock@plt(x20);
        loc_1876744: // loop header
        if (((int32_t)x1) == ((int32_t)(*(int32_t*)(x0)))) goto loc_1876770;
        goto loc_1876750;
        loc_1876770:
        x3 = (int64_t)((x6 + (x3 - 40)));
        if ((uint64_t)(x3) > (uint64_t)(x0)) {
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((x3 + 39) - (x0 + 40))) * (unsigned __int128)(uint64_t)((0xcccccccccccccccc + 1))) >> 64));
            memmove@plt(x0, (x0 + 40), (((((uint64_t)(v7_1) >> 5) + 1) + ((((uint64_t)(v7_1) >> 5) + 1) << 2)) << 3), ((x3 + 39) - (x0 + 40)));
        }
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) - 1)));
        return pthread_mutex_unlock@plt(x20);
        // 0x18766e8..0x18767c8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x18767c8 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18767c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x5 = 0, x6 = 0, x20 = 0, x21 = 0;
        int64_t local_38 = 0;
        local_38 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 32));
        auto v0_2 = (*(int64_t*)((char*)(arg0) + 0x10) + (((uint64_t)(*(int32_t*)((char*)(arg0) + 0x18)) & 0xffffffff) << 4));
        x4 = (int64_t)(v0_2);
        x5 = (int64_t)((((uint64_t)(*(int32_t*)((char*)(arg0) + 0x18)) & 0xffffffff) << 4));
        x6 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)((arg0 + 32));
        if (x6 != x4) {
            x0 = (int64_t)(x6);
            x1 = (int64_t)(local_38);
            if (((int32_t)(x1)) == ((int32_t)(*(int32_t*)(x0)))) {
                goto loc_1876848;
            }
            loc_1876828:
            x0 = (int64_t)((x0 + 16));
            if (x4 != x0) goto loc_187681c;
        }
        return pthread_mutex_unlock@plt(x21);
        loc_187681c: // loop header
        if (((int32_t)x1) == ((int32_t)(*(int32_t*)(x0)))) goto loc_1876848;
        goto loc_1876828;
        loc_1876848:
        x5 = (int64_t)((x6 + (x5 - 16)));
        if ((uint64_t)(x5) > (uint64_t)(x0)) {
            memmove@plt(x0, (x0 + 16), ((((x5 + 15) - (x0 + 16)) & 0xfffffffffffffff0) + 16));
        }
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x20) - 1)));
        return pthread_mutex_unlock@plt(x21);
        // 0x18767c8..0x187688c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1876aa8 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1876aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x4 = 0, x6 = 0, x7 = 0, x19 = 0, x20 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0;
        local_28 = (int64_t)(arg1);
        local_30 = (int64_t)(arg2);
        local_38 = (int64_t)(arg3);
        pthread_mutex_lock@plt((arg0 + 32));
        x6 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x7 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x18) << 4)));
        x20 = (int64_t)((arg0 + 32));
        if (x6 != (x6 + (*(int32_t*)((char*)(arg0) + 0x18) << 4))) {
            x1 = (int64_t)(local_28);
            x2 = (int64_t)(local_30);
            x3 = (int64_t)(local_38);
            if (((int32_t)(x1)) == ((int32_t)(*(int32_t*)(x6)))) goto loc_1876b38;
            x4 = (int64_t)((x6 + 16));
            loc_1876b10:
            x6 = (int64_t)(x4);
            if (x7 != x6) goto loc_1876b04;
        }
        x19 = 2;
        do {
            pthread_mutex_unlock@plt(x20);
            return ((int32_t)x19);
            loc_1876b04: // loop header
            bool cond_3 = (((int32_t)x1) == ((int32_t)(*(int32_t*)(x4))));
            x4 = (int64_t)((x4 + 0x10));
            if (cond_3) goto loc_1876b38;
            goto loc_1876b10;
            loc_1876b38:
            x6 = (int64_t)((x6 + 4));
            x19 = 2;
        } while (x6 == 0);
        *(int32_t*)(x2) = ((int32_t)(*(int32_t*)((char*)(x6) + 0x4)));
        *(int32_t*)(x3) = ((int32_t)(*(int32_t*)((char*)(x6) + 0x8)));
        pthread_mutex_unlock@plt(x20);
        return 1;
        // 0x1876aa8..0x1876b70: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1877b7c (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1877b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x19 = 0, x20 = 0, x24 = 0, x25 = 0;
        int64_t local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0;
        pthread_mutex_lock@plt(0x260f6c0);
        x0 = (int64_t)(*(int32_t*)(arg3));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(x0)) != 1) {
            if (((int32_t)x0) == 2) {
                loc_1877bcc: // loop header
                auto call_2_1 = sub_187d460(*(int64_t*)(0x260f618));
                local_78 = -1;
                local_80 = -1;
                local_88 = 0;
                auto v2_2 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
                local_60 = (int64_t)(call_2_1);
                local_68 = 0;
                local_70 = 0;
                auto v2_3 = (((int32_t)x19) - ((int32_t)((((int32_t)(v2_2)) + (((int32_t)((((int32_t)(v2_2)) * 3))) << 6)))));
                x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x260f648)) + (((uint64_t)(uint32_t)(((int32_t)(v2_3)))) << 3)));
                x20 = (int64_t)(call_2_1);
                if (x4 != 0) {
                    if (((int32_t)x19) == ((int32_t)(*(int32_t*)(x4)))) {
                        goto loc_1877cf0;
                    }
                    loc_1877c4c:
                    x4 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
                    if (x4 != 0) goto loc_1877c40;
                }
                auto call_7_1 = sub_187e9b0(((int32_t)x19), &local_60, arg2);
                x1 = (int64_t)(local_60);
                x25 = (int64_t)(((uint8_t)(((int32_t)(call_7_1)))));
                loc_1877c6c: // loop header
                x1 = (int64_t)(((x1 != 0) ? 2 : (0 + 1)));
                loc_1877c78: // loop header
                *(int32_t*)(arg3) = ((int32_t)x1);
                if (x20 != 0) {
                    auto v10_1 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x98)))) & ~0x3fffffffULL) | ((uint32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x98))) + 0x3fffffff))) & 0x3fffffff)))) & 0x3fffffffULL));
                    *(int32_t*)((char*)(x20) + 0x98) = ((int32_t)(v10_1));
                    if (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x98))) + 0x3fffffff))) & 0x3fffffff))) == 0) goto loc_1877d50;
                }
                if (((int32_t)x25) != 0) {
                    loc_1877ccc:
                    pthread_mutex_unlock@plt(0x260f6c0);
                    return 1;
                }
            }
            loc_1877ca0: // loop header
            auto call_12_1 = sub_187fb60(*(int64_t*)(*(int64_t*)((char*)(x24) + 0x5b0)), ((int32_t)x19), &local_60);
            *(float*)(arg2) = call_12_1;
            *(int32_t*)(arg3) = ((int32_t)(((((int32_t)(local_60)) != 0) ? 0 : 3)));
            goto loc_1877ccc;
        }
        goto loc_1877bcc;
        loc_1877c40: // loop header
        if (((int32_t)x19) == ((int32_t)(*(int32_t*)(x4)))) goto loc_1877cf0;
        goto loc_1877c4c;
        loc_1877cf0:
        if (x20 != 0) {
            x3 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x4) + 0x40))) - 1));
            if (x3 >= 0) {
                x1 = (int64_t)(((int32_t)x3));
                x6 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x4) + 0x38));
                loc_1877d1c:
                auto v19_1 = (((int32_t)((((int32_t)x1) - ((int32_t)x6)))) + ((uint32_t)(((int32_t)((((int32_t)x1) - ((int32_t)x6))))) >> 31));
                auto v19_2 = *(int64_t*)((char*)(x8) + (((int64_t)((uint64_t)((((int32_t)x6) + ((int32_t)(((int32_t)(v19_1))) >> 1))) << 32)) >> 28));
                x2 = (int64_t)((x8 + (((int64_t)((uint64_t)((((int32_t)x6) + ((int32_t)(((int32_t)(v19_1))) >> 1))) << 32)) >> 28)));
                x5 = (int64_t)((((int32_t)x6) + ((int32_t)(((int32_t)(v19_1))) >> 1)));
                if ((uint64_t)(x20) < (uint64_t)(v19_2)) goto loc_1877d10;
                if ((nzcv & 6u) == 2u) {
                    x6 = (int64_t)((((int32_t)x5) + 1));
                    goto loc_1877d14;
                }
                loc_1877db0:
                x0 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                x1 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x2) + 0x8)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) == 0) {
                    local_68 = (int64_t)(((int32_t)x1));
                    local_70 = (int64_t)(((int32_t)x1));
                    local_78 = -1;
                    local_80 = -1;
                    local_88 = 0;
                    x1 = (int64_t)(local_60);
                    x25 = (int64_t)(*(uint8_t*)((char*)(x4) + 0x34));
                    if (((int32_t)(x25)) == 0) goto loc_1877c6c;
                    loc_1877de0: // loop header
                    x4 = (int64_t)((x4 + 48));
                    loc_1877de4: // loop header
                    *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(x4)));
                    x25 = 1;
                    goto loc_1877c6c;
                }
                x1 = (int64_t)(local_60);
                x4 = (int64_t)((x0 + 12));
                goto loc_1877de4;
            }
            local_60 = 0;
        }
        loc_1877e04:
        local_68 = 0;
        local_70 = 0;
        local_78 = -1;
        local_80 = -1;
        local_88 = 0;
        x1 = 1;
        x25 = (int64_t)(*(uint8_t*)((char*)(x4) + 0x34));
        if (((int32_t)(x25)) == 0) goto loc_1877c78;
        x1 = 0;
        goto loc_1877de0;
        loc_1877d10: // loop header
        x1 = (int64_t)((((int32_t)x5) - 1));
        loc_1877d14: // loop header
        if (((int32_t)x1) < ((int32_t)x6)) goto loc_1877d78;
        goto loc_1877d1c;
        loc_1877d50:
        sub_187c7ec(x20, 0x255b734);
        sub_17e6f60(((int32_t)(*(int32_t*)(0x255b734))), x20);
        if (((int32_t)x25) == 0) goto loc_1877ca0;
        goto loc_1877ccc;
        loc_1877d78:
        local_60 = 0;
        auto v25_1 = (*(int64_t*)((char*)(x4) + 0x38) + (((int64_t)((uint64_t)(((int32_t)(((int32_t)x3)) >> 1)) << 32)) >> 28));
        auto v25_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x38)) + (((int64_t)((uint64_t)(((int32_t)(((int32_t)x3)) >> 1)) << 32)) >> 28));
        x0 = (int64_t)(*(int64_t*)((char*)(x4) + 0x38));
        x1 = (int64_t)(((int32_t)(((int32_t)x3)) >> 1));
        x2 = (int64_t)(v25_1);
        if (v25_2 != 0) {
            do {
                x2 = (int64_t)((((int32_t)x1) - 1));
                if (((int32_t)x1) == 0) goto loc_1877e04;
                bool cond_27 = (*(int64_t*)((char*)(x0) + (((int64_t)((uint64_t)(((int32_t)(((int32_t)x2)) >> 1)) << 32)) >> 28)) != 0);
                x1 = (int64_t)(((int32_t)(((int32_t)x2)) >> 1));
                x2 = (int64_t)((x0 + (((int64_t)((uint64_t)(((int32_t)(((int32_t)x2)) >> 1)) << 32)) >> 28)));
            } while (cond_27);
        }
        goto loc_1877db0;
        // 0x1877b7c..0x1877e30: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x1877e30 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1877e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_18189f8();
        if (((int32_t)(call_0_1)) == 0) {
            return 15;
        }
        return sub_1877b7c();
        // 0x1877e30..0x1877e6c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1877e6c (120 bytes, 30 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1877e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x6 = 0, x7 = 0;
        x1 = (int64_t)(((uint8_t)(((int32_t)(arg1)))));
        x2 = (int64_t)(arg2);
        x4 = 0;
        x6 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1));
        x7 = (int64_t)(*(int64_t*)(arg0));
        if (x6 < 0) {
        } else {
            loc_1877e94: // loop header
            auto v3_1 = (((int32_t)((((int32_t)x6) - ((int32_t)x4)))) + ((uint32_t)(((int32_t)((((int32_t)x6) - ((int32_t)x4))))) >> 31));
            auto v3_2 = *(uint8_t*)((char*)(x7) + (((int64_t)((uint64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1))) << 32)) >> 28));
            x0 = (int64_t)((x7 + (((int64_t)((uint64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1))) << 32)) >> 28)));
            x3 = (int64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1)));
            if ((uint64_t)(((int32_t)(v3_2))) > (uint64_t)(((int32_t)x1))) goto loc_1877e88;
            if ((nzcv & 2u) != 0u) {
                *(uint8_t*)(x2) = 1;
                return x0;
            }
            x4 = (int64_t)((((int32_t)x3) + 1));
            if (((int32_t)(x4)) <= ((int32_t)x6)) goto loc_1877e94;
        }
        do {
            *(uint8_t*)(x2) = 0;
            return ((x7 == 0) ? x7 : (x7 + (((int64_t)(int32_t)(((int32_t)x4))) << 4)));
            loc_1877e88: // loop header
            x6 = (int64_t)((((int32_t)x3) - 1));
        } while (((int32_t)x4) > ((int32_t)(x6)));
        goto loc_1877e94;
        // 0x1877e6c..0x1877ee4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x187c568 (296 bytes, 74 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187c568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        local_28 = (int64_t)(arg1);
        sub_188acd0(arg0);
        *(int64_t*)((char*)(arg0) + 0x90) = local_28;
        auto v0_2 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x98)))) & ~0x3fffffffULL) | ((uint32_t)(1) & 0x3fffffffULL));
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(v0_2));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint16_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x32) = 1;
        *(uint8_t*)((char*)(arg0) + 0x33) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x33))) & 0xfffffff8)));
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x64) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int32_t*)((char*)(arg0) + 0x8c) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(uint8_t*)((char*)(arg0) + 0x9b) = ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 24))) | 0xffffffc0)));
        *(float*)((char*)(arg0) + 0x78) = 1.0f;
        *(float*)((char*)(arg0) + 0x7c) = 1.0f;
        *(float*)((char*)(arg0) + 0x3c) = 0.0f;
        *(float*)((char*)(arg0) + 0x44) = 0.0f;
        *(float*)((char*)(arg0) + 0x4c) = 0.0f;
        *(float*)((char*)(arg0) + 0x54) = 0.0f;
        return (((int32_t)(((uint32_t)(((int32_t)(v0_2))) >> 24))) | 0xffffffc0);
        // 0x187c568..0x187c690: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x187c690 (348 bytes, 87 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187c690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            x20 = (int64_t)(x0);
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) != 0) goto loc_187c6dc;
            x0 = (int64_t)(*(int32_t*)(0x255b734));
            loc_187c6c0: // loop header
            auto call_3_1 = sub_17e6f60(x0, x19);
            x0 = (int64_t)(call_3_1);
            loc_187c6c8: // loop header
            *(int64_t*)((char*)(x20) + 0x20) = 0;
        }
        return x0;
        loc_187c6dc:
        x2 = (int64_t)(*(int64_t*)(x19));
        if (x2 != 0) {
            do {
                *(int64_t*)(x19) = *(int64_t*)(x2);
                x5 = (int64_t)(*(int64_t*)(x2));
                if (x2 == *(int64_t*)((char*)(x19) + 0x8)) goto loc_187c7dc;
                loc_187c700: // loop header
                x3 = (int64_t)((*(int64_t*)((char*)(x19) + 0x28) + (((uint64_t)(*(int32_t*)((char*)(x19) + 0x18)) & 0xffffffff) << 4)));
                if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x28)) <= (uint64_t)(x2)) {
                    if ((uint64_t)(x2) < (uint64_t)(x3)) goto loc_187c7c8;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
                x2 = (int64_t)(*(int64_t*)(x19));
                loc_187c730: // loop header
                *(int32_t*)((char*)(x19) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) - 1)));
            } while (x2 != 0);
        }
        x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        if (x2 != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            do {
                x3 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
                x21 = (int64_t)(*(int64_t*)(x2));
                if ((uint64_t)(x2) >= (uint64_t)(x4)) {
                    x5 = (int64_t)(x4);
                    if ((uint64_t)(x2) < (uint64_t)((x5 + (((uint64_t)(x3) & 0xffffffff) << 4)))) goto loc_187c784;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
                x5 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                loc_187c784:
                x2 = (int64_t)(x21);
                x4 = (int64_t)(x5);
            } while (x2 != 0);
            loc_187c790: // loop header
            if (x5 != 0) {
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)), x5);
            }
            *(int32_t*)((char*)(x19) + 0x18) = 0;
            *(int32_t*)((char*)(x19) + 0x1c) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            x0 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x19 == 0) goto loc_187c6c8;
            goto loc_187c6c0;
        }
        x5 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        goto loc_187c790;
        loc_187c7c8:
        *(int64_t*)(x2) = *(int64_t*)((char*)(x19) + 0x10);
        *(int64_t*)((char*)(x19) + 0x10) = x2;
        x2 = (int64_t)(x5);
        goto loc_187c730;
        loc_187c7dc:
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        goto loc_187c700;
        // 0x187c690..0x187c7ec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x187c7ec (288 bytes, 72 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187c7ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_30 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 != 0) {
                do {
                    auto call_3_1 = sub_1820ac8(*(int64_t*)(*(int64_t*)((char*)(x22) + 0xa50)), (x19 + 8));
                    x0 = (int64_t)(call_3_1);
                    x1 = (int64_t)(arg0);
                    x20 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        x0->vfunc_9();
                        x20->vfunc_3();
                    }
                    x19 = (int64_t)(*(int64_t*)(x19));
                } while (x19 != 0);
            }
        }
        sub_189ad68(*(int64_t*)(0x260f638), arg0);
        sub_187c690(arg0);
        local_30 = (int64_t)(arg0);
        sub_188acf0(arg0, &local_30, -1);
        x19 = (int64_t)((arg0 + 88));
        if (*(int64_t*)((char*)(arg0) + 0x58) != 0) {
            *(int32_t*)((char*)(arg0) + 0x60) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(arg0) + 0x58) = 0;
            *(int32_t*)((char*)(x19) + 0xc) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x80) != 0) {
            *(int32_t*)((char*)(arg0) + 0x88) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
        }
        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
            sub_17e6f60(*(int32_t*)(0x255b734));
        }
        auto call_12_1 = sub_188acec(arg0);
        return call_12_1;
        // 0x187c7ec..0x187c90c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x187cacc (228 bytes, 57 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187cacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x4 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(*(uint16_t*)((char*)((arg0 + 40)) + 0x8));
        x20 = (int64_t)((arg0 + 40));
        x21 = (int64_t)(((uint16_t)(((int32_t)(arg2)))));
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x21)) != ((int32_t)(*(uint16_t*)((char*)((x0 + 40)) + 0x8)))) {
            if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
                sub_17e6f60(*(int32_t*)(0x255b734));
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                *(uint16_t*)((char*)(x20) + 0x8) = 0;
                x4 = 0;
            }
            if (((int32_t)x21) == 0) {
                x0 = 0;
                loc_187cb34: // loop header
                memcpy@plt(x0, arg1);
                loc_187cb3c: // loop header
                auto v6_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x20) + 0xb)))) & ~0x7ULL) | ((uint32_t)(((int32_t)x22)) & 0x7ULL));
                *(uint8_t*)((char*)(x20) + 0xb) = ((int32_t)(v6_1));
                *(uint8_t*)((char*)(arg0) + 0x9b) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x9b))) | 64)));
                return (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x9b))) | 64);
            }
            auto call_7_1 = sub_17e6d90(*(int32_t*)(0x255b734), ((((int32_t)x21) + (((int32_t)x21) << 1)) << 3), ((((int32_t)x21) + (((int32_t)x21) << 1)) << 3), x3, (((int32_t)x21) + (((int32_t)x21) << 1)));
            *(int64_t*)((char*)(arg0) + 0x28) = call_7_1;
            x0 = (int64_t)(call_7_1);
            if (x0 == 0) goto loc_187cb3c;
            *(uint16_t*)((char*)(x20) + 0x8) = ((int32_t)x21);
            goto loc_187cb34;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        goto loc_187cb34;
        // 0x187cacc..0x187cbb0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x187cbb0 (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187cbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x32) = ((int32_t)(arg1));
        *(uint8_t*)((char*)(arg0) + 0x9b) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x9b))) | 64)));
        return;
        // 0x187cbb0..0x187cda0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0x187cef8 (880 bytes, 220 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187cef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d13 = 0.0;
        int64_t local_a8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x9b))) & (1ULL << 6)) == 0) {
            loc_187cf2c: // loop header
            return x0;
        }
        *(int32_t*)((char*)((x0 + 128)) + 0x8) = 0;
        x2 = (int64_t)((x0 + 40));
        x28 = (int64_t)((x0 + 128));
        s10 = (float)(*(float*)((char*)(x0) + 0x7c));
        if (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x2) + 0xb))) & 7))) == 0) {
            s14 = (float)(1e-45f);
            loc_187cf7c: // loop header
            x20 = (int64_t)(x0);
            x24 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x32));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x32))) == 0) goto loc_187d188;
            x1 = 0;
            x3 = (int64_t)(((int32_t)x24));
            do {
                x1 = (int64_t)((((int32_t)x1) + 1));
                x3 = (int64_t)((((int32_t)x3) & ((int32_t)((((int32_t)x3) - 1)))));
            } while (x3 != 0);
            x19 = (int64_t)((((int32_t)x1) * ((int32_t)(std::bit_cast<uint32_t>(s14)))));
            if ((uint64_t)(((int32_t)(x19))) > (uint64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8c))))) goto loc_187d1b4;
            loc_187cfb4: // loop header
            auto v8_1 = (((((int32_t)(std::bit_cast<uint32_t>(s14))) - 1) + 1) + (((((int32_t)(std::bit_cast<uint32_t>(s14))) - 1) + 1) << 1));
            x23 = (int64_t)((v8_1 << 3));
            s8 = (float)(0.0f);
            s9 = (float)(10000000000.0f);
            s11 = (float)(0.0f);
            s12 = (float)(0.0f);
            d13 = (double)(std::bit_cast<double>(0));
            loc_187cfe0: // loop header
            if ((((int32_t)x24) & 1) == 0) goto loc_187d170;
            x21 = (int64_t)(((uint8_t)(((int32_t)((1 << (((int32_t)(std::bit_cast<uint64_t>(d13))) & 31)))))));
            x22 = (int64_t)(((((uint64_t)(std::bit_cast<uint64_t>(d13)) & 0xffffffff) << 7) + 0x260fd58));
            if (((int32_t)(std::bit_cast<uint32_t>(s14))) == 0) goto loc_187d170;
            x26 = 0;
            loc_187d078:
            x0 = (int64_t)(*(int32_t*)((char*)(x28) + 0xc));
            x19 = (int64_t)(((int32_t)x3));
            if ((uint64_t)(x19) < (uint64_t)(((uint32_t)(((int32_t)(x0)))))) goto loc_187d014;
            auto call_18_1 = sub_17e6d90(*(int32_t*)(0x255b734), (((((int32_t)x0) + 1) + ((((int32_t)x0) + 1) << 2)) << 2));
            x2 = (int64_t)(call_18_1);
            x25 = (int64_t)((((int32_t)x0) + 1));
            x27 = (int64_t)((((int32_t)x0) + 1));
            if (x2 != 0) {
                x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x88));
                if (*(int64_t*)(x28) != 0) {
                    if (x0 != 0) {
                        x0 = (int64_t)(((x0 + (x0 << 2)) << 2));
                        x3 = (int64_t)(x2);
                        x4 = 0;
                        do {
                            if (x3 != 0) {
                                *(uint8_t*)((char*)(x3) + 0x10) = 0;
                                *(float*)((char*)(x3) + 0xc) = s11;
                                *(float*)(x3) = s11;
                                *(float*)((char*)(x3) + 0x4) = s11;
                                *(float*)((char*)(x3) + 0x8) = s11;
                            }
                            *(int64_t*)(x3) = *(int64_t*)((*(int64_t*)(x28) + x4));
                            *(int64_t*)((char*)(x3) + 0x8) = *(int64_t*)((char*)((*(int64_t*)(x28) + x4)) + 0x8);
                            *(uint8_t*)((char*)((x3 + 20)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(x28) + x4)) + 0x10)));
                            x3 = (int64_t)((x3 + 20));
                            x4 = (int64_t)((x4 + 20));
                        } while (x4 != x0);
                    }
                    local_a8 = (int64_t)(x2);
                    sub_17e6f60(*(int32_t*)(0x255b734));
                    x2 = (int64_t)(local_a8);
                }
                *(int64_t*)(x28) = x2;
                *(int32_t*)((char*)(x28) + 0xc) = ((int32_t)x27);
                if ((uint64_t)(x19) < (uint64_t)(x25)) {
                    *(int32_t*)((char*)(x28) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0x8))) + 1)));
                    auto v28_1 = (x2 + ((((int32_t)(*(int32_t*)((char*)(x28) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x28) + 0x8))) << 2)) << 2));
                    bool cond_28 = ((x2 + ((((int32_t)(*(int32_t*)((char*)(x28) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x28) + 0x8))) << 2)) << 2)) != 0);
                    x2 = (int64_t)(v28_1);
                    if (cond_28) goto loc_187d02c;
                }
            }
            loc_187d158:
            *(uint8_t*)((char*)(0) + 0x10) = 0;
            __builtin_trap();
            return;
        }
        s14 = (float)(std::bit_cast<float>(((int32_t)(*(uint16_t*)((char*)(x2) + 0x8)))));
        goto loc_187cf7c;
        loc_187d014: // loop header
        *(int32_t*)((char*)(x28) + 0x8) = ((int32_t)((((int32_t)x3) + 1)));
        x2 = (int64_t)((*(int64_t*)(x28) + ((x19 + (x19 << 2)) << 2)));
        if (x2 != 0) {
            loc_187d02c: // loop header
            *(double*)(x2) = d8;
            *(double*)((x2 + 0x8)) = d8;
            *(uint8_t*)((char*)(x2) + 0x10) = ((int32_t)x21);
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x1 == 0) goto loc_187d198;
            loc_187d044: // loop header
            auto call_14_1 = sub_18bebe8(x22, (x1 + x26), s10);
            nzcv = arm64_fcmp_nzcv(call_14_1, s9); // 0x187d054
            x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0x88));
            s0 = (float)(call_14_1);
            if (s0 < s9) {
                s9 = (float)(s0);
                s12 = (float)(std::bit_cast<float>(((int32_t)((((int32_t)x3) - 1)))));
            }
            x26 = (int64_t)((x26 + 24));
            if (x26 == x23) goto loc_187d170;
            goto loc_187d078;
        }
        goto loc_187d158;
        loc_187d170:
        x24 = (int64_t)(((uint32_t)(((int32_t)x24)) >> 1));
        d13 = (double)(std::bit_cast<double>((std::bit_cast<uint64_t>(d13) + 1)));
        if (((int32_t)(x24)) != 0) goto loc_187cfe0;
        do {
            if (((int32_t)x3) == 0) {
                loc_187d188: // loop header
                *(uint8_t*)((char*)(x20) + 0x9b) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x9b))) & 0xffffffbf)));
                x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x9b))) & 0xffffffbf));
                goto loc_187cf2c;
            }
            sub_187cda0(x20, std::bit_cast<uint32_t>(s12));
            goto loc_187d188;
            loc_187d198:
            x1 = 0x255b7f8;
            goto loc_187d044;
            loc_187d1b4:
            auto call_36_1 = sub_17e6d90(*(int32_t*)(0x255b734), ((((int32_t)x19) + (((int32_t)x19) << 2)) << 2));
            x0 = (int64_t)(call_36_1);
            x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0x88));
            x26 = (int64_t)(call_36_1);
            s12 = (float)(std::bit_cast<float>(((int32_t)(call_36_1))));
        } while (x0 == 0);
        x4 = (int64_t)(((int32_t)x3));
        if (*(int64_t*)((char*)(x20) + 0x80) != 0) {
            if (x4 != 0) {
                x1 = (int64_t)(x0);
                x3 = 0;
                x4 = (int64_t)(((x4 + (x4 << 2)) << 2));
                s0 = (float)(0.0f);
                do {
                    if (x1 != 0) {
                        *(uint8_t*)((char*)(x1) + 0x10) = 0;
                        *(float*)((char*)(x1) + 0xc) = s0;
                        *(float*)(x1) = s0;
                        *(float*)((char*)(x1) + 0x4) = s0;
                        *(float*)((char*)(x1) + 0x8) = s0;
                    }
                    *(int64_t*)(x1) = *(int64_t*)((*(int64_t*)(x28) + x3));
                    *(int64_t*)((char*)(x1) + 0x8) = *(int64_t*)((char*)((*(int64_t*)(x28) + x3)) + 0x8);
                    *(uint8_t*)((char*)((x1 + 20)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(x28) + x3)) + 0x10)));
                    x1 = (int64_t)((x1 + 20));
                    x3 = (int64_t)((x3 + 20));
                } while (x3 != x4);
            }
            sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
            x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0x88));
        }
        *(int64_t*)((char*)(x20) + 0x80) = x26;
        *(int32_t*)((char*)(x28) + 0xc) = ((int32_t)x19);
        goto loc_187cfb4;
        // 0x187cef8..0x187d268: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0x187d268 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187d268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = -1;
        *(int32_t*)((char*)(arg0) + 0x640) = 0;
        return;
        // 0x187d268..0x187d284: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x187d284 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187d284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x187d284..0x187d288: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x187d288 (472 bytes, 118 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187d288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_38 = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)(0x255b734)));
        *(int32_t*)((char*)((arg0 + 48)) + 0x610) = 0;
        memset@plt((arg0 + 56), 0, 1544, 0x255b734);
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = -1;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_2 = sub_17e6d90(((int32_t)(*(int32_t*)(0x255b734))), 128);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_2;
        x0 = (int64_t)(call_0_2);
        x1 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = x1;
            *(int32_t*)((char*)(arg0) + 0x18) = 8;
            *(int64_t*)(x0) = (x1 + 16);
            *(int64_t*)((char*)(x1) + 0x70) = 0;
            *(int64_t*)((char*)(x1) + 0x20) = (x1 + 48);
            *(int64_t*)((char*)(x1) + 0x10) = (x0 + 0x20);
            *(int64_t*)((char*)(x1) + 0x30) = (x1 + 64);
            *(int64_t*)((char*)(x1) + 0x40) = (x1 + 80);
            *(int64_t*)((char*)(x1) + 0x50) = (x1 + 96);
            *(int64_t*)((char*)(x1) + 0x60) = (x1 + 112);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x20 == 0) {
                goto loc_187d3b4;
            }
            loc_187d34c:
            if (*(int64_t*)((char*)(x20) + 0x8) != 0) goto loc_187d344;
            sub_187cbb0(*(int64_t*)((char*)(x20) + 0x10), 255);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 == 0) goto loc_187d458;
            loc_187d368: // loop header
            *(int64_t*)(&local_38) = 0;
            *(int64_t*)((char*)(&local_38) + 0x8) = 0;
            sub_187cacc(x0, &local_38, 1, 0, &local_38);
            return 1;
        }
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        x0 = 52;
        loc_187d3a4: // loop header
        return x0;
        loc_187d344: // loop header
        x20 = (int64_t)(*(int64_t*)(x20));
        if (x20 == 0) goto loc_187d3b4;
        goto loc_187d34c;
        loc_187d3b4:
        auto call_9_1 = sub_17e6d90(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)), 160);
        x0 = (int64_t)(call_9_1);
        x20 = (int64_t)(call_9_1);
        if (x0 != 0) {
            sub_187c568(x0, 0);
            x2 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x2 == 0) {
                loc_187d3dc: // loop header
                auto call_11_1 = sub_17e6d90(*(int32_t*)((char*)(x19) + 0x30), 24);
                x0 = (int64_t)(call_11_1);
                if (x0 == 0) goto loc_187d43c;
                *(int64_t*)(x0) = *(int64_t*)((char*)(x21) + 0x8);
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x8) = x0;
                *(int32_t*)((char*)(x21) + 0x610) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x610))) + 1)));
                x19 = (int64_t)((x0 + 16));
                goto loc_187d424;
            }
            loc_187d418:
            if (*(int64_t*)((char*)(x2) + 0x8) != 0) goto loc_187d410;
            x19 = (int64_t)((x2 + 16));
            loc_187d424:
            sub_187cbb0(x20, 255);
            *(int64_t*)(x19) = x20;
            x0 = (int64_t)(x20);
            goto loc_187d368;
        }
        loc_187d458:
        x0 = 1;
        goto loc_187d3a4;
        loc_187d410: // loop header
        x2 = (int64_t)(*(int64_t*)(x2));
        if (x2 == 0) goto loc_187d3dc;
        goto loc_187d418;
        loc_187d43c:
        sub_187c7ec(x20);
        sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)))), x20);
        goto loc_187d458;
        // 0x187d288..0x187d460: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x187d460 (96 bytes, 24 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187d460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto v0_1 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(arg1))) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
        auto v0_2 = (((int32_t)(arg1)) - ((int32_t)((((int32_t)(v0_1)) + (((int32_t)((((int32_t)(v0_1)) * 3))) << 6)))));
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + (v0_2 << 3))) + 0x38));
        x1 = (int64_t)(arg1);
        if (x0 == 0) {
        } else {
            loc_187d498:
            if (x1 != *(int64_t*)((char*)(x0) + 0x8)) goto loc_187d490;
            auto v4_1 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x98)))) & ~0x3fffffffULL) | ((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x98))) + 1)))) & 0x3fffffffULL));
            *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x98) = ((int32_t)(v4_1));
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
        }
        do {
            return x0;
            loc_187d490: // loop header
            x0 = (int64_t)(*(int64_t*)(x0));
        } while (x0 == 0);
        goto loc_187d498;
        // 0x187d460..0x187d4c0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x187de44 (448 bytes, 112 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187de44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_58 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != -1) {
            x19 = (int64_t)(*(int64_t*)((char*)((x0 + 48)) + 0x8));
            x21 = (int64_t)((x0 + 56));
            x22 = 0;
            x25 = (int64_t)((x0 + 48));
            if (x19 == 0) goto loc_187dfe0;
            loc_187de7c: // loop header
            x20 = 0;
            x23 = 0x3fffffff;
            loc_187de88: // loop header
            if (x19 != 0) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x0 == 0) goto loc_187df30;
                    x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x2 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x98) & 0x3fffffff));
                    if (((int32_t)((*(int32_t*)((char*)(x1) + 0x98) & 0x3fffffff))) > 1) {
                        sub_187cef8(x1);
                        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        x2 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x98) & 0x3fffffff));
                    }
                    auto v7_1 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x98)))) & ~0x3fffffffULL) | ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x2) + ((int32_t)x23)))) & 0x3fffffff)))) & 0x3fffffffULL));
                    *(int32_t*)((char*)(x1) + 0x98) = ((int32_t)(v7_1));
                    if (((int32_t)((((int32_t)((((int32_t)x2) + ((int32_t)x23)))) & 0x3fffffff))) == 0) goto loc_187df84;
                    loc_187ded4: // loop header
                    x0 = (int64_t)(*(int64_t*)(x19));
                    if (x0 == 0) goto loc_187df54;
                    x2 = (int64_t)(x0);
                    x3 = (int64_t)(((int32_t)x22));
                    x4 = (int64_t)(x20);
                    loc_187dee8: // loop header
                    if (x20 == 0) goto loc_187df48;
                    *(int64_t*)(x20) = x0;
                    loc_187def0: // loop header
                    sub_17e6f60(*(int32_t*)(x25), x19);
                    *(int32_t*)((char*)(x25) + 0x610) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x610))) - 1)));
                    x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x610))) - 1));
                    x19 = (int64_t)(x2);
                    x20 = (int64_t)(x4);
                    x22 = (int64_t)(((int32_t)x3));
                } while (x19 != 0);
            }
        }
        loc_187df18: // loop header
        return x0;
        loc_187df30:
        x20 = (int64_t)(*(int64_t*)(x19));
        if (x20 != 0) {
            x0 = (int64_t)(x19);
            int64_t prev_x19_15 = x19;
            x19 = (int64_t)(x20);
            x20 = (int64_t)(prev_x19_15);
            goto loc_187de88;
        }
        x22 = (int64_t)((((int32_t)x22) + 1));
        if ((uint64_t)(((int32_t)(x22))) > (uint64_t)(192)) goto loc_187df18;
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)));
        if (x19 != 0) goto loc_187de88;
        loc_187dfc8: // loop header
        x22 = (int64_t)((((int32_t)x22) + 1));
        if (((int32_t)(x22)) == 193) goto loc_187df18;
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)));
        if (x19 != 0) goto loc_187de88;
        goto loc_187dfc8;
        loc_187df48:
        *(int64_t*)((char*)((x25 + (((uint32_t)(((int32_t)x22))) << 3))) + 0x8) = x0;
        goto loc_187def0;
        loc_187df54:
        x3 = (int64_t)((((int32_t)x22) + 1));
        if ((uint64_t)(((int32_t)(x3))) <= (uint64_t)(192)) {
            do {
                x2 = (int64_t)(*(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x3))) << 3)));
                if (x2 != 0) {
                    x4 = 0;
                    goto loc_187dee8;
                }
                x3 = (int64_t)((((int32_t)x3) + 1));
            } while (((int32_t)(x3)) != 193);
            x4 = (int64_t)(x2);
            goto loc_187dee8;
        }
        x2 = (int64_t)(x0);
        x4 = (int64_t)(x20);
        goto loc_187dee8;
        loc_187df84:
        local_58 = (int64_t)(x1);
        sub_187c7ec(x1, x1, *(int64_t*)((char*)(x24) + 0x588));
        sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)))), local_58);
        goto loc_187ded4;
        loc_187dfe0:
        x0 = (int64_t)((x0 + 64));
        x22 = 1;
        do {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 != 0) goto loc_187de7c;
            x0 = (int64_t)((x0 + 8));
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (((int32_t)(x22)) != 193);
        goto loc_187de7c;
        // 0x187de44..0x187e004: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x187e004 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187e004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != -1) {
            x2 = (int64_t)(*(int64_t*)((char*)((arg0 + 48)) + 0x8));
            x20 = (int64_t)((arg0 + 48));
            if (x2 != 0) {
                if (*(int64_t*)((char*)(x2) + 0x8) == 0) {
                    goto loc_187e27c;
                }
                loc_187e04c:
                x1 = (int64_t)(*(int64_t*)(x2));
                if (x1 != 0) goto loc_187e040;
            }
        }
        loc_187e054: // loop header
        sub_187de44(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != -1) {
            x20 = (int64_t)((arg0 + 48));
            x21 = (int64_t)((arg0 + 56));
            x22 = (int64_t)((arg0 + 1600));
            do {
                x2 = (int64_t)(*(int64_t*)(x21));
                if (x2 != 0) {
                    do {
                        sub_17e6f60(*(int32_t*)(x20), x2);
                        x2 = (int64_t)(*(int64_t*)(x2));
                    } while (x2 != 0);
                }
                *(int64_t*)(x21) = 0;
                x21 = (int64_t)((x21 + 0x8));
            } while (x21 != x22);
            *(int32_t*)((char*)(x20) + 0x610) = 0;
            *(int32_t*)((char*)(arg0) + 0x30) = -1;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if (((int32_t)(x0)) == 0) {
            return x0;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            do {
                *(int64_t*)(arg0) = *(int64_t*)(x0);
                x4 = (int64_t)(*(int64_t*)(x0));
                if (x0 == *(int64_t*)((char*)(arg0) + 0x8)) goto loc_187e1d0;
                loc_187e0ec: // loop header
                auto v18_1 = (*(int64_t*)((char*)(arg0) + 0x28) + (((uint64_t)(*(int32_t*)((char*)(arg0) + 0x18)) & 0xffffffff) << 4));
                x2 = (int64_t)(v18_1);
                if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
                    if ((uint64_t)(x0) < (uint64_t)(x2)) goto loc_187e1bc;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x19) + 0x588)));
                x0 = (int64_t)(*(int64_t*)(arg0));
                loc_187e11c: // loop header
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) - 1)));
            } while (x0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            do {
                x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                x19 = (int64_t)(*(int64_t*)(x0));
                if ((uint64_t)(x3) <= (uint64_t)(x0)) {
                    x4 = (int64_t)(x3);
                    if ((uint64_t)(x0) < (uint64_t)((x4 + (((uint64_t)(x2) & 0xffffffff) << 4)))) goto loc_187e174;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)));
                x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                loc_187e174:
                x0 = (int64_t)(x19);
                x3 = (int64_t)(x4);
            } while (x0 != 0);
            loc_187e180: // loop header
            if (x4 != 0) {
                auto call_29_1 = sub_17e6f60(*(int32_t*)(0x255b734), x4);
                x0 = (int64_t)(call_29_1);
            }
            *(int32_t*)((char*)(arg0) + 0x18) = 0;
            *(int32_t*)((char*)(arg0) + 0x1c) = 0;
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            return x0;
        }
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        goto loc_187e180;
        loc_187e040: // loop header
        if (*(int64_t*)((char*)(x1) + 0x8) != 0) {
            x2 = (int64_t)(x1);
            goto loc_187e04c;
        }
        x3 = (int64_t)(*(int64_t*)(x1));
        x19 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
        if (x3 != 0) {
            loc_187e1e4: // loop header
            *(int64_t*)(x2) = x3;
            loc_187e1e8: // loop header
            sub_17e6f60();
            *(int32_t*)((char*)(x20) + 0x610) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x610))) - 1)));
            x0 = (int64_t)((*(int32_t*)((char*)(x19) + 0x98) & 0x3fffffff));
            if (((int32_t)(x0)) > 1) {
                sub_187cef8(x19);
                x0 = (int64_t)((*(int32_t*)((char*)(x19) + 0x98) & 0x3fffffff));
            }
            *(uint8_t*)((char*)(x19) + 0x9b) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x9b))) & 127)));
            auto v37_1 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x98)))) & ~0x3fffffffULL) | ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x0) + 0x3fffffff))) & 0x3fffffff)))) & 0x3fffffffULL));
            *(int32_t*)((char*)(x19) + 0x98) = ((int32_t)(v37_1));
            if (((int32_t)((((int32_t)((((int32_t)x0) + 0x3fffffff))) & 0x3fffffff))) != 0) goto loc_187e054;
            sub_187c7ec(x19, 0x255b734);
            sub_17e6f60(((int32_t)(*(int32_t*)(0x255b734))), x19);
            goto loc_187e054;
        }
        if (x2 != 0) goto loc_187e1e4;
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            goto loc_187e1e8;
            loc_187e1bc:
            *(int64_t*)(x0) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = x0;
            x0 = (int64_t)(x4);
            goto loc_187e11c;
            loc_187e1d0:
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            goto loc_187e0ec;
            loc_187e27c:
            x3 = (int64_t)(*(int64_t*)(x2));
            x19 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
        } while (x3 == 0);
        *(int64_t*)((char*)(x20) + 0x8) = x3;
        goto loc_187e1e8;
        // 0x187e004..0x187e294: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x187e720 (188 bytes, 47 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187e720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b734), 96);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            *(int64_t*)((char*)(x0) + 0x20) = 0x1885f6c;
            *(int32_t*)(x0) = ((int32_t)x19);
            *(int32_t*)((char*)(x0) + 0x30) = 0;
            auto v1_1 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
            *(int32_t*)((char*)(x0) + 0x14) = 0;
            *(uint8_t*)((char*)(x0) + 0x34) = 0;
            *(int64_t*)((char*)(x0) + 0x38) = 0;
            *(int32_t*)((char*)(x0) + 0x40) = 0;
            *(int32_t*)((char*)(x0) + 0x44) = 0;
            auto v1_2 = (((int32_t)x19) - ((int32_t)((((int32_t)(v1_1)) + (((int32_t)((((int32_t)(v1_1)) * 3))) << 6)))));
            *(int64_t*)((char*)(x0) + 0x48) = 0;
            *(int64_t*)((char*)(x0) + 0x50) = 0;
            *(float*)((char*)(x0) + 0x10) = 0.0f;
            *(int32_t*)((char*)(x0) + 0x58) = 0;
            *(float*)((char*)(x0) + 0x18) = 0.0f;
            *(int32_t*)((char*)(x0) + 0x5c) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg0) + (v1_2 << 3));
            *(float*)((char*)(x0) + 0x1c) = 0.0f;
            *(int64_t*)((char*)(arg0) + (v1_2 << 3)) = x0;
            *(int32_t*)((char*)(arg0) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x608))) + 1)));
        }
        return x0;
        // 0x187e720..0x187e7dc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x187e9b0 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187e9b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1858064(*(int64_t*)(0x260f5e8), ((int32_t)(arg0)), arg1, arg2, arg1);
        // 0x187e9b0..0x187e9d0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x187ecd8 (96 bytes, 24 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187ecd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x608) = 0;
        *(int32_t*)((char*)(arg0) + 0xc18) = 0;
        *(int64_t*)((char*)(arg0) + 0xc20) = 0;
        *(int32_t*)((char*)(arg0) + 0xc28) = 0;
        *(int32_t*)((char*)(arg0) + 0xc2c) = 0;
        *(int64_t*)((char*)(arg0) + 0xc30) = 0;
        *(int32_t*)((char*)(arg0) + 0xc38) = 0;
        *(int32_t*)((char*)(arg0) + 0xc3c) = 0;
        *(int64_t*)((char*)(arg0) + 0xc40) = 0;
        *(int32_t*)((char*)(arg0) + 0xc48) = 0;
        *(int32_t*)((char*)(arg0) + 0xc4c) = 0;
        *(int64_t*)((char*)(arg0) + 0xc50) = 0;
        *(int32_t*)((char*)(arg0) + 0xc58) = 0;
        *(int32_t*)((char*)(arg0) + 0xc5c) = 0;
        *(int64_t*)((char*)(arg0) + 0xc60) = 0;
        *(int32_t*)((char*)(arg0) + 0xc68) = 0;
        *(int32_t*)((char*)(arg0) + 0xc6c) = 0;
        *(int64_t*)((char*)(arg0) + 0xc70) = 0;
        *(int32_t*)((char*)(arg0) + 0xc78) = 0;
        *(int32_t*)((char*)(arg0) + 0xc7c) = 0;
        *(int64_t*)((char*)(arg0) + 0xc80) = 0;
        *(int32_t*)((char*)(arg0) + 0xc88) = 0;
        *(int32_t*)((char*)(arg0) + 0xc8c) = 0;
        return;
        // 0x187ecd8..0x187ed38: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x187ed38 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187ed38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x187ed38..0x187ed3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x187ed3c (164 bytes, 41 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187ed3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)(arg0) + 0x608) = 0;
        memset@plt(arg0, 0, 1544);
        *(int32_t*)((char*)(arg0) + 0xc18) = 0;
        memset@plt((arg0 + 1552), 0, 1544);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        if (x1 != 0) {
            if (((int32_t)(*(int32_t*)(x1))) == 131) {
                goto loc_187edc0;
            }
            loc_187ed98:
            x1 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if (x1 != 0) goto loc_187ed8c;
        }
        auto call_5_1 = sub_187e720(arg0, 131);
        x0 = (int64_t)(call_5_1);
        if (x0 == 0) {
            return 1;
        }
        loc_187edc4:
        *(int32_t*)((char*)(x0) + 0x10) = 1115684864;
        return 1;
        loc_187ed8c: // loop header
        if (((int32_t)(*(int32_t*)(x1))) == 131) goto loc_187edc0;
        goto loc_187ed98;
        loc_187edc0:
        x0 = (int64_t)(x1);
        goto loc_187edc4;
        // 0x187ed3c..0x187ede0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x187f154 (660 bytes, 165 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187f154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x6 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x0 = (int64_t)(((*(int32_t*)((char*)(arg1) + 0x58) + (*(int32_t*)((char*)(arg1) + 0x58) << 1)) << 3));
        x1 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        if (x0 != 0) {
            x19 = 0;
            x23 = 0xfffffffffffffff8;
            x24 = (int64_t)((x24 + 24));
            do {
                auto v2_1 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x24) - 0x14)))) * (uint64_t)(uint32_t)(0x15390949))) >> 32);
                auto v2_2 = (((int32_t)(((uint32_t)(((int32_t)(v2_1))) >> 4))) + (((int32_t)(((uint32_t)(((int32_t)(v2_1))) >> 4))) << 1));
                auto v2_3 = (((int32_t)(*(int32_t*)((char*)(x24) - 0x14))) - ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v2_1))) >> 4))) + (((int32_t)(v2_2)) << 6)))));
                x2 = (int64_t)(*(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)(v2_3)))) << 3)));
                x3 = (int64_t)(*(int32_t*)((char*)(x24) - 0x14));
                x21 = (int64_t)(x24);
                if (x2 != 0) {
                    if (((int32_t)x3) == ((int32_t)(*(int32_t*)(x2)))) {
                        goto loc_187f2e0;
                    }
                    loc_187f1e4:
                    x2 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                    if (x2 != 0) goto loc_187f1d8;
                }
                loc_187f1ec: // loop header
                if (*(int64_t*)((char*)(x24) - 0x10) != 0) {
                    sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                }
                *(int32_t*)((char*)(x24) - 0x8) = 0;
                *(int32_t*)((char*)((x24 + 24)) - 0x1c) = 0;
                auto v9_1 = (*(int64_t*)((char*)(arg1) + 0x50) + ((*(int32_t*)((char*)(arg1) + 0x58) + (*(int32_t*)((char*)(arg1) + 0x58) << 1)) << 3));
                x24 = (int64_t)((x24 + 24));
            } while (x21 != v9_1);
            *(int32_t*)((char*)(arg1) + 0x58) = 0;
            if (((int32_t)x19) == 0) {
                loc_187f230: // loop header
                x19 = (int64_t)(*(int64_t*)(arg0));
                x21 = 0;
                if (x19 == 0) goto loc_187f3b8;
                loc_187f23c: // loop header
                x23 = 0xfffffffffffffff8;
                loc_187f240: // loop header
                if (x19 != 0) {
                    x5 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x58))) - 1))));
                    x6 = (int64_t)(*(int32_t*)((char*)(x19) + 0x58));
                    x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x58))) - 1));
                    if ((x5 & (1ULL << 31)) == 0) {
                        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
                        x3 = 0;
                        x24 = (int64_t)((x19 + 80));
                        loc_187f270: // loop header
                        auto v17_1 = (((int32_t)((((int32_t)x5) - ((int32_t)x3)))) + ((uint32_t)(((int32_t)((((int32_t)x5) - ((int32_t)x3))))) >> 31));
                        auto v17_2 = *(int64_t*)((char*)(x1) + (((int64_t)((uint64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v17_1))) >> 1))) << 32)) >> 29));
                        x0 = (int64_t)((x1 + (((int64_t)((uint64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v17_1))) >> 1))) << 32)) >> 29)));
                        x2 = (int64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v17_1))) >> 1)));
                        if ((uint64_t)(arg1) < (uint64_t)(v17_2)) goto loc_187f264;
                        if ((nzcv & 6u) != 2u) goto loc_187f384;
                        x3 = (int64_t)((((int32_t)x2) + 1));
                        if (((int32_t)x5) >= ((int32_t)(x3))) goto loc_187f270;
                    }
                    loc_187f2a0:
                    x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    loc_187f2a4: // loop header
                    if (x19 != 0) goto loc_187f240;
                    loc_187f2a8: // loop header
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(192)) goto loc_187f344;
                }
            }
            return sub_1857d38(*(int64_t*)(0x260f5e8), arg1, 0);
        }
        *(int32_t*)((char*)(x1) + 0x58) = ((int32_t)x0);
        goto loc_187f230;
        loc_187f1d8: // loop header
        if (((int32_t)x3) == ((int32_t)(*(int32_t*)(x2)))) goto loc_187f2e0;
        goto loc_187f1e4;
        loc_187f264: // loop header
        x5 = (int64_t)((((int32_t)x2) - 1));
        if (((int32_t)(x5)) < ((int32_t)x3)) goto loc_187f2a0;
        goto loc_187f270;
        loc_187f2e0:
        x5 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x2) + 0x58))) - 1))));
        x6 = (int64_t)(*(int32_t*)((char*)(x2) + 0x58));
        x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x2) + 0x58))) - 1));
        if ((x5 & (1ULL << 31)) == 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(x2) + 0x50));
            x3 = 0;
            x19 = (int64_t)((x2 + 80));
            loc_187f30c: // loop header
            auto v27_1 = (((int32_t)((((int32_t)x5) - ((int32_t)x3)))) + ((uint32_t)(((int32_t)((((int32_t)x5) - ((int32_t)x3))))) >> 31));
            auto v27_2 = *(int64_t*)((char*)(x1) + (((int64_t)((uint64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v27_1))) >> 1))) << 32)) >> 29));
            x0 = (int64_t)((x1 + (((int64_t)((uint64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v27_1))) >> 1))) << 32)) >> 29)));
            x2 = (int64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v27_1))) >> 1)));
            if ((uint64_t)(arg1) < (uint64_t)(v27_2)) goto loc_187f300;
            if ((nzcv & 6u) != 2u) goto loc_187f350;
            x3 = (int64_t)((((int32_t)x2) + 1));
            if (((int32_t)(x3)) <= ((int32_t)x5)) goto loc_187f30c;
        }
        do {
            x19 = 1;
            goto loc_187f1ec;
            loc_187f300: // loop header
            x5 = (int64_t)((((int32_t)x2) - 1));
        } while (((int32_t)x3) > ((int32_t)(x5)));
        goto loc_187f30c;
        loc_187f344:
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)x21))) << 3)));
        if (x19 != 0) goto loc_187f240;
        goto loc_187f2a8;
        loc_187f350:
        x6 = (int64_t)((x1 + (x23 + (((uint32_t)(((int32_t)x6))) << 3))));
        if ((uint64_t)(x6) > (uint64_t)(x0)) {
            memmove@plt(x0, (x0 + 8), ((((x6 + 7) - (x0 + 8)) & 0xfffffffffffffff8) + 8));
        }
        *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x26);
        x19 = 1;
        goto loc_187f1ec;
        loc_187f384:
        x6 = (int64_t)((x1 + (x23 + (((uint32_t)(((int32_t)x6))) << 3))));
        if ((uint64_t)(x6) > (uint64_t)(x0)) {
            memmove@plt(x0, (x0 + 8), ((((x6 + 7) - (x0 + 8)) & 0xfffffffffffffff8) + 8));
        }
        *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)x22);
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        goto loc_187f2a4;
        loc_187f3b8:
        x0 = (int64_t)((arg0 + 8));
        x21 = 1;
        do {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 != 0) goto loc_187f23c;
            x0 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while (((int32_t)(x21)) != 193);
        x23 = 0xfffffffffffffff8;
        goto loc_187f240;
        // 0x187f154..0x187f3e8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x187fb60 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187fb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        auto v0_1 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(arg1))) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
        auto v0_2 = (((int32_t)(arg1)) - ((int32_t)((((int32_t)(v0_1)) + (((int32_t)((((int32_t)(v0_1)) * 3))) << 6)))));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)(v0_2)))) << 3)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x0 == 0) {
        } else {
            loc_187fb94:
            if (((int32_t)x1) != ((int32_t)(*(int32_t*)(x0)))) goto loc_187fb8c;
            if (x2 != 0) {
                *(uint8_t*)(x2) = 1;
            }
            loc_187fbb0: // loop header
            return x0;
        }
        do {
            if (x2 == 0) goto loc_187fbb0;
            *(uint8_t*)(x2) = 0;
            return x0;
            loc_187fb8c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        } while (x0 == 0);
        goto loc_187fb94;
        // 0x187fb60..0x187fc34: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1880738 (124 bytes, 31 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1880738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_20 = 0;
        local_20 = 0;
        sub_18801fc(arg0, &local_20, -1);
        sub_1885c40((arg0 + 32));
        x20 = (int64_t)((arg0 + 32));
        if (*(int64_t*)((char*)(arg0) + 0x50) != 0) {
            *(int32_t*)((char*)(arg0) + 0x58) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0x1885dc8;
        auto call_2_1 = sub_1885c40(x20, 0x1885dc8);
        return call_2_1;
        // 0x1880738..0x18807b4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x18807b4 (652 bytes, 163 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18807b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = 0;
        if (*(int64_t*)(x0) != 0) {
            loc_18807dc: // loop header
            loc_1880814:
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x21 != 0) goto loc_18807e4;
            x1 = (int64_t)((((int32_t)x22) + 1));
            if ((uint64_t)(((int32_t)(x1))) > (uint64_t)(192)) {
                loc_1880828: // loop header
                *(int64_t*)((char*)(x19) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)) = 0;
                *(int32_t*)((char*)(x19) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x608))) - 1)));
                sub_1880738(x20, (((int32_t)(*(int32_t*)((char*)(x19) + 0x608))) - 1));
                sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)))), x20);
                loc_1880854: // loop header
                x3 = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x610));
                x21 = (int64_t)((x19 + 1552));
                if (x20 == 0) goto loc_18809f8;
                loc_1880864: // loop header
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x22 != 0) {
                    do {
                        *(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x3))) << 3)) = x22;
                        *(int32_t*)((char*)(x21) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x608))) - 1)));
                        sub_187f154(x19, x20, (((int32_t)(*(int32_t*)((char*)(x21) + 0x608))) - 1));
                        x24 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)));
                        x25 = (int64_t)(((int32_t)x3));
                        if (*(int64_t*)((char*)(x20) + 0x50) == 0) goto loc_18809e0;
                        loc_18808a0: // loop header
                        *(int32_t*)((char*)(x20) + 0x58) = 0;
                        sub_17e6f60(((int32_t)x24));
                        sub_17e6f60(((int32_t)x24), x20);
                        x3 = (int64_t)(((int32_t)x25));
                        x20 = (int64_t)(x22);
                        loc_18808c0: // loop header
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    } while (x22 != 0);
                }
                x25 = (int64_t)((((int32_t)x3) + 1));
                if ((uint64_t)(((int32_t)(x25))) <= (uint64_t)(192)) goto loc_18809ac;
                loc_18808d4: // loop header
                *(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x3))) << 3)) = 0;
                *(int32_t*)((char*)(x21) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x608))) - 1)));
                sub_187f154(x19, x20, (((int32_t)(*(int32_t*)((char*)(x21) + 0x608))) - 1));
                x21 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)));
                if (*(int64_t*)((char*)(x20) + 0x50) != 0) {
                    *(int32_t*)((char*)(x20) + 0x58) = 0;
                    sub_17e6f60(((int32_t)x21));
                }
                sub_17e6f60(((int32_t)x21), x20);
                loc_1880918: // loop header
                int64_t prev_x19_16 = x19;
                x19 = (int64_t)((x19 + 3216));
                x20 = (int64_t)((prev_x19_16 + 3104));
                do {
                    if (*(int64_t*)(x20) != 0) {
                        *(int32_t*)((char*)(x20) + 0x8) = 0;
                        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                        *(int64_t*)(x20) = 0;
                        *(int32_t*)((char*)(x20) + 0xc) = 0;
                    }
                    x20 = (int64_t)((x20 + 16));
                } while (x20 != x19);
                return 1;
            }
            loc_188097c:
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + (((uint64_t)(uint32_t)(((int32_t)x1))) << 3)));
            if (x21 == 0) goto loc_1880970;
            *(int64_t*)((char*)(x19) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)) = 0;
            *(int32_t*)((char*)(x19) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x608))) - 1)));
            x0 = (int64_t)(x20);
            x22 = (int64_t)(((int32_t)x1));
            goto loc_18807f8;
        }
        x0 = (int64_t)((x0 + 8));
        x22 = 1;
        do {
            x20 = (int64_t)(*(int64_t*)(x0));
            if (x20 != 0) goto loc_18807dc;
            x0 = (int64_t)((x0 + 8));
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (((int32_t)(x22)) != 193);
        goto loc_1880854;
        loc_18807e4: // loop header
        *(int64_t*)((char*)(x19) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)) = x21;
        *(int32_t*)((char*)(x19) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x608))) - 1)));
        x0 = (int64_t)(x20);
        loc_18807f8: // loop header
        sub_1880738(x0, *(int64_t*)((char*)(x23) + 0x588));
        sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)))), x20);
        x20 = (int64_t)(x21);
        goto loc_1880814;
        loc_1880970: // loop header
        x1 = (int64_t)((((int32_t)x1) + 1));
        if (((int32_t)(x1)) == 193) goto loc_1880828;
        goto loc_188097c;
        do {
            x25 = (int64_t)((((int32_t)x25) + 1));
            if (((int32_t)(x25)) == 193) goto loc_18808d4;
            loc_18809ac:
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x25))) << 3)));
        } while (x22 == 0);
        *(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x3))) << 3)) = 0;
        *(int32_t*)((char*)(x21) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x608))) - 1)));
        sub_187f154(x19, x20, (((int32_t)(*(int32_t*)((char*)(x21) + 0x608))) - 1));
        x24 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)));
        if (*(int64_t*)((char*)(x20) + 0x50) != 0) goto loc_18808a0;
        loc_18809e0:
        sub_17e6f60(((int32_t)x24), x20);
        x3 = (int64_t)(((int32_t)x25));
        x20 = (int64_t)(x22);
        goto loc_18808c0;
        loc_18809f8:
        x0 = (int64_t)((x19 + 1560));
        x3 = 1;
        do {
            x20 = (int64_t)(*(int64_t*)(x0));
            if (x20 != 0) goto loc_1880864;
            x0 = (int64_t)((x0 + 8));
            x3 = (int64_t)((((int32_t)x3) + 1));
        } while (((int32_t)(x3)) != 193);
        goto loc_1880918;
        // 0x18807b4..0x1880a40: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x18824f0 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18824f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x20 = 0;
        int64_t local_2c = 0, local_37 = 0, local_38 = 0, local_40 = 0, local_70 = 0;
        auto v0_1 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)((arg1 + 64)))) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
        auto v0_2 = (((int32_t)((arg1 + 64))) - ((int32_t)((((int32_t)(v0_1)) + (((int32_t)((((int32_t)(v0_1)) * 3))) << 6)))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(*(int64_t*)((char*)((arg0 + 1552)) + (((uint64_t)(uint32_t)(((int32_t)(v0_2)))) << 3)));
        if (*(int64_t*)((char*)((x0 + 1552)) + (((uint64_t)(uint32_t)(((int32_t)(v0_2)))) << 3)) == 0) {
        } else {
            loc_1882538:
            if (x1 != *(int64_t*)(x3)) goto loc_1882530;
            x4 = (int64_t)(*(int32_t*)((char*)(x3) + 0x8));
            if (((int32_t)(x4)) != 64) goto loc_1882530;
            local_2c = 0;
            if (((int32_t)(*(int32_t*)((char*)(x3) + 0x58))) != 0) {
                local_40 = (int64_t)(*(int64_t*)(x2));
                auto call_6_1 = sub_18888c4(x0, *(int32_t*)((char*)(*(int64_t*)((char*)(x3) + 0x50)) + 0x4), ((int32_t)x4), *(int32_t*)((char*)(x3) + 0x48), &local_40, &local_38, &local_37);
                int64_t prev_x0_6 = x0;
                x0 = (int64_t)(((uint8_t)(((int32_t)(call_6_1)))));
                x19 = (int64_t)(prev_x0_6);
                x20 = (int64_t)(*(int64_t*)((char*)(x3) + 0x50));
                if (((int32_t)(x19)) == 0) {
                    auto v7_1 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x4)))) * (uint64_t)(uint32_t)(0x15390949))) >> 32);
                    auto v7_2 = (((int32_t)(((uint32_t)(((int32_t)(v7_1))) >> 4))) + (((int32_t)(((uint32_t)(((int32_t)(v7_1))) >> 4))) << 1));
                    auto v7_3 = (((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) - ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v7_1))) >> 4))) + (((int32_t)(v7_2)) << 6)))));
                    x1 = (int64_t)(*(int64_t*)((char*)(x19) + (((uint64_t)(uint32_t)(((int32_t)(v7_3)))) << 3)));
                    x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
                    if (x1 == 0) goto loc_1882654;
                    x0 = (int64_t)(*(int32_t*)(x1));
                    if (((int32_t)x3) == ((int32_t)(x0))) {
                        goto loc_1882648;
                    }
                    loc_18825e8:
                    x1 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
                    if (x1 != 0) goto loc_18825dc;
                    *(float*)(&local_38) = 0.0f;
                }
                loc_18825f8: // loop header
                local_2c = 0;
                x3 = (int64_t)(local_37);
                if (((int32_t)(x3)) == 0) goto loc_1882628;
            }
            loc_1882604: // loop header
            return *(float*)(&local_2c);
        }
        do {
            local_2c = 0;
            return 0;
            loc_1882530: // loop header
            x3 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        } while (x3 == 0);
        goto loc_1882538;
        loc_18825dc: // loop header
        if (((int32_t)x3) == ((int32_t)(*(int32_t*)(x1)))) goto loc_1882648;
        goto loc_18825e8;
        loc_1882628:
        *(int32_t*)(((char*)(&local_70) - 0x34)) = ((int32_t)x3);
        auto call_16_1 = sub_1884620((x20 + 8), ((int32_t)x3), ((char*)(&local_70) - 0x34), *(float*)(&local_38));
        *(float*)(&local_2c) = call_16_1;
        x0 = (int64_t)(call_16_1);
        goto loc_1882604;
        loc_1882648:
        *(float*)(&local_38) = *(float*)((char*)(x1) + 0x10);
        goto loc_18825f8;
        loc_1882654:
        *(float*)(&local_38) = *(float*)(&local_2c);
        goto loc_18825f8;
        // 0x18824f0..0x1882660: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1884e58 (116 bytes, 29 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1884e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x6 = 0, x7 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = 0;
        x6 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1));
        x7 = (int64_t)(*(int64_t*)(arg0));
        if (x6 < 0) {
        } else {
            loc_1884e7c: // loop header
            auto v3_1 = (((int32_t)((((int32_t)x6) - ((int32_t)x4)))) + ((uint32_t)(((int32_t)((((int32_t)x6) - ((int32_t)x4))))) >> 31));
            auto v3_2 = *(int32_t*)((char*)(x7) + (((int64_t)((uint64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1))) << 32)) >> 28));
            x0 = (int64_t)((x7 + (((int64_t)((uint64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1))) << 32)) >> 28)));
            x3 = (int64_t)((((int32_t)x4) + ((int32_t)(((int32_t)(v3_1))) >> 1)));
            if ((uint64_t)(((int32_t)(v3_2))) > (uint64_t)(((int32_t)x1))) goto loc_1884e70;
            if ((nzcv & 2u) != 0u) {
                *(uint8_t*)(x2) = 1;
                return x0;
            }
            x4 = (int64_t)((((int32_t)x3) + 1));
            if (((int32_t)(x4)) <= ((int32_t)x6)) goto loc_1884e7c;
        }
        do {
            *(uint8_t*)(x2) = 0;
            return ((x7 == 0) ? x7 : (x7 + (((int64_t)(int32_t)(((int32_t)x4))) << 4)));
            loc_1884e70: // loop header
            x6 = (int64_t)((((int32_t)x3) - 1));
        } while (((int32_t)x4) > ((int32_t)(x6)));
        goto loc_1884e7c;
        // 0x1884e58..0x1884ecc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x188599c (216 bytes, 54 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_188599c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (*(int32_t*)((char*)(arg0) + 0x20) << 4)));
        if (*(int64_t*)((char*)(x0) + 0x18) != (*(int64_t*)((char*)(x0) + 0x18) + (*(int32_t*)((char*)(x0) + 0x20) << 4))) {
            x21 = (int64_t)(g_data_0x1886430);
            x22 = 0x1886430;
            loc_1885a08:
            sub_18856e4(*(int64_t*)((char*)(x19) + 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if (x0 == 0) goto loc_18859fc;
            x3 = (int64_t)(*(int64_t*)(*(int64_t*)(x2)));
            if (x3 == x21) goto loc_18859e0;
            ((auto(*)(...))(x3))(x2);
            goto loc_18859e8;
        }
        loc_1885a3c:
        if (x20 != 0) {
            *(int32_t*)((char*)(arg0) + 0x20) = 0;
            auto call_10_1 = sub_17e6f60(*(int32_t*)(0x255b734), x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int32_t*)((char*)(arg0) + 0x24) = 0;
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_18859e0: // loop header
        *(int64_t*)(x2) = x22;
        sub_18856e4();
        loc_18859e8: // loop header
        auto call_3_1 = sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)), *(int64_t*)((char*)(x19) + 0x8), *(int64_t*)((char*)(x23) + 0x588));
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        x0 = (int64_t)(call_3_1);
        loc_18859fc: // loop header
        x19 = (int64_t)((x19 + 16));
        if (x20 == x19) goto loc_1885a38;
        goto loc_1885a08;
        loc_1885a38:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        goto loc_1885a3c;
        // 0x188599c..0x1885a74: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x188acd0 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_188acd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        return;
        // 0x188acd0..0x188acec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x188acec (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_188acec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x188acec..0x188acf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x188acf0 (232 bytes, 58 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_188acf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int32_t*)((char*)(arg0) + 0x8) != 0) {
            do {
                sub_18588b0(*(int64_t*)(*(int64_t*)((char*)(x22) + 0xf50)), *(int32_t*)(x20), arg1);
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 0x4));
            } while (x20 != (x1 + (*(int32_t*)((char*)(arg0) + 0x8) << 2)));
            loc_188ad40: // loop header
            if (x1 != 0) {
                *(int32_t*)((char*)(arg0) + 0x8) = 0;
                sub_17e6f60(*(int32_t*)(0x255b734));
                *(int64_t*)(arg0) = 0;
                *(int32_t*)((char*)(arg0) + 0xc) = 0;
            }
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x0 == 0) goto loc_188add0;
            do {
                sub_1880ed4(*(int64_t*)(*(int64_t*)((char*)(x22) + 0x5b0)), *(int32_t*)(x20), arg1);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x18) << 2)));
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x20 + 0x4));
            } while (x20 != x0);
            loc_188ad98: // loop header
            if (x1 != 0) {
                *(int32_t*)((char*)(arg0) + 0x18) = 0;
                auto call_9_1 = sub_17e6f60(*(int32_t*)(0x255b734));
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                *(int32_t*)((char*)(arg0) + 0x1c) = 0;
                x0 = (int64_t)(call_9_1);
            }
            return x0;
        }
        x1 = (int64_t)(x20);
        goto loc_188ad40;
        loc_188add0:
        x1 = (int64_t)(x20);
        goto loc_188ad98;
        // 0x188acf0..0x188add8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x188add8 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_188add8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(&g_data_0x255b748) = ((int32_t)(arg0));
        auto v0_1 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg0)) << 7)))) * (uint64_t)(uint32_t)(0x57619f1))) >> 42);
        *(int32_t*)((char*)(g_data_0x255b748) + 0x10) = ((int32_t)(v0_1));
        float fv0_2 = ((((float)((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x255b748) + 0x4)))))) * 1000.0f) / ((float)((uint32_t)(((int32_t)(arg0))))));
        float fv0_3 = (((float)((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x255b748) + 0x4)))))) / (((float)((uint32_t)(((int32_t)(arg0))))) / 1000.0f));
        *(int32_t*)((char*)(g_data_0x255b748) + 0x8) = ((int32_t)(((uint32_t)(fv0_3))));
        *(int32_t*)((char*)(g_data_0x255b748) + 0xc) = ((int32_t)(((uint32_t)((((double)(fv0_2)) * 0.25)))));
        return ((uint32_t)((((double)(fv0_2)) * 0.25)));
        // 0x188add8..0x188ae40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x188ae40 (80 bytes, 20 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_188ae40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(g_data_0x255b748) + 0x4) = ((int32_t)(arg0));
        double fv0_1 = (((double)(((((float)((uint32_t)(((int32_t)(arg0))))) * 1000.0f) / ((float)((uint32_t)(48000)))))) * 0.25);
        *(int32_t*)((char*)(g_data_0x255b748) + 0xc) = ((int32_t)(((uint32_t)(fv0_1))));
        *(int32_t*)((char*)(g_data_0x255b748) + 0x8) = ((int32_t)(((uint32_t)((((float)((uint32_t)(((int32_t)(arg0))))) / (((float)((uint32_t)(48000))) / 1000.0f))))));
        return ((uint32_t)(fv0_1));
        // 0x188ae40..0x188ae90: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1890438 (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1890438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_28 = 0;
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x2c) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x5c) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        pthread_mutexattr_init@plt(&local_28);
        pthread_mutexattr_settype@plt(&local_28, 1);
        pthread_mutex_init@plt((arg0 + 112), &local_28);
        pthread_mutexattr_destroy@plt(&local_28);
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa8)) + 0x8) = 0;
        return (arg0 + 0xa8);
        // 0x1890438..0x18904b8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18904b8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18904b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_mutex_destroy@plt((arg0 + 112));
        // 0x18904b8..0x18904c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18904c0 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18904c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        *(int32_t*)((char*)((arg0 + 16)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 16)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 16)) + 0x1c) = -1;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b734), 192);
        *(int64_t*)((char*)((arg0 + 16)) + 0x28) = call_0_1;
        x0 = (int64_t)(call_0_1);
        x2 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        x20 = 0x255b734;
        x23 = -1;
        if (x0 != 0) {
            *(int64_t*)((char*)(x19) + 0x10) = x2;
            *(int32_t*)((char*)(x19) + 0x18) = 8;
            *(int64_t*)(x0) = (x2 + 24);
            *(int64_t*)((char*)(x2) + 0xa8) = 0;
            *(int64_t*)((char*)(x2) + 0x18) = (x0 + 0x30);
            *(int64_t*)((char*)(x2) + 0x30) = (x2 + 72);
            *(int64_t*)((char*)(x2) + 0x60) = (x2 + 120);
            *(int64_t*)((char*)(x2) + 0x90) = (x2 + 168);
            *(int64_t*)((char*)(x2) + 0x48) = (x2 + 96);
            *(int64_t*)((char*)(x2) + 0x78) = (x2 + 144);
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int32_t*)((char*)((arg0 + 64)) + 0x20) = 0;
            *(int32_t*)((char*)((arg0 + 64)) + 0x1c) = ((int32_t)x23);
            *(int64_t*)((char*)((arg0 + 64)) + 0x10) = 0;
            auto call_1_1 = sub_17e6d90(*(int32_t*)(x20), 256, x2, (x2 + 144), (x2 + 96));
            *(int64_t*)((char*)((arg0 + 64)) + 0x28) = call_1_1;
            x0 = (int64_t)(call_1_1);
            x1 = (int64_t)(call_1_1);
            x21 = (int64_t)((arg0 + 64));
            x24 = 8;
            if (x0 == 0) goto loc_1890600;
            *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)x24);
            *(int64_t*)((char*)(x21) + 0x10) = x1;
            *(int64_t*)(x0) = (x1 + 32);
            *(int64_t*)((char*)(x1) + 0x40) = (x1 + 96);
            *(int64_t*)((char*)(x1) + 0x20) = (x0 + 0x40);
            *(int64_t*)((char*)(x1) + 0x60) = (x1 + 128);
            *(int64_t*)((char*)(x1) + 0x80) = (x1 + 160);
            *(int64_t*)((char*)(x1) + 0xa0) = (x1 + 192);
            *(int64_t*)((char*)(x1) + 0xc0) = (x1 + 224);
            *(int64_t*)((char*)(x1) + 0xe0) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            x0 = 1;
            loc_18905cc: // loop header
            return x0;
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x0;
        *(int64_t*)((char*)(x19) + 0x8) = x2;
        return 52;
        loc_1890600:
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        x0 = 52;
        goto loc_18905cc;
        // 0x18904c0..0x1890610: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1890610 (1148 bytes, 287 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1890610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int32_t*)((char*)(arg0) + 0x8) != 0) {
            x23 = 0xfffffffffffffff0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
                    *(int32_t*)((char*)(x20) + 0x18) = 0;
                    sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)), x20);
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(1)) {
                    *(int64_t*)(x21) = *(int64_t*)((*(int64_t*)(arg0) + (x23 + (((uint32_t)(((int32_t)x0))) << 4))));
                    *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)((char*)((*(int64_t*)(arg0) + (x23 + (((uint32_t)(((int32_t)x0))) << 4)))) + 0x8);
                }
                *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x0) - 1)));
                x1 = (int64_t)(*(int64_t*)(arg0));
            } while (x21 != (x1 + (((uint64_t)((((int32_t)x0) - 1)) & 0xffffffff) << 4)));
            loc_18906a4: // loop header
            if (x1 != 0) {
                *(int32_t*)((char*)(arg0) + 0x8) = 0;
                sub_17e6f60(*(int32_t*)(0x255b734));
                *(int64_t*)(arg0) = 0;
                *(int32_t*)((char*)(arg0) + 0xc) = 0;
            }
            x20 = (int64_t)((arg0 + 16));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x1c))) == 0) {
                loc_18906d0: // loop header
                x0 = (int64_t)(*(int32_t*)((char*)((arg0 + 64)) + 0x1c));
                x20 = (int64_t)((arg0 + 64));
                if (((int32_t)(x0)) == 0) {
                    loc_18906dc: // loop header
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                    x22 = (int64_t)((arg0 + 152));
                    if (x20 != 0) {
                        x0 = (int64_t)(x20);
                        loc_18906f0: // loop header
                        x21 = (int64_t)(*(int64_t*)(x20));
                        if (x20 != x0) {
                            loc_18906fc: // loop header
                            *(int64_t*)(0) = x21;
                            __builtin_trap();
                            return;
                        }
                        *(int64_t*)((char*)((arg0 + 152)) + 0x8) = x21;
                        x22 = (int64_t)((arg0 + 152));
                        if (x20 != *(int64_t*)((char*)(arg0) + 0x98)) {
                            loc_189071c: // loop header
                            x23 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)));
                            if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
                                *(int32_t*)((char*)(x20) + 0x10) = 0;
                                sub_17e6f60(((int32_t)x23));
                            }
                            auto call_18_1 = sub_17e6f60(((int32_t)x23), x20);
                            x0 = (int64_t)(call_18_1);
                            if (x21 == 0) goto loc_189075c;
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                            x20 = (int64_t)(x21);
                            goto loc_18906f0;
                        }
                        *(int64_t*)((char*)(arg0) + 0x98) = 0;
                        goto loc_189071c;
                    }
                    loc_189075c:
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(arg0) + 0x98) = 0;
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                    x22 = (int64_t)((arg0 + 168));
                    if (x20 != 0) {
                        x0 = (int64_t)(x20);
                        loc_1890778: // loop header
                        x21 = (int64_t)(*(int64_t*)(x20));
                        if (x20 != x0) goto loc_18906fc;
                        *(int64_t*)((char*)((arg0 + 168)) + 0x8) = x21;
                        x22 = (int64_t)((arg0 + 168));
                        if (x20 != *(int64_t*)((char*)(arg0) + 0xa8)) {
                            loc_1890798: // loop header
                            x23 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)));
                            if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
                                *(int32_t*)((char*)(x20) + 0x10) = 0;
                                sub_17e6f60(((int32_t)x23));
                            }
                            auto call_27_1 = sub_17e6f60(((int32_t)x23), x20);
                            x0 = (int64_t)(call_27_1);
                            if (x21 == 0) {
                                loc_18907d8:
                                *(int64_t*)((char*)(x22) + 0x8) = 0;
                                *(int64_t*)((char*)(arg0) + 0xa8) = 0;
                                return x0;
                            }
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                            x20 = (int64_t)(x21);
                            goto loc_1890778;
                        }
                        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
                        goto loc_1890798;
                    }
                    goto loc_18907d8;
                }
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (x1 != 0) {
                    do {
                        *(int64_t*)(x20) = *(int64_t*)(x1);
                        x2 = (int64_t)(*(int64_t*)(x1));
                        if (x1 == *(int64_t*)((char*)(x20) + 0x8)) goto loc_18908dc;
                        loc_1890814: // loop header
                        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
                        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                        if ((uint64_t)(x3) <= (uint64_t)(x1)) {
                            if ((uint64_t)(x1) < (uint64_t)((x3 + (((uint64_t)(x0) & 0xffffffff) << 5)))) goto loc_18908c8;
                        }
                        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                        x1 = (int64_t)(*(int64_t*)(x20));
                        loc_1890844: // loop header
                        *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) - 1)));
                    } while (x1 != 0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x1 != 0) {
                    do {
                        x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
                        x21 = (int64_t)(*(int64_t*)(x1));
                        if ((uint64_t)(x0) <= (uint64_t)(x1)) {
                            if ((uint64_t)(x1) < (uint64_t)((x0 + (((uint64_t)(x2) & 0xffffffff) << 5)))) goto loc_1890894;
                        }
                        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                        loc_1890894:
                        x1 = (int64_t)(x21);
                    } while (x1 != 0);
                }
                if (x0 != 0) {
                    auto call_44_1 = sub_17e6f60(*(int32_t*)(0x255b734), x0);
                    x0 = (int64_t)(call_44_1);
                }
                *(int32_t*)((char*)(x20) + 0x18) = 0;
                *(int32_t*)((char*)(x20) + 0x1c) = 0;
                *(int64_t*)((char*)(arg0) + 0x40) = 0;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                goto loc_18906dc;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x1 != 0) {
                do {
                    *(int64_t*)(x20) = *(int64_t*)(x1);
                    x2 = (int64_t)(*(int64_t*)(x1));
                    if (x1 == *(int64_t*)((char*)(x20) + 0x8)) goto loc_18909d4;
                    loc_1890904: // loop header
                    x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    if ((uint64_t)(x3) <= (uint64_t)(x1)) {
                        if ((uint64_t)(x1) < (uint64_t)((x3 + ((((int32_t)x0) + (((int32_t)x0) << 1)) << 3)))) goto loc_18909c0;
                    }
                    sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                    x1 = (int64_t)(*(int64_t*)(x20));
                    loc_1890938: // loop header
                    *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) - 1)));
                } while (x1 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x1 != 0) {
                do {
                    x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x21 = (int64_t)(*(int64_t*)(x1));
                    if ((uint64_t)(x1) >= (uint64_t)(x0)) {
                        if ((uint64_t)(x1) < (uint64_t)((x0 + ((((int32_t)x2) + (((int32_t)x2) << 1)) << 3)))) goto loc_189098c;
                    }
                    sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                    loc_189098c:
                    x1 = (int64_t)(x21);
                } while (x1 != 0);
            }
            if (x0 != 0) {
                sub_17e6f60(*(int32_t*)(0x255b734), x0);
            }
            *(int32_t*)((char*)(x20) + 0x18) = 0;
            *(int32_t*)((char*)(x20) + 0x1c) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            goto loc_18906d0;
        }
        x1 = (int64_t)(x21);
        goto loc_18906a4;
        loc_18908c8:
        *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x50) = x1;
        x1 = (int64_t)(x2);
        goto loc_1890844;
        loc_18908dc:
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        goto loc_1890814;
        loc_18909c0:
        *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = x1;
        x1 = (int64_t)(x2);
        goto loc_1890938;
        loc_18909d4:
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        goto loc_1890904;
        // 0x1890610..0x1890a8c: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 77 basic blocks (1 unwind)
    }

    // helper @ 0x18926a0 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18926a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x19 = 0, x20 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_68 = 0, local_7b = 0, local_7c = 0;
        *(uint8_t*)(arg3) = 0;
        local_68 = (int64_t)(arg1);
        *(float*)(arg2) = 0.0f;
        pthread_mutex_lock@plt(g_data_0x260fc00);
        x7 = (int64_t)((((int32_t)(*(int32_t*)((char*)(g_data_0x260fc00) + 0x30))) - 1));
        x19 = (int64_t)(g_data_0x260fc00);
        x20 = (int64_t)(arg0);
        if (x7 >= 0) {
            x1 = (int64_t)(local_68);
            x6 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            do {
                auto v2_1 = (((int32_t)((((int32_t)x7) - ((int32_t)x6)))) + ((uint32_t)(((int32_t)((((int32_t)x7) - ((int32_t)x6))))) >> 31));
                auto v2_2 = (((int32_t)((((int32_t)x6) + ((int32_t)(((int32_t)(v2_1))) >> 1)))) + (((int32_t)((((int32_t)x6) + ((int32_t)(((int32_t)(v2_1))) >> 1)))) << 1));
                x5 = (int64_t)((((int32_t)x6) + ((int32_t)(((int32_t)(v2_1))) >> 1)));
                x19 = (int64_t)((x8 + (v2_2 << 3)));
                if ((uint64_t)(x1) >= (uint64_t)(*(int64_t*)((char*)(x8) + (v2_2 << 3)))) {
                    if ((nzcv & 4u) == 0u) {
                        loc_1892730: // loop header
                        if ((nzcv & 6u) == 2u) goto loc_1892840;
                        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        if (x0 == 0) goto loc_1892810;
                        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        if (*(int32_t*)((char*)(x0) + 0x18) == 0) goto loc_1892810;
                        x24 = 2;
                        x25 = (int64_t)(&local_7b);
                        x26 = (int64_t)(&local_7c);
                        s8 = (float)(3.4028235e+38f);
                        loc_1892778: // loop header
                        auto vcall_9_1 = ((RtObject*)(*(int64_t*)(*(int64_t*)((char*)(x27) + 0x2d8))))->vfunc_11(*(int32_t*)(x20), x26, x25);
                        x20 = (int64_t)((x20 + 4));
                        if (((int32_t)(vcall_9_1)) != 1) goto loc_1892760;
                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_7c), s8); // 0x18927b0
                        x24 = 1;
                        s0 = (float)(*(float*)(&local_7c));
                        if (s0 <= s8) {
                            s8 = (float)(s0);
                        }
                        x0 = (int64_t)(*(uint8_t*)(arg3));
                        if (((int32_t)(x0)) == 0) {
                            x0 = (int64_t)(local_7b);
                        }
                        *(uint8_t*)(arg3) = ((int32_t)x0);
                        auto v14_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x10) + (*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x18) << 2));
                        if (x20 != v14_1) goto loc_1892778;
                        loc_18927e4:
                        x19 = (int64_t)(((int32_t)x24));
                        if (x19 != 1) {
                            loc_1892814:
                            pthread_mutex_unlock@plt(g_data_0x260fc00);
                            return ((int32_t)x19);
                        }
                        *(float*)(arg2) = s8;
                        goto loc_1892814;
                    }
                    if ((uint64_t)(x20) >= (uint64_t)(*(int64_t*)((char*)(x19) + 0x8))) goto loc_1892730;
                }
                x7 = (int64_t)((((int32_t)x5) - 1));
                loc_1892808: // loop header
            } while (((int32_t)x7) >= ((int32_t)x6));
        }
        loc_1892810:
        x19 = 2;
        goto loc_1892814;
        loc_1892760: // loop header
        auto v8_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x10) + (*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x18) << 2));
        if (x20 == v8_1) goto loc_18927e4;
        goto loc_1892778;
        loc_1892840:
        x6 = (int64_t)((((int32_t)x5) + 1));
        goto loc_1892808;
        // 0x18926a0..0x18928b8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1899490 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1899490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x608) = 0;
        *(int32_t*)((char*)(arg0) + 0xc18) = 0;
        *(int64_t*)((char*)(arg0) + 0xc20) = 0;
        *(int32_t*)((char*)(arg0) + 0xc28) = 0;
        *(int32_t*)((char*)(arg0) + 0xc2c) = 0;
        *(int32_t*)((char*)(arg0) + 0xc30) = 0;
        return;
        // 0x1899490..0x18994ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18994ac (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18994ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x18994ac..0x18994b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18994b0 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18994b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xc18) = 0;
        memset@plt((arg0 + 1552), 0, 1544, (arg0 + 1552));
        *(int32_t*)((char*)(arg0) + 0x608) = 0;
        memset@plt(arg0, 0, 1544);
        return 1;
        // 0x18994b0..0x1899500: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1899500 (240 bytes, 60 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1899500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x6 = 0, x7 = 0, x19 = 0, x20 = 0;
        auto v0_1 = ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) * (uint64_t)(uint32_t)(0x15390949));
        auto v0_2 = (((int32_t)(((uint32_t)(((int32_t)(((uint64_t)(v0_1) >> 32)))) >> 4))) + (((int32_t)(((uint32_t)(((int32_t)(((uint64_t)(v0_1) >> 32)))) >> 4))) << 1));
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) - ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(((uint64_t)(v0_1) >> 32)))) >> 4))) + (((int32_t)(v0_2)) << 6)))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)(v0_3)))) << 3)));
        if (*(int64_t*)((char*)(x0) + (((uint64_t)(uint32_t)(((int32_t)(v0_3)))) << 3)) == 0) {
        } else {
            loc_1899544:
            x0 = (int64_t)(*(int32_t*)(x19));
            if (((int32_t)x2) != ((int32_t)(x0))) goto loc_189953c;
            x5 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x30))) - 1))));
            x7 = (int64_t)(*(int32_t*)((char*)(x19) + 0x30));
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x30))) - 1));
            if ((x5 & (1ULL << 31)) == 0) {
                x3 = 0;
                x6 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                loc_1899578: // loop header
                auto v7_1 = (((int32_t)((((int32_t)x5) - ((int32_t)x3)))) + ((uint32_t)(((int32_t)((((int32_t)x5) - ((int32_t)x3))))) >> 31));
                auto v7_2 = *(int64_t*)((char*)(x6) + (((int64_t)((uint64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v7_1))) >> 1))) << 32)) >> 29));
                x0 = (int64_t)((x6 + (((int64_t)((uint64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v7_1))) >> 1))) << 32)) >> 29)));
                x2 = (int64_t)((((int32_t)x3) + ((int32_t)(((int32_t)(v7_1))) >> 1)));
                if ((uint64_t)(x1) < (uint64_t)(v7_2)) goto loc_189956c;
                if ((nzcv & 6u) != 2u) goto loc_18995b4;
                x3 = (int64_t)((((int32_t)x2) + 1));
                if (((int32_t)x5) >= ((int32_t)(x3))) goto loc_1899578;
            }
        }
        loc_18995a8:
        return x0;
        loc_189953c: // loop header
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if (x19 == 0) goto loc_18995a8;
        goto loc_1899544;
        loc_189956c: // loop header
        x5 = (int64_t)((((int32_t)x2) - 1));
        if (((int32_t)(x5)) < ((int32_t)x3)) goto loc_18995a8;
        goto loc_1899578;
        loc_18995b4:
        x6 = (int64_t)((x6 + (0xfffffffffffffff8 + (((uint32_t)(((int32_t)x7))) << 3))));
        if ((uint64_t)(x6) > (uint64_t)(x0)) {
            auto call_12_1 = memmove@plt(x0, (x0 + 8), ((((x6 + 7) - (x0 + 8)) & 0xfffffffffffffff8) + 8));
            x0 = (int64_t)(call_12_1);
        }
        *(int32_t*)((char*)(x19) + 0x30) = ((int32_t)x20);
        return x0;
        // 0x1899500..0x18995f0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x189a9dc (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(*(int64_t*)(0x260f638)) + 0xc30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x260f638)) + 0xc30))) - 1)));
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x260f638)) + 0xc30))) - 1));
        x21 = (int64_t)(*(int64_t*)(0x260f638));
        if (((int32_t)(x0)) != 0) {
            return x0;
        }
        x0 = (int64_t)((*(int32_t*)((char*)(x21) + 0xc28) + (*(int32_t*)((char*)(x21) + 0xc28) << 1)));
        x2 = (int64_t)(*(int32_t*)((char*)(x21) + 0xc28));
        x3 = (int64_t)(*(int64_t*)((char*)(x21) + 0xc20));
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xc20));
        if (x0 == 0) {
        } else {
            loc_189aa50: // loop header
            x1 = (int64_t)(*(int32_t*)(x19));
            if (((int32_t)(x1)) != 0) goto loc_189aa34;
            auto call_7_1 = sub_1899a3c(x21, *(int64_t*)((char*)(x19) + 0x8), *(int32_t*)((char*)(x19) + 0x10));
            auto v7_2 = (*(int64_t*)((char*)(x21) + 0xc20) + ((*(int32_t*)((char*)(x21) + 0xc28) + (*(int32_t*)((char*)(x21) + 0xc28) << 1)) << 3));
            x0 = (int64_t)(call_7_1);
            x2 = (int64_t)(*(int32_t*)((char*)(x21) + 0xc28));
            x3 = (int64_t)(*(int64_t*)((char*)(x21) + 0xc20));
            x19 = (int64_t)((x19 + 24));
            if (x19 != v7_2) goto loc_189aa50;
        }
        loc_189aa84:
        *(int32_t*)((char*)(x21) + 0xc28) = 0;
        return x0;
        loc_189aa34: // loop header
        if (((int32_t)x1) != 1) {
            loc_189aa3c: // loop header
            x19 = (int64_t)((x19 + 24));
            if (x19 == (x3 + ((x2 + (x2 << 1)) << 3))) goto loc_189aa84;
            goto loc_189aa50;
        }
        auto v9_1 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(*(int64_t*)((char*)(x19) + 0x8)))) * (uint64_t)(uint32_t)(0x15390949))) >> 32);
        auto v9_2 = (((int32_t)(((uint32_t)(((int32_t)(v9_1))) >> 4))) + (((int32_t)(((uint32_t)(((int32_t)(v9_1))) >> 4))) << 1));
        auto v9_3 = (((int32_t)(*(int64_t*)((char*)(x19) + 0x8))) - ((int32_t)((((int32_t)(((uint32_t)(((int32_t)(v9_1))) >> 4))) + (((int32_t)(v9_2)) << 6)))));
        x0 = (int64_t)((x21 + (v9_3 << 3)));
        x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x4 = (int64_t)(*(int64_t*)((char*)((x21 + (v9_3 << 3))) + 0x610));
        if (*(int64_t*)((char*)(x0) + 0x610) == 0) goto loc_189aa3c;
        if (x1 != *(int64_t*)(x4)) {
            x20 = (int64_t)(x4);
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x20 == 0) goto loc_189aa3c;
                x0 = (int64_t)(*(int64_t*)(x20));
            } while (x1 != x0);
            x0 = (int64_t)(*(int32_t*)((char*)(x21) + 0xc30));
            if (((int32_t)(x0)) > 0) {
                *(uint8_t*)((char*)(x20) + 0x14) = 0;
                goto loc_189aa3c;
            }
            loc_189ab10:
            x0 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
            if (x0 != 0) goto loc_189ab00;
            loc_189ab18: // loop header
            sub_1899500(x21, x20);
            auto call_19_2 = sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)), x20);
            x0 = (int64_t)(call_19_2);
            x2 = (int64_t)(*(int32_t*)((char*)(x21) + 0xc28));
            x3 = (int64_t)(*(int64_t*)((char*)(x21) + 0xc20));
            goto loc_189aa3c;
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xc30))) > 0) {
            *(uint8_t*)((char*)(x4) + 0x14) = 0;
            goto loc_189aa3c;
        }
        *(int64_t*)((char*)(x0) + 0x610) = *(int64_t*)((char*)(x4) + 0x8);
        x20 = (int64_t)(x4);
        goto loc_189ab48;
        loc_189ab00: // loop header
        if (x1 != *(int64_t*)(x0)) {
            x4 = (int64_t)(x0);
            goto loc_189ab10;
        }
        *(int64_t*)((char*)(x4) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
        loc_189ab48: // loop header
        *(int32_t*)((char*)(x21) + 0xc18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0xc18))) - 1)));
        goto loc_189ab18;
        // 0x189a9dc..0x189ab80: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x189ad68 (140 bytes, 35 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189ad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x19 = (int64_t)(*(int64_t*)(x0));
            x20 = 0;
            x21 = (int64_t)(x0);
            x22 = (int64_t)(x1);
            if (x229 == 0) goto loc_189add0;
            loc_189ad90: // loop header
            if (x19 != 0) {
                auto call_3_1 = sub_189ab80(x19, x22);
                x0 = (int64_t)(call_3_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x19 != 0) goto loc_189ad90;
                loc_189ada8: // loop header
                x20 = (int64_t)((((int32_t)x20) + 1));
                if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(192)) goto loc_189adc4;
            }
        }
        return x0;
        loc_189adc4:
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x20))) << 3)));
        if (x19 != 0) goto loc_189ad90;
        goto loc_189ada8;
        loc_189add0:
        x0 = (int64_t)((x0 + 8));
        x20 = 1;
        do {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 != 0) goto loc_189ad90;
            x0 = (int64_t)((x0 + 8));
            x20 = (int64_t)((((int32_t)x20) + 1));
        } while (((int32_t)(x20)) != 193);
        goto loc_189ad90;
        // 0x189ad68..0x189adf4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x189adf4 (556 bytes, 139 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        sub_189ab80(arg0, 0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) == 0) {
            loc_189ae1c: // loop header
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) + (*(int32_t*)((char*)(arg0) + 0x58) << 4)));
            if (x19 != (x19 + (*(int32_t*)((char*)(arg0) + 0x58) << 4))) {
                x22 = (int64_t)(g_data_0x1885a74);
                x23 = 0x1885a74;
                loc_189ae70:
                sub_188599c(*(int64_t*)((char*)(x19) + 0x8));
                x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x2 == 0) goto loc_189ae64;
                x3 = (int64_t)(*(int64_t*)(*(int64_t*)(x2)));
                if (x3 == x22) goto loc_189ae48;
                ((auto(*)(...))(x3))(x2);
                goto loc_189ae50;
            }
            loc_189aea4:
            if (x21 != 0) {
                *(int32_t*)((char*)(arg0) + 0x58) = 0;
                sub_17e6f60(*(int32_t*)(0x255b734), x21);
                *(int64_t*)((char*)(arg0) + 0x50) = 0;
                *(int32_t*)((char*)(arg0) + 0x5c) = 0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x1 != 0) {
                *(int32_t*)((char*)(arg0) + 0x30) = 0;
                sub_17e6f60(*(int32_t*)(0x255b734));
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                *(int32_t*)((char*)(arg0) + 0x34) = 0;
                *(int64_t*)((char*)(arg0) + 0x38) = 0x1885dc8;
                x0 = 0x1885dc8;
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) + (*(int32_t*)((char*)(arg0) + 0x58) << 4)));
                if (x19 == (x19 + (*(int32_t*)((char*)(arg0) + 0x58) << 4))) goto loc_189b018;
                loc_189af0c: // loop header
                x22 = (int64_t)(g_data_0x1885a74);
                x23 = 0x1885a74;
                loc_189af4c:
                sub_188599c(*(int64_t*)((char*)(x19) + 0x8));
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                x2 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x0 == 0) goto loc_189af40;
                x1 = (int64_t)(*(int64_t*)(*(int64_t*)(x2)));
                if (x1 == x22) goto loc_189af24;
                ((auto(*)(...))(x1))(x2);
                goto loc_189af2c;
            }
            *(int64_t*)((char*)(arg0) + 0x38) = 0x1885dc8;
            x0 = 0x1885dc8;
            x19 = (int64_t)(x1);
            x21 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x58) << 4));
            if (x21 != 0) goto loc_189af0c;
            loc_189afc4:
            return x0;
        }
        sub_187f890(*(int64_t*)(0x260f648), arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_189ae1c;
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        return sub_189be44();
        loc_189ae48: // loop header
        *(int64_t*)(x2) = x23;
        sub_188599c();
        loc_189ae50: // loop header
        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)), *(int64_t*)((char*)(x19) + 0x8));
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        loc_189ae64: // loop header
        x19 = (int64_t)((x19 + 16));
        if (x21 == x19) goto loc_189aea0;
        goto loc_189ae70;
        loc_189aea0:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        goto loc_189aea4;
        loc_189af24: // loop header
        *(int64_t*)(x2) = x23;
        sub_188599c();
        loc_189af2c: // loop header
        auto call_16_1 = sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x588)), *(int64_t*)((char*)(x19) + 0x8));
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        x0 = (int64_t)(call_16_1);
        loc_189af40: // loop header
        x19 = (int64_t)((x19 + 16));
        if (x21 == x19) goto loc_189af7c;
        goto loc_189af4c;
        loc_189af7c:
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        loc_189af80: // loop header
        if (x1 != 0) {
            *(int32_t*)((char*)(arg0) + 0x58) = 0;
            return sub_17e6f60(*(int32_t*)(0x255b734));
        }
        goto loc_189afc4;
        loc_189b018:
        x1 = (int64_t)(x19);
        goto loc_189af80;
        // 0x189adf4..0x189b020: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x189b020 (2512 bytes, 628 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189b020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = 0;
        if (*(int64_t*)(x0) != 0) {
            loc_189b044: // loop header
            loc_189b07c:
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x21 != 0) goto loc_189b04c;
            x1 = (int64_t)((((int32_t)x22) + 1));
            if ((uint64_t)(((int32_t)(x1))) > (uint64_t)(192)) {
                loc_189b090: // loop header
                *(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)) = 0;
                *(int32_t*)((char*)(arg0) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x608))) - 1)));
                sub_189adf4(x20, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x608))) - 1));
                sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)))), x20);
                loc_189b0bc: // loop header
                x20 = (int64_t)((arg0 + 1552));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
                x24 = 0;
                if (x21 == 0) goto loc_189b1e8;
                loc_189b0cc: // loop header
                loc_189b104:
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x22 != 0) goto loc_189b0d4;
                x3 = (int64_t)((((int32_t)x24) + 1));
                if ((uint64_t)(((int32_t)(x3))) <= (uint64_t)(192)) goto loc_189b1c0;
                loc_189b118: // loop header
                *(int64_t*)((char*)(x20) + (((uint64_t)(uint32_t)(((int32_t)x24))) << 3)) = 0;
                *(int32_t*)((char*)(x20) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x608))) - 1)));
                sub_1899500(arg0, x21, (((int32_t)(*(int32_t*)((char*)(x20) + 0x608))) - 1));
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)), x21);
                loc_189b144: // loop header
                x20 = (int64_t)((arg0 + 3104));
                if (*(int64_t*)((char*)(arg0) + 0xc20) != 0) {
                    *(int32_t*)((char*)(arg0) + 0xc28) = 0;
                    sub_17e6f60(*(int32_t*)(0x255b734));
                    *(int64_t*)((char*)(arg0) + 0xc20) = 0;
                    *(int32_t*)((char*)(x20) + 0xc) = 0;
                }
                return 1;
            }
            loc_189b190:
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)x1))) << 3)));
            if (x21 == 0) goto loc_189b184;
            *(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)) = 0;
            *(int32_t*)((char*)(arg0) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x608))) - 1)));
            x0 = (int64_t)(x20);
            x22 = (int64_t)(((int32_t)x1));
            goto loc_189b060;
        }
        x0 = (int64_t)((x0 + 8));
        x22 = 1;
        do {
            x20 = (int64_t)(*(int64_t*)(x0));
            if (x20 != 0) goto loc_189b044;
            x0 = (int64_t)((x0 + 8));
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (((int32_t)(x22)) != 193);
        goto loc_189b0bc;
        loc_189b04c: // loop header
        *(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)x22))) << 3)) = x21;
        *(int32_t*)((char*)(arg0) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x608))) - 1)));
        x0 = (int64_t)(x20);
        loc_189b060: // loop header
        sub_189adf4(x0, *(int64_t*)((char*)(x23) + 0x588));
        sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)))), x20);
        x20 = (int64_t)(x21);
        goto loc_189b07c;
        loc_189b0d4: // loop header
        *(int64_t*)((char*)(x20) + (((uint64_t)(uint32_t)(((int32_t)x24))) << 3)) = x22;
        *(int32_t*)((char*)(x20) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x608))) - 1)));
        loc_189b0ec: // loop header
        sub_1899500();
        sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x23) + 0x588)), x21);
        x21 = (int64_t)(x22);
        goto loc_189b104;
        loc_189b184: // loop header
        x1 = (int64_t)((((int32_t)x1) + 1));
        if (((int32_t)(x1)) == 193) goto loc_189b090;
        goto loc_189b190;
        do {
            x3 = (int64_t)((((int32_t)x3) + 1));
            if (((int32_t)(x3)) == 193) goto loc_189b118;
            loc_189b1c0:
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + (((uint64_t)(uint32_t)(((int32_t)x3))) << 3)));
        } while (x22 == 0);
        *(int64_t*)((char*)(x20) + (((uint64_t)(uint32_t)(((int32_t)x24))) << 3)) = 0;
        *(int32_t*)((char*)(x20) + 0x608) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x608))) - 1)));
        x24 = (int64_t)(((int32_t)x3));
        goto loc_189b0ec;
        loc_189b1e8:
        x0 = (int64_t)((arg0 + 1560));
        x24 = 1;
        do {
            x21 = (int64_t)(*(int64_t*)(x0));
            if (x21 != 0) goto loc_189b0cc;
            x0 = (int64_t)((x0 + 8));
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while (((int32_t)(x24)) != 193);
        goto loc_189b144;
        // 0x189b020..0x189b9f0: 628 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 43 stack-frame save/restore/adjust; 171 basic blocks (19 unwind)
    }

    // helper @ 0x189d3e8 (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189d3e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_38 = 0;
        sub_1829608(arg0);
        *(int64_t*)(arg0) = 0x189cef0;
        *(uint8_t*)((char*)((arg0 + 4096)) + 0x2e4) = 0;
        pthread_mutexattr_init@plt(&local_38, 0x189cef0);
        pthread_mutexattr_settype@plt(&local_38, 1);
        pthread_mutex_init@plt(((arg0 + 4096) + 744), &local_38);
        pthread_mutexattr_destroy@plt(&local_38);
        *(int32_t*)((char*)(arg0) + 0x1328) = 0;
        *(int32_t*)((char*)(arg0) + 0x132c) = 0;
        *(int32_t*)((char*)(arg0) + 0x1330) = 0;
        sub_18c60c0(((arg0 + 4096) + 832));
        *(int64_t*)(((arg0 + 4096) + 724)) = 0;
        *(int64_t*)((char*)(((arg0 + 4096) + 724)) + 0x8) = 0;
        *(int64_t*)(&g_data_0x260fc48) = 0;
        return page_0x260f000;
        // 0x189d3e8..0x189d4cc: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x189da2c (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189da2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x189da2c..0x189da30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x189da30 (68 bytes, 17 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189da30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 40));
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            *(int32_t*)((char*)(x0) + 0x30) = 0;
            auto call_1_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(x0) + 0x28) = 0;
            *(int32_t*)((char*)(x20) + 0xc) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x189da30..0x189da74: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x189db30 (960 bytes, 240 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189db30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))))))), (uint32_t)(((int32_t)(arg1)))); // 0x189db54
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if ((nzcv & 6u) != 2u) {
            x2 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x40));
            x21 = 1;
            s8 = (float)(*(float*)((char*)(arg0) + 0xc));
            loc_189db68: // loop header
            if ((((int32_t)x2) & 1) != 0) {
                float fv3_1 = std::bit_cast<float>(((int32_t)((((int32_t)((((int32_t)(std::bit_cast<uint32_t>(s8))) & 0x7fffff))) + 0x3f800000))));
                float fv3_2 = (((float)((int32_t)(((int32_t)((((uint64_t)(std::bit_cast<uint32_t>(s8)) >> 23) & 0xff)))))) - 127.0f);
                float fv3_3 = ((fv3_2 * 0.6931472f) + ((((fv3_1 - 1.0f) / (fv3_1 + 1.0f)) + ((fv3_1 - 1.0f) / (fv3_1 + 1.0f))) * (1.0f + ((((fv3_1 - 1.0f) / (fv3_1 + 1.0f)) * ((fv3_1 - 1.0f) / (fv3_1 + 1.0f))) * 0.33333334f))));
                s8 = (float)(((fv3_3 * 0.4342945f) * 20.0f));
            }
            *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) | 2)));
            *(float*)((char*)(arg0) + 0x10) = s8;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (*(int32_t*)((char*)(arg0) + 0x30) != 0) {
                do {
                    ((RtObject*)(*(int64_t*)(x20)))->vfunc_0(*(int64_t*)(arg0), ((int32_t)x21), s8);
                    nzcv = arm64_sub_nzcv64((uint64_t)((x20 + 0x8)), (uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) + (*(int32_t*)((char*)(arg0) + 0x30) << 3)))); // 0x189dc14
                    x20 = (int64_t)((x20 + 0x8));
                } while ((nzcv & 4u) == 0u);
            }
            return ((int32_t)x21);
        }
        x2 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x40));
        if ((((int32_t)(x2)) & (1ULL << 2)) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x44), 0.0f); // 0x189dc40
            s0 = (float)(*(float*)((char*)(arg0) + 0x44));
            if (s0 != 0.0f) {
                float fv9_1 = (*(float*)((char*)(arg0) + 0xc) + (s0 * (*(float*)((char*)(arg0) + 0x10) - *(float*)((char*)(arg0) + 0xc))));
                x21 = 0;
                s8 = (float)(fv9_1);
                goto loc_189db68;
            }
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x1))); // 0x189dc60
        s2 = (float)(0.0f);
        if ((nzcv & 2u) != 0u) {
            *(float*)((char*)(arg0) + 0x1c) = s2;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)))), (uint32_t)8U); // 0x189dc74
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
            s0 = (float)(*(float*)((char*)(arg0) + 0x8));
            s3 = (float)(*(float*)((char*)(arg0) + 0xc));
            if ((nzcv & 6u) == 2u) {
                loc_189dc84: // loop header
                x21 = 0;
                s8 = (float)(0.0f);
                goto loc_189db68;
            }
            loc_189dc90: // loop header
            auto v13_1 = (g_data_0x189dca8 + (((int8_t)(((int32_t)(*(uint8_t*)((char*)(g_data_0x1c80684) + ((uint64_t)(uint32_t)(((int32_t)x0)))))))) << 2));
            switch (((uint32_t)(((int32_t)(v13_1))))) { // jump table @ 0x1c80684
                case 0: goto loc_189dde8;
                case 1: goto loc_189de20;
                case 2: goto loc_189ddc4;
                case 3: goto loc_189dd78;
                case 4: goto loc_189dd68;
                case 5: goto loc_189dd30;
                case 6: goto loc_189dd0c;
                case 7: goto loc_189dcd4;
                case 8: goto loc_189de08;
                default: goto loc_189dc84;
            }
            loc_189dde8:
            x21 = 0;
            s8 = (float)((s3 + (((1.0f - s2) * ((1.0f - s2) * (1.0f - s2))) * (s0 - s3))));
            goto loc_189db68;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)))), (uint32_t)8U); // 0x189dcb8
        float fv14_1 = (((float)((uint32_t)(((int32_t)((((int32_t)x1) - ((int32_t)x0))))))) / ((float)((uint32_t)(((int32_t)x3)))));
        *(float*)((char*)(arg0) + 0x1c) = fv14_1;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
        s0 = (float)(*(float*)((char*)(arg0) + 0x8));
        s2 = (float)(fv14_1);
        s3 = (float)(*(float*)((char*)(arg0) + 0xc));
        if ((nzcv & 6u) == 2u) goto loc_189dc84;
        goto loc_189dc90;
        loc_189dcd4:
        float fv16_1 = (-0.49991244f + (((s2 * 1.5707964f) * (s2 * 1.5707964f)) * (0.04148775f + (((s2 * 1.5707964f) * (s2 * 1.5707964f)) * -0.0012712094f))));
        x21 = 0;
        s8 = (float)((s3 + ((0.9999933f + (((s2 * 1.5707964f) * (s2 * 1.5707964f)) * fv16_1)) * (s0 - s3))));
        goto loc_189db68;
        loc_189dd0c:
        x21 = 0;
        s8 = (float)((s0 + (((s2 * (s2 + 1.0f)) * 0.5f) * (s3 - s0))));
        goto loc_189db68;
        loc_189dd30:
        float fv18_1 = (0.2476748f + (((s2 * 3.1415927f) * (s2 * 3.1415927f)) * (-0.01961384f + (((s2 * 3.1415927f) * (s2 * 3.1415927f)) * 0.000484834f))));
        x21 = 0;
        s8 = (float)((s0 + ((0.00069670216f + (((s2 * 3.1415927f) * (s2 * 3.1415927f)) * fv18_1)) * (s3 - s0))));
        goto loc_189db68;
        loc_189dd68:
        x21 = 0;
        s8 = (float)((s0 + (s2 * (s3 - s0))));
        goto loc_189db68;
        loc_189dd78:
        nzcv = arm64_fcmp_nzcv(s2, 0.5f); // 0x189dd7c
        if (s2 > 0.5f) {
            float fv21_1 = (0.0041531627f + (((3.1415927f - (s2 * 3.1415927f)) * (3.1415927f - (s2 * 3.1415927f))) * -0.00009181827f));
            float fv21_2 = (0.4999983f + (((3.1415927f - (s2 * 3.1415927f)) * (3.1415927f - (s2 * 3.1415927f))) * (-0.08332414f + (((3.1415927f - (s2 * 3.1415927f)) * (3.1415927f - (s2 * 3.1415927f))) * fv21_1))));
            x21 = 0;
            s8 = (float)((s0 + ((1.0f - ((3.1415927f - (s2 * 3.1415927f)) * fv21_2)) * (s3 - s0))));
            goto loc_189db68;
        }
        float fv26_1 = (-0.08332414f + (((s2 * 3.1415927f) * (s2 * 3.1415927f)) * (0.0041531627f + (((s2 * 3.1415927f) * (s2 * 3.1415927f)) * -0.00009181827f))));
        float fv26_2 = (s0 + (((s2 * 3.1415927f) * (0.4999983f + (((s2 * 3.1415927f) * (s2 * 3.1415927f)) * fv26_1))) * (s3 - s0)));
        x21 = 0;
        s8 = (float)(fv26_2);
        goto loc_189db68;
        loc_189ddc4:
        x21 = 0;
        s8 = (float)((s0 + (((s2 * (s2 - 3.0f)) * 0.5f) * (s0 - s3))));
        goto loc_189db68;
        loc_189de08:
        x21 = 0;
        s8 = (float)((s0 + ((s2 * (s2 * s2)) * (s3 - s0))));
        goto loc_189db68;
        loc_189de20:
        float fv25_1 = (-0.16664828f + (((s2 * 1.5707964f) * (s2 * 1.5707964f)) * (0.008306325f + (((s2 * 1.5707964f) * (s2 * 1.5707964f)) * -0.00018363654f))));
        float fv25_2 = (s0 + (((s2 * 1.5707964f) * (0.9999966f + (((s2 * 1.5707964f) * (s2 * 1.5707964f)) * fv25_1))) * (s3 - s0)));
        x21 = 0;
        s8 = (float)(fv25_2);
        goto loc_189db68;
        // 0x189db30..0x189def0: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x189e200 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189e200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x14) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        *(int32_t*)(arg0) = 0;
        return;
        // 0x189e200..0x189e220: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x189e220 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189e220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x189e220..0x189e224: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x189e224 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189e224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(x1)) != 0) {
            x0 = (int64_t)((((uint64_t)(x1) & 0xffffffff) << 3));
            x19 = (int64_t)(((int32_t)x1));
            loc_189e248: // loop header
            *(int32_t*)(arg0) = ((int32_t)x19);
            auto call_2_1 = sub_17e6d90(*(int32_t*)(0x255b734), x0);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            x21 = 0x255b734;
            x22 = (int64_t)((arg0 + 0x8));
            if (call_2_1 == 0) {
                loc_189e2a0:
                return 52;
            }
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x19);
            x23 = 1;
            x24 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x24)) != 0) goto loc_189e2bc;
            loc_189e27c: // loop header
            return ((int32_t)x23);
        }
        x0 = 2040;
        x19 = 255;
        goto loc_189e248;
        loc_189e2bc:
        auto call_7_1 = sub_17e6d90(*(int32_t*)(x21), (((uint64_t)(x24) & 0xffffffff) << 3));
        *(int64_t*)((arg0 + 24)) = call_7_1;
        x20 = (int64_t)((arg0 + 24));
        if (call_7_1 == 0) goto loc_189e2a0;
        *(int32_t*)((char*)(x20) + 0xc) = ((int32_t)x24);
        goto loc_189e27c;
        // 0x189e224..0x189e2dc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x189e2dc (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189e2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            loc_189e300: // loop header
            if (x1 != 0) {
                *(int32_t*)((char*)(arg0) + 0x10) = 0;
                sub_17e6f60(*(int32_t*)(0x255b734));
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int32_t*)((char*)(arg0) + 0x14) = 0;
            }
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
            if (((int32_t)(x0)) != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                do {
                    auto v6_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x18))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x14))));
                    sub_189db30(*(int64_t*)(x21), v6_1, *(int32_t*)((char*)(*(int64_t*)(x21)) + 0x18));
                    sub_189da30(*(int64_t*)(x21));
                    sub_189da2c(*(int64_t*)(x21), *(int64_t*)((char*)(x22) + 0x588));
                    sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)))), *(int64_t*)(x21));
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (*(int32_t*)((char*)(arg0) + 0x20) << 3)));
                    x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    x21 = (int64_t)((x21 + 0x8));
                } while (x21 != x0);
                loc_189e380: // loop header
                if (x1 != 0) {
                    *(int32_t*)((char*)(arg0) + 0x20) = 0;
                    auto call_8_1 = sub_17e6f60(*(int32_t*)(0x255b734));
                    *(int64_t*)((char*)(arg0) + 0x18) = 0;
                    *(int32_t*)((char*)(arg0) + 0x24) = 0;
                    x0 = (int64_t)(call_8_1);
                }
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_189e380;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        do {
            auto v12_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x18))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x14))));
            sub_189db30(*(int64_t*)(x21), v12_1, *(int32_t*)((char*)(*(int64_t*)(x21)) + 0x18));
            sub_189da30(*(int64_t*)(x21));
            sub_189da2c(*(int64_t*)(x21), *(int64_t*)((char*)(x22) + 0x588));
            sub_17e6f60(((int32_t)(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)))), *(int64_t*)(x21));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x21 + 0x8));
        } while (x21 != (x1 + (*(int32_t*)((char*)(arg0) + 0x10) << 3)));
        goto loc_189e300;
        // 0x189e2dc..0x189e4cc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x189eea8 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_189eea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int32_t*)(&g_data_0x260fc58) = 0;
        *(int32_t*)((char*)((g_data_0x260fc58 + 8)) + 0x20) = 0;
        *(int32_t*)((char*)((g_data_0x260fc58 + 8)) + 0x1c) = -1;
        *(int64_t*)((char*)((g_data_0x260fc58 + 8)) + 0x10) = 0;
        auto call_0_1 = sub_17e6d90(*(int32_t*)(0x255b734), 2048, -1);
        *(int64_t*)((char*)((g_data_0x260fc58 + 8)) + 0x28) = call_0_1;
        x0 = (int64_t)(call_0_1);
        x3 = (int64_t)(call_0_1);
        x19 = (int64_t)((g_data_0x260fc58 + 8));
        x21 = (int64_t)(g_data_0x260fc58);
        if (x0 != 0) {
            *(int64_t*)((char*)(x19) + 0x10) = x0;
            *(int32_t*)((char*)(x19) + 0x18) = 64;
            x1 = (int64_t)(x3);
            x2 = (int64_t)((x3 + 2048));
            do {
                *(int64_t*)((char*)((x1 + 32)) - 0x20) = (x1 + 32);
                x1 = (int64_t)((x1 + 32));
            } while (x1 != x2);
            *(int64_t*)((char*)(x3) + 0x7e0) = 0;
            *(int64_t*)((char*)((x20 + 3160)) + 0x8) = 0;
            *(int64_t*)((char*)((x20 + 3160)) + 0x10) = 0;
            return sub_18b6950();
        }
        *(int64_t*)((char*)(x19) + 0x8) = x3;
        *(int64_t*)((char*)(x21) + 0x8) = x0;
        return 52;
        // 0x189eea8..0x189ef58: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x18a0c90 (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18a0c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(g_data_0x260fc58);
        x19 = (int64_t)(*(int64_t*)((char*)(g_data_0x260fc58) + 0x48));
        x20 = (int64_t)(g_data_0x260fc58);
        if (*(int64_t*)((char*)(x0) + 0x48) == 0) {
        } else {
            loc_18a0d24:
            x0 = (int64_t)(x19);
            x1 = 0;
            x2 = 1;
            x3 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            x21 = (int64_t)((x20 + 56));
            if (*(int64_t*)((char*)(x0) + 0x38) != 0) goto loc_18a0cc0;
            *(int64_t*)((char*)(x20) + 0x40) = x3;
            goto loc_18a0cc0;
        }
        do {
            return x0;
            loc_18a0cc0: // loop header
            *(int64_t*)((char*)(x21) + 0x10) = x3;
            *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) - 1)));
            x0->vfunc_0(x1, x2, (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) - 1));
            sub_1845cdc(x19);
            x19->vfunc_4(0);
            x19->vfunc_1(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x8), 0x255b734);
            auto call_2_5 = sub_17e6f60(((int32_t)(*(int32_t*)(0x255b734))), x19);
            x0 = (int64_t)(call_2_5);
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        } while (x19 == 0);
        goto loc_18a0d24;
        // 0x18a0c90..0x18a0d58: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x18a0d58 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_18a0d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_18b6994();
        sub_18a0c90();
        *(int64_t*)((char*)(g_data_0x260fc58) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x260fc58) + 0x40) = 0;
        *(int32_t*)((char*)(g_data_0x260fc58) + 0x38) = 0;
        x19 = (int64_t)(g_data_0x260fc58);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x24))) == 0) {
            loc_18a0d8c: // loop header
            auto call_1_1 = sub_1863d70(((x20 + 3160) + 80));
            *(int64_t*)((char*)((x20 + 3160)) + 0x70) = 0;
            *(int64_t*)((char*)((x20 + 3160)) + 0x78) = 0;
            return call_1_1;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if (x0 != 0) {
            do {
                *(int64_t*)((char*)(x19) + 0x8) = *(int64_t*)(x0);
                x3 = (int64_t)((x19 + 8));
                x5 = (int64_t)(*(int64_t*)(x0));
                if (x0 == *(int64_t*)((char*)(x19) + 0x10)) goto loc_18a0ebc;
                loc_18a0ddc: // loop header
                x2 = (int64_t)((*(int64_t*)((char*)(x3) + 0x28) + (((uint64_t)(*(int32_t*)((char*)(x3) + 0x18)) & 0xffffffff) << 5)));
                if ((uint64_t)(*(int64_t*)((char*)(x3) + 0x28)) <= (uint64_t)(x0)) {
                    if ((uint64_t)(x0) < (uint64_t)(x2)) goto loc_18a0ea8;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                loc_18a0e0c: // loop header
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) - 1)));
            } while (x0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(((x20 + 3160) + 8)) + 0x10));
        x1 = (int64_t)(((x20 + 3160) + 8));
        x19 = (int64_t)((x20 + 3160));
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
            do {
                x2 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
                x21 = (int64_t)(*(int64_t*)(x0));
                if ((uint64_t)(x0) >= (uint64_t)(x3)) {
                    x4 = (int64_t)(x3);
                    if ((uint64_t)(x0) < (uint64_t)((x4 + (((uint64_t)(x2) & 0xffffffff) << 5)))) goto loc_18a0e6c;
                }
                sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x22) + 0x588)));
                x4 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                loc_18a0e6c:
                x0 = (int64_t)(x21);
                x3 = (int64_t)(x4);
            } while (x0 != 0);
            loc_18a0e78: // loop header
            if (x4 != 0) {
                sub_17e6f60(*(int32_t*)(0x255b734), x4);
            }
            *(int64_t*)((char*)((x20 + 3160)) + 0x8) = 0;
            *(int32_t*)((char*)((x20 + 3160)) + 0x20) = 0;
            *(int32_t*)((char*)((x20 + 3160)) + 0x24) = 0;
            *(int64_t*)((char*)((x20 + 3160)) + 0x10) = 0;
            goto loc_18a0d8c;
        }
        x4 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
        goto loc_18a0e78;
        loc_18a0ea8:
        *(int64_t*)(x0) = *(int64_t*)((char*)(x3) + 0x10);
        *(int64_t*)((char*)(x3) + 0x10) = x0;
        x0 = (int64_t)(x5);
        goto loc_18a0e0c;
        loc_18a0ebc:
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        goto loc_18a0ddc;
        // 0x18a0d58..0x18a0ecc: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x18a55c8 (20 bytes, 5 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a55c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(&g_data_0x260fce0) = 0;
        return page_0x260f000;
        // 0x18a55c8..0x18a55dc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18a55dc (400 bytes, 100 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a55dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_post@plt(arg0);
        // 0x18a55dc..0x18a576c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x18a576c (96 bytes, 24 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a576c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x10) = 1;
        x20 = (int64_t)(g_data_0x260fcd8);
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            sem_post@plt();
            pthread_join@plt(*(int64_t*)((char*)(x20) + 0x8), 0);
            *(int64_t*)((char*)(x20) + 0x8) = 0;
        }
        sem_destroy@plt(arg0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return sem_init@plt(arg0, 0, 0);
        // 0x18a576c..0x18a57cc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x18a57cc (428 bytes, 107 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a57cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_28 = 0;
        auto call_0_1 = sub_17e6c6c();
        if (((int32_t)(((uint8_t)(((int32_t)(call_0_1)))))) == 0) {
            loc_18a57e4: // loop header
            x0 = 2;
            loc_18a57e8: // loop header
            return x0;
        }
        if (*(int64_t*)(0x260f498) == 0) goto loc_18a57e4;
        auto call_4_1 = sub_1846680();
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) != 1) goto loc_18a57e8;
        sub_18b7f78();
        auto call_5_2 = sub_185b79c((0x260f650 + 56), *(int32_t*)((char*)(0x260f650) + 0x34), 255, 0);
        x19 = 0x260f650;
        if (((int32_t)(call_5_2)) != 1) goto loc_18a57e4;
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(0x260f8c8) + 0x10)) + 0x30)));
        auto call_6_1 = sub_1841bcc(*(int32_t*)((char*)(*(int64_t*)((char*)(0x260f8c8) + 0x10)) + 0x30));
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(x0)) != 1) goto loc_18a57e8;
        auto call_7_1 = sub_1845ad0();
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(x0)) != 1) goto loc_18a57e8;
        local_28 = (int64_t)(x0);
        sub_188e2b4(x0);
        x0 = (int64_t)(local_28);
        goto loc_18a57e8;
        // 0x18a57cc..0x18a5978: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x18a5978 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a5978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(g_data_0x260fce8) + 0x20));
        x20 = (int64_t)(g_data_0x260fce8);
        if (x0 != 0) {
            x1 = (int64_t)(x0);
            loc_18a59a0: // loop header
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if (x0 != x1) {
                *(int64_t*)((char*)(0) + 0x8) = x19;
                __builtin_trap();
                return;
            }
            *(int64_t*)((char*)((x20 + 16)) + 0x10) = x19;
            x1 = (int64_t)((x20 + 16));
            if (x0 != *(int64_t*)((char*)(x1) + 0x8)) {
                *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) - 1)));
                sub_18467c8(x0, 0, (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) - 1));
                if (x19 == 0) goto loc_18a5a0c;
                loc_18a59e4: // loop header
                x0 = (int64_t)(x19);
                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                goto loc_18a59a0;
            }
            *(int64_t*)((char*)(x1) + 0x8) = 0;
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) - 1)));
            sub_18467c8(x0, 0, (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) - 1));
            if (x19 != 0) goto loc_18a59e4;
        }
        loc_18a5a0c:
        x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)((x22 + 3304)) + 0x8))) - 1));
        if (x20 >= 0) {
            x21 = (int64_t)((((int64_t)((uint64_t)(x20) << 32)) >> 29));
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0xce8)) + x21));
                x23 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(x24) + 0x7a8)));
                if (x19 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1e0));
                    if (x0 != 0) {
                        sub_18adfb0(x0, x19);
                    }
                    sub_18ad758(x19);
                    sub_17e6f60(((int32_t)x23), x19);
                }
                x20 = (int64_t)((((int32_t)x20) - 1));
                x21 = (int64_t)((x21 - 8));
            } while (((int32_t)(x20)) != -1);
        }
        *(int32_t*)((char*)((x22 + 3304)) + 0x8) = 0;
        return sub_1846600();
        // 0x18a5978..0x18a5a88: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x18a5b6c (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a5b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(((uint8_t)(((int32_t)(arg1)))));
        x2 = (int64_t)(*(int64_t*)(&g_data_0x260fce8));
        x5 = (int64_t)((*(int64_t*)(&g_data_0x260fce8) + (*(int32_t*)((char*)(g_data_0x260fce8) + 0x8) << 3)));
        if ((*(int32_t*)((char*)(g_data_0x260fce8) + 0x8) << 3) == 0) {
        } else {
            loc_18a5b9c: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x2)) + 0x34))) != ((int32_t)x0));
            int64_t prev_x2_3 = x2;
            x2 = (int64_t)((x2 + 8));
            x3 = (int64_t)(*(int64_t*)(prev_x2_3));
            if (cond_3) goto loc_18a5b94;
            auto v4_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x3) + 0xc8)))) & ~0x4ULL) | ((((uint32_t)(((int32_t)x1)) & 0x1ULL)) << 2));
            *(uint8_t*)((char*)(x3) + 0xc8) = ((int32_t)(v4_1));
            if (x5 != x2) goto loc_18a5b9c;
        }
        do {
            return x0;
            loc_18a5b94: // loop header
        } while (x5 == x2);
        goto loc_18a5b9c;
        // 0x18a5b6c..0x18a5bc8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x18a5bc8 (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a5bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(g_data_0x260fce8);
        x1 = (int64_t)(arg1);
        x4 = (int64_t)(*(int32_t*)((char*)(g_data_0x260fce8) + 0x8));
        x5 = (int64_t)(*(int64_t*)(&g_data_0x260fce8));
        x19 = (int64_t)(*(int64_t*)(&g_data_0x260fce8));
        x20 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (*(int32_t*)((char*)(x0) + 0x8) == 0) {
        } else {
            loc_18a5c08: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x34))) != ((int32_t)x20));
            x2 = (int64_t)(*(int64_t*)(x19));
            x19 = (int64_t)((x19 + 8));
            if (cond_3) goto loc_18a5bfc;
            auto v4_1 = (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x2) + 0xc9)))) & ~0x1fULL) | ((uint32_t)(((int32_t)x22)) & 0x1fULL));
            *(uint8_t*)((char*)(x2) + 0xc9) = ((int32_t)(v4_1));
            sub_18ac7fc(x2, x1, x2, v4_1);
            x0 = (int64_t)(g_data_0x260fce8);
            x4 = (int64_t)(*(int32_t*)((char*)(g_data_0x260fce8) + 0x8));
            x5 = (int64_t)(*(int64_t*)(&g_data_0x260fce8));
            if (x19 != (*(int64_t*)(&x0) + (*(int32_t*)((char*)(x0) + 0x8) << 3))) goto loc_18a5c08;
        }
        do {
            return x0;
            loc_18a5bfc: // loop header
        } while (x19 == (x5 + (x4 << 3)));
        goto loc_18a5c08;
        // 0x18a5bc8..0x18a5c58: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x18ad758 (128 bytes, 32 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18ad758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = 0x18ad758;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0x18ad7d8;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x0 != 0) {
            x0->vfunc_42(3);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x38)))->vfunc_3();
        }
        if (*(int64_t*)((char*)(arg0) + 0x48) != 0) {
            sub_17e6ee4(*(int32_t*)(0x255b740));
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        return sub_18ad5e8(arg0);
        // 0x18ad758..0x18ad7d8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x18adfb0 (124 bytes, 31 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18adfb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0;
        *(int32_t*)((char*)(arg0) + 0x1d8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d8))) - 1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        if (*(int64_t*)((char*)(x0) + 0x1b8) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x3) + 0x18));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_9();
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x18adfb0..0x18ae02c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x18b68dc (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18b68dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x4 = 0;
        int64_t local_18 = 0;
        local_18 = (int64_t)(arg1);
        sub_1846c78(arg1);
        x1 = (int64_t)(local_18);
        x2 = 3;
        x4 = 0;
        do {
            x2 = (int64_t)((((int32_t)x2) & ((int32_t)((((int32_t)x2) - 1)))));
            x4 = (int64_t)((((int32_t)x4) + 1));
        } while (x2 != 0);
        *(uint8_t*)((char*)(x1) + 0x4) = ((int32_t)x4);
        *(uint8_t*)((char*)(x1) + 0x5) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x1) + 0x5)))) & ~0xfULL) | ((uint32_t)(1) & 0xfULL))));
        auto v2_1 = (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) & ~0xfffff000ULL) | ((((uint32_t)(3) & 0xfffffULL)) << 12));
        *(int32_t*)((char*)(x1) + 0x4) = ((int32_t)(v2_1));
        return v2_1;
        // 0x18b68dc..0x18b6994: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x18b6994 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18b6994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_18a5874(arg0);
        // 0x18b6994..0x18b6998: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18c1f9c (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18c1f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0xc4);
        // 0x18c1f9c..0x18c1fa4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18c60c0 (124 bytes, 31 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18c60c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_38 = 0;
        *(int64_t*)(arg0) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        pthread_mutexattr_init@plt(&local_38);
        pthread_mutexattr_settype@plt(&local_38, 1);
        pthread_mutex_init@plt((arg0 + 16), &local_38);
        pthread_mutexattr_destroy@plt(&local_38);
        pthread_mutex_init@plt((arg0 + 56), 0);
        auto call_0_6 = pthread_cond_init@plt((arg0 + 96), 0);
        *(uint8_t*)((char*)(arg0) + 0x90) = 0;
        return call_0_6;
        // 0x18c60c0..0x18c613c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18ce4a0 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18ce4a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x0 = (int64_t)(*(uint16_t*)((char*)(x19) + 0x10));
            if (((int32_t)(x0)) == 1) goto loc_18ce4d4;
            *(uint16_t*)((char*)(x19) + 0x10) = ((int32_t)((((int32_t)x0) - 1)));
            x0 = (int64_t)((((int32_t)x0) - 1));
        }
        return x0;
        loc_18ce4d4:
        if (*(int64_t*)(x19) != 0) {
            *(int32_t*)((char*)(x19) + 0x8) = 0;
            sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)));
        }
        return sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x20) + 0x588)), x19);
        // 0x18ce4a0..0x18ce508: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x18ce508 (204 bytes, 51 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18ce508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int32_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x30) != 0) {
            *(int32_t*)((char*)(x0) + 0x38) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
            *(int32_t*)((char*)(arg0) + 0xc) = 0;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if ((((int32_t)(x0)) & (1ULL << 1)) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x20 != 0) {
                x0 = (int64_t)(*(uint16_t*)((char*)(x20) + 0x10));
                if (((int32_t)(x0)) == 1) goto loc_18ce5a4;
                *(uint16_t*)((char*)(x20) + 0x10) = ((int32_t)((((int32_t)x0) - 1)));
                x0 = (int64_t)((((int32_t)x0) - 1));
            }
            loc_18ce56c: // loop header
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x80) != 0) {
            *(int32_t*)((char*)(arg0) + 0x88) = 0;
            auto call_8_1 = sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(arg0) + 0x80) = 0;
            *(int32_t*)((char*)(arg0) + 0x8c) = 0;
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        loc_18ce5a4:
        if (*(int64_t*)(x20) != 0) {
            *(int32_t*)((char*)(x20) + 0x8) = 0;
            sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)));
        }
        auto call_12_1 = sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x21) + 0x588)), x20);
        x0 = (int64_t)(call_12_1);
        goto loc_18ce56c;
        // 0x18ce508..0x18ce5d4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x24e2ed0) ---
    //   [0] 0x16781a8  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver; deleting destructor (calls operator delete)
    //   [1] 0x1678248  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver; deleting destructor (calls operator delete)
    //   [2] 0x16780d8  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver; deleting destructor (calls operator delete)
    //   [3] 0x167826c  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver; deleting destructor (calls operator delete)
    //   [4] 0x16784c8  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [5] 0x1678528  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [6] 0x1678538  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [7] 0x167855c  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [8] 0x1678580  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [9] 0x1678704  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [10] 0x1678784  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [11] 0x16787b4  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [12] 0x16787e4  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [13] 0x1678844  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [14] 0x16788a4  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [15] 0x16788c8  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [16] 0x16788ec  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [17] 0x1678904  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [18] 0x1678914  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [19] 0x1678974  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [20] 0x16789e8  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [21] 0x16789fc  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [22] 0x1678a10  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [23] 0x1678a18  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [24] 0x167875c  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [25] 0x1678734  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [26] 0x1678b28  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
    //   [27] 0x1678b38  own implementation (rendered above); introduced by Sexy::WwiseInteractiveAudioDriver
};
