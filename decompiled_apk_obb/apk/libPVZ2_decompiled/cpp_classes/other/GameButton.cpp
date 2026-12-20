// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameButton | VTable: 0x239e860 (7 virtual slots) | type_info 0x239eed8
// C++ name: GameButton
// Inheritance (RTTI primary bases): GameButton
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameButton {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t i32_4; // +0x4
    int64_t ptr_10; // +0x10
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    int32_t i32_20; // +0x20
    int32_t i32_24; // +0x24
    uint8_t u8_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x7ed338 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameButton;
        x0 = (int64_t)(this);
        if (((x0->u8_80) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x90));
        // 0x7ed338..0x7ed35c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7ed35c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameButton;
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        return operator_delete@plt(this);
        // 0x7ed35c..0x7ed39c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7ed43c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(arg3);
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) != 0) {
            return sub_1550050(x1, *(int64_t*)((char*)(x0) + 0xa8), (((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) + ((int32_t)x4)), (((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) + ((int32_t)x5)), x8);
        }
        return sub_154fec4(x1, x2, ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) + ((int32_t)x4)))), (((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) + ((int32_t)x5)));
        // 0x7ed43c..0x7ed48c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7ed39c (68 bytes, 17 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_a0);
        if (x0->ptr_a0 != 0) {
            sub_16b3700(x21);
            auto call_1_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_1_2);
        }
        this->ptr_a0 = arg1;
        return x0;
        // 0x7ed39c..0x7ed3e0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x7edd3c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_18 = ((int32_t)(arg1));
        this->i32_1c = ((int32_t)(arg2));
        this->i32_20 = ((int32_t)(arg3));
        this->i32_24 = ((int32_t)(arg4));
        return;
        // 0x7edd3c..0x7edd48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x7edd48 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x19 = (int64_t)((this + 0x80));
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            this->i32_4 = 0;
            this->vtable = 0;
        } else {
            *(int32_t*)(this->ptr_90) = 0;
            this->ptr_88 = 0;
        }
        auto call_3_1 = sub_5b5f6c(this, 0);
        this->ptr_10 = local_10;
        this->vtable = *(__int128*)(&local_0);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x7edd48..0x7edde4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x7edde4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7edde4..0x7eddec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16b3700 (36 bytes, 9 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_4();
        return vcall_0_1;
        // 0x16b3700..0x16b3724: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x239e860) ---
    //   [0] 0x7ed338  own implementation (rendered above); introduced by GameButton; deleting destructor (calls operator delete)
    //   [1] 0x7ed35c  own implementation (rendered above); introduced by GameButton; deleting destructor (calls operator delete)
    //   [2] 0x7ed43c  own implementation (rendered above); introduced by GameButton
    //   [3] 0x7ed39c  own implementation (rendered above); introduced by GameButton; deleting destructor (calls operator delete)
    //   [4] 0x7edd3c  own implementation (rendered above); introduced by GameButton
    //   [5] 0x7edd48  own implementation (rendered above); introduced by GameButton
    //   [6] 0x7edde4  own implementation (rendered above); introduced by GameButton
};
