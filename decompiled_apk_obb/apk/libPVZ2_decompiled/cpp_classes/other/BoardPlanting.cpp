// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardPlanting | VTable: 0x23bb238 (2 virtual slots) | type_info 0x23bb260
// C++ name: BoardPlanting
// Inheritance (RTTI primary bases): BoardPlanting -> N4Sexy13LazySingletonI13BoardPlantingEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardPlanting : public Sexy_LazySingleton_BoardPlanting {
public:
    // vtable[1] @ 0x9bcaec (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_BoardPlanting;
        *(int64_t*)(&g_data_0x256ad20) = 0;
        return operator_delete@plt(this);
        // 0x9bcaec..0x9bcb08: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bb238) ---
    //   [0] 0x9bcad0  inherited, implemented by N4Sexy13LazySingletonI13BoardPlantingEE; introduced by N4Sexy13LazySingletonI13BoardPlantingEE
    //   [1] 0x9bcaec  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13BoardPlantingEE; deleting destructor (calls operator delete)
};
