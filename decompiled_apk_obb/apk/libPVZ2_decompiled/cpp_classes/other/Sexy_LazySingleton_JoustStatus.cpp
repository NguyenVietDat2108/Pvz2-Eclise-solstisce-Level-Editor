// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI11JoustStatusEE | VTable: 0x23abf48 (2 virtual slots) | type_info 0x23abf08
// C++ name: Sexy::LazySingleton<JoustStatus>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI11JoustStatusEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_JoustStatus {
public:
    // vtable[0] @ 0x8dbad0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_JoustStatus;
        *(int64_t*)(&g_data_0x256f930) = 0;
        return;
        // 0x8dbad0..0x8dbaec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8dbaec (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_JoustStatus;
        *(int64_t*)(&g_data_0x256f930) = 0;
        return operator_delete@plt(this);
        // 0x8dbaec..0x8dbb08: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23abf48) ---
    //   [0] 0x8dbad0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11JoustStatusEE
    //   [1] 0x8dbaec  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11JoustStatusEE; deleting destructor (calls operator delete)
};
