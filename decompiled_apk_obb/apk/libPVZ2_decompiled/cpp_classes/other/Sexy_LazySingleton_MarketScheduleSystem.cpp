// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI20MarketScheduleSystemEE | VTable: 0x248f7a8 (2 virtual slots) | type_info 0x248f6c8
// C++ name: Sexy::LazySingleton<MarketScheduleSystem>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI20MarketScheduleSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_MarketScheduleSystem {
public:
    // vtable[0] @ 0x10a3fcc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MarketScheduleSystem;
        *(int64_t*)(&g_data_0x2571570) = 0;
        return;
        // 0x10a3fcc..0x10a3fe8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10a3fe8 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MarketScheduleSystem;
        *(int64_t*)(&g_data_0x2571570) = 0;
        return operator_delete@plt(this);
        // 0x10a3fe8..0x10a4004: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x248f7a8) ---
    //   [0] 0x10a3fcc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20MarketScheduleSystemEE
    //   [1] 0x10a3fe8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20MarketScheduleSystemEE; deleting destructor (calls operator delete)
};
