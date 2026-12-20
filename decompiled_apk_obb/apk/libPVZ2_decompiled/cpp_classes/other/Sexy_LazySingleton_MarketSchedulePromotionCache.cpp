// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI28MarketSchedulePromotionCacheEE | VTable: 0x23bec98 (2 virtual slots) | type_info 0x23bec58
// C++ name: Sexy::LazySingleton<MarketSchedulePromotionCache>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI28MarketSchedulePromotionCacheEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_MarketSchedulePromotionCache {
public:
    // vtable[0] @ 0xa02524 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MarketSchedulePromotionCache;
        *(int64_t*)(&g_data_0x25768f8) = 0;
        return;
        // 0xa02524..0xa02540: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa02540 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MarketSchedulePromotionCache;
        *(int64_t*)(&g_data_0x25768f8) = 0;
        return operator_delete@plt(this);
        // 0xa02540..0xa0255c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bec98) ---
    //   [0] 0xa02524  own implementation (rendered above); introduced by N4Sexy13LazySingletonI28MarketSchedulePromotionCacheEE
    //   [1] 0xa02540  own implementation (rendered above); introduced by N4Sexy13LazySingletonI28MarketSchedulePromotionCacheEE; deleting destructor (calls operator delete)
};
