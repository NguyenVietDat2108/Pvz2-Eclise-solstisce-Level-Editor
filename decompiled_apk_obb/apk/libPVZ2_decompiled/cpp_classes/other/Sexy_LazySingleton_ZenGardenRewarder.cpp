// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI17ZenGardenRewarderEE | VTable: 0x23c5ea8 (2 virtual slots) | type_info 0x23c5e88
// C++ name: Sexy::LazySingleton<ZenGardenRewarder>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI17ZenGardenRewarderEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ZenGardenRewarder {
public:
    // vtable[0] @ 0xa4f374 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenRewarder;
        *(int64_t*)(&g_data_0x25779b8) = 0;
        return;
        // 0xa4f374..0xa4f390: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa4f390 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenRewarder;
        *(int64_t*)(&g_data_0x25779b8) = 0;
        return operator_delete@plt(this);
        // 0xa4f390..0xa4f3ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23c5ea8) ---
    //   [0] 0xa4f374  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17ZenGardenRewarderEE
    //   [1] 0xa4f390  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17ZenGardenRewarderEE; deleting destructor (calls operator delete)
};
