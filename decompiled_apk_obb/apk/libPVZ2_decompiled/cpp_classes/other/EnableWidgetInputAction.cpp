// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EnableWidgetInputAction | VTable: 0x23c69c8 (5 virtual slots) | type_info 0x23c69f0
// C++ name: EnableWidgetInputAction
// Inheritance (RTTI primary bases): EnableWidgetInputAction -> SetWidgetInputEnabledAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EnableWidgetInputAction : public SetWidgetInputEnabledAction {
public:
    // vtable[1] @ 0xa5772c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa5772c..0xa57730: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x23c69c8) ---
    //   [0] 0x5e6b4c  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
    //   [1] 0xa5772c  own implementation (rendered above); introduced by SetWidgetInputEnabledAction; deleting destructor (calls operator delete)
    //   [2] 0x1367594  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
    //   [3] 0x5e6b44  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
    //   [4] 0x5e6b48  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
};
