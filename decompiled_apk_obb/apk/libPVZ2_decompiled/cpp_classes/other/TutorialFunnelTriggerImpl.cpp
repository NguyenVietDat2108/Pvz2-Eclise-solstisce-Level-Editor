// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialFunnelTriggerImpl | VTable: 0x24cb7a0 (3 virtual slots) | type_info 0x24cb800
// C++ name: TutorialFunnelTriggerImpl
// Inheritance (RTTI primary bases): TutorialFunnelTriggerImpl -> TutorialFunnelTrigger
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialFunnelTriggerImpl : public TutorialFunnelTrigger {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x10407f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10407f8..0x10407fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x139a984 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x139a984..0x139a988: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x139a790 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8c538c(this->i32_8);
        // 0x139a790..0x139a798: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24cb7a0) ---
    //   [0] 0x10407f8  own implementation (rendered above); introduced by TutorialFunnelTriggerImpl
    //   [1] 0x139a984  own implementation (rendered above); introduced by TutorialFunnelTriggerImpl; deleting destructor (calls operator delete)
    //   [2] 0x139a790  own implementation (rendered above); introduced by TutorialFunnelTriggerImpl
};
