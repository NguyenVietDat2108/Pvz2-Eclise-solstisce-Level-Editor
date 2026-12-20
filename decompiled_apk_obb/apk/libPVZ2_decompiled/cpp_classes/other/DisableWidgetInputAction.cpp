// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DisableWidgetInputAction | VTable: 0x23c6978 (5 virtual slots) | type_info 0x23c69a0
// C++ name: DisableWidgetInputAction
// Inheritance (RTTI primary bases): DisableWidgetInputAction -> SetWidgetInputEnabledAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DisableWidgetInputAction : public SetWidgetInputEnabledAction {
public:
    // vtable[1] @ 0xa57728 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa57728..0xa5772c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x23c6978) ---
    //   [0] 0x5e6b4c  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
    //   [1] 0xa57728  own implementation (rendered above); introduced by SetWidgetInputEnabledAction; deleting destructor (calls operator delete)
    //   [2] 0x1367594  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
    //   [3] 0x5e6b44  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
    //   [4] 0x5e6b48  inherited, implemented by SetWidgetInputEnabledAction; introduced by SetWidgetInputEnabledAction
};
