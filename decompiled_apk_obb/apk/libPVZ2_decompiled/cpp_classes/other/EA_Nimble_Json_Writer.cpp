// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Json::Writer | VTable: 0x24fa758 (3 virtual slots) | type_info 0x24fa6f8
// C++ name: EA::Nimble::Json::Writer
// Inheritance (RTTI primary bases): EA::Nimble::Json::Writer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Json_Writer {
public:
    // vtable[0] @ 0x19b2774 (4 bytes, 1 instructions)
    // symbol: _ZN2EA6Nimble4Json6WriterD2Ev (EA::Nimble::Json::Writer::Writer_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19b2774..0x19b2778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19b2778 (4 bytes, 1 instructions)
    // symbol: _ZN2EA6Nimble4Json6WriterD0Ev (EA::Nimble::Json::Writer::Writer_dtor)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x19b2778..0x19b277c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x24fa758) ---
    //   [0] 0x19b2774  own implementation (rendered above); introduced by EA::Nimble::Json::Writer
    //   [1] 0x19b2778  own implementation (rendered above); introduced by EA::Nimble::Json::Writer
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Json::Writer
};
