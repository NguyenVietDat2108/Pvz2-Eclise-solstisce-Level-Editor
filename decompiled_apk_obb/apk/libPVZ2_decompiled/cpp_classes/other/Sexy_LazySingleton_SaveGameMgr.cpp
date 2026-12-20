// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI11SaveGameMgrEE | VTable: 0x242f518 (2 virtual slots) | type_info 0x242f4d8
// C++ name: Sexy::LazySingleton<SaveGameMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI11SaveGameMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_SaveGameMgr {
public:
    // vtable[0] @ 0xd81ab4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SaveGameMgr;
        *(int64_t*)(&g_data_0x2574820) = 0;
        return;
        // 0xd81ab4..0xd81ad0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd81ad0 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SaveGameMgr;
        *(int64_t*)(&g_data_0x2574820) = 0;
        return operator_delete@plt(this);
        // 0xd81ad0..0xd81aec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x242f518) ---
    //   [0] 0xd81ab4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11SaveGameMgrEE
    //   [1] 0xd81ad0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11SaveGameMgrEE; deleting destructor (calls operator delete)
};
