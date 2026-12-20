// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidGraphicsDriver | VTable: 0x24e2ab0 (32 virtual slots) | type_info 0x24e2bb0
// C++ name: Sexy::AndroidGraphicsDriver
// Inheritance (RTTI primary bases): Sexy::AndroidGraphicsDriver -> Sexy::IGraphicsDriver
// Output group: other
// All direct bases: Sexy::IGraphicsDriver@+0x0, Sexy::NativeDisplay@+0x8
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidGraphicsDriver : public Sexy_IGraphicsDriver {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_c48; // +0xc48
    int64_t ptr_c50; // +0xc50
    int64_t ptr_c58; // +0xc58
    int32_t i32_c60; // +0xc60
    int32_t i32_c64; // +0xc64
    int64_t ptr_cb0; // +0xcb0
    int64_t ptr_cb8; // +0xcb8

    // vtable[0] @ 0x1675654 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_AndroidGraphicsDriver;
        auto call_0_1 = pthread_mutex_destroy@plt((this + 3200));
        return call_0_1;
        // 0x1675654..0x1675680: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1675680 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_AndroidGraphicsDriver;
        pthread_mutex_destroy@plt((this + 3200));
        return operator_delete@plt(this);
        // 0x1675680..0x16756bc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x16756bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x16756bc..0x16756c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16756c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16756c4..0x16756cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16756cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_c64;
        // 0x16756cc..0x16756d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16756d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_c64 = ((int32_t)(arg1));
        return;
        // 0x16756d4..0x16756dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16756dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_c60;
        // 0x16756dc..0x16756e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16756e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_c60 = ((int32_t)(arg1));
        return;
        // 0x16756e4..0x16756ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16756ec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x16756ec..0x16756f8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x16756f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16756f8..0x16756fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16756fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16756fc..0x1675700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1675700 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_c48))->vfunc_34();
        // 0x1675700..0x1675710: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1675710 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1758f2c(this->ptr_c48);
        // 0x1675710..0x1675718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1675718 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1675718..0x167571c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x16757e8 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        ((RtObject*)(this->ptr_c48))->vfunc_26(2);
        sub_17590ac(this->ptr_c48, 0);
        auto call_0_3 = sub_1758f2c(this->ptr_c48);
        x8 = (int64_t)(call_0_3);
        if (x8 == this->ptr_cb8) {
            sub_1759808(this->ptr_c48, x8, 0, 0, *(int32_t*)((char*)(x8) + 0x48), *(int32_t*)((char*)(x8) + 0x4c));
        }
        ((RtObject*)(this->ptr_c48))->vfunc_26(2);
        return 1;
        // 0x16757e8..0x167586c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x167586c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167586c..0x1675870: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1675870 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1675870..0x1675878: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1675878 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1675878..0x167587c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x167587c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167587c..0x1675880: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1675888 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1675888..0x1675890: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1675890 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 8);
        // 0x1675890..0x1675898: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1675898 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_c48;
        // 0x1675898..0x16758a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x16758a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_c48;
        // 0x16758a0..0x16758a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x16758a8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_1534138(sp, 0, 1);
        x0 = (int64_t)(local_0);
        return x0;
        // 0x16758a8..0x16758fc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x16758fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16758fc..0x1675904: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x1675904 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1675904..0x167590c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x167590c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 3200);
        // 0x167590c..0x1675914: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1675944 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        pthread_mutex_lock@plt((this + 3200));
        auto call_0_2 = operator_new@plt(72);
        sub_1738728(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x20) = arg2;
        x0 = (int64_t)((call_0_2 + 8));
        x19 = (int64_t)((this + 3200));
        x20 = (int64_t)(call_0_2);
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        auto vcall_2_1 = ((RtObject*)(this->ptr_c48))->vfunc_78(x20);
        if (((vcall_2_1) & 1) == 0) {
            x20->vfunc_1();
            x20 = 0;
        }
        pthread_mutex_unlock@plt(x19);
        return x20;
        // 0x1675944..0x1675a28: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // vtable[28] @ 0x1675a28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1675a28..0x1675a2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1675a2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1675a2c..0x1675a30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x1675880 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1675880..0x1675888: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x167571c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1758f40(this->ptr_c50, this->ptr_c48, this->ptr_cb0, this->ptr_cb8);
        auto vcall_0_2 = this->vfunc_12() /* Sexy::AndroidGraphicsDriver::vfunc_12 */;
        *(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_c58) + 0x380)) + 0x88) = vcall_0_2;
        return vcall_0_2;
        // 0x167571c..0x1675768: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1534138 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1534138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x2)) != 0) {
            x9 = (int64_t)(((int32_t)x2));
            x10 = (int64_t)(((int32_t)x1));
            do {
                auto v2_1 = (((int32_t)x10) - (((int32_t)(((int32_t)(((int32_t)x10)) / (int32_t)(((int32_t)x9))))) * ((int32_t)x9)));
                x8 = (int64_t)(((int32_t)x9));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(v2_1);
                x10 = (int64_t)(((int32_t)prev_x9_2));
            } while (((int32_t)(x9)) != 0);
        }
        *(int32_t*)(x0) = ((int32_t)(((int32_t)(((int32_t)x1)) / (int32_t)(((int32_t)x8)))));
        *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)(((int32_t)(((int32_t)x2)) / (int32_t)(((int32_t)x8)))));
        return x0;
        // 0x1534138..0x153416c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1669014 (160 bytes, 40 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_50(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1669014..0x16690b4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166c744 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            }
            return sub_1669014(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x160));
        }
        return x0;
        // 0x166c744..0x166c7c0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16734d0 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16734d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 188);
        // 0x16734d0..0x16734d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1738728 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1738728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_Mesh;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = (arg0 + 48);
        *(int64_t*)((char*)(arg0) + 0x38) = (arg0 + 48);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20)))->vfunc_28(arg0);
        return vcall_0_1;
        // 0x1738728..0x17387fc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1758f2c (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 32952)))->vfunc_8();
        // 0x1758f2c..0x1758f40: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1758f40 (364 bytes, 91 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        if (*(int64_t*)((char*)(arg2) + 0x20) == 0) {
            auto call_1_1 = operator_new@plt(112);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0x28) = 1;
            *(int64_t*)(call_1_1) = arg1;
            *(int64_t*)((char*)(call_1_1) + 0x54) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x4c) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x2c) = -1;
            *(uint8_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(arg2) + 0x20) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x34) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)));
            *(int32_t*)((char*)(call_1_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)));
            *(double*)((char*)(call_1_1) + 0x3c) = simd_splat_imm(0x100000001);
            *(int32_t*)((char*)(call_1_1) + 0x44) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)));
            *(int32_t*)((char*)(call_1_1) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c)));
            *(int32_t*)((char*)(call_1_1) + 0x64) = 16;
            *(int32_t*)((char*)(call_1_1) + 0x68) = 0;
            sub_1766934((call_1_1 + 0x8), 1);
            *(float*)((char*)(call_1_1) + 0x5c) = 1.0f;
            *(float*)((char*)(call_1_1) + 0x60) = 1.0f;
            *(int32_t*)((char*)(call_1_1) + 0x68) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x18)));
            *(int64_t*)((char*)(*(int64_t*)((call_1_1 + 0x8))) + 0x24) = *(int64_t*)((char*)(arg2) + 0x48);
            *(int64_t*)(*(int64_t*)((call_1_1 + 0x8))) = 0xde100000000;
            *(uint8_t*)((char*)(call_1_1) + 0x30) = 1;
            *(uint16_t*)((char*)(call_1_1) + 0x28) = 0x100;
            auto call_1_3 = sub_166c744(arg0);
            *(int32_t*)((char*)(call_1_1) + 0x20) = ((int32_t)(call_1_3));
        }
        *(int64_t*)((char*)(arg1) + 33024) = arg2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x868))) != 0) {
            auto vcall_3_1 = x0->vfunc_121();
            if (((vcall_3_1) & 1) != 0) {
                *(int64_t*)((char*)(arg1) + 32952) = arg3;
                if (arg3 == 0) goto loc_1759074;
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x20)) + 0x20));
                goto loc_1759078;
            }
        }
        *(int64_t*)((char*)(arg1) + 32952) = arg2;
        x0 = (int64_t)(arg1);
        x1 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x20)) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 32944));
        loc_1759088:
        *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x8);
        return x0->vfunc_98();
        loc_1759074:
        x8 = 0;
        loc_1759078:
        x0 = (int64_t)(arg1);
        x1 = (int64_t)(arg3);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 32944));
        goto loc_1759088;
        // 0x1758f40..0x17590ac: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17590ac (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17590ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_99();
        // 0x17590ac..0x17590b8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1759808 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1759808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_10 = (int64_t)(((int32_t)(arg2)));
        local_14 = (int64_t)(((int32_t)(arg3)));
        local_8 = (int64_t)(arg1);
        arg0->vfunc_93();
        arg0->vfunc_8();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 32912)))->vfunc_16();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 32912)))->vfunc_13(0, 0, *(int32_t*)((arg0 + 0x34)), *(int32_t*)((arg0 + 0x38)), 0.0f, 1.0f);
        auto call_0_5 = sub_16734d0(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 32984)) + 0xc50));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 32912)))->vfunc_15(call_0_5);
        auto v0_7 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 32984)) + 0xc50)) + 0x118))) - 1);
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(*(int32_t*)((((uint64_t)(((int32_t)(v0_7))) < (uint64_t)(2)) ? (arg0 + 0x34) : (arg0 + 0x38)))));
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((((uint64_t)(((int32_t)(v0_7))) < (uint64_t)(2)) ? (arg0 + 0x38) : (arg0 + 0x34)))));
        sub_17cd51c(*(int64_t*)((char*)(arg0) + 32912));
        local_28 = 0;
        sub_153bc90(&local_18, 1);
        arg0->vfunc_15(local_8, local_10, local_14, &local_28, &local_18);
        glDisable@plt(3042);
        auto vcall_0_12 = arg0->vfunc_9();
        x0 = (int64_t)(vcall_0_12);
        return x0;
        // 0x1759808..0x1759988: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1766934 (420 bytes, 105 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10));
            x23 = 0x5d1745d1745d174;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 2) * x10) + arg1)) > (uint64_t)(x23)) goto loc_1766ad0;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 2) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x2e8ba2e8ba2e8b9)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_1766ac8;
            }
            auto call_4_1 = operator_new@plt((x23 * 44));
            x0 = (int64_t)(call_4_1);
            loc_17669f4: // loop header
            x8 = (int64_t)((x0 + (x22 * 44)));
            x9 = (int64_t)((x0 + (x22 * 44)));
            x22 = (int64_t)((x0 + (x23 * 44)));
            d0 = (double)(simd_splat_gpr(0xde100000000));
            do {
                *(__int128*)(x9) = d0;
                *(__int128*)((char*)(x9) + 0x10) = d0;
                *(int64_t*)((char*)(x9) + 0x20) = 0;
                *(int32_t*)((char*)(x9) + 0x28) = 0;
                x9 = (int64_t)((x9 + 44));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            auto v7_1 = ((int64_t)(((__int128)(int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) * (__int128)0xd1745d1745d1745d) >> 64));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x8 + ((((int64_t)(v7_1) >> 3) + ((uint64_t)(v7_1) >> 63)) * 44)));
            x23 = (int64_t)((x0 + (prev_x21_7 * 44)));
            if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
                auto call_8_1 = memcpy@plt(x21, x20);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 == 0) {
                loc_1766ab4:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        d0 = (double)(simd_splat_gpr(0xde100000000));
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int32_t*)((char*)(x8) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 44);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 44));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_1766ab4;
        loc_1766ac8:
        x0 = 0;
        goto loc_17669f4;
        loc_1766ad0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1766934..0x1766ad8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x17cd51c (280 bytes, 70 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)((arg0 + 8));
        x21 = 1;
        x22 = 1;
        if (x0 == x20) {
        } else {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x78)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x3c))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x84)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x7c)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x38))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x80)))) goto loc_17cd550;
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                if (x8 != x0) {
                    *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
                    *(int64_t*)((char*)(x0) + 0x18) = x0;
                    *(int64_t*)((char*)(x0) + 0x20) = x0;
                    *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = ((int32_t)x22);
                    loc_17cd610:
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
            } while (x0 != x20);
        }
        return (((int32_t)x21) & 1);
        loc_17cd550: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
        x23 = (int64_t)((x0 + 112));
        x24 = (int64_t)((x0 + 40));
        if (x8 != 0) {
            auto vcall_3_1 = ((auto(*)(...))(x8))(x0);
            x21 = (int64_t)((((int32_t)x21) & ((int32_t)(vcall_3_1))));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x8 != x0) {
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
                *(int64_t*)((char*)(x0) + 0x18) = x0;
                *(int64_t*)((char*)(x0) + 0x20) = x0;
                *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = ((int32_t)x22);
            }
        }
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x24);
        goto loc_17cd610;
        // 0x17cd51c..0x17cd634: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x24e2ab0) ---
    //   [0] 0x1675654  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [1] 0x1675680  own implementation (rendered above); introduced by Sexy::IGraphicsDriver; deleting destructor (calls operator delete)
    //   [2] 0x16756bc  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [3] 0x16756c4  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [4] 0x16756cc  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [5] 0x16756d4  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [6] 0x16756dc  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [7] 0x16756e4  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [8] 0x16756ec  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [9] 0x16756f8  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [10] 0x16756fc  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [11] 0x1675700  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [12] 0x1675710  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [13] 0x1675718  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [14] 0x16757e8  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [15] 0x167586c  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [16] 0x1675870  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [17] 0x1675878  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [18] 0x167587c  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [19] 0x1675888  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [20] 0x1675890  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [21] 0x1675898  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [22] 0x16758a0  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [23] 0x16758a8  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [24] 0x16758fc  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [25] 0x1675904  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [26] 0x167590c  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [27] 0x1675944  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [28] 0x1675a28  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [29] 0x1675a2c  own implementation (rendered above); introduced by Sexy::IGraphicsDriver
    //   [30] 0x1675880  own implementation (rendered above); introduced by Sexy::AndroidGraphicsDriver
    //   [31] 0x167571c  own implementation (rendered above); introduced by Sexy::AndroidGraphicsDriver
};
