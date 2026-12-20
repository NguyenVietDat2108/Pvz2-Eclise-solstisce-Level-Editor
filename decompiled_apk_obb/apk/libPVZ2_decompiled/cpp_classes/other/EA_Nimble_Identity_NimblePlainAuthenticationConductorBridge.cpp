// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Identity::NimblePlainAuthenticationConductorBridge | VTable: 0x24fa438 (3 virtual slots) | type_info 0x24fa450
// C++ name: EA::Nimble::Identity::NimblePlainAuthenticationConductorBridge
// Inheritance (RTTI primary bases): EA::Nimble::Identity::NimblePlainAuthenticationConductorBridge -> EA::Nimble::BridgeCallback
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Identity_NimblePlainAuthenticationConductorBridge : public EA_Nimble_BridgeCallback {
public:
    // vtable[0] @ 0x198abb8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2))) >> 3));
        if (x8 != 1) {
            if (x8 != 0) {
                return x0;
            }
            return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x8)))->vfunc_2();
        }
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x8)))->vfunc_3();
        // 0x198abb8..0x198abf4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19926b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19926b8..0x19926bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19926c0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19926c0..0x19926c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24fa438) ---
    //   [0] 0x198abb8  own implementation (rendered above); introduced by EA::Nimble::Identity::NimblePlainAuthenticationConductorBridge
    //   [1] 0x19926b8  own implementation (rendered above); introduced by EA::Nimble::Identity::NimblePlainAuthenticationConductorBridge
    //   [2] 0x19926c0  own implementation (rendered above); introduced by EA::Nimble::Identity::NimblePlainAuthenticationConductorBridge; deleting destructor (calls operator delete)
};
