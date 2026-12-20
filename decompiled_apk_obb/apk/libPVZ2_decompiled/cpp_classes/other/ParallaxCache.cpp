// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ParallaxCache | VTable: 0x239b578 (2 virtual slots) | type_info 0x239b588
// C++ name: ParallaxCache
// Inheritance (RTTI primary bases): ParallaxCache
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ParallaxCache {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x7a5a60 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // strings: ["`Zz"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ParallaxCache;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x7a5a60..0x7a5ab4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7bbf34 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // strings: ["`Zz"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ParallaxCache;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x7bbf34..0x7bbf84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x239b578) ---
    //   [0] 0x7a5a60  own implementation (rendered above); introduced by ParallaxCache; deleting destructor (calls operator delete)
    //   [1] 0x7bbf34  own implementation (rendered above); introduced by ParallaxCache; deleting destructor (calls operator delete)
};
