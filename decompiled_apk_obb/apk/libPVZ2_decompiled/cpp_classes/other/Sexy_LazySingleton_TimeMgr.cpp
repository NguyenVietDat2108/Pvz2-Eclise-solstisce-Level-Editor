// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI7TimeMgrEE | VTable: 0x2377538 (2 virtual slots) | type_info 0x23774f8
// C++ name: Sexy::LazySingleton<TimeMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI7TimeMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_TimeMgr {
public:
    // vtable[0] @ 0x5ba910 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_TimeMgr;
        *(int64_t*)(&g_data_0x256a010) = 0;
        return;
        // 0x5ba910..0x5ba92c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ba948 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_TimeMgr;
        *(int64_t*)(&g_data_0x256a010) = 0;
        return operator_delete@plt(this);
        // 0x5ba948..0x5ba964: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2377538) ---
    //   [0] 0x5ba910  own implementation (rendered above); introduced by N4Sexy13LazySingletonI7TimeMgrEE
    //   [1] 0x5ba948  own implementation (rendered above); introduced by N4Sexy13LazySingletonI7TimeMgrEE; deleting destructor (calls operator delete)
};
