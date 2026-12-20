// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProgressiveRegistrationMgr | VTable: 0x2388738 (2 virtual slots) | type_info 0x2388760
// C++ name: ProgressiveRegistrationMgr
// Inheritance (RTTI primary bases): ProgressiveRegistrationMgr -> N4Sexy13LazySingletonI26ProgressiveRegistrationMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ProgressiveRegistrationMgr : public Sexy_LazySingleton_ProgressiveRegistrationMgr {
public:
    // vtable[1] @ 0x6a838c (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_ProgressiveRegistrationMgr;
        *(int64_t*)(&g_data_0x256d230) = 0;
        return operator_delete@plt(this);
        // 0x6a838c..0x6a83a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2388738) ---
    //   [0] 0x6a8370  inherited, implemented by N4Sexy13LazySingletonI26ProgressiveRegistrationMgrEE; introduced by N4Sexy13LazySingletonI26ProgressiveRegistrationMgrEE
    //   [1] 0x6a838c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI26ProgressiveRegistrationMgrEE; deleting destructor (calls operator delete)
};
