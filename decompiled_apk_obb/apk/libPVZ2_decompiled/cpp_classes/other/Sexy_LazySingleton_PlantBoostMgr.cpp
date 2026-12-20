// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI13PlantBoostMgrEE | VTable: 0x2492c08 (2 virtual slots) | type_info 0x2492be8
// C++ name: Sexy::LazySingleton<PlantBoostMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI13PlantBoostMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_PlantBoostMgr {
public:
    // vtable[0] @ 0x10ce794 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return;
        // 0x10ce794..0x10ce7b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10ce7b0 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return operator_delete@plt(this);
        // 0x10ce7b0..0x10ce7cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2492c08) ---
    //   [0] 0x10ce794  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PlantBoostMgrEE
    //   [1] 0x10ce7b0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PlantBoostMgrEE; deleting destructor (calls operator delete)
};
