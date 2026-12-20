// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19EventScheduleSystemEE | VTable: 0x23b6688 (2 virtual slots) | type_info 0x23b6648
// C++ name: Sexy::LazySingleton<EventScheduleSystem>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19EventScheduleSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_EventScheduleSystem {
public:
    // vtable[0] @ 0x95bbe0 (28 bytes, 7 instructions)
    // strings: ["໕"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_EventScheduleSystem;
        *(int64_t*)(&g_data_0x2574890) = 0;
        return;
        // 0x95bbe0..0x95bbfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95bbfc (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // strings: ["໕"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_EventScheduleSystem;
        *(int64_t*)(&g_data_0x2574890) = 0;
        return operator_delete@plt(this);
        // 0x95bbfc..0x95bc18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b6688) ---
    //   [0] 0x95bbe0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19EventScheduleSystemEE
    //   [1] 0x95bbfc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19EventScheduleSystemEE; deleting destructor (calls operator delete)
};
