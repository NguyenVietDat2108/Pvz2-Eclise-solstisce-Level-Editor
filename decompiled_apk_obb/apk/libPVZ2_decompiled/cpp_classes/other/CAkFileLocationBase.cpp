// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CAkFileLocationBase | VTable: 0x24e42f8 (2 virtual slots) | type_info 0x24e4308
// C++ name: CAkFileLocationBase
// Inheritance (RTTI primary bases): CAkFileLocationBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CAkFileLocationBase {
public:
    // vtable[0] @ 0x16873e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16873e0..0x16873e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16873e4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16873e4..0x16873e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e42f8) ---
    //   [0] 0x16873e0  own implementation (rendered above); introduced by CAkFileLocationBase
    //   [1] 0x16873e4  own implementation (rendered above); introduced by CAkFileLocationBase; deleting destructor (calls operator delete)
};
