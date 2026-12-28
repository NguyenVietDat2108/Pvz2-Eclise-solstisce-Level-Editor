// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RVPlantRentalScheduleSystem | VTable: 0x2380c48 (2 virtual slots) | type_info 0x2380d20
// C++ name: RVPlantRentalScheduleSystem
// Inheritance (RTTI primary bases): RVPlantRentalScheduleSystem -> N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RVPlantRentalScheduleSystem : public Sexy_LazySingleton_RVPlantRentalScheduleSystem {
public:
    // vtable[0] @ 0x642ff8 (72 bytes, 18 instructions)
    // strings: ["`Nd"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RVPlantRentalScheduleSystem;
        auto call_0_1 = sub_641dec((this + 0x8));
        this->vtable = &vtable_Sexy_LazySingleton_RVPlantRentalScheduleSystem;
        *(int64_t*)(&g_data_0x256b658) = 0;
        return call_0_1;
        // 0x642ff8..0x643040: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x643040 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // strings: ["`Nd"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RVPlantRentalScheduleSystem;
        sub_641dec((this + 0x8));
        this->vtable = &vtable_Sexy_LazySingleton_RVPlantRentalScheduleSystem;
        *(int64_t*)(&g_data_0x256b658) = 0;
        return operator_delete@plt(this);
        // 0x643040..0x64308c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2380c48) ---
    //   [0] 0x642ff8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE
    //   [1] 0x643040  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27RVPlantRentalScheduleSystemEE; deleting destructor (calls operator delete)
};
