// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MarketScheduleEventCache | VTable: 0x2423868 (2 virtual slots) | type_info 0x2423890
// C++ name: MarketScheduleEventCache
// Inheritance (RTTI primary bases): MarketScheduleEventCache -> N4Sexy13LazySingletonI24MarketScheduleEventCacheEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MarketScheduleEventCache : public Sexy_LazySingleton_MarketScheduleEventCache {
public:
    // vtable[1] @ 0xce4048 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MarketScheduleEventCache;
        *(int64_t*)(&g_data_0x2582f20) = 0;
        return operator_delete@plt(this);
        // 0xce4048..0xce4064: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2423868) ---
    //   [0] 0xce402c  inherited, implemented by N4Sexy13LazySingletonI24MarketScheduleEventCacheEE; introduced by N4Sexy13LazySingletonI24MarketScheduleEventCacheEE
    //   [1] 0xce4048  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24MarketScheduleEventCacheEE; deleting destructor (calls operator delete)
};
