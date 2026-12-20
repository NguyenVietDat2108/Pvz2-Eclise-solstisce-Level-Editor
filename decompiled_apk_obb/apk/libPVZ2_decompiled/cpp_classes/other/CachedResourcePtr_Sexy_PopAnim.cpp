// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 17CachedResourcePtrIN4Sexy7PopAnimEE | VTable: 0x237ad60 (3 virtual slots) | type_info 0x237ad80
// C++ name: CachedResourcePtr<Sexy::PopAnim>
// Inheritance (RTTI primary bases): 17CachedResourcePtrIN4Sexy7PopAnimEE -> CachedResourcePtrBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CachedResourcePtr_Sexy_PopAnim : public CachedResourcePtrBase {
public:
    // vtable[0] @ 0x5eba2c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CachedResourcePtr_Sexy_PopAnim;
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        return CachedResourcePtrBase_vfunc_0_0x105d2e0(this);
        // 0x5eba2c..0x5eba60: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ec6c8 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CachedResourcePtr_Sexy_PopAnim;
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        CachedResourcePtrBase_vfunc_0_0x105d2e0(this);
        return operator_delete@plt(this);
        // 0x5ec6c8..0x5ec704: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ec704 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 32), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x5ec704..0x5ec77c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x237ad60) ---
    //   [0] 0x5eba2c  own implementation (rendered above); introduced by CachedResourcePtrBase
    //   [1] 0x5ec6c8  own implementation (rendered above); introduced by CachedResourcePtrBase; deleting destructor (calls operator delete)
    //   [2] 0x5ec704  own implementation (rendered above); introduced by CachedResourcePtrBase
};
