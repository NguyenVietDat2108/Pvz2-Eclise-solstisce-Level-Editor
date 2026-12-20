// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI12CheatUIPanelEE | VTable: 0x24cfb38 (2 virtual slots) | type_info 0x24cfb18
// C++ name: Sexy::LazySingleton<CheatUIPanel>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI12CheatUIPanelEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_CheatUIPanel {
public:
    // vtable[0] @ 0x13cc92c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_CheatUIPanel;
        *(int64_t*)(&g_data_0x2574898) = 0;
        return;
        // 0x13cc92c..0x13cc948: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13cc948 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_CheatUIPanel;
        *(int64_t*)(&g_data_0x2574898) = 0;
        return operator_delete@plt(this);
        // 0x13cc948..0x13cc964: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24cfb38) ---
    //   [0] 0x13cc92c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatUIPanelEE
    //   [1] 0x13cc948  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12CheatUIPanelEE; deleting destructor (calls operator delete)
};
