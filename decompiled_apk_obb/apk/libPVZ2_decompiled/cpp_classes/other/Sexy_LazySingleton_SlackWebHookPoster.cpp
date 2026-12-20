// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI18SlackWebHookPosterEE | VTable: 0x2423848 (2 virtual slots) | type_info 0x24237f0
// C++ name: Sexy::LazySingleton<SlackWebHookPoster>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI18SlackWebHookPosterEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_SlackWebHookPoster {
public:
    // vtable[0] @ 0xce3ff4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SlackWebHookPoster;
        *(int64_t*)(&g_data_0x2582f18) = 0;
        return;
        // 0xce3ff4..0xce4010: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xce4010 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SlackWebHookPoster;
        *(int64_t*)(&g_data_0x2582f18) = 0;
        return operator_delete@plt(this);
        // 0xce4010..0xce402c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2423848) ---
    //   [0] 0xce3ff4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18SlackWebHookPosterEE
    //   [1] 0xce4010  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18SlackWebHookPosterEE; deleting destructor (calls operator delete)
};
