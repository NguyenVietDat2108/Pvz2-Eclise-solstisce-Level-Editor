// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI15HotUIColorAliasEEE | VTable: 0x23b64c8 (2 virtual slots) | type_info 0x23b6488
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<HotUIColorAlias> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI15HotUIColorAliasEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_HotUIColorAlias {
public:
    // vtable[0] @ 0x95b4c8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_HotUIColorAlias;
        *(int64_t*)(&g_data_0x2574870) = 0;
        return;
        // 0x95b4c8..0x95b4e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95b4e4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_HotUIColorAlias;
        *(int64_t*)(&g_data_0x2574870) = 0;
        return operator_delete@plt(this);
        // 0x95b4e4..0x95b500: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b64c8) ---
    //   [0] 0x95b4c8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15HotUIColorAliasEEE
    //   [1] 0x95b4e4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15HotUIColorAliasEEE; deleting destructor (calls operator delete)
};
