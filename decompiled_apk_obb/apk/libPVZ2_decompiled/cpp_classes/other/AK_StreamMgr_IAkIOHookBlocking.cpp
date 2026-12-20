// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AK::StreamMgr::IAkIOHookBlocking | VTable: 0x24e42a8 (8 virtual slots) | type_info 0x24e4250
// C++ name: AK::StreamMgr::IAkIOHookBlocking
// Inheritance (RTTI primary bases): AK::StreamMgr::IAkIOHookBlocking -> AK::StreamMgr::IAkLowLevelIOHook
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AK_StreamMgr_IAkIOHookBlocking : public AK_StreamMgr_IAkLowLevelIOHook {
public:
    // vtable[0] @ 0x16873b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16873b8..0x16873bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16873bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x16873bc..0x16873c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[6] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (8 slots of 0x24e42a8) ---
    //   [0] 0x16873b8  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
    //   [1] 0x16873bc  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
    //   [6] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by AK::StreamMgr::IAkIOHookBlocking
};
