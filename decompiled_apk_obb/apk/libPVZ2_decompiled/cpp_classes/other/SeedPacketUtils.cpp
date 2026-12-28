// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedPacketUtils | VTable: 0x24c9f00 (2 virtual slots) | type_info 0x24c9f10
// C++ name: SeedPacketUtils
// Inheritance (RTTI primary bases): SeedPacketUtils -> N4Sexy13LazySingletonI15SeedPacketUtilsEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SeedPacketUtils : public Sexy_LazySingleton_SeedPacketUtils {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_188; // +0x188
    int64_t ptr_318; // +0x318

    // vtable[0] @ 0x137e2e8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SeedPacketUtils;
        sub_1381714((this + 784), this->ptr_318);
        RtWeakPtr_Reset_0x14d9154((this + 416));
        sub_1381714((this + 384), this->ptr_188);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154((this + 16));
        this->vtable = &vtable_Sexy_LazySingleton_SeedPacketUtils;
        *(int64_t*)(&g_data_0x256dd20) = 0;
        return call_0_4;
        // 0x137e2e8..0x137e354: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x137e354 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SeedPacketUtils;
        sub_1381714((this + 784), this->ptr_318);
        RtWeakPtr_Reset_0x14d9154((this + 416));
        sub_1381714((this + 384), this->ptr_188);
        RtWeakPtr_Reset_0x14d9154((this + 16));
        this->vtable = &vtable_Sexy_LazySingleton_SeedPacketUtils;
        *(int64_t*)(&g_data_0x256dd20) = 0;
        return operator_delete@plt(this);
        // 0x137e354..0x137e3c4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24c9f00) ---
    //   [0] 0x137e2e8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15SeedPacketUtilsEE
    //   [1] 0x137e354  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15SeedPacketUtilsEE; deleting destructor (calls operator delete)
};
