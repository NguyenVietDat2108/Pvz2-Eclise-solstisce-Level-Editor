// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13LazySingletonI12PennyPerkMgrEE | VTable: 0x237f638 (2 virtual slots) | type_info 0x237f648
// C++ name: Sexy::LazySingleton<PennyPerkMgr>
// Inheritance (RTTI primary bases): N4Sexy13LazySingletonI12PennyPerkMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_LazySingleton_PennyPerkMgr {
public:
    // vtable[0] @ 0x6359a4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PennyPerkMgr;
        *(int64_t*)(&g_data_0x256b2a8) = 0;
        return;
        // 0x6359a4..0x6359c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6359c0 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_PennyPerkMgr;
        *(int64_t*)(&g_data_0x256b2a8) = 0;
        return operator_delete@plt(this);
        // 0x6359c0..0x6359dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237f638) ---
    //   [0] 0x6359a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12PennyPerkMgrEE
    //   [1] 0x6359c0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12PennyPerkMgrEE; deleting destructor (calls operator delete)
};
