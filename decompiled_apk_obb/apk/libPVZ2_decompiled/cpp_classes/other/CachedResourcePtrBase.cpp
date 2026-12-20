// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CachedResourcePtrBase | VTable: 0x2489f08 (3 virtual slots) | type_info 0x2489f20
// C++ name: CachedResourcePtrBase
// Inheritance (RTTI primary bases): CachedResourcePtrBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CachedResourcePtrBase {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x105d2e0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_CachedResourcePtrBase;
        *(int64_t*)(((this->ptr_10 == 0) ? 0x2574510 : (this->ptr_10 + 8))) = this->ptr_8;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
        }
        return x0;
        // 0x105d2e0..0x105d320: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x105d320 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x105d320..0x105d324: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (3 slots of 0x2489f08) ---
    //   [0] 0x105d2e0  own implementation (rendered above); introduced by CachedResourcePtrBase
    //   [1] 0x105d320  own implementation (rendered above); introduced by CachedResourcePtrBase
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by CachedResourcePtrBase
};
