// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PersistentMessagingThrottle | VTable: 0x2489348 (3 virtual slots) | type_info 0x2489370
// C++ name: PersistentMessagingThrottle
// Inheritance (RTTI primary bases): PersistentMessagingThrottle -> PopCap::ServicePlatform::DraperThrottle
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PersistentMessagingThrottle : public PopCap_ServicePlatform_DraperThrottle {
public:
    // vtable[0] @ 0x1052a1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1052a1c..0x1052a20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1052a20 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1052a20..0x1052a24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1052a24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1052a24..0x1052a2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2489348) ---
    //   [0] 0x1052a1c  own implementation (rendered above); introduced by PersistentMessagingThrottle
    //   [1] 0x1052a20  own implementation (rendered above); introduced by PersistentMessagingThrottle; deleting destructor (calls operator delete)
    //   [2] 0x1052a24  own implementation (rendered above); introduced by PersistentMessagingThrottle
};
