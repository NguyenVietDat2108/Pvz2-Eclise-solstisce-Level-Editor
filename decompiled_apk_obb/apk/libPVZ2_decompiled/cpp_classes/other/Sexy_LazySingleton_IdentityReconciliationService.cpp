// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI29IdentityReconciliationServiceEE | VTable: 0x248a848 (2 virtual slots) | type_info 0x248a828
// C++ name: Sexy::LazySingleton<IdentityReconciliationService>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI29IdentityReconciliationServiceEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_IdentityReconciliationService {
public:
    // vtable[0] @ 0x10638c0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IdentityReconciliationService;
        *(int64_t*)(&g_data_0x2574818) = 0;
        return;
        // 0x10638c0..0x10638dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10638dc (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IdentityReconciliationService;
        *(int64_t*)(&g_data_0x2574818) = 0;
        return operator_delete@plt(this);
        // 0x10638dc..0x10638f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x248a848) ---
    //   [0] 0x10638c0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29IdentityReconciliationServiceEE
    //   [1] 0x10638dc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29IdentityReconciliationServiceEE; deleting destructor (calls operator delete)
};
