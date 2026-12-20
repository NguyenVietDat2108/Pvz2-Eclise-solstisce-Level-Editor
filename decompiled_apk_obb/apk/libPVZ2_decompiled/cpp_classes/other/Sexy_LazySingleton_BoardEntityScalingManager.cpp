// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI25BoardEntityScalingManagerEE | VTable: 0x248ec38 (2 virtual slots) | type_info 0x248ec18
// C++ name: Sexy::LazySingleton<BoardEntityScalingManager>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI25BoardEntityScalingManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_BoardEntityScalingManager {
public:
    // vtable[0] @ 0x1095588 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_BoardEntityScalingManager;
        *(int64_t*)(&g_data_0x2569d00) = 0;
        return;
        // 0x1095588..0x10955a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10955a4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_BoardEntityScalingManager;
        *(int64_t*)(&g_data_0x2569d00) = 0;
        return operator_delete@plt(this);
        // 0x10955a4..0x10955c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x248ec38) ---
    //   [0] 0x1095588  own implementation (rendered above); introduced by N4Sexy13LazySingletonI25BoardEntityScalingManagerEE
    //   [1] 0x10955a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI25BoardEntityScalingManagerEE; deleting destructor (calls operator delete)
};
