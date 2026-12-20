// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI27PrimeText_PotentialTypefaceEEE | VTable: 0x2399cb8 (2 virtual slots) | type_info 0x2399c78
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<PrimeText_PotentialTypeface> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI27PrimeText_PotentialTypefaceEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_PrimeText_PotentialTypeface {
public:
    // vtable[0] @ 0x78ed14 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PrimeText_PotentialTypeface;
        *(int64_t*)(&g_data_0x2570310) = 0;
        return;
        // 0x78ed14..0x78ed30: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x78ed30 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PrimeText_PotentialTypeface;
        *(int64_t*)(&g_data_0x2570310) = 0;
        return operator_delete@plt(this);
        // 0x78ed30..0x78ed4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2399cb8) ---
    //   [0] 0x78ed14  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI27PrimeText_PotentialTypefaceEEE
    //   [1] 0x78ed30  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI27PrimeText_PotentialTypefaceEEE; deleting destructor (calls operator delete)
};
