// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI18AdProviderNullImplEE | VTable: 0x24e1c78 (2 virtual slots) | type_info 0x24e1c18
// C++ name: Sexy::LazySingleton<AdProviderNullImpl>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI18AdProviderNullImplEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_AdProviderNullImpl {
public:
    // vtable[0] @ 0x166370c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AdProviderNullImpl;
        *(int64_t*)(&g_data_0x25a4620) = 0;
        return;
        // 0x166370c..0x1663728: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1663728 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AdProviderNullImpl;
        *(int64_t*)(&g_data_0x25a4620) = 0;
        return operator_delete@plt(this);
        // 0x1663728..0x1663744: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e1c78) ---
    //   [0] 0x166370c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18AdProviderNullImplEE
    //   [1] 0x1663728  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18AdProviderNullImplEE; deleting destructor (calls operator delete)
};
