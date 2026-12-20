// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI15PlantFamilyTypeEEE | VTable: 0x238ee08 (2 virtual slots) | type_info 0x238edc8
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<PlantFamilyType> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI15PlantFamilyTypeEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_PlantFamilyType {
public:
    // vtable[0] @ 0x6eb7c8 (28 bytes, 7 instructions)
    // strings: ["ȷn"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PlantFamilyType;
        *(int64_t*)(&g_data_0x256dd28) = 0;
        return;
        // 0x6eb7c8..0x6eb7e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6eb7e4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // strings: ["ȷn"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PlantFamilyType;
        *(int64_t*)(&g_data_0x256dd28) = 0;
        return operator_delete@plt(this);
        // 0x6eb7e4..0x6eb800: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x238ee08) ---
    //   [0] 0x6eb7c8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15PlantFamilyTypeEEE
    //   [1] 0x6eb7e4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15PlantFamilyTypeEEE; deleting destructor (calls operator delete)
};
