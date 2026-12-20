// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RenderSurface | VTable: 0x24eaad8 (2 virtual slots) | type_info 0x24eaae8
// C++ name: Sexy::RenderSurface
// Inheritance (RTTI primary bases): Sexy::RenderSurface
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RenderSurface {
public:
    // vtable[0] @ 0x1761bc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1761bc8..0x1761bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1761bcc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1761bcc..0x1761bd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24eaad8) ---
    //   [0] 0x1761bc8  own implementation (rendered above); introduced by Sexy::RenderSurface
    //   [1] 0x1761bcc  own implementation (rendered above); introduced by Sexy::RenderSurface; deleting destructor (calls operator delete)
};
