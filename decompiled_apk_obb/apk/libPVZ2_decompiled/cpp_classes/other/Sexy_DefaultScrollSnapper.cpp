// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::DefaultScrollSnapper | VTable: 0x24e5260 (4 virtual slots) | type_info 0x24e55f0
// C++ name: Sexy::DefaultScrollSnapper
// Inheritance (RTTI primary bases): Sexy::DefaultScrollSnapper -> Sexy::ScrollSnapper
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_DefaultScrollSnapper : public Sexy_ScrollSnapper {
public:
    // vtable[0] @ 0x16924fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16924fc..0x1692500: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16949bc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16949bc..0x16949c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16949c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16949c0..0x16949c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16949c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16949c4..0x16949c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e5260) ---
    //   [0] 0x16924fc  own implementation (rendered above); introduced by Sexy::DefaultScrollSnapper
    //   [1] 0x16949bc  own implementation (rendered above); introduced by Sexy::DefaultScrollSnapper; deleting destructor (calls operator delete)
    //   [2] 0x16949c0  own implementation (rendered above); introduced by Sexy::DefaultScrollSnapper
    //   [3] 0x16949c4  own implementation (rendered above); introduced by Sexy::DefaultScrollSnapper
};
