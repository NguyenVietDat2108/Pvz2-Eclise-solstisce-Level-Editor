// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI27DataPersistorObjectsFactoryEE | VTable: 0x2489f88 (2 virtual slots) | type_info 0x2489f50
// C++ name: Sexy::LazySingleton<DataPersistorObjectsFactory>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI27DataPersistorObjectsFactoryEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_DataPersistorObjectsFactory {
public:
    // vtable[0] @ 0x105d980 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_DataPersistorObjectsFactory;
        *(int64_t*)(&g_data_0x256d228) = 0;
        return;
        // 0x105d980..0x105d99c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x105d99c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_DataPersistorObjectsFactory;
        *(int64_t*)(&g_data_0x256d228) = 0;
        return operator_delete@plt(this);
        // 0x105d99c..0x105d9b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2489f88) ---
    //   [0] 0x105d980  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27DataPersistorObjectsFactoryEE
    //   [1] 0x105d99c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI27DataPersistorObjectsFactoryEE; deleting destructor (calls operator delete)
};
