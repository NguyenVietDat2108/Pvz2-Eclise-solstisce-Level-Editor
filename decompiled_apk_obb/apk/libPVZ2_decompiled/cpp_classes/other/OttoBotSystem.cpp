// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotSystem | VTable: 0x238c1d8 (2 virtual slots) | type_info 0x238c200
// C++ name: OttoBotSystem
// Inheritance (RTTI primary bases): OttoBotSystem -> N4Sexy13LazySingletonI13OttoBotSystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotSystem : public Sexy_LazySingleton_OttoBotSystem {
public:
    // vtable[0] @ 0x6ccd18 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotSystem;
        auto call_0_1 = OttoBotGameSystemModule_vfunc_0_0xceeba0((this + 0x10));
        this->vtable = &vtable_Sexy_LazySingleton_OttoBotSystem;
        *(int64_t*)(&g_data_0x256cca0) = 0;
        return call_0_1;
        // 0x6ccd18..0x6ccd60: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6ccd60 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotSystem;
        OttoBotGameSystemModule_vfunc_0_0xceeba0((this + 0x10));
        this->vtable = &vtable_Sexy_LazySingleton_OttoBotSystem;
        *(int64_t*)(&g_data_0x256cca0) = 0;
        return operator_delete@plt(this);
        // 0x6ccd60..0x6ccdac: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x238c1d8) ---
    //   [0] 0x6ccd18  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13OttoBotSystemEE
    //   [1] 0x6ccd60  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13OttoBotSystemEE; deleting destructor (calls operator delete)
};
