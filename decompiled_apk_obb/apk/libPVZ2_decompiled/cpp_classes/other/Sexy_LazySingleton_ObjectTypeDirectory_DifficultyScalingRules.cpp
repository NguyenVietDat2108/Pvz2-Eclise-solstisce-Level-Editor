// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI19ObjectTypeDirectoryI22DifficultyScalingRulesEEE | VTable: 0x23b6538 (2 virtual slots) | type_info 0x23b64f8
// C++ name: Sexy::LazySingleton<ObjectTypeDirectory<DifficultyScalingRules> >
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI19ObjectTypeDirectoryI22DifficultyScalingRulesEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_ObjectTypeDirectory_DifficultyScalingRules {
public:
    // vtable[0] @ 0x95b690 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_DifficultyScalingRules;
        *(int64_t*)(&g_data_0x2574878) = 0;
        return;
        // 0x95b690..0x95b6ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95b6ac (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_DifficultyScalingRules;
        *(int64_t*)(&g_data_0x2574878) = 0;
        return operator_delete@plt(this);
        // 0x95b6ac..0x95b6c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b6538) ---
    //   [0] 0x95b690  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI22DifficultyScalingRulesEEE
    //   [1] 0x95b6ac  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI22DifficultyScalingRulesEEE; deleting destructor (calls operator delete)
};
