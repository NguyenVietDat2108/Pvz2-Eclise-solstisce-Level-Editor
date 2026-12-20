// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TimeMgr | VTable: 0x23774e8 (2 virtual slots) | type_info 0x2377510
// C++ name: TimeMgr
// Inheritance (RTTI primary bases): TimeMgr -> N4Sexy13LazySingletonI7TimeMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TimeMgr : public Sexy_LazySingleton_TimeMgr {
public:
    // vtable[1] @ 0x5ba92c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_TimeMgr;
        *(int64_t*)(&g_data_0x256a010) = 0;
        return operator_delete@plt(this);
        // 0x5ba92c..0x5ba948: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23774e8) ---
    //   [0] 0x5ba910  inherited, implemented by N4Sexy13LazySingletonI7TimeMgrEE; introduced by N4Sexy13LazySingletonI7TimeMgrEE
    //   [1] 0x5ba92c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI7TimeMgrEE; deleting destructor (calls operator delete)
};
