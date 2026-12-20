// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MarketSchedulePromotionCache | VTable: 0x23bec48 (2 virtual slots) | type_info 0x23bec70
// C++ name: MarketSchedulePromotionCache
// Inheritance (RTTI primary bases): MarketSchedulePromotionCache -> N4Sexy13LazySingletonI28MarketSchedulePromotionCacheEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MarketSchedulePromotionCache : public Sexy_LazySingleton_MarketSchedulePromotionCache {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0xa023f8 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketSchedulePromotionCache;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            x8 = (int64_t)(this->ptr_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_8);
                goto loc_a0245c;
            }
            x0 = (int64_t)(x20);
            loc_a0245c:
            this->ptr_10 = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_MarketSchedulePromotionCache;
        *(int64_t*)(&g_data_0x25768f8) = 0;
        return x0;
        // 0xa023f8..0xa0248c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0248c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketSchedulePromotionCache;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_8);
                goto loc_a024f0;
            }
            x0 = (int64_t)(x20);
            loc_a024f0:
            this->ptr_10 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Sexy_LazySingleton_MarketSchedulePromotionCache;
        *(int64_t*)(&g_data_0x25768f8) = 0;
        return operator_delete@plt(this);
        // 0xa0248c..0xa02524: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bec48) ---
    //   [0] 0xa023f8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI28MarketSchedulePromotionCacheEE; deleting destructor (calls operator delete)
    //   [1] 0xa0248c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI28MarketSchedulePromotionCacheEE; deleting destructor (calls operator delete)
};
