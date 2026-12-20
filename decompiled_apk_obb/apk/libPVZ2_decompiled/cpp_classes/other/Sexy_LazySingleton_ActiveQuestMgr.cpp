// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI14ActiveQuestMgrEE | VTable: 0x242f0f8 (2 virtual slots) | type_info 0x242ef48
// C++ name: Sexy::LazySingleton<ActiveQuestMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI14ActiveQuestMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ActiveQuestMgr {
public:
    // vtable[0] @ 0xd7b680 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ActiveQuestMgr;
        *(int64_t*)(&g_data_0x2584cf8) = 0;
        return;
        // 0xd7b680..0xd7b69c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd7b69c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ActiveQuestMgr;
        *(int64_t*)(&g_data_0x2584cf8) = 0;
        return operator_delete@plt(this);
        // 0xd7b69c..0xd7b6b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x242f0f8) ---
    //   [0] 0xd7b680  own implementation (rendered above); introduced by N4Sexy13LazySingletonI14ActiveQuestMgrEE
    //   [1] 0xd7b69c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI14ActiveQuestMgrEE; deleting destructor (calls operator delete)
};
