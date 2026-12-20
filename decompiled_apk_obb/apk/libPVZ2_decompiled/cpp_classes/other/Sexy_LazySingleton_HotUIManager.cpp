// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI12HotUIManagerEE | VTable: 0x2428258 (2 virtual slots) | type_info 0x24281e8
// C++ name: Sexy::LazySingleton<HotUIManager>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI12HotUIManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_HotUIManager {
public:
    // vtable[0] @ 0xd1eb44 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_HotUIManager;
        *(int64_t*)(&g_data_0x2569d48) = 0;
        return;
        // 0xd1eb44..0xd1eb60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd1eb60 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_HotUIManager;
        *(int64_t*)(&g_data_0x2569d48) = 0;
        return operator_delete@plt(this);
        // 0xd1eb60..0xd1eb7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2428258) ---
    //   [0] 0xd1eb44  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12HotUIManagerEE
    //   [1] 0xd1eb60  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12HotUIManagerEE; deleting destructor (calls operator delete)
};
