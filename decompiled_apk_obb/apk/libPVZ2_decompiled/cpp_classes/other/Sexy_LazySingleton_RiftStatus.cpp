// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI10RiftStatusEE | VTable: 0x237f988 (2 virtual slots) | type_info 0x237f948
// C++ name: Sexy::LazySingleton<RiftStatus>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI10RiftStatusEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_RiftStatus {
public:
    // vtable[0] @ 0x636938 (28 bytes, 7 instructions)
    // strings: ["8ic"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_RiftStatus;
        *(int64_t*)(&g_data_0x256b2b0) = 0;
        return;
        // 0x636938..0x636954: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x636954 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // strings: ["8ic"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_RiftStatus;
        *(int64_t*)(&g_data_0x256b2b0) = 0;
        return operator_delete@plt(this);
        // 0x636954..0x636970: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237f988) ---
    //   [0] 0x636938  own implementation (rendered above); introduced by N4Sexy13LazySingletonI10RiftStatusEE
    //   [1] 0x636954  own implementation (rendered above); introduced by N4Sexy13LazySingletonI10RiftStatusEE; deleting destructor (calls operator delete)
};
