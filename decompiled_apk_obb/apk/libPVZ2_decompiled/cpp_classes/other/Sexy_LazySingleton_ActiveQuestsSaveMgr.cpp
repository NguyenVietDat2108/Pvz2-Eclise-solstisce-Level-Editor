// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ActiveQuestsSaveMgrEE | VTable: 0x24d6008 (2 virtual slots) | type_info 0x24d5fc8
// C++ name: Sexy::LazySingleton<ActiveQuestsSaveMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ActiveQuestsSaveMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ActiveQuestsSaveMgr {
public:
    // vtable[0] @ 0x1435064 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ActiveQuestsSaveMgr;
        *(int64_t*)(&g_data_0x2584d00) = 0;
        return;
        // 0x1435064..0x1435080: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1435080 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ActiveQuestsSaveMgr;
        *(int64_t*)(&g_data_0x2584d00) = 0;
        return operator_delete@plt(this);
        // 0x1435080..0x143509c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24d6008) ---
    //   [0] 0x1435064  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ActiveQuestsSaveMgrEE
    //   [1] 0x1435080  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ActiveQuestsSaveMgrEE; deleting destructor (calls operator delete)
};
