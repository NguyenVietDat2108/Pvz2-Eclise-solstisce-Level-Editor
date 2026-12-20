// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 17CachedResourcePtrIN4Sexy5ImageEE | VTable: 0x2384f28 (3 virtual slots) | type_info 0x2384f40
// C++ name: CachedResourcePtr<Sexy::Image>
// Inheritance (RTTI primary bases): 17CachedResourcePtrIN4Sexy5ImageEE -> CachedResourcePtrBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CachedResourcePtr_Sexy_Image : public CachedResourcePtrBase {
public:
    // vtable[0] @ 0x680cb0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CachedResourcePtr_Sexy_Image;
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        return CachedResourcePtrBase_vfunc_0_0x105d2e0(this);
        // 0x680cb0..0x680ce4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x681a58 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CachedResourcePtr_Sexy_Image;
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        CachedResourcePtrBase_vfunc_0_0x105d2e0(this);
        return operator_delete@plt(this);
        // 0x681a58..0x681a94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x681a94 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 32), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x681a94..0x681b0c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2384f28) ---
    //   [0] 0x680cb0  own implementation (rendered above); introduced by CachedResourcePtrBase
    //   [1] 0x681a58  own implementation (rendered above); introduced by CachedResourcePtrBase; deleting destructor (calls operator delete)
    //   [2] 0x681a94  own implementation (rendered above); introduced by CachedResourcePtrBase
};
