// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LoadingText | VTable: 0x23bb2b0 (2 virtual slots) | type_info 0x23bb330
// C++ name: LoadingText
// Inheritance (RTTI primary bases): LoadingText -> N4Sexy13LazySingletonI11LoadingTextEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LoadingText : public Sexy_LazySingleton_LoadingText {
public:
    // vtable[0] @ 0x9c15d8 (276 bytes, 69 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LoadingText;
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 0x8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 16), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154((this + 16));
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154((this + 0x8));
        this->vtable = &vtable_Sexy_LazySingleton_LoadingText;
        *(int64_t*)(&g_data_0x25755d8) = 0;
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x9c15d8..0x9c16ec: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // vtable[1] @ 0x9c16ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LoadingText_vfunc_0_0x9c15d8(this);
        return operator_delete@plt(this);
        // 0x9c16ec..0x9c1710: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23bb2b0) ---
    //   [0] 0x9c15d8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11LoadingTextEE; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x9c16ec  own implementation (rendered above); introduced by N4Sexy13LazySingletonI11LoadingTextEE; deleting destructor (calls operator delete)
};
