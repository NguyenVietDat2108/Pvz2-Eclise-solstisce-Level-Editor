// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BaseReadIntoBufferTask | VTable: 0x24eb1b8 (16 virtual slots) | type_info 0x24eb260
// C++ name: BaseReadIntoBufferTask
// Inheritance (RTTI primary bases): BaseReadIntoBufferTask -> BaseTask -> Sexy::IResStreamsDriver::Task
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BaseReadIntoBufferTask : public BaseTask {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    uint8_t u8_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x168d538 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168d538..0x168d53c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176dc54 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_150a0e4(g_data_0x260f288, this);
        return call_0_1;
        // 0x176dc54..0x176dc7c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x176dc7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_24;
        // 0x176dc7c..0x176dc84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x176dc84 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_28)) == 0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_40))->vfunc_11();
            x0 = (int64_t)(vcall_1_1);
            if (((int32_t)(x0)) != 0) {
                if (((int32_t)x0) != 2) {
                    loc_176dcc8:
                    return x0;
                }
                x8 = -1;
                goto loc_176dcc4;
            }
            x8 = 1;
            loc_176dcc4:
            this->i32_28 = ((int32_t)x8);
        }
        goto loc_176dcc8;
        // 0x176dc84..0x176dcd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x176dcd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_20;
        // 0x176dcd4..0x176dcdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x176dcdc (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(this->ptr_30))->vfunc_3();
        if (((vcall_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            x21 = (int64_t)(this->ptr_18);
            x22 = (int64_t)(*(int64_t*)((char*)(this->ptr_18) + 0x160));
            if (*(int64_t*)((char*)(x21) + 0x160) != *(int64_t*)((char*)(x21) + 0x168)) {
                do {
                    auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3();
                    x20 = (int64_t)(*(int64_t*)(x22));
                    x22 = (int64_t)((x22 + 0x8));
                    if (((vcall_3_1) & 1) == 0) goto loc_176dd44;
                } while (x22 != *(int64_t*)((char*)(x21) + 0x168));
            }
            x20 = 0;
            loc_176dd44:
            this->ptr_38 = x20;
            x0 = (int64_t)((x20 != 0));
        }
        return x0;
        // 0x176dcdc..0x176dd60: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x176dd60 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(this->ptr_38))->vfunc_4();
        ((RtObject*)(this->ptr_30))->vfunc_4();
        this->i32_28 = 0;
        ((RtObject*)(this->ptr_40))->vfunc_10(*(int64_t*)((char*)(this->ptr_38) + 0x28), this->i32_2c);
        return 1;
        // 0x176dd60..0x176ddbc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x176ddbc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_28)) != 0);
        // 0x176ddbc..0x176ddcc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x176ddcc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint32_t)(((int32_t)(this->i32_28))) >> 31);
        // 0x176ddcc..0x176ddd8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x176ddd8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(this->ptr_38))->vfunc_5();
        ((RtObject*)(this->ptr_30))->vfunc_5();
        return 1;
        // 0x176ddd8..0x176de18: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x168dc04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc04..0x168dc0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x176de18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_38;
        // 0x176de18..0x176de20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x168dc14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc14..0x168dc1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x168dc1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc1c..0x168dc24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x176de20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_2c;
        // 0x176de20..0x176de28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x176de28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x176de28..0x176de30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24eb1b8) ---
    //   [0] 0x168d538  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [1] 0x176dc54  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [2] 0x176dc7c  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [3] 0x176dc84  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [4] 0x176dcd4  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [5] 0x176dcdc  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [6] 0x176dd60  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [7] 0x176ddbc  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [8] 0x176ddcc  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [9] 0x176ddd8  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [10] 0x168dc04  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [11] 0x176de18  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [12] 0x168dc14  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [13] 0x168dc1c  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [14] 0x176de20  own implementation (rendered above); introduced by BaseReadIntoBufferTask
    //   [15] 0x176de28  own implementation (rendered above); introduced by BaseReadIntoBufferTask
};
