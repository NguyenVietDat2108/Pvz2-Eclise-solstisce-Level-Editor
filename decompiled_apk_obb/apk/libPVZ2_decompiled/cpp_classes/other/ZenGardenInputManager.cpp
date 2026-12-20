// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenInputManager | VTable: 0x2386af0 (2 virtual slots) | type_info 0x2386b00
// C++ name: ZenGardenInputManager
// Inheritance (RTTI primary bases): ZenGardenInputManager -> N4Sexy13LazySingletonI21ZenGardenInputManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenInputManager : public Sexy_LazySingleton_ZenGardenInputManager {
public:
    // vtable[0] @ 0x692c4c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenInputManager;
        *(int64_t*)(&g_data_0x256cbb8) = 0;
        return;
        // 0x692c4c..0x692c68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x692c68 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenInputManager;
        *(int64_t*)(&g_data_0x256cbb8) = 0;
        return operator_delete@plt(this);
        // 0x692c68..0x692c84: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2386af0) ---
    //   [0] 0x692c4c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI21ZenGardenInputManagerEE
    //   [1] 0x692c68  own implementation (rendered above); introduced by N4Sexy13LazySingletonI21ZenGardenInputManagerEE; deleting destructor (calls operator delete)
};
