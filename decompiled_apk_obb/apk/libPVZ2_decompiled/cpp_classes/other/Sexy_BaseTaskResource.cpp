// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::BaseTaskResource | VTable: 0x24eb008 (9 virtual slots) | type_info 0x24eafc0
// C++ name: Sexy::BaseTaskResource
// Inheritance (RTTI primary bases): Sexy::BaseTaskResource -> Sexy::IResStreamsDriver::TaskResource
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseTaskResource : public Sexy_IResStreamsDriver_TaskResource {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_c; // +0xc
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x176db20 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_BaseTaskResource;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x176db20..0x176db44: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176db44 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_BaseTaskResource;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x176db44..0x176db84: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x176daac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_c;
        // 0x176daac..0x176dab4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x176dab4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_8)) > 0);
        // 0x176dab4..0x176dac4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x176dac4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_8 = ((int32_t)((((int32_t)(this->i32_8)) + 1)));
        return 1;
        // 0x176dac4..0x176dadc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x176dadc (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_8 = ((int32_t)((((int32_t)(this->i32_8)) - 1)));
        return 1;
        // 0x176dadc..0x176daf4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x176db84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x176db84..0x176db8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x176db8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x176db8c..0x176db94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x176db04 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x10));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            return (x8 + 1);
        }
        return *(int64_t*)((char*)(x0) + 0x20);
        // 0x176db04..0x176db20: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24eb008) ---
    //   [0] 0x176db20  own implementation (rendered above); introduced by Sexy::BaseTaskResource; deleting destructor (calls operator delete)
    //   [1] 0x176db44  own implementation (rendered above); introduced by Sexy::BaseTaskResource; deleting destructor (calls operator delete)
    //   [2] 0x176daac  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [3] 0x176dab4  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [4] 0x176dac4  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [5] 0x176dadc  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [6] 0x176db84  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [7] 0x176db8c  own implementation (rendered above); introduced by Sexy::BaseTaskResource
    //   [8] 0x176db04  own implementation (rendered above); introduced by Sexy::BaseTaskResource
};
