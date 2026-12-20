// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UpgradeAwardFulfiller | VTable: 0x249a418 (3 virtual slots) | type_info 0x249a430
// C++ name: UpgradeAwardFulfiller
// Inheritance (RTTI primary bases): UpgradeAwardFulfiller -> GameFeatureAwardFulfiller -> BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class UpgradeAwardFulfiller : public GameFeatureAwardFulfiller {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[1] @ 0x113aa64 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x113aa64..0x113aab4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x249a418) ---
    //   [0] 0x7eb304  inherited, implemented by BaseAwardFulfiller; introduced by BaseAwardFulfiller
    //   [1] 0x113aa64  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0x113a634  inherited, implemented by GameFeatureAwardFulfiller; introduced by BaseAwardFulfiller
};
