// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI18NimbleAwardServiceEE | VTable: 0x241f328 (2 virtual slots) | type_info 0x241f2e8
// C++ name: Sexy::LazySingleton<NimbleAwardService>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI18NimbleAwardServiceEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_NimbleAwardService {
public:
    // vtable[0] @ 0xc71858 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_NimbleAwardService;
        *(int64_t*)(&g_data_0x25773e8) = 0;
        return;
        // 0xc71858..0xc71874: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc71874 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_NimbleAwardService;
        *(int64_t*)(&g_data_0x25773e8) = 0;
        return operator_delete@plt(this);
        // 0xc71874..0xc71890: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x241f328) ---
    //   [0] 0xc71858  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18NimbleAwardServiceEE
    //   [1] 0xc71874  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18NimbleAwardServiceEE; deleting destructor (calls operator delete)
};
