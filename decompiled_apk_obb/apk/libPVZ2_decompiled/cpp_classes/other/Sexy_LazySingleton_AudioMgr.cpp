// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI8AudioMgrEE | VTable: 0x2377eb8 (2 virtual slots) | type_info 0x2377e78
// C++ name: Sexy::LazySingleton<AudioMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI8AudioMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_AudioMgr {
public:
    // vtable[0] @ 0x5ccd8c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AudioMgr;
        *(int64_t*)(&g_data_0x256a180) = 0;
        return;
        // 0x5ccd8c..0x5ccda8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ccda8 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_AudioMgr;
        *(int64_t*)(&g_data_0x256a180) = 0;
        return operator_delete@plt(this);
        // 0x5ccda8..0x5ccdc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2377eb8) ---
    //   [0] 0x5ccd8c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI8AudioMgrEE
    //   [1] 0x5ccda8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI8AudioMgrEE; deleting destructor (calls operator delete)
};
