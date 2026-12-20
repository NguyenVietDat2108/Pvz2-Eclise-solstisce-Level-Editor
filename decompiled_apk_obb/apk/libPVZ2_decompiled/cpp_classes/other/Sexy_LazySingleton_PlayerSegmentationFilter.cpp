// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI24PlayerSegmentationFilterEE | VTable: 0x2380e38 (2 virtual slots) | type_info 0x2380df8
// C++ name: Sexy::LazySingleton<PlayerSegmentationFilter>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI24PlayerSegmentationFilterEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_PlayerSegmentationFilter {
public:
    // vtable[0] @ 0x644200 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PlayerSegmentationFilter;
        *(int64_t*)(&g_data_0x256b650) = 0;
        return;
        // 0x644200..0x64421c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x64421c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PlayerSegmentationFilter;
        *(int64_t*)(&g_data_0x256b650) = 0;
        return operator_delete@plt(this);
        // 0x64421c..0x644238: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2380e38) ---
    //   [0] 0x644200  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24PlayerSegmentationFilterEE
    //   [1] 0x64421c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24PlayerSegmentationFilterEE; deleting destructor (calls operator delete)
};
