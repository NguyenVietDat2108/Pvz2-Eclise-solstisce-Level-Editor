// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PlantPropertySheetEEE | VTable: 0x23b60d8 (2 virtual slots) | type_info 0x23b6098
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<PlantPropertySheet> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PlantPropertySheetEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_PlantPropertySheet {
public:
    // vtable[0] @ 0x95a524 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PlantPropertySheet;
        *(int64_t*)(&g_data_0x2574828) = 0;
        return;
        // 0x95a524..0x95a540: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95a540 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PlantPropertySheet;
        *(int64_t*)(&g_data_0x2574828) = 0;
        return operator_delete@plt(this);
        // 0x95a540..0x95a55c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b60d8) ---
    //   [0] 0x95a524  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PlantPropertySheetEEE
    //   [1] 0x95a540  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PlantPropertySheetEEE; deleting destructor (calls operator delete)
};
