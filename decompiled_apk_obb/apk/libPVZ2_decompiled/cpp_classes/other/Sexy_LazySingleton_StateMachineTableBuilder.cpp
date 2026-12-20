// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI24StateMachineTableBuilderEE | VTable: 0x2425e28 (2 virtual slots) | type_info 0x2425e08
// C++ name: Sexy::LazySingleton<StateMachineTableBuilder>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI24StateMachineTableBuilderEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_StateMachineTableBuilder {
public:
    // vtable[0] @ 0xcfe6f0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_StateMachineTableBuilder;
        *(int64_t*)(&g_data_0x256a0e0) = 0;
        return;
        // 0xcfe6f0..0xcfe70c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcfe70c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_StateMachineTableBuilder;
        *(int64_t*)(&g_data_0x256a0e0) = 0;
        return operator_delete@plt(this);
        // 0xcfe70c..0xcfe728: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2425e28) ---
    //   [0] 0xcfe6f0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24StateMachineTableBuilderEE
    //   [1] 0xcfe70c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI24StateMachineTableBuilderEE; deleting destructor (calls operator delete)
};
