// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftStatus | VTable: 0x237f938 (2 virtual slots) | type_info 0x237f960
// C++ name: RiftStatus
// Inheritance (RTTI primary bases): RiftStatus -> N4Sexy13LazySingletonI10RiftStatusEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftStatus : public Sexy_LazySingleton_RiftStatus {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x63688c (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // strings: ["8ic"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_RiftStatus;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_20);
            x0 = (int64_t)(call_1_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_RiftStatus;
        *(int64_t*)(&g_data_0x256b2b0) = 0;
        return x0;
        // 0x63688c..0x6368e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6368e0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["8ic"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RiftStatus;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        this->vtable = &vtable_Sexy_LazySingleton_RiftStatus;
        *(int64_t*)(&g_data_0x256b2b0) = 0;
        return operator_delete@plt(this);
        // 0x6368e0..0x636938: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237f938) ---
    //   [0] 0x63688c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI10RiftStatusEE; deleting destructor (calls operator delete)
    //   [1] 0x6368e0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI10RiftStatusEE; deleting destructor (calls operator delete)
};
