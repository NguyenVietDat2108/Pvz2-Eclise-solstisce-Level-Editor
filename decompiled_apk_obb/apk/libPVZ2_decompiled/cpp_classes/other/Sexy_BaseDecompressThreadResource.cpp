// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::BaseDecompressThreadResource | VTable: 0x24eb060 (9 virtual slots) | type_info 0x24eb0b0
// C++ name: Sexy::BaseDecompressThreadResource
// Inheritance (RTTI primary bases): Sexy::BaseDecompressThreadResource -> Sexy::BaseTaskResource -> Sexy::IResStreamsDriver::TaskResource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseDecompressThreadResource : public Sexy_BaseTaskResource {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20

    // vtable[1] @ 0x176db94 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_BaseTaskResource;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x176db94..0x176dbd4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24eb060) ---
    //   [0] 0x176db20  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [1] 0x176db94  own implementation (rendered above); introduced by Sexy::BaseTaskResource; deleting destructor (calls operator delete)
    //   [2] 0x176daac  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [3] 0x176dab4  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [4] 0x176dac4  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [5] 0x176dadc  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [6] 0x176db84  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [7] 0x176db8c  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [8] 0x176db04  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
};
