// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI24MarketScheduleEventCacheEE | VTable: 0x24238b8 (2 virtual slots) | type_info 0x2423878
// C++ name: Sexy::LazySingleton<MarketScheduleEventCache>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI24MarketScheduleEventCacheEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_MarketScheduleEventCache {
public:
    // vtable[0] @ 0xce402c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MarketScheduleEventCache;
        *(int64_t*)(&g_data_0x2582f20) = 0;
        return;
        // 0xce402c..0xce4048: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xce4064 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MarketScheduleEventCache;
        *(int64_t*)(&g_data_0x2582f20) = 0;
        return operator_delete@plt(this);
        // 0xce4064..0xce4080: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24238b8) ---
    //   [0] 0xce402c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24MarketScheduleEventCacheEE
    //   [1] 0xce4064  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24MarketScheduleEventCacheEE; deleting destructor (calls operator delete)
};
