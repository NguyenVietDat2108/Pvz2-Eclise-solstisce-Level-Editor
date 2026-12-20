// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE | VTable: 0x2380e58 (2 virtual slots) | type_info 0x2380d08
// C++ name: Sexy::LazySingleton<RVPlantRentalScheduleSystem>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_RVPlantRentalScheduleSystem {
public:
    // vtable[0] @ 0x644e60 (28 bytes, 7 instructions)
    // strings: ["`Nd"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_RVPlantRentalScheduleSystem;
        *(int64_t*)(&g_data_0x256b658) = 0;
        return;
        // 0x644e60..0x644e7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x644e7c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // strings: ["`Nd"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_RVPlantRentalScheduleSystem;
        *(int64_t*)(&g_data_0x256b658) = 0;
        return operator_delete@plt(this);
        // 0x644e7c..0x644e98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2380e58) ---
    //   [0] 0x644e60  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE
    //   [1] 0x644e7c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE; deleting destructor (calls operator delete)
};
