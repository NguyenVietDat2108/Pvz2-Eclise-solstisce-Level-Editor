// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotReportScriptAction | VTable: 0x2399740 (4 virtual slots) | type_info 0x2399760
// C++ name: OttoBotReportScriptAction
// Inheritance (RTTI primary bases): OttoBotReportScriptAction -> OttoBotScriptAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotReportScriptAction : public OttoBotScriptAction {
public:
    // vtable[1] @ 0x78b970 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x78b970..0x78b974: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x78b960 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x78b960..0x78b964: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x78b964 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x78b964..0x78b96c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2399740) ---
    //   [0] 0x78b96c  inherited, implemented by OttoBotScriptAction; introduced by OttoBotScriptAction
    //   [1] 0x78b970  own implementation (rendered above); introduced by OttoBotScriptAction; deleting destructor (calls operator delete)
    //   [2] 0x78b960  own implementation (rendered above); introduced by OttoBotScriptAction
    //   [3] 0x78b964  own implementation (rendered above); introduced by OttoBotScriptAction
};
