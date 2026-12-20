// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI21AccountDeletionSystemEE | VTable: 0x23c6d08 (2 virtual slots) | type_info 0x23c6ce8
// C++ name: Sexy::LazySingleton<AccountDeletionSystem>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI21AccountDeletionSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_AccountDeletionSystem {
public:
    // vtable[0] @ 0xa58cf4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AccountDeletionSystem;
        *(int64_t*)(&g_data_0x2576d48) = 0;
        return;
        // 0xa58cf4..0xa58d10: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa58d10 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AccountDeletionSystem;
        *(int64_t*)(&g_data_0x2576d48) = 0;
        return operator_delete@plt(this);
        // 0xa58d10..0xa58d2c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23c6d08) ---
    //   [0] 0xa58cf4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI21AccountDeletionSystemEE
    //   [1] 0xa58d10  own implementation (rendered above); introduced by N4Sexy13LazySingletonI21AccountDeletionSystemEE; deleting destructor (calls operator delete)
};
