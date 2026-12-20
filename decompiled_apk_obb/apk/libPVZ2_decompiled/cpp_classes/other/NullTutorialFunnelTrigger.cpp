// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NullTutorialFunnelTrigger | VTable: 0x2488068 (3 virtual slots) | type_info 0x2488090
// C++ name: NullTutorialFunnelTrigger
// Inheritance (RTTI primary bases): NullTutorialFunnelTrigger -> TutorialFunnelTrigger
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NullTutorialFunnelTrigger : public TutorialFunnelTrigger {
public:
    // vtable[0] @ 0x10407f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10407f8..0x10407fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10407fc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10407fc..0x1040800: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1040800 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1040800..0x1040804: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2488068) ---
    //   [0] 0x10407f8  own implementation (rendered above); introduced by NullTutorialFunnelTrigger
    //   [1] 0x10407fc  own implementation (rendered above); introduced by NullTutorialFunnelTrigger; deleting destructor (calls operator delete)
    //   [2] 0x1040800  own implementation (rendered above); introduced by NullTutorialFunnelTrigger
};
