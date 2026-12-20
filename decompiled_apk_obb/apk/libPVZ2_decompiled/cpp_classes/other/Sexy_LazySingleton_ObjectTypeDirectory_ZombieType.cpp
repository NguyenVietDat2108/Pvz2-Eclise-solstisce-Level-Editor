// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI10ZombieTypeEEE | VTable: 0x237a258 (2 virtual slots) | type_info 0x237a218
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<ZombieType> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI10ZombieTypeEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_ZombieType {
public:
    // vtable[0] @ 0x5e5888 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ZombieType;
        *(int64_t*)(&g_data_0x256a620) = 0;
        return;
        // 0x5e5888..0x5e58a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5e58a4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ZombieType;
        *(int64_t*)(&g_data_0x256a620) = 0;
        return operator_delete@plt(this);
        // 0x5e58a4..0x5e58c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237a258) ---
    //   [0] 0x5e5888  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI10ZombieTypeEEE
    //   [1] 0x5e58a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI10ZombieTypeEEE; deleting destructor (calls operator delete)
};
