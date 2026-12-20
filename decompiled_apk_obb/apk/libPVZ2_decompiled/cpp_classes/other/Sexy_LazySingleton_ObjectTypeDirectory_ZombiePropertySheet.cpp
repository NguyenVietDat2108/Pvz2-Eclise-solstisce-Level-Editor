// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI19ZombiePropertySheetEEE | VTable: 0x23b6148 (2 virtual slots) | type_info 0x23b6108
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<ZombiePropertySheet> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI19ZombiePropertySheetEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_ZombiePropertySheet {
public:
    // vtable[0] @ 0x95a6ec (28 bytes, 7 instructions)
    // strings: ["즕"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ZombiePropertySheet;
        *(int64_t*)(&g_data_0x2574830) = 0;
        return;
        // 0x95a6ec..0x95a708: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95a708 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // strings: ["즕"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ZombiePropertySheet;
        *(int64_t*)(&g_data_0x2574830) = 0;
        return operator_delete@plt(this);
        // 0x95a708..0x95a724: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b6148) ---
    //   [0] 0x95a6ec  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI19ZombiePropertySheetEEE
    //   [1] 0x95a708  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI19ZombiePropertySheetEEE; deleting destructor (calls operator delete)
};
