// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PowerPropertySheetEEE | VTable: 0x23b2668 (2 virtual slots) | type_info 0x23b2628
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<PowerPropertySheet> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PowerPropertySheetEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_PowerPropertySheet {
public:
    // vtable[0] @ 0x91a418 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PowerPropertySheet;
        *(int64_t*)(&g_data_0x2573fd8) = 0;
        return;
        // 0x91a418..0x91a434: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91a434 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PowerPropertySheet;
        *(int64_t*)(&g_data_0x2573fd8) = 0;
        return operator_delete@plt(this);
        // 0x91a434..0x91a450: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b2668) ---
    //   [0] 0x91a418  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PowerPropertySheetEEE
    //   [1] 0x91a434  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PowerPropertySheetEEE; deleting destructor (calls operator delete)
};
