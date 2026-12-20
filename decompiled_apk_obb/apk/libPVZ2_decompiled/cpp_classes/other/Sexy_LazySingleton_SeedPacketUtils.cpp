// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI15SeedPacketUtilsEE | VTable: 0x24c9f48 (2 virtual slots) | type_info 0x24c9f28
// C++ name: Sexy::LazySingleton<SeedPacketUtils>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI15SeedPacketUtilsEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_SeedPacketUtils {
public:
    // vtable[0] @ 0x1381798 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SeedPacketUtils;
        *(int64_t*)(&g_data_0x256dd20) = 0;
        return;
        // 0x1381798..0x13817b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13817b4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SeedPacketUtils;
        *(int64_t*)(&g_data_0x256dd20) = 0;
        return operator_delete@plt(this);
        // 0x13817b4..0x13817d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24c9f48) ---
    //   [0] 0x1381798  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15SeedPacketUtilsEE
    //   [1] 0x13817b4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI15SeedPacketUtilsEE; deleting destructor (calls operator delete)
};
