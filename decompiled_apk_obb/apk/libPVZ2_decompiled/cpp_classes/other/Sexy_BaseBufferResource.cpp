// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::BaseBufferResource | VTable: 0x24eaf68 (9 virtual slots) | type_info 0x24eafe0
// C++ name: Sexy::BaseBufferResource
// Inheritance (RTTI primary bases): Sexy::BaseBufferResource -> Sexy::BaseTaskResource -> Sexy::IResStreamsDriver::TaskResource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseBufferResource : public Sexy_BaseTaskResource {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30

    // vtable[0] @ 0x176d9f0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_BaseBufferResource;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            auto call_1_1 = operator_delete_array@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        this->vtable = &vtable_Sexy_BaseTaskResource;
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x176d9f0..0x176da50: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176da50 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_BaseBufferResource;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->vtable = &vtable_Sexy_BaseTaskResource;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x176da50..0x176daac: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x176daf4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_28;
        // 0x176daf4..0x176dafc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x176dafc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_30;
        // 0x176dafc..0x176db04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24eaf68) ---
    //   [0] 0x176d9f0  own implementation (rendered above); introduced by Sexy::BaseTaskResource; deleting destructor (calls operator delete)
    //   [1] 0x176da50  own implementation (rendered above); introduced by Sexy::BaseTaskResource; deleting destructor (calls operator delete)
    //   [2] 0x176daac  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [3] 0x176dab4  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [4] 0x176dac4  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [5] 0x176dadc  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
    //   [6] 0x176daf4  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [7] 0x176dafc  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [8] 0x176db04  inherited, implemented by Sexy::BaseTaskResource; introduced by Sexy::BaseTaskResource
};
