// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI13BoardPlantingEE | VTable: 0x23bb288 (2 virtual slots) | type_info 0x23bb248
// C++ name: Sexy::LazySingleton<BoardPlanting>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI13BoardPlantingEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_BoardPlanting {
public:
    // vtable[0] @ 0x9bcad0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_BoardPlanting;
        *(int64_t*)(&g_data_0x256ad20) = 0;
        return;
        // 0x9bcad0..0x9bcaec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9bcb08 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_BoardPlanting;
        *(int64_t*)(&g_data_0x256ad20) = 0;
        return operator_delete@plt(this);
        // 0x9bcb08..0x9bcb24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bb288) ---
    //   [0] 0x9bcad0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13BoardPlantingEE
    //   [1] 0x9bcb08  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13BoardPlantingEE; deleting destructor (calls operator delete)
};
