// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE | VTable: 0x24a3188 (2 virtual slots) | type_info 0x24a3168
// C++ name: Sexy::LazySingleton<ZenGardenGrowingManager>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ZenGardenGrowingManager {
public:
    // vtable[0] @ 0x11a42ac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenGrowingManager;
        *(int64_t*)(&g_data_0x2569d98) = 0;
        return;
        // 0x11a42ac..0x11a42c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11a42c8 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenGrowingManager;
        *(int64_t*)(&g_data_0x2569d98) = 0;
        return operator_delete@plt(this);
        // 0x11a42c8..0x11a42e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24a3188) ---
    //   [0] 0x11a42ac  own implementation (rendered above); introduced by N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE
    //   [1] 0x11a42c8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE; deleting destructor (calls operator delete)
};
