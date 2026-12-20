// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI17PVZMetricsManagerEE | VTable: 0x23a4d28 (2 virtual slots) | type_info 0x23a47f8
// C++ name: Sexy::LazySingleton<PVZMetricsManager>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI17PVZMetricsManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_PVZMetricsManager {
public:
    // vtable[0] @ 0x868614 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return;
        // 0x868614..0x868630: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x868630 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return operator_delete@plt(this);
        // 0x868630..0x86864c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23a4d28) ---
    //   [0] 0x868614  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17PVZMetricsManagerEE
    //   [1] 0x868630  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17PVZMetricsManagerEE; deleting destructor (calls operator delete)
};
