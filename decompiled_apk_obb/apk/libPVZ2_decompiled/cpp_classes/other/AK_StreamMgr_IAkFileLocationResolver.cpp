// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AK::StreamMgr::IAkFileLocationResolver | VTable: 0x24e4278 (4 virtual slots) | type_info 0x24e4230
// C++ name: AK::StreamMgr::IAkFileLocationResolver
// Inheritance (RTTI primary bases): AK::StreamMgr::IAkFileLocationResolver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AK_StreamMgr_IAkFileLocationResolver {
public:
    // vtable[0] @ 0x16873b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16873b0..0x16873b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16873b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x16873b4..0x16873b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (4 slots of 0x24e4278) ---
    //   [0] 0x16873b0  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver
    //   [1] 0x16873b4  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver
};
