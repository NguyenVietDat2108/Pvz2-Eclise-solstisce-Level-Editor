// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI15GameFeatureTypeEEE | VTable: 0x237b1b8 (2 virtual slots) | type_info 0x237b178
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<GameFeatureType> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI15GameFeatureTypeEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_GameFeatureType {
public:
    // vtable[0] @ 0x5f60a4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_GameFeatureType;
        *(int64_t*)(&g_data_0x256a928) = 0;
        return;
        // 0x5f60a4..0x5f60c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5f60c0 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_GameFeatureType;
        *(int64_t*)(&g_data_0x256a928) = 0;
        return operator_delete@plt(this);
        // 0x5f60c0..0x5f60dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237b1b8) ---
    //   [0] 0x5f60a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15GameFeatureTypeEEE
    //   [1] 0x5f60c0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15GameFeatureTypeEEE; deleting destructor (calls operator delete)
};
