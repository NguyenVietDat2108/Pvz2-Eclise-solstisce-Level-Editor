// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NetworkRequestor | VTable: 0x23c6138 (4 virtual slots) | type_info 0x23c6118
// C++ name: NetworkRequestor
// Inheritance (RTTI primary bases): NetworkRequestor
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NetworkRequestor {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18

    // vtable[0] @ 0xa5019c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_NetworkRequestor;
        x0 = (int64_t)(this);
        if (((x0->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x28));
        // 0xa5019c..0xa501c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa501c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xa501c0..0xa501c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x23c6138) ---
    //   [0] 0xa5019c  own implementation (rendered above); introduced by NetworkRequestor; deleting destructor (calls operator delete)
    //   [1] 0xa501c0  own implementation (rendered above); introduced by NetworkRequestor
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by NetworkRequestor
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by NetworkRequestor
};
