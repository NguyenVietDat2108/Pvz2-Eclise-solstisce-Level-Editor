// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI29MissingCallbackRecoverySystemEE | VTable: 0x24dd3c8 (2 virtual slots) | type_info 0x24dd388
// C++ name: Sexy::LazySingleton<MissingCallbackRecoverySystem>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI29MissingCallbackRecoverySystemEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_MissingCallbackRecoverySystem {
public:
    // vtable[0] @ 0x14e9488 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MissingCallbackRecoverySystem;
        *(int64_t*)(&g_data_0x25999b0) = 0;
        return;
        // 0x14e9488..0x14e94a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14e94a4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_MissingCallbackRecoverySystem;
        *(int64_t*)(&g_data_0x25999b0) = 0;
        return operator_delete@plt(this);
        // 0x14e94a4..0x14e94c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24dd3c8) ---
    //   [0] 0x14e9488  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29MissingCallbackRecoverySystemEE
    //   [1] 0x14e94a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI29MissingCallbackRecoverySystemEE; deleting destructor (calls operator delete)
};
