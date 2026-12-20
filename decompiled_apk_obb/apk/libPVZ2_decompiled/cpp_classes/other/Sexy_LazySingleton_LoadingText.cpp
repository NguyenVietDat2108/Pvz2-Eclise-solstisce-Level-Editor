// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI11LoadingTextEE | VTable: 0x23bb368 (2 virtual slots) | type_info 0x23bb348
// C++ name: Sexy::LazySingleton<LoadingText>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI11LoadingTextEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_LoadingText {
public:
    // vtable[0] @ 0x9c2678 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_LoadingText;
        *(int64_t*)(&g_data_0x25755d8) = 0;
        return;
        // 0x9c2678..0x9c2694: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9c2694 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_LoadingText;
        *(int64_t*)(&g_data_0x25755d8) = 0;
        return operator_delete@plt(this);
        // 0x9c2694..0x9c26b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bb368) ---
    //   [0] 0x9c2678  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11LoadingTextEE
    //   [1] 0x9c2694  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11LoadingTextEE; deleting destructor (calls operator delete)
};
