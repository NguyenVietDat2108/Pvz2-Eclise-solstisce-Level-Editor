// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI15CheatLogManagerEE | VTable: 0x23a6c78 (2 virtual slots) | type_info 0x23a6c38
// C++ name: Sexy::LazySingleton<CheatLogManager>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI15CheatLogManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_CheatLogManager {
public:
    // vtable[0] @ 0x87e7a8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_CheatLogManager;
        *(int64_t*)(&g_data_0x2572268) = 0;
        return;
        // 0x87e7a8..0x87e7c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87e7c4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_CheatLogManager;
        *(int64_t*)(&g_data_0x2572268) = 0;
        return operator_delete@plt(this);
        // 0x87e7c4..0x87e7e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23a6c78) ---
    //   [0] 0x87e7a8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15CheatLogManagerEE
    //   [1] 0x87e7c4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15CheatLogManagerEE; deleting destructor (calls operator delete)
};
