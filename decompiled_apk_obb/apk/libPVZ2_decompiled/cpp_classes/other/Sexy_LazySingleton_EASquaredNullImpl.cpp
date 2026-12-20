// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI17EASquaredNullImplEE | VTable: 0x241e568 (2 virtual slots) | type_info 0x241e508
// C++ name: Sexy::LazySingleton<EASquaredNullImpl>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI17EASquaredNullImplEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_EASquaredNullImpl {
public:
    // vtable[0] @ 0xc60d84 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_EASquaredNullImpl;
        *(int64_t*)(&g_data_0x2582488) = 0;
        return;
        // 0xc60d84..0xc60da0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc60da0 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_EASquaredNullImpl;
        *(int64_t*)(&g_data_0x2582488) = 0;
        return operator_delete@plt(this);
        // 0xc60da0..0xc60dbc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x241e568) ---
    //   [0] 0xc60d84  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17EASquaredNullImplEE
    //   [1] 0xc60da0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17EASquaredNullImplEE; deleting destructor (calls operator delete)
};
