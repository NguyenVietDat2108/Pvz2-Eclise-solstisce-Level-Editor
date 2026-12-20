// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdManager | VTable: 0x24e1a10 (2 virtual slots) | type_info 0x24e1a20
// C++ name: AdManager
// Inheritance (RTTI primary bases): AdManager -> N4Sexy13LazySingletonI9AdManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AdManager : public Sexy_LazySingleton_AdManager {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x166275c (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AdManager;
        x0 = (int64_t)(this->ptr_68);
        if (x0 != 0) {
            this->ptr_70 = x0;
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_AdManager;
        *(int64_t*)(&g_data_0x2582490) = 0;
        return x0;
        // 0x166275c..0x16627b0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16627b0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AdManager;
        x0 = (int64_t)(this->ptr_68);
        if (x0 != 0) {
            this->ptr_70 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Sexy_LazySingleton_AdManager;
        *(int64_t*)(&g_data_0x2582490) = 0;
        return operator_delete@plt(this);
        // 0x16627b0..0x1662808: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e1a10) ---
    //   [0] 0x166275c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI9AdManagerEE; deleting destructor (calls operator delete)
    //   [1] 0x16627b0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI9AdManagerEE; deleting destructor (calls operator delete)
};
