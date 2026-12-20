// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 19CachedUIResourcePtrIN4Sexy5ImageEE | VTable: 0x2377068 (3 virtual slots) | type_info 0x2377080
// C++ name: CachedUIResourcePtr<Sexy::Image>
// Inheritance (RTTI primary bases): 19CachedUIResourcePtrIN4Sexy5ImageEE -> CachedResourcePtrBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CachedUIResourcePtr_Sexy_Image : public CachedResourcePtrBase {
public:
    // vtable[0] @ 0x5b3fa4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CachedUIResourcePtr_Sexy_Image;
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        return CachedResourcePtrBase_vfunc_0_0x105d2e0(this);
        // 0x5b3fa4..0x5b3fd8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5b5ad0 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CachedUIResourcePtr_Sexy_Image;
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        CachedResourcePtrBase_vfunc_0_0x105d2e0(this);
        return operator_delete@plt(this);
        // 0x5b5ad0..0x5b5b0c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5b5b0c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 32), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x5b5b0c..0x5b5b84: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2377068) ---
    //   [0] 0x5b3fa4  own implementation (rendered above); introduced by CachedResourcePtrBase
    //   [1] 0x5b5ad0  own implementation (rendered above); introduced by CachedResourcePtrBase; deleting destructor (calls operator delete)
    //   [2] 0x5b5b0c  own implementation (rendered above); introduced by CachedResourcePtrBase
};
