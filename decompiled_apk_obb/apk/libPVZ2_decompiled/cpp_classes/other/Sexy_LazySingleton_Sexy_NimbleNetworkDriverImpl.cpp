// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonINS_23NimbleNetworkDriverImplEEE | VTable: 0x24e39f8 (2 virtual slots) | type_info 0x24e39d8
// C++ name: Sexy::LazySingleton<Sexy::NimbleNetworkDriverImpl>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonINS_23NimbleNetworkDriverImplEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_Sexy_NimbleNetworkDriverImpl {
public:
    // vtable[0] @ 0x1681514 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_Sexy_NimbleNetworkDriverImpl;
        *(int64_t*)(&g_data_0x25a5040) = 0;
        return;
        // 0x1681514..0x1681530: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1681530 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_Sexy_NimbleNetworkDriverImpl;
        *(int64_t*)(&g_data_0x25a5040) = 0;
        return operator_delete@plt(this);
        // 0x1681530..0x168154c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e39f8) ---
    //   [0] 0x1681514  own implementation (rendered above); introduced by N4Sexy13LazySingletonINS_23NimbleNetworkDriverImplEEE
    //   [1] 0x1681530  own implementation (rendered above); introduced by N4Sexy13LazySingletonINS_23NimbleNetworkDriverImplEEE; deleting destructor (calls operator delete)
};
