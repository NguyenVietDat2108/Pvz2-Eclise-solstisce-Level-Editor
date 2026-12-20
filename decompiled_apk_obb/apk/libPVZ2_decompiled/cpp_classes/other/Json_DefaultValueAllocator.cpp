// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Json::DefaultValueAllocator | VTable: 0x24dc2f8 (6 virtual slots) | type_info 0x24dc330
// C++ name: Json::DefaultValueAllocator
// Inheritance (RTTI primary bases): Json::DefaultValueAllocator -> Json::ValueAllocator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Json_DefaultValueAllocator : public Json_ValueAllocator {
public:
    // vtable[1] @ 0x14c1db0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14c1db0..0x14c1db4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14c1db4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4(arg1, -1) /* Json::DefaultValueAllocator::vfunc_4 */;
        // 0x14c1db4..0x14c1dc4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14c1dc4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_5() /* Json::DefaultValueAllocator::vfunc_5 */;
        // 0x14c1dc4..0x14c1dd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14c1dd0 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x20)) == -1) {
            auto call_1_1 = strlen@plt(arg1);
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = malloc@plt((((int32_t)x20) + 1));
        memcpy@plt(call_2_1, arg1, ((int32_t)x20));
        *(uint8_t*)((char*)(call_2_1) + ((int32_t)x20)) = 0;
        return call_2_1;
        // 0x14c1dd0..0x14c1e30: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14c1e30 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return free@plt(x1);
        }
        return x0;
        // 0x14c1e30..0x14c1e40: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24dc2f8) ---
    //   [0] 0x14c1dac  inherited, implemented by Json::ValueAllocator; introduced by Json::ValueAllocator
    //   [1] 0x14c1db0  own implementation (rendered above); introduced by Json::ValueAllocator; deleting destructor (calls operator delete)
    //   [2] 0x14c1db4  own implementation (rendered above); introduced by Json::ValueAllocator
    //   [3] 0x14c1dc4  own implementation (rendered above); introduced by Json::ValueAllocator
    //   [4] 0x14c1dd0  own implementation (rendered above); introduced by Json::ValueAllocator
    //   [5] 0x14c1e30  own implementation (rendered above); introduced by Json::ValueAllocator
};
