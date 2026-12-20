// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI13EASquaredImplEE | VTable: 0x241e588 (2 virtual slots) | type_info 0x241e3c8
// C++ name: Sexy::LazySingleton<EASquaredImpl>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI13EASquaredImplEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_EASquaredImpl {
public:
    // vtable[0] @ 0xc60dbc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_EASquaredImpl;
        *(int64_t*)(&g_data_0x256d238) = 0;
        return;
        // 0xc60dbc..0xc60dd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc60dd8 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_EASquaredImpl;
        *(int64_t*)(&g_data_0x256d238) = 0;
        return operator_delete@plt(this);
        // 0xc60dd8..0xc60df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x241e588) ---
    //   [0] 0xc60dbc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13EASquaredImplEE
    //   [1] 0xc60dd8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13EASquaredImplEE; deleting destructor (calls operator delete)
};
