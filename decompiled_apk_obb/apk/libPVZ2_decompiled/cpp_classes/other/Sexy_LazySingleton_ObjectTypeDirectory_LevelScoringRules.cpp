// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI17LevelScoringRulesEEE | VTable: 0x238e2e8 (2 virtual slots) | type_info 0x238e2a8
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<LevelScoringRules> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI17LevelScoringRulesEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_LevelScoringRules {
public:
    // vtable[0] @ 0x6e8b44 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_LevelScoringRules;
        *(int64_t*)(&g_data_0x256db50) = 0;
        return;
        // 0x6e8b44..0x6e8b60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6e8b60 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_LevelScoringRules;
        *(int64_t*)(&g_data_0x256db50) = 0;
        return operator_delete@plt(this);
        // 0x6e8b60..0x6e8b7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x238e2e8) ---
    //   [0] 0x6e8b44  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI17LevelScoringRulesEEE
    //   [1] 0x6e8b60  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI17LevelScoringRulesEEE; deleting destructor (calls operator delete)
};
