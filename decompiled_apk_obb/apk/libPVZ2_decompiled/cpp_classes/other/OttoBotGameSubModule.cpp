// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotGameSubModule | VTable: 0x2382448 (5 virtual slots) | type_info 0x2382470
// C++ name: OttoBotGameSubModule
// Inheritance (RTTI primary bases): OttoBotGameSubModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotGameSubModule {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x65fe9c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotGameSubModule;
        this->ptr_8 = 0;
        return;
        // 0x65fe9c..0x65feb0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x65feb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x65feb0..0x65feb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x65feb4 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = OttoBotBoardStateObserverLevelModule_getRtClass_0x13f8704();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        this->ptr_8 = call_0_3;
        return call_0_3;
        // 0x65feb4..0x65feec: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] @ 0x65feec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x65feec..0x65fef0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2382448) ---
    //   [0] 0x65fe9c  own implementation (rendered above); introduced by OttoBotGameSubModule
    //   [1] 0x65feb0  own implementation (rendered above); introduced by OttoBotGameSubModule
    //   [2] 0x65feb4  own implementation (rendered above); introduced by OttoBotGameSubModule
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by OttoBotGameSubModule
    //   [4] 0x65feec  own implementation (rendered above); introduced by OttoBotGameSubModule
};
