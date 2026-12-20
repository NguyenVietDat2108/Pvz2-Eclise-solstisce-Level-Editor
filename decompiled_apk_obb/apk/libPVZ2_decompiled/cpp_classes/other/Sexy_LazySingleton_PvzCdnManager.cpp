// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI13PvzCdnManagerEE | VTable: 0x23ca488 (2 virtual slots) | type_info 0x23ca468
// C++ name: Sexy::LazySingleton<PvzCdnManager>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI13PvzCdnManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_PvzCdnManager {
public:
    // vtable[0] @ 0xa9057c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PvzCdnManager;
        *(int64_t*)(&g_data_0x256e688) = 0;
        return;
        // 0xa9057c..0xa90598: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa90598 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PvzCdnManager;
        *(int64_t*)(&g_data_0x256e688) = 0;
        return operator_delete@plt(this);
        // 0xa90598..0xa905b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23ca488) ---
    //   [0] 0xa9057c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PvzCdnManagerEE
    //   [1] 0xa90598  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PvzCdnManagerEE; deleting destructor (calls operator delete)
};
