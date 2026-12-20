// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI12PresentTableEEE | VTable: 0x23b6378 (2 virtual slots) | type_info 0x23b6338
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<PresentTable> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI12PresentTableEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_PresentTable {
public:
    // vtable[0] @ 0x95af70 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PresentTable;
        *(int64_t*)(&g_data_0x2574858) = 0;
        return;
        // 0x95af70..0x95af8c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95af8c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PresentTable;
        *(int64_t*)(&g_data_0x2574858) = 0;
        return operator_delete@plt(this);
        // 0x95af8c..0x95afa8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b6378) ---
    //   [0] 0x95af70  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI12PresentTableEEE
    //   [1] 0x95af8c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI12PresentTableEEE; deleting destructor (calls operator delete)
};
