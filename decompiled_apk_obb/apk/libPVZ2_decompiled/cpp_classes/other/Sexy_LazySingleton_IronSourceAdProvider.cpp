// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI20IronSourceAdProviderEE | VTable: 0x24e2a88 (2 virtual slots) | type_info 0x24e2a68
// C++ name: Sexy::LazySingleton<IronSourceAdProvider>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI20IronSourceAdProviderEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_IronSourceAdProvider {
public:
    // vtable[0] @ 0x1675174 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProvider;
        *(int64_t*)(&g_data_0x2582498) = 0;
        return;
        // 0x1675174..0x1675190: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1675190 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProvider;
        *(int64_t*)(&g_data_0x2582498) = 0;
        return operator_delete@plt(this);
        // 0x1675190..0x16751ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e2a88) ---
    //   [0] 0x1675174  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20IronSourceAdProviderEE
    //   [1] 0x1675190  own implementation (rendered above); introduced by N4Sexy13LazySingletonI20IronSourceAdProviderEE; deleting destructor (calls operator delete)
};
