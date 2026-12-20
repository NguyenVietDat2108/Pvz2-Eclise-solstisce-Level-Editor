// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI16PlantLevelingMgrEE | VTable: 0x24d9608 (2 virtual slots) | type_info 0x24d95e8
// C++ name: Sexy::LazySingleton<PlantLevelingMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI16PlantLevelingMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_PlantLevelingMgr {
public:
    // vtable[0] @ 0x148273c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PlantLevelingMgr;
        *(int64_t*)(&g_data_0x256b778) = 0;
        return;
        // 0x148273c..0x1482758: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1482758 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PlantLevelingMgr;
        *(int64_t*)(&g_data_0x256b778) = 0;
        return operator_delete@plt(this);
        // 0x1482758..0x1482774: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24d9608) ---
    //   [0] 0x148273c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI16PlantLevelingMgrEE
    //   [1] 0x1482758  own implementation (rendered above); introduced by N4Sexy13LazySingletonI16PlantLevelingMgrEE; deleting destructor (calls operator delete)
};
