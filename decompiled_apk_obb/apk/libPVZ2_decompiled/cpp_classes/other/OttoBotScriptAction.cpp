// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotScriptAction | VTable: 0x23bae78 (4 virtual slots) | type_info 0x2399778
// C++ name: OttoBotScriptAction
// Inheritance (RTTI primary bases): OttoBotScriptAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotScriptAction {
public:
    // vtable[0] @ 0x78b96c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x78b96c..0x78b970: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9b66e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x9b66e4..0x9b66e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x23bae78) ---
    //   [0] 0x78b96c  own implementation (rendered above); introduced by OttoBotScriptAction
    //   [1] 0x9b66e4  own implementation (rendered above); introduced by OttoBotScriptAction
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotScriptAction
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotScriptAction
};
