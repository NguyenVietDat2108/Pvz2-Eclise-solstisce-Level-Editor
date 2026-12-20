// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk117bad_function_callE | VTable: 0x237a678 (3 virtual slots) | type_info 0x237a650
// C++ name: std::__ndk1::bad_function_call
// Inheritance (RTTI primary bases): NSt6__ndk117bad_function_callE -> St9exception
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_bad_function_call : public St9exception {
public:
    // vtable[0] -> _ZNSt9exceptionD2Ev (imported function, no body in this module)

    // vtable[1] @ 0x5e6a7c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // symbol: _ZNSt6__ndk117bad_function_callD0Ev (std::bad_function_call::bad_function_call_dtor)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std_exception_exception_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x5e6a7c..0x5e6aa0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> _ZNKSt9exception4whatEv (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x237a678) ---
    //   [0] _ZNSt9exceptionD2Ev (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk117bad_function_callE
    //   [1] 0x5e6a7c  own or inherited (primary base outside this module); introduced by NSt6__ndk117bad_function_callE; deleting destructor (calls operator delete)
    //   [2] _ZNKSt9exception4whatEv (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk117bad_function_callE
};
