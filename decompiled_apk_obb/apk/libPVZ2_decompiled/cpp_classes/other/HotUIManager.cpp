// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIManager | VTable: 0x24281d8 (2 virtual slots) | type_info 0x2428200
// C++ name: HotUIManager
// Inheritance (RTTI primary bases): HotUIManager -> N4Sexy13LazySingletonI12HotUIManagerEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIManager : public Sexy_LazySingleton_HotUIManager {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0xd1e974 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIManager;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_HotUIManager;
        *(int64_t*)(&g_data_0x2569d48) = 0;
        return x0;
        // 0xd1e974..0xd1e9c8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd1e9c8 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIManager;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_Sexy_LazySingleton_HotUIManager;
        *(int64_t*)(&g_data_0x2569d48) = 0;
        return operator_delete@plt(this);
        // 0xd1e9c8..0xd1ea20: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24281d8) ---
    //   [0] 0xd1e974  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12HotUIManagerEE; deleting destructor (calls operator delete)
    //   [1] 0xd1e9c8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12HotUIManagerEE; deleting destructor (calls operator delete)
};
